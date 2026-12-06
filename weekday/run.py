import os
import platform
import statistics
import subprocess
from pathlib import Path
import sys

apple = platform.system() == "Darwin" and platform.machine() == "arm64"
if not apple and "--local" not in sys.argv:
    sys.exit("Run on an Apple Silicon Mac, or use --local for a host-only control.")
compiler = os.environ.get("CC", "clang" if apple else "gcc")
target = "-mcpu=apple-m1" if apple else "-march=native"
flags = ["-fno-vectorize", "-fno-slp-vectorize"] if apple else ["-fno-tree-vectorize"]
names = Path("names.txt").read_text().splitlines()
for exe, extra in [("scalar", flags), ("vector", ["-Rpass=loop-vectorize", "-Rpass-missed=loop-vectorize"] if apple else [])]:
    subprocess.run([compiler, "-O3", target, *extra, "bench.c", "-o", exe], check=True)
    assert subprocess.check_output(["./"+exe, "check"], text=True).splitlines() == names

with open("measurements.tsv", "w") as log:
    print("mode\tseed\tround\tfunction\tns", file=log)
    print(platform.platform(), subprocess.check_output([compiler,"--version"], text=True).splitlines()[0])
    if apple:
        print(subprocess.check_output(["sysctl","-n","machdep.cpu.brand_string"],text=True).strip())
    result = {name: [] for name in names}
    for mode,exe,loop in [("chain","scalar","0"),("independent scalar","scalar","1"),("auto-vectorization","vector","1")]:
        by_name = {name: [] for name in names}
        for seed in (31013, 31019, 31033, 31039):
            group = {name: [] for name in names}
            cmd = ["./"+exe,loop,"26",str(seed)]
            for line in subprocess.check_output(cmd,text=True).splitlines():
                rnd,name,ns = line.split()
                print(mode,seed,rnd,name,ns,sep="\t", file=log)
                if rnd != "0":
                    group[name].append(float(ns))
            for name in names:
                by_name[name].append(statistics.median(group[name]))
        for name in names:
            result[name].append(statistics.median(by_name[name]))
    for name in names:
        print(name,*(f"{v:.4f}" for v in result[name]))
