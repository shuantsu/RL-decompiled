/* sub_1404e7d60 @ 0x1404e7d60
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd2b60 slot 5, class_142071a38 slot 12
 * vtable slots:
 *   slot 5 of 0x141bd2b60 vtable_141bd2b60 [code]
 *   slot 12 of 0x142071a38 vtable_142071a38 [code]
 * interface:
 *   signature: i32@rax sub_1404e7d60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142071a38::vf1 at 0x1417a868a, through class_142071a38::vf12
 */
struct s_1404e7d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e7d60_0) == 256, "");

// 0x1404e7d60 sub_1404e7d60 (7 bytes)
// likely: the result (heuristic)
int32_t sub_1404e7d60(struct s_1404e7d60_0 *a1)
{
    return a1->f0xfc_32;
}
