/* class_141c86080::vf18 @ 0x140716530
 * name: class_141c86080::vf18 (vtable); C name class_141c86080__vf18
 * 77 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071654f sub_14036db10
 *   0x140716563 sub_14036db10
 * tail calls:
 *   sub_1403b22b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c86080 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: void class_141c86080__vf18(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0x110_32, f0x114_32 */

// 0x140716530 class_141c86080__vf18 (77 bytes)
// likely: that there is no result (heuristic)
void class_141c86080__vf18(struct class_141c86080 *this)
{
    sub_14036db10((void *)this + 200, this->f0x110_32);
    sub_14036db10((void *)this + 224, this->f0x114_32);
    sub_1403b22b0(this); return;
}
