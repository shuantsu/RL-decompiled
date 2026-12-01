/* sub_141806710 @ 0x141806710
 * 725 bytes, 1 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdfce, unwind sub_1419fdfda, unwind sub_1419fdfea, unwind sub_1419fdffa, unwind sub_1419fe00a, unwind sub_1419fe01d, unwind sub_1419fe030, unwind sub_1419fe043 (+2)
 * calls:
 *   0x14180674d (indirect)
 *   0x141806789 (indirect)
 *   0x1418067c5 (indirect)
 *   0x141806801 (indirect)
 *   0x141806840 (indirect)
 *   0x14180687f (indirect)
 *   0x1418068be (indirect)
 *   0x1418068fd (indirect)
 *   0x14180693c (indirect)
 *   0x14180697b (indirect)
 *   0x1418069ba (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141806710(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141806710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806710_0) == 352, "");

// 0x141806710 sub_141806710 (725 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
struct s_141806710_0 *sub_141806710(struct s_141806710_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 4;
    v1 = *(ptr_u *)&g_1425578d0;
    a1->f0x0_64 = VCALL(v1, 2)(v1, 32, 0, a4, 0xfffffffffffffffe) /* likely */;
    a1->f0x10_32 = 32;
    a1->f0x14_32 = 1280;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 4;
    v2 = *(ptr_u *)&g_1425578d0;
    a1->f0x20_64 = VCALL(v2, 2)(v2, 32, 0) /* likely */;
    a1->f0x30_32 = 32;
    a1->f0x34_32 = 5376;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 4;
    v3 = *(ptr_u *)&g_1425578d0;
    a1->f0x40_64 = VCALL(v3, 2)(v3, 32, 0) /* likely */;
    a1->f0x50_32 = 32;
    a1->f0x54_32 = 4096;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 4;
    v4 = *(ptr_u *)&g_1425578d0;
    a1->f0x60_64 = VCALL(v4, 2)(v4, 32, 0) /* likely */;
    a1->f0x70_32 = 32;
    a1->f0x74_32 = 3328;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 4;
    v5 = *(ptr_u *)&g_1425578d0;
    a1->f0x80_64 = VCALL(v5, 2)(v5, 32, 0) /* likely */;
    a1->f0x90_32 = 32;
    a1->f0x94_32 = 5120;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 4;
    v6 = *(ptr_u *)&g_1425578d0;
    a1->f0xa0_64 = VCALL(v6, 2)(v6, 32, 0) /* likely */;
    a1->f0xb0_32 = 32;
    a1->f0xb4_32 = 896;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 4;
    v7 = *(ptr_u *)&g_1425578d0;
    a1->f0xc0_64 = VCALL(v7, 2)(v7, 32, 0) /* likely */;
    a1->f0xd0_32 = 32;
    a1->f0xd4_32 = 4352;
    a1->f0xd8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 4;
    v8 = *(ptr_u *)&g_1425578d0;
    a1->f0xe0_64 = VCALL(v8, 2)(v8, 32, 0) /* likely */;
    a1->f0xf0_32 = 32;
    a1->f0xf4_32 = 2560;
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 4;
    v9 = *(ptr_u *)&g_1425578d0;
    a1->f0x100_64 = VCALL(v9, 2)(v9, 32, 0) /* likely */;
    a1->f0x110_32 = 32;
    a1->f0x114_32 = 1024;
    a1->f0x118_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_64 = 4;
    v10 = *(ptr_u *)&g_1425578d0;
    a1->f0x120_64 = VCALL(v10, 2)(v10, 32, 0) /* likely */;
    a1->f0x130_32 = 32;
    a1->f0x134_32 = 1024;
    a1->f0x138_64 = 0;
    a1->f0x140_64 = 0;
    a1->f0x148_64 = 4;
    v11 = *(ptr_u *)&g_1425578d0;
    a1->f0x140_64 = VCALL(v11, 2)(v11, 32, 0) /* likely */;
    a1->f0x150_32 = 32;
    a1->f0x154_32 = 2816;
    a1->f0x158_64 = 0;
    return a1;
}
