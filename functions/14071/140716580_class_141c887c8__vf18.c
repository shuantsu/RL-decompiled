/* class_141c887c8::vf18 @ 0x140716580
 * name: class_141c887c8::vf18 (vtable); C name class_141c887c8__vf18
 * 57 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071659f sub_14036db10
 * tail calls:
 *   sub_1403b22b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c887c8 (slot 18, overrides sub_1403b22b0; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141c887c8 vtable_141c887c8 [code]
 *   slot 18 of 0x141c88bc8 vtable_141c88bc8 [code]
 *   slot 18 of 0x141c88f20 vtable_141c88f20 [code]
 *   slot 18 of 0x141c89278 vtable_141c89278 [code]
 *   slot 18 of 0x141c895d0 vtable_141c895d0 [code]
 *   slot 18 of 0x141c89c80 vtable_141c89c80 [code]
 * interface:
 *   signature: void class_141c887c8__vf18(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c887c8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_32 */

// 0x140716580 class_141c887c8__vf18 (57 bytes)
// likely: that there is no result (heuristic)
void class_141c887c8__vf18(struct class_141c887c8 *this)
{
    sub_14036db10((void *)this + 200, this->f0xe0_32);
    sub_1403b22b0(this); return;
}
