"""Exact interval proof certificates for the newly screened calendar kernels."""
from fractions import Fraction

Q = 1 << 32
A = 171798692
assert 25*A == Q+4

# Positive fold representatives; the pre-adjust variant adds 25 and subtracts at most 1.
for n, extra in ((20, 25), (24, 0)):
    weight = pow(2, n, 25)
    limit = (1 << n)-1 + weight*((1 << (30-n))-1) + extra
    assert weight in (1, 16)
    for r in range(25):
        p_lo = Fraction(r*Q, 25)
        p_hi = p_lo + Fraction(limit*4, 25)
        assert 0 <= p_lo <= p_hi < Q
        h_lo = int(p_lo // (Q//32))
        h_hi = int(p_hi // (Q//32))
        for h in range(h_lo, h_hi+1):
            assert (25*h+24)//32 == r
            for l in range(4):
                j = (l-r) % 4
                t = (25*h+120-32*l)//128
                assert r+j == 4*t+l

# Underflow for y=0 and January/February: unsigned a aliases -1 to 2^30-1.
assert ((1 << 30)-1) % 25 == 23
assert -1 % 25 == 24

# Date identity for every a modulo 100, including a = -1.
# Increasing a by 100 adds 497 to 5*a - floor(a/25) + floor(a/100).
for a in range(-1,100):
    r=a%25
    j=(a-r)%4
    l=a%4
    t=(r+3-l)//4
    assert (5*a-a//25+a//100) % 7 == (5*(r+j)) % 7 == (5*l-t) % 7

# Cover all final weekday subexpressions, including the larger overlapping month digits.
months=[0,3,2,5,0,3,5,1,4,6,2,4]
for i,m in enumerate(months):
    assert (((0xd8cd6d6>>(2*i))&63)-1-m)%7==0
for x in range(256):
    assert (((x*613566757)&(Q-1))>>29)==x%7
print("Exact interval and finite residue checks passed")
