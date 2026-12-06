#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
static const uint8_t mm[]={0,3,2,5,0,3,5,1,4,6,2,4};
static inline unsigned ref(uint32_t y,unsigned m,unsigned d){uint64_t z=(y?y:400u)-(m<3);return (z+z/4-z/100+z/400+d+mm[m-1])%7;}
static const uint32_t t45wide[]={2486249193u,32212255u,3713536098u,1259499158u,2486249192u,32212254u,1259499158u,3099892644u,645855706u,1873142610u,3713536098u,645855706u};
static inline unsigned near_613626675_606076928_overlap_quarter_imul(uint32_t y,unsigned m,unsigned d)
{
    uint32_t e=m<3;
    uint32_t z=y-e,q=z>>2;
    uint32_t h=(((uint64_t)y*(2748779070u-e))>>38)^3u;
    uint32_t mon=2486173705u;
    uint32_t a=(z+q+d+((((0xd8cd6d6u>>(2*(m-1)))&63u)-1u)))*613626675u;
    return ((a+q*1u+mon)+h*606076928u)>>29;
}
static inline unsigned seven18_plain_bits_mask(uint32_t y,unsigned m,unsigned d){static const uint32_t tab[]={2486249193u,32212255u,3713536098u,1259499158u,2486249192u,32212254u,1259499158u,3099892644u,645855706u,1873142610u,3713536098u,645855706u};uint32_t e=m<3,z=y-e,t=(y>>18)*167772u,h=(((z*671088u+t+420741u))^0x0c000000u);return ((z+(z>>2)+d)*613643456u+((h&0xfc000000u)*9u)-7u*t+tab[m-1])>>29;}
static inline unsigned f20_0_bits_mask(uint32_t y,unsigned m,unsigned d){uint32_t hi=y>>20,lo=y&0xfffffu,z=lo+hi*176u-(m<3),v=lo-(m<3);uint32_t h=(((z*671089u+17071u))^0x0c000000u); return (((z+(uint32_t)((int32_t)z>>2)+d)*613643452u)+((h&0xfc000000u)*9u)+t45wide[m-1])>>29;}
static inline unsigned merge_b2_613548032_pack(uint32_t y,unsigned m,unsigned d){uint32_t e=m<3,z=y-e,q=z>>2,c=((uint64_t)y*(2748779070u-e))>>38;return ((z+q+d+(((0xd8cd6d6u>>(2*(m-1)))&63u)-1u)-125u*c-2u*(c&3))*613548032u+40304640u)>>29;}
static inline unsigned fold_19_n_9_52_add(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&524287u)+(y>>19)*4294967184u-(m<3);
    uint32_t mon=(uint32_t)((0x426415305230ULL>>(4*(m-1)))&15u);
    uint32_t century=((z*671089u+406303u)^0x0c000000u)&0xfc000000u;
    return ((z+(z>>2)+d+mon)*613643452u+century*9u+2484536365u)>>29;
}
static inline unsigned fold_19_n_9_52_fuse(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&524287u)+(y>>19)*4294967184u-(m<3);
    uint32_t mon=(uint32_t)((0x426415305230ULL>>(4*(m-1)))&15u);
    uint32_t century=((z*671089u+406303u)^0x0c000000u)&0xfc000000u;
    return ((((5u*z+4u*(d+mon))>>2))*613643452u+century*9u+2484536365u)>>29;
}
static inline unsigned fold_20_p_9_52_add(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&1048575u)+(y>>20)*176u-(m<3);
    uint32_t mon=(uint32_t)((0x426415305230ULL>>(4*(m-1)))&15u);
    uint32_t century=((z*671089u+17071u)^0x0c000000u)&0xfc000000u;
    return ((z+(z>>2)+d+mon)*613643452u+century*9u+2485098589u)>>29;
}
static inline unsigned fold_20_p_9_52_fuse(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&1048575u)+(y>>20)*176u-(m<3);
    uint32_t mon=(uint32_t)((0x426415305230ULL>>(4*(m-1)))&15u);
    uint32_t century=((z*671089u+17071u)^0x0c000000u)&0xfc000000u;
    return ((((5u*z+4u*(d+mon))>>2))*613643452u+century*9u+2485098589u)>>29;
}
static inline unsigned fold_19_n_9_52_add_overlap(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&524287u)+(y>>19)*4294967184u-(m<3);
    uint32_t mon=((0xd8cd6d6u >> (2*(m-1))) & 63u)-1u;
    uint32_t century=((z*671089u+406303u)^0x0c000000u)&0xfc000000u;
    return ((z+(z>>2)+d+mon)*613643452u+century*9u+2484536365u)>>29;
}
static inline unsigned fold_19_n_9_52_add_math(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&524287u)+(y>>19)*4294967184u-(m<3);
    uint32_t mon=((5u*m)>>1)+2u-5u*(m<3)+((0xA06u>>m)&1u);
    uint32_t century=((z*671089u+406303u)^0x0c000000u)&0xfc000000u;
    return ((z+(z>>2)+d+mon)*613643452u+century*9u+2484536365u)>>29;
}
static inline unsigned fold_19_n_9_52_fuse_overlap(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&524287u)+(y>>19)*4294967184u-(m<3);
    uint32_t mon=((0xd8cd6d6u >> (2*(m-1))) & 63u)-1u;
    uint32_t century=((z*671089u+406303u)^0x0c000000u)&0xfc000000u;
    return ((((5u*z+4u*(d+mon))>>2))*613643452u+century*9u+2484536365u)>>29;
}
static inline unsigned fold_19_n_9_52_fuse_math(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&524287u)+(y>>19)*4294967184u-(m<3);
    uint32_t mon=((5u*m)>>1)+2u-5u*(m<3)+((0xA06u>>m)&1u);
    uint32_t century=((z*671089u+406303u)^0x0c000000u)&0xfc000000u;
    return ((((5u*z+4u*(d+mon))>>2))*613643452u+century*9u+2484536365u)>>29;
}
static inline unsigned fold_20_p_9_52_add_overlap(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&1048575u)+(y>>20)*176u-(m<3);
    uint32_t mon=((0xd8cd6d6u >> (2*(m-1))) & 63u)-1u;
    uint32_t century=((z*671089u+17071u)^0x0c000000u)&0xfc000000u;
    return ((z+(z>>2)+d+mon)*613643452u+century*9u+2485098589u)>>29;
}
static inline unsigned fold_20_p_9_52_add_math(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&1048575u)+(y>>20)*176u-(m<3);
    uint32_t mon=((5u*m)>>1)+2u-5u*(m<3)+((0xA06u>>m)&1u);
    uint32_t century=((z*671089u+17071u)^0x0c000000u)&0xfc000000u;
    return ((z+(z>>2)+d+mon)*613643452u+century*9u+2485098589u)>>29;
}
static inline unsigned fold_20_p_9_52_fuse_overlap(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&1048575u)+(y>>20)*176u-(m<3);
    uint32_t mon=((0xd8cd6d6u >> (2*(m-1))) & 63u)-1u;
    uint32_t century=((z*671089u+17071u)^0x0c000000u)&0xfc000000u;
    return ((((5u*z+4u*(d+mon))>>2))*613643452u+century*9u+2485098589u)>>29;
}
static inline unsigned fold_20_p_9_52_fuse_math(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&1048575u)+(y>>20)*176u-(m<3);
    uint32_t mon=((5u*m)>>1)+2u-5u*(m<3)+((0xA06u>>m)&1u);
    uint32_t century=((z*671089u+17071u)^0x0c000000u)&0xfc000000u;
    return ((((5u*z+4u*(d+mon))>>2))*613643452u+century*9u+2485098589u)>>29;
}
static inline unsigned crt_final(unsigned r,unsigned a,unsigned v,unsigned mon,unsigned d){
    unsigned j=(a-r)&3u;
    return ((5u*(r+j)+v+mon+d)*613566757u)>>29;
}
static inline unsigned crt_high(uint32_t y,unsigned m,unsigned d){
    uint32_t e=m<3,z=y-e,a=z>>2;
    uint32_t r=((uint64_t)(a*171798692u)*25u)>>32;
    r+=e&(y==0);
    return crt_final(r,a,z&3u,mm[m-1],d);
}
static inline unsigned crt_high_overlap(uint32_t y,unsigned m,unsigned d){
    uint32_t e=m<3,z=y-e,a=z>>2;
    uint32_t r=((uint64_t)(a*171798692u)*25u)>>32;
    r+=e&(y==0);
    return crt_final(r,a,z&3u,((0xd8cd6d6u>>(2*(m-1)))&63u)-1u,d);
}
static inline unsigned crt_fold20(uint32_t y,unsigned m,unsigned d){
    uint32_t e=m<3,z=y-e,a=y>>2;
    uint32_t f=(a&1048575u)+(a>>20)+25u-(e&((y&3u)==0));
    uint32_t r=(((f*171798692u)>>27)*25u+24u)>>5;
    return crt_final(r,z>>2,z&3u,mm[m-1],d);
}
static inline unsigned crt_fold20_overlap(uint32_t y,unsigned m,unsigned d){
    uint32_t e=m<3,z=y-e,a=y>>2;
    uint32_t f=(a&1048575u)+(a>>20)+25u-(e&((y&3u)==0));
    uint32_t r=(((f*171798692u)>>27)*25u+24u)>>5;
    return crt_final(r,z>>2,z&3u,((0xd8cd6d6u>>(2*(m-1)))&63u)-1u,d);
}
static inline unsigned crt_fold20_fix(uint32_t y,unsigned m,unsigned d){
    uint32_t e=m<3,z=y-e,a=z>>2;
    uint32_t f=(a&1048575u)+(a>>20);
    uint32_t r=(((f*171798692u)>>27)*25u+24u)>>5;
    return crt_final(r+(e&(y==0)),a,z&3u,((0xd8cd6d6u>>(2*(m-1)))&63u)-1u,d);
}
static inline unsigned crt_fold24_fix(uint32_t y,unsigned m,unsigned d){
    uint32_t e=m<3,z=y-e,a=z>>2;
    uint32_t f=(a&16777215u)+((a>>24)<<4);
    uint32_t r=(((f*171798692u)>>27)*25u+24u)>>5;
    return crt_final(r+(e&(y==0)),a,z&3u,((0xd8cd6d6u>>(2*(m-1)))&63u)-1u,d);
}

static inline unsigned direct_finish(unsigned h,unsigned z,unsigned s){
    unsigned v=z&15u;
    unsigned t=(25u*h+120u-((v&12u)<<3))>>7;
    return ((v+(v>>2)+s+7u-t)*613566757u)>>29;
}
static inline unsigned direct_fold20(uint32_t y,unsigned m,unsigned d){
    uint32_t e=m<3,z=y-e,a=y>>2;
    uint32_t f=(a&1048575u)+(a>>20)+25u-(e&((y&3u)==0));
    return direct_finish(f*171798692u>>27,z,d+mm[m-1]);
}
static inline unsigned direct_fold20_overlap(uint32_t y,unsigned m,unsigned d){
    uint32_t e=m<3,z=y-e,a=y>>2;
    uint32_t f=(a&1048575u)+(a>>20)+25u-(e&((y&3u)==0));
    return direct_finish(f*171798692u>>27,z,d+((0xd8cd6d6u>>(2*(m-1)))&63u)-1u);
}
static inline unsigned direct_fold20_q(uint32_t y,unsigned m,unsigned d){
    uint32_t e=m<3,z=y-e,a=z>>2;
    uint32_t f=(a&1048575u)+(a>>20);
    uint32_t v=z&15u,h=(f*171798692u)>>27;
    unsigned t=(25u*h+120u-((v&12u)<<3)+32u*(e&(y==0)))>>7;
    unsigned s=d+((0xd8cd6d6u>>(2*(m-1)))&63u)-1u;
    return ((v+(v>>2)+s+7u-t)*613566757u)>>29;
}
static inline unsigned direct_fold24_q(uint32_t y,unsigned m,unsigned d){
    uint32_t e=m<3,z=y-e,a=z>>2;
    uint32_t f=(a&16777215u)+((a>>24)<<4);
    uint32_t v=z&15u,h=(f*171798692u)>>27;
    unsigned t=(25u*h+120u-((v&12u)<<3)+32u*(e&(y==0)))>>7;
    unsigned s=d+((0xd8cd6d6u>>(2*(m-1)))&63u)-1u;
    return ((v+(v>>2)+s+7u-t)*613566757u)>>29;
}

#define V33_K UINT64_C(21990232556)
#define V33_T(v,e) (((uint32_t)(v)<<24) - (uint32_t)(V33_K>>2)*(2926u<<20) + (uint32_t)((V33_K-(e))&0xfffffu))
static inline uint32_t weekday_v33(uint32_t y,uint32_t m,uint32_t d){
    static const uint32_t table[12]={
        V33_T(148,1), V33_T(2,1), V33_T(222,0), V33_T(75,0),
        V33_T(148,0), V33_T(2,0), V33_T(75,0), V33_T(185,0),
        V33_T(39,0), V33_T(112,0), V33_T(222,0), V33_T(39,0)
    };
    uint32_t t=table[m-1];
    if (__builtin_expect(!y,0))
        return (t+((d*585u+3u*578u-1121u*(t&1u)+(uint32_t)(V33_K>>2)*2926u)<<20))>>29;
    uint64_t k=(t&0xfffffu)|(V33_K&~UINT64_C(0xfffff));
    uint32_t z=y+(uint32_t)k;
    uint32_t h=(uint32_t)(((uint64_t)y*k)>>41)^3u;
    return ((z+d)*(585u<<20)+(z>>2)*(586u<<20)+h*(578u<<20)+t)>>29;
}
#undef V33_T
#undef V33_K
static inline unsigned fold_20_p_9_52_add_overlap_quarter_first_split(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&1048575u)+(y>>20)*176u-(m<3);
    uint32_t mon=((0xd8cd6d6u >> (2*(m-1))) & 63u)-1u;
    uint32_t century=((z*671089u+17071u)^0x0c000000u)&0xfc000000u;
    return ((z>>2)*613643452u+(z+d+mon)*613643452u+(century+((century<<3)))+2485098589u)>>29;
}
static inline unsigned fold_20_p_9_52_add_overlap_unchanged_split(uint32_t y,unsigned m,unsigned d){
    uint32_t z=(y&1048575u)+(y>>20)*176u-(m<3);
    uint32_t mon=((0xd8cd6d6u >> (2*(m-1))) & 63u)-1u;
    uint32_t century=((z*671089u+17071u)^0x0c000000u)&0xfc000000u;
    return ((z+(z>>2)+d+mon)*613643452u+(century+((century<<3)))+2485098589u)>>29;
}
static inline unsigned sakamoto_wide(uint32_t y,unsigned m,unsigned d){static const uint32_t month[12]={0,3,2,5,0,3,5,1,4,6,2,4};uint64_t z=(uint64_t)y+400u-(m<=2);return (z+z/4-z/100+z/400+d+month[m-1])%7;}
static inline unsigned sakamoto_cycle(uint32_t y,unsigned m,unsigned d){static const uint32_t month[12]={0,3,2,5,0,3,5,1,4,6,2,4};uint32_t z=y%400u+400u-(m<=2);return (z+z/4-z/100+z/400+d+month[m-1])%7;}
static inline unsigned sakamoto_narrow_year(uint32_t y,unsigned m,unsigned d){static const uint32_t month[12]={0,3,2,5,0,3,5,1,4,6,2,4};uint32_t z=(y?y:400u)-(m<=2);return ((uint64_t)z+z/4-z/100+z/400+d+month[m-1])%7;}
static inline unsigned gauss_wide(uint32_t y,unsigned m,unsigned d){static const uint32_t month[12]={0,3,2,5,0,3,5,1,4,6,2,4};uint64_t z=(uint64_t)y+400u-(m<=2);uint64_t c=z/100;uint32_t g=z%100;return (d+month[m-1]+7u-2u*(c&3u)+g+g/4)%7;}
static inline unsigned gauss_cycle(uint32_t y,unsigned m,unsigned d){static const uint32_t month[12]={0,3,2,5,0,3,5,1,4,6,2,4};uint32_t z=y%400u+400u-(m<=2);uint32_t c=z/100;uint32_t g=z%100;return (d+month[m-1]+7u-2u*(c&3u)+g+g/4)%7;}
static inline unsigned gauss_narrow_year(uint32_t y,unsigned m,unsigned d){static const uint32_t month[12]={0,3,2,5,0,3,5,1,4,6,2,4};uint32_t z=(y?y:400u)-(m<=2);uint32_t c=z/100;uint32_t g=z%100;return (d+month[m-1]+7u-2u*(c&3u)+g+g/4)%7;}
static inline unsigned neri_wide(uint32_t y,unsigned m,unsigned d){static const uint32_t month[12]={0,3,2,5,0,3,5,1,4,6,2,4};uint64_t z=(uint64_t)y+400u-(m<=2);uint64_t c=z/100;uint32_t march_m=m+12u*(m<=2);uint64_t days=(uint64_t)z*1461/4-c+c/4+(979*march_m-2919)/32+d-1;return (days+3)%7;}
static inline unsigned neri_cycle(uint32_t y,unsigned m,unsigned d){static const uint32_t month[12]={0,3,2,5,0,3,5,1,4,6,2,4};uint32_t z=y%400u+400u-(m<=2);uint32_t c=z/100;uint32_t march_m=m+12u*(m<=2);uint32_t days=(uint32_t)z*1461/4-c+c/4+(979*march_m-2919)/32+d-1;return (days+3)%7;}
static inline unsigned neri_narrow_year(uint32_t y,unsigned m,unsigned d){static const uint32_t month[12]={0,3,2,5,0,3,5,1,4,6,2,4};uint32_t z=(y?y:400u)-(m<=2);uint32_t c=z/100;uint32_t march_m=m+12u*(m<=2);uint64_t days=(uint64_t)z*1461/4-c+c/4+(979*march_m-2919)/32+d-1;return (days+3)%7;}
static inline unsigned neri_mulshift_wide(uint32_t y,unsigned m,unsigned d){static const uint32_t month[12]={0,3,2,5,0,3,5,1,4,6,2,4};uint64_t z=(uint64_t)y+400u-(m<=2);uint64_t c=z/100;uint32_t march_m=m+12u*(m<=2);uint64_t days=(uint64_t)z*1461/4-c+c/4+(979*march_m-2919)/32+d-1;uint64_t unixday=days-865565u;return (unixday*0x2492492492492493ULL+0x9492000000000000ULL)>>61;}
static inline unsigned neri_mulshift_cycle(uint32_t y,unsigned m,unsigned d){static const uint32_t month[12]={0,3,2,5,0,3,5,1,4,6,2,4};uint32_t z=y%400u+400u-(m<=2);uint32_t c=z/100;uint32_t march_m=m+12u*(m<=2);uint32_t days=(uint32_t)z*1461/4-c+c/4+(979*march_m-2919)/32+d-1;uint32_t unixday=days-865565u;return (unixday*613566757u+0x94920000u)>>29;}
static inline unsigned neri_mulshift_narrow_year(uint32_t y,unsigned m,unsigned d){static const uint32_t month[12]={0,3,2,5,0,3,5,1,4,6,2,4};uint32_t z=(y?y:400u)-(m<=2);uint32_t c=z/100;uint32_t march_m=m+12u*(m<=2);uint64_t days=(uint64_t)z*1461/4-c+c/4+(979*march_m-2919)/32+d-1;uint64_t unixday=days-719468u;return (unixday*0x2492492492492493ULL+0x9492000000000000ULL)>>61;}

#define F(X) X(near_613626675_606076928_overlap_quarter_imul) X(seven18_plain_bits_mask) X(f20_0_bits_mask) X(merge_b2_613548032_pack) X(fold_19_n_9_52_add) X(fold_19_n_9_52_fuse) X(fold_20_p_9_52_add) X(fold_20_p_9_52_fuse) X(fold_19_n_9_52_add_overlap) X(fold_19_n_9_52_add_math) X(fold_19_n_9_52_fuse_overlap) X(fold_19_n_9_52_fuse_math) X(fold_20_p_9_52_add_overlap) X(fold_20_p_9_52_add_math) X(fold_20_p_9_52_fuse_overlap) X(fold_20_p_9_52_fuse_math) X(crt_high) X(crt_high_overlap) X(crt_fold20) X(crt_fold20_overlap) X(crt_fold20_fix) X(crt_fold24_fix) X(direct_fold20) X(direct_fold20_overlap) X(direct_fold20_q) X(direct_fold24_q) X(weekday_v33) X(fold_20_p_9_52_add_overlap_quarter_first_split) X(fold_20_p_9_52_add_overlap_unchanged_split) X(sakamoto_wide) X(sakamoto_cycle) X(sakamoto_narrow_year) X(gauss_wide) X(gauss_cycle) X(gauss_narrow_year) X(neri_wide) X(neri_cycle) X(neri_narrow_year) X(neri_mulshift_wide) X(neri_mulshift_cycle) X(neri_mulshift_narrow_year)
static uint32_t rnd(uint32_t *s){*s^=*s<<13;*s^=*s>>17;*s^=*s<<5;return *s;}
#define CHECK(f) if (!(bad[slot]) && f(y,m,d)!=answer) bad[slot]=1; slot++;
static unsigned bad[1024];
static void check(uint32_t y,unsigned m,unsigned d){unsigned answer=ref(y,m,d),slot=0; F(CHECK)}
#ifndef N
#define N 4096
#endif
#ifndef REPEATS
#define REPEATS 96
#endif
static _Alignas(64) uint32_t ys[N],ms[N],ds[N],out[N];
static volatile unsigned sink;
static uint64_t now(void){struct timespec t;clock_gettime(CLOCK_MONOTONIC_RAW,&t);return (uint64_t)t.tv_sec*1000000000+t.tv_nsec;}
#define BENCH(f) __attribute__((noinline,aligned(64))) static double b_##f(int mode){ \
    unsigned w=0;uint64_t t=now(); \
    if(mode==0){for(unsigned j=0;j<REPEATS;j++)for(unsigned i=0;i<N;i++)w=f(ys[i]^w,ms[i],ds[i]);} \
    else for(unsigned j=0;j<REPEATS;j++){for(unsigned i=0;i<N;i++)out[i]=f(ys[i],ms[i],ds[i]);asm volatile(""::"m"(out):"memory");} \
    sink=w+out[0];return (double)(now()-t)/(REPEATS*N); \
}
F(BENCH)
#define ENTRY(f) {#f,b_##f},
static struct {const char*name;double(*fn)(int);} fs[]={F(ENTRY)};
int main(int argc,char **argv) {
    uint32_t rng=123456789;
    if(argc==1 || !strcmp(argv[1],"check")){
        for(unsigned y=0;y<400;y++)for(unsigned m=1;m<=12;m++)for(unsigned d=1;d<=31;d++){check(y,m,d);check(UINT32_MAX-y,m,d);}
        for(unsigned i=0;i<1000000;i++){uint32_t y=rnd(&rng); unsigned m=rnd(&rng)%12+1,d=rnd(&rng)%31+1;check(y,m,d);}
        for(unsigned i=0;i<sizeof(fs)/sizeof(*fs);i++)if(!bad[i])puts(fs[i].name);else fprintf(stderr,"Rejected %s\n",fs[i].name);
        return 0;
    }
    int mode=atoi(argv[1]); unsigned rounds=atoi(argv[2]);rng=(uint32_t)strtoul(argv[3],0,10);
    for(unsigned i=0;i<N;i++){ys[i]=rnd(&rng);ms[i]=rnd(&rng)%12+1;ds[i]=rnd(&rng)%31+1;}
    for(unsigned r=0;r<rounds;r++){
        unsigned order[sizeof(fs)/sizeof(*fs)],n=0;
        for(unsigned i=0;i<sizeof(fs)/sizeof(*fs);i++){
            if(argc<5)order[n++]=i;
            else for(int a=4;a<argc;a++)if(!strcmp(fs[i].name,argv[a])){order[n++]=i;break;}
        }
        for(unsigned i=n;i>1;i--){unsigned j=rnd(&rng)%i,tmp=order[i-1];order[i-1]=order[j];order[j]=tmp;}
        for(unsigned i=0;i<n;i++){unsigned k=order[i];printf("%u %s %.6f\n",r,fs[k].name,fs[k].fn(mode));}
    }
}
