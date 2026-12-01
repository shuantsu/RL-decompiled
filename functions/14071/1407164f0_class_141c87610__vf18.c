/* class_141c87610::vf18 @ 0x1407164f0
 * name: class_141c87610::vf18 (vtable); C name class_141c87610__vf18
 * 57 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071650f sub_140702950
 * tail calls:
 *   sub_1403b22b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c87610 (slot 18, overrides sub_1403b22b0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141c87610 vtable_141c87610 [code]
 *   slot 18 of 0x141c87a10 vtable_141c87a10 [code]
 * interface:
 *   signature: void class_141c87610__vf18(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c87610; /* likely: a class, its layout is in types.h; fields used here: f0xe0_32 */

// 0x1407164f0 class_141c87610__vf18 (57 bytes)
// likely: that there is no result (heuristic)
void class_141c87610__vf18(struct class_141c87610 *this)
{
    sub_140702950((void *)this + 200, this->f0xe0_32);
    sub_1403b22b0(this); return;
}
