/* class_141b7eaa0::vf10 @ 0x1405beca0
 * name: class_141b7eaa0::vf10 (vtable); C name class_141b7eaa0__vf10
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405becab sub_14054ea00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b7eaa0 (slot 10, overrides sub_14028edf0; also inherited by 262 classes) [likely]
 * vtable slots:
 *   slot 10 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 10 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 10 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 10 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 10 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 10 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 10 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 10 of 0x141b99500 vtable_141b99500 [code]
 *   slot 10 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 10 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 10 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 10 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 10 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 10 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 10 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 10 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i8@rax class_141b7eaa0__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a679f, through class_141b72ed8::vf10
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h */

// 0x1405beca0 class_141b7eaa0__vf10 (30 bytes)
// likely: the result (heuristic)
int8_t class_141b7eaa0__vf10(struct class_141b7eaa0 *this)
{
    bool v1;

    v1 = (uint32_t)sub_14054ea00((void *)this + 208) == 0;
    return v1;
}
