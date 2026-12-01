/* class_141c95bb0::vf10 @ 0x140773450
 * name: class_141c95bb0::vf10 (vtable); C name class_141c95bb0__vf10
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077345b sub_14054ea00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c95bb0 (slot 10, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 10 of 0x141c95bb0 vtable_141c95bb0 [code]
 * interface:
 *   signature: i8@rax class_141c95bb0__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a679f, through class_141b72ed8::vf10
 */
struct class_141c95bb0; /* likely: a class, its layout is in types.h */

// 0x140773450 class_141c95bb0__vf10 (30 bytes)
// likely: the result (heuristic)
int8_t class_141c95bb0__vf10(struct class_141c95bb0 *this)
{
    bool v1;

    v1 = (uint32_t)sub_14054ea00((void *)this + 1256) == 0;
    return v1;
}
