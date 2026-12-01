/* sub_1402db6d0 @ 0x1402db6d0
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a681c8 slot 24, class_141a8a4c0 slot 24, class_141a8c588 slot 24, class_141a8c6a0 slot 24, class_141a8c7b8 slot 24, class_141b51998 slot 24, class_141b51a90 slot 24, class_141b51bb0 slot 24, … (30 in all)
 * vtable slots:
 *   slot 24 of 0x141a681c8 vtable_141a681c8 [code]
 *   slot 24 of 0x141a8a4c0 vtable_141a8a4c0 [code]
 *   slot 24 of 0x141a8c588 vtable_141a8c588 [code]
 *   slot 24 of 0x141a8c6a0 vtable_141a8c6a0 [code]
 *   slot 24 of 0x141a8c7b8 vtable_141a8c7b8 [code]
 *   slot 24 of 0x141b51998 vtable_141b51998 [code]
 *   slot 24 of 0x141b51a90 vtable_141b51a90 [code]
 *   slot 24 of 0x141b51bb0 vtable_141b51bb0 [code]
 *   slot 24 of 0x141b558d8 vtable_141b558d8 [code]
 *   slot 24 of 0x141b559f0 vtable_141b559f0 [code]
 *   slot 24 of 0x141b55b08 vtable_141b55b08 [code]
 *   slot 24 of 0x141b55c28 vtable_141b55c28 [code]
 *   slot 24 of 0x141b55d50 vtable_141b55d50 [code]
 *   slot 24 of 0x141b55e78 vtable_141b55e78 [code]
 *   slot 24 of 0x141b55f70 vtable_141b55f70 [code]
 *   slot 24 of 0x141b56068 vtable_141b56068 [code]
 * interface:
 *   signature: void sub_1402db6d0(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402db6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402db6d0_0) == 68, "");

// 0x1402db6d0 sub_1402db6d0 (15 bytes)
void sub_1402db6d0(struct s_1402db6d0_0 *a1)
{
    a1->f0x3c_32 = 1;
    a1->f0x40_32 = 1;
    return;
}
