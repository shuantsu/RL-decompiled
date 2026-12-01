/* class_141dfd2b0::vf10 @ 0x140cef860
 * name: class_141dfd2b0::vf10 (vtable); C name class_141dfd2b0__vf10
 * 49 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cef874 sub_14054ea00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141dfd2b0 (slot 10, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 10 of 0x141dfd2b0 vtable_141dfd2b0 [code]
 * interface:
 *   signature: i32@rax class_141dfd2b0__vf10()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a679f, through class_141b72ed8::vf10
 */
// 0x140cef860 class_141dfd2b0__vf10 (49 bytes)
// likely: the result (heuristic)
int32_t class_141dfd2b0__vf10(void)
{
    void *v1;
    bool v2;

    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (uint32_t)sub_14054ea00(v1 + 16) == 0;
    return v2;
}
