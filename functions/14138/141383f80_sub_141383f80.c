/* sub_141383f80 @ 0x141383f80
 * 203 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141383fc8 sub_1413c6140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141383f80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cb80; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_16, f0x40_64, f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32, f0x8c_32 */

struct s_141383f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383f80_0) == 144, "");

// 0x141383f80 sub_141383f80 (203 bytes)
// likely: the result (heuristic)
struct s_141383f80_0 *sub_141383f80(struct s_141383f80_0 *a1, struct class_14200cb80 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    a1->f0x8_16 = a2->f0x8_16;
    a1->f0xa_16 = a2->f0xa_16;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
    if ((a2->f0x40_64 | a1->f0x40_64) != 0) {
        sub_1413c6140((void *)a1 + 64, (void *)a2 + 64);
    }
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 80);
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 96);
    v1 = a2->f0x7c_32;
    v2 = a2->f0x78_32;
    v3 = a2->f0x74_32;
    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x74_32 = v3;
    a1->f0x78_32 = v2;
    a1->f0x7c_32 = v1;
    v4 = a2->f0x8c_32;
    v5 = a2->f0x88_32;
    v6 = a2->f0x84_32;
    a1->f0x80_32 = a2->f0x80_32;
    a1->f0x84_32 = v6;
    a1->f0x88_32 = v5;
    a1->f0x8c_32 = v4;
    return a1;
}
