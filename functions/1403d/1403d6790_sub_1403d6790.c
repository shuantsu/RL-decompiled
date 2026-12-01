/* sub_1403d6790 @ 0x1403d6790
 * 10 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b78d00 slot 5, class_141e7a3a0 slot 2, class_141e7a6d0 slot 2
 * vtable slots:
 *   slot 5 of 0x141b78d00 vtable_141b78d00 [code]
 *   slot 2 of 0x141e7a690 vtable_141e7a690 [code]
 *   slot 2 of 0x141e7a9c8 vtable_141e7a9c8 [code]
 * interface:
 *   signature: i8@rax sub_1403d6790(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d6790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6790_0) == 32, "");

// 0x1403d6790 sub_1403d6790 (10 bytes)
// likely: the result (heuristic)
int8_t sub_1403d6790(struct s_1403d6790_0 *a1)
{
    return a1->f0x18_64 != 0;
}
