/* class_141c079d0::vf10 @ 0x1405941e0
 * name: class_141c079d0::vf10 (vtable); C name class_141c079d0__vf10
 * 72 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405941f4 sub_14054ea00
 *   0x1405941fe class_141c07340::vf10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c079d0 (slot 10, overrides class_141c07340::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141c079d0 vtable_141c079d0 [code]
 * interface:
 *   signature: i32@rax class_141c079d0__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a679f, through class_141b72ed8::vf10
 */
struct class_141c079d0; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64 */

// 0x1405941e0 class_141c079d0__vf10 (72 bytes)
// likely: the result (heuristic)
int32_t class_141c079d0__vf10(struct class_141c079d0 *this)
{
    uint64_t v1, v2;

    v1 = sub_14054ea00(this->f0x2c0_64);
    v2 = class_141c07340__vf10((struct class_141c07340 *)this);
    if ((uint32_t)v1 != 0 || (uint32_t)v2 == 0) {
        return 0;
    }
    return 1;
}
