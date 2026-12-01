/* class_141bf0a08::vf80 @ 0x14054a390
 * name: class_141bf0a08::vf80 (vtable); C name class_141bf0a08__vf80
 * 39 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054a399 class_141b84018::vf80
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bf0a08 (slot 80, overrides class_141b84018::vf80; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 80 of 0x141bf0a08 vtable_141bf0a08 [code]
 *   slot 80 of 0x141e73478 vtable_141e73478 [code]
 * interface:
 *   signature: void class_141bf0a08__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0a08; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x14054a390 class_141bf0a08__vf80 (39 bytes)
// likely: that there is no result (heuristic)
void class_141bf0a08__vf80(struct class_141bf0a08 *this)
{
    void *v1;

    class_141b84018__vf80((struct class_141b84018 *)this);
    v1 = (void *)this->f0x88_64;
    VCALL(v1, 37)(v1, this) /* likely */; return;
}
