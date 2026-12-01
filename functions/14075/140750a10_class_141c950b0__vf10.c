/* class_141c950b0::vf10 @ 0x140750a10
 * name: class_141c950b0::vf10 (vtable); C name class_141c950b0__vf10
 * 74 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140750a21 sub_140550b60
 *   0x140750a30 (indirect)
 *   0x140750a41 sub_14054ace0
 * tail calls:
 *   sub_14083cee0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c950b0 (slot 10, overrides sub_140750a60) [likely]
 * vtable slots:
 *   slot 10 of 0x141c950b0 vtable_141c950b0 [code]
 * interface:
 *   signature: void class_141c950b0__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c950b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140750a10 class_141c950b0__vf10 (74 bytes)
// likely: that there is no result (heuristic)
void class_141c950b0__vf10(struct class_141c950b0 *this)
{
    if ((uint32_t)sub_140550b60() == 0) {
        sub_14054ace0(this == NULL ? 0 : (uint64_t)&this->f0x20_64);
    } else {
        VCALL(&this->f0x20_64, 7)((void *)this + 32) /* likely */;
    }
    sub_14083cee0(this, 0); return;
}
