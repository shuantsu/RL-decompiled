/* sub_141395130 @ 0x141395130
 * 112 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141395142 sub_1413950a0
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fc90 g_14251fc90 stored
 *   0x14251fca0 g_14251fca0 write 16
 *   0x14251fcb0 g_14251fcb0 write 8
 *   0x14251fcc8 g_14251fcc8 addr
 *   0x1425204c8 g_1425204c8 addr
 * interface:
 *   signature: i64@rax sub_141395130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141395130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395130_0) == 80, "");

// 0x141395130 sub_141395130 (112 bytes)
// likely: the result (heuristic)
struct s_141395130_0 *sub_141395130(struct s_141395130_0 *a1, uint64_t a2)
{
    int64_t v1;

    a1->f0x0_64 = a2;
    sub_1413950a0((void *)a1 + 8, 0) /* likely */;
    a1->f0x30_64 = (uint64_t)&a1->f0x30_64;
    a1->f0x38_64 = (uint64_t)&a1->f0x30_64;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    *(uint128_u *)&g_14251fca0 = 0;
    v1 = (uint64_t)&g_14251fcc8;
    do {
        *(ptr_u *)(v1 - 8) = (void *)&g_14251fc90;
        *(uint64_u *)v1 = 0;
        v1 = v1 + 16;
    } while (v1 < (int64_t)&g_1425204c8);
    *(ptr_u *)&g_14251fcb0 = a1;
    return a1;
}
