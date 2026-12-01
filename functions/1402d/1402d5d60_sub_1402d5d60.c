/* sub_1402d5d60 @ 0x1402d5d60
 * 9 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a681c8 slot 22, class_141a8c588 slot 22, class_141b51bb0 slot 22, class_141b558d8 slot 22, class_141b559f0 slot 22, class_141b55b08 slot 22, class_141b55c28 slot 22, class_141b55d50 slot 22, … (22 in all)
 * vtable slots:
 *   slot 22 of 0x141a681c8 vtable_141a681c8 [code]
 *   slot 22 of 0x141a8c588 vtable_141a8c588 [code]
 *   slot 22 of 0x141b51bb0 vtable_141b51bb0 [code]
 *   slot 22 of 0x141b558d8 vtable_141b558d8 [code]
 *   slot 22 of 0x141b559f0 vtable_141b559f0 [code]
 *   slot 22 of 0x141b55b08 vtable_141b55b08 [code]
 *   slot 22 of 0x141b55c28 vtable_141b55c28 [code]
 *   slot 22 of 0x141b55d50 vtable_141b55d50 [code]
 *   slot 22 of 0x141b55f70 vtable_141b55f70 [code]
 *   slot 22 of 0x141b56068 vtable_141b56068 [code]
 *   slot 22 of 0x141b5ee58 vtable_141b5ee58 [code]
 *   slot 22 of 0x141b5ef50 vtable_141b5ef50 [code]
 *   slot 22 of 0x141b65f30 vtable_141b65f30 [code]
 *   slot 22 of 0x141b662a8 vtable_141b662a8 [code]
 *   slot 22 of 0x141b92ab8 vtable_141b92ab8 [code]
 *   slot 22 of 0x141b92c40 vtable_141b92c40 [code]
 * interface:
 *   signature: i8@rax sub_1402d5d60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d5d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5d60_0) == 64, "");

// 0x1402d5d60 sub_1402d5d60 (9 bytes)
// likely: the result (heuristic)
int8_t sub_1402d5d60(struct s_1402d5d60_0 *a1)
{
    return a1->f0x3c_32 == 0;
}
