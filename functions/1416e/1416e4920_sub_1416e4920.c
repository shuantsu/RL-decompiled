/* sub_1416e4920 @ 0x1416e4920
 * 645 bytes, 1 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e4932 __acrt_iob_func (import)
 *   0x1416e4941 __acrt_iob_func (import)
 *   0x1416e4953 __acrt_iob_func (import)
 *   0x1416e4a2e sub_1416dfaf0
 *   0x1416e4af2 sub_1416e2d40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e4920(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e4920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
    uint8_t _pad_0x670[16];
    uint32_t f0x680_32;
    uint8_t _pad_0x684[4];
    uint64_t f0x688_64;
    uint64_t f0x690_64;
    uint8_t _pad_0x698[20];
    uint32_t f0x6ac_32;
    uint32_t f0x6b0_32;
    uint32_t f0x6b4_32;
    uint8_t _pad_0x6b8[4];
    uint32_t f0x6bc_32;
    uint8_t _pad_0x6c0[16];
    uint64_t f0x6d0_64;
    uint64_t f0x6d8_64;
    uint8_t _pad_0x6e0[8];
    uint64_t f0x6e8_64;
    uint8_t _pad_0x6f0[16];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[80];
    uint64_t f0x758_64;
    uint64_t f0x760_64;
    uint64_t f0x768_64;
    uint64_t f0x770_64;
    uint8_t _pad_0x778[28];
    uint32_t f0x794_32;
    uint8_t _pad_0x798[4];
    uint32_t f0x79c_32;
    uint8_t _pad_0x7a0[8];
    uint64_t f0x7a8_64;
    uint8_t _pad_0x7b0[592];
    uint32_t f0xa00_32;
    uint32_t f0xa04_32;
    uint8_t _pad_0xa08[72];
    uint16_t f0xa50_16;
    uint8_t _pad_0xa52[1];
    uint8_t f0xa53_8;
    uint8_t _pad_0xa54[84];
    uint64_t f0xaa8_64;
    uint8_t _pad_0xab0[160];
    uint64_t f0xb50_64;
    uint64_t f0xb58_64;
    uint32_t f0xb60_32;
    uint32_t f0xb64_32;
    uint32_t f0xb68_32;
    uint8_t _pad_0xb6c[4];
    uint64_t f0xb70_64;
    uint8_t _pad_0xb78[64];
    uint32_t f0xbb8_32;
    uint32_t f0xbbc_32;
    uint32_t f0xbc0_32;
    uint8_t _pad_0xbc4[528];
    uint32_t f0xdd4_32;
    uint32_t f0xdd8_32;
    uint8_t _pad_0xddc[12];
    uint32_t f0xde8_32;
    uint8_t _pad_0xdec[4];
    uint64_t f0xdf0_64;
    uint64_t f0xdf8_64;
    uint64_t f0xe00_64;
    uint8_t _pad_0xe08[12];
    uint32_t f0xe14_32;
    uint32_t f0xe18_32;
    uint8_t _pad_0xe1c[4];
    uint64_t f0xe20_64;
    uint32_t f0xe28_32;
    uint8_t _pad_0xe2c[44];
    uint32_t f0xe58_32;
    uint8_t _pad_0xe5c[44];
    uint16_t f0xe88_16;
    uint8_t _pad_0xe8a[2];
    uint8_t f0xe8c_8;
    uint8_t _pad_0xe8d[9];
    uint8_t f0xe96_8;
    uint8_t _pad_0xe97[15];
    uint8_t f0xea6_8;
    uint8_t _pad_0xea7[5];
    uint8_t f0xeac_8;
    uint8_t _pad_0xead[1];
    uint32_t f0xeae_32;
    uint8_t f0xeb2_8;
    uint8_t _pad_0xeb3[10];
    uint8_t f0xebd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4920_0) == 3774, "");

// 0x1416e4920 sub_1416e4920 (645 bytes)
// likely: the result (heuristic)
int32_t sub_1416e4920(struct s_1416e4920_0 *a1)
{
    uint64_t v1, v11;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    a1->f0x688_64 = __acrt_iob_func(1) /* likely */;
    a1->f0x690_64 = __acrt_iob_func(0) /* likely */;
    v1 = __acrt_iob_func(2) /* likely */;
    a1->f0xe88_16 = 0;
    a1->f0x668_64 = v1;
    a1->f0x6e8_64 = *(uint64_u *)fwrite;
    a1->f0x700_64 = *(uint64_u *)fread;
    a1->f0x6d0_64 = 0;
    a1->f0x758_64 = 0;
    a1->f0x760_64 = 0;
    a1->f0x768_64 = 0;
    a1->f0x770_64 = 0;
    a1->f0x7a8_64 = 0xffffffffffffffff;
    a1->f0x6d8_64 = 0xffffffffffffffff;
    a1->f0x6bc_32 = 0xffffffff;
    a1->f0xa00_32 = 1;
    a1->f0xde8_32 = 1;
    a1->f0xb64_32 = 60;
    a1->f0xb58_64 = 5;
    a1->f0x680_32 = 0;
    a1->f0xb60_32 = 0;
    a1->f0x6ac_32 = 1;
    a1->f0x6b0_32 = 1;
    a1->f0x6b4_32 = 5;
    a1->f0xe96_8 = 1;
    sub_1416dfaf0((void *)a1 + 2024, a1);
    a1->f0xa50_16 = 257;
    a1->f0xa53_8 = 1;
    v2 = *(uint128_u *)((void *)a1 + 2568);
    a1->f0xbc0_32 = 0xffffffff;
    v3 = *(uint128_u *)((void *)a1 + 2584);
    a1->f0xbb8_32 = 420;
    *(uint128_u *)((void *)a1 + 2736) = v2;
    a1->f0xbbc_32 = 493;
    v4 = *(uint128_u *)((void *)a1 + 2600);
    a1->f0xdd4_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 2752) = v3;
    a1->f0xdd8_32 = 15;
    v5 = *(uint128_u *)((void *)a1 + 2616);
    a1->f0xeac_8 = 0;
    *(uint128_u *)((void *)a1 + 2768) = v4;
    v6 = *(uint128_u *)((void *)a1 + 2632);
    *(uint128_u *)((void *)a1 + 2784) = v5;
    v7 = *(uint128_u *)((void *)a1 + 2648);
    *(uint128_u *)((void *)a1 + 2800) = v6;
    v8 = *(uint128_u *)((void *)a1 + 2664);
    *(uint128_u *)((void *)a1 + 2816) = v7;
    v9 = *(uint128_u *)((void *)a1 + 2696);
    *(uint128_u *)((void *)a1 + 2832) = v8;
    *(uint128_u *)((void *)a1 + 2848) = *(uint128_u *)((void *)a1 + 2680);
    v10 = *(uint128_u *)((void *)a1 + 2712);
    v11 = a1->f0xaa8_64;
    *(uint128_u *)((void *)a1 + 2864) = v9;
    *(uint128_u *)((void *)a1 + 2880) = v10;
    a1->f0xb50_64 = v11;
    sub_1416e2d40();
    a1->f0xeae_32 = 0x1000000;
    a1->f0xdf0_64 = 0;
    a1->f0xdf8_64 = 0;
    a1->f0xe18_32 = 60;
    a1->f0xe14_32 = 60;
    a1->f0xea6_8 = 1;
    a1->f0xeb2_8 = 1;
    a1->f0xe28_32 = 1000;
    a1->f0xe8c_8 = 1;
    a1->f0xb68_32 = 0x4000;
    a1->f0xb70_64 = 0x10000;
    a1->f0x794_32 = 200;
    a1->f0xe00_64 = 0;
    a1->f0xe58_32 = 0xea60;
    a1->f0xe20_64 = 5;
    a1->f0x79c_32 = 118;
    a1->f0xebd_8 = 0;
    a1->f0xa04_32 = 2;
    return 0;
}
