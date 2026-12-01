/* sub_14027f650 @ 0x14027f650
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a608c0 slot 10, class_14205c288 slot 2, class_14205c3f8 slot 2, class_14205c5a0 slot 2
 * vtable slots:
 *   slot 10 of 0x141a608c0 vtable_141a608c0 [code]
 *   slot 2 of 0x14205c288 vtable_14205c288 [code]
 *   slot 2 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 2 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void sub_14027f650(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027f650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f650_0) == 48, "");

// 0x14027f650 sub_14027f650 (5 bytes)
void sub_14027f650(struct s_14027f650_0 *a1, uint64_t a2)
{
    a1->f0x28_64 = a2;
    return;
}
