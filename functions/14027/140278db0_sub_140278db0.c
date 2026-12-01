/* sub_140278db0 @ 0x140278db0
 * 6 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60c50 slot 12, class_141a612a8 slot 12, class_141a61388 slot 12, class_141a61930 slot 12, class_141a61ba8 slot 12, class_141a61ca0 slot 12, class_1420a2590 slot 58
 * vtable slots:
 *   slot 12 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 12 of 0x141a612a8 vtable_141a612a8 [code]
 *   slot 12 of 0x141a61388 vtable_141a61388 [code]
 *   slot 12 of 0x141a61930 vtable_141a61930 [code]
 *   slot 12 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 12 of 0x141a61ca0 vtable_141a61ca0 [code]
 *   slot 58 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: f32@xmm0 sub_140278db0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a612a8::vf19 at 0x1402874a0, through class_141a612a8::vf12
 * virtual caller (likely): class_141a612a8::vf19 at 0x140287564, through class_141a612a8::vf12
 * virtual caller (likely): class_141a61388::vf8 at 0x14028ac41, through class_141a61388::vf12 (vf12__purecall)
 * virtual caller (likely): class_141a61388::vf8 at 0x14028ac4e, through class_141a61388::vf12 (vf12__purecall)
 * virtual caller (likely): class_141a61388::vf8 at 0x14028ac5a, through class_141a61388::vf12 (vf12__purecall)
 * virtual caller (likely): class_141a61388::vf1 at 0x14028d4f1, through class_141a61388::vf12 (vf12__purecall)
 * virtual caller (likely): class_141a612a8::vf1 at 0x14028d6a8, through class_141a612a8::vf12
 * virtual caller (likely): class_141a612a8::vf1 at 0x14028d6b4, through class_141a612a8::vf12
 * virtual callers: 10 more (xrefs --function)
 */
struct s_140278db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278db0_0) == 68, "");

// 0x140278db0 sub_140278db0 (6 bytes)
// likely: the result (heuristic)
float sub_140278db0(struct s_140278db0_0 *a1)
{
    return as_f32(a1->f0x40_32);
}
