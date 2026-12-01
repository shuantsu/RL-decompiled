/* sub_141746f80 @ 0x141746f80
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142071118 slot 16, class_142071540 slot 16, class_14207d4d0 slot 8, class_1420a2590 slot 101
 * vtable slots:
 *   slot 16 of 0x142071118 vtable_142071118 [code]
 *   slot 16 of 0x142071540 vtable_142071540 [code]
 *   slot 8 of 0x14207d4d0 vtable_14207d4d0 [code]
 *   slot 101 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax sub_141746f80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141746f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141746f80_0) == 376, "");

// 0x141746f80 sub_141746f80 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_141746f80(struct s_141746f80_0 *a1)
{
    return a1->f0x170_64;
}
