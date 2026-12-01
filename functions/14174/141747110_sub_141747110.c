/* sub_141747110 @ 0x141747110
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142071118 slot 17, class_142071540 slot 17, class_14207d4d0 slot 9, class_1420a2590 slot 100
 * vtable slots:
 *   slot 17 of 0x142071118 vtable_142071118 [code]
 *   slot 17 of 0x142071540 vtable_142071540 [code]
 *   slot 9 of 0x14207d4d0 vtable_14207d4d0 [code]
 *   slot 100 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void sub_141747110(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141747110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747110_0) == 376, "");

// 0x141747110 sub_141747110 (8 bytes)
void sub_141747110(struct s_141747110_0 *a1, uint64_t a2)
{
    a1->f0x170_64 = a2;
    return;
}
