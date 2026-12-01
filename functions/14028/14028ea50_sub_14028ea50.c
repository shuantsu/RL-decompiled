/* sub_14028ea50 @ 0x14028ea50
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028ea5f (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60c50 slot 5, class_141a60df0 slot 5, class_141a61138 slot 5, class_141a611b8 slot 5, class_141a612a8 slot 5, class_141a61388 slot 5, class_141a614f0 slot 5, class_141a61820 slot 5, … (13 in all)
 * vtable slots:
 *   slot 5 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 5 of 0x141a60df0 vtable_141a60df0 [code]
 *   slot 5 of 0x141a61138 vtable_141a61138 [code]
 *   slot 5 of 0x141a611b8 vtable_141a611b8 [code]
 *   slot 5 of 0x141a612a8 vtable_141a612a8 [code]
 *   slot 5 of 0x141a61388 vtable_141a61388 [code]
 *   slot 5 of 0x141a614f0 vtable_141a614f0 [code]
 *   slot 5 of 0x141a61820 vtable_141a61820 [code]
 *   slot 5 of 0x141a61930 vtable_141a61930 [code]
 *   slot 5 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 5 of 0x141a61ca0 vtable_141a61ca0 [code]
 *   slot 5 of 0x141a61e08 vtable_141a61e08 [code]
 *   slot 5 of 0x141a61f78 vtable_141a61f78 [code]
 * interface:
 *   signature: f32@xmm0 sub_14028ea50(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14028ea50 sub_14028ea50 (32 bytes)
// likely: the result (heuristic)
float sub_14028ea50(void *a1, float a2)
{
    float v1;

    v1 = as_f32((uint32_t)VCALL(a1, 4)(a1) /* likely */) * a2;
    return v1;
}
