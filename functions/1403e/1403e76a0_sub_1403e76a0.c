/* sub_1403e76a0 @ 0x1403e76a0
 * 180 bytes, 3 blocks, 33 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b7a680 g_141b7a680 stored
 * interface:
 *   signature: i32@rax sub_1403e76a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e76a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403e76a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[452];
    uint32_t f0x204_32;
    uint8_t _pad_0x208[8];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint8_t _pad_0x230[8];
    uint64_t f0x238_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e76a0_0) == 576, "");

// 0x1403e76a0 sub_1403e76a0 (180 bytes)
// likely: the result (heuristic)
int32_t sub_1403e76a0(struct s_1403e76a0_0 *a1)
{
    if (a1 != NULL) {
        *(uint128_u *)((void *)a1 + 512) = 0;
        a1->f0x210_64 = 0;
        a1->f0x0_64 = 0xc2b2ae3d;
        a1->f0x8_64 = 0x9e3779b185ebca87;
        a1->f0x10_64 = 0xc2b2ae3d27d4eb4f;
        a1->f0x18_64 = 0x165667b19e3779f9;
        a1->f0x20_64 = 0x85ebca77c2b2ae63;
        a1->f0x28_64 = 0x85ebca77;
        a1->f0x30_64 = 0x27d4eb2f165667c5;
        a1->f0x38_64 = 0x9e3779b1;
        a1->f0x228_64 = 0;
        a1->f0x204_32 = 0;
        a1->f0x238_64 = (uint64_t)&g_141b7a680;
        a1->f0x220_64 = 128;
        a1->f0x218_64 = 16;
        return 0;
    }
    return 1;
}
