/* class_141d8ac00::vf78 @ 0x140c17310
 * name: class_141d8ac00::vf78 (vtable); C name class_141d8ac00__vf78
 * 33 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1731f sub_140c12120
 * tail calls:
 *   class_141d8a7d0::vf78
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8ac00 (slot 78, overrides class_141d8a7d0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d8ac00 vtable_141d8ac00 [code]
 * interface:
 *   signature: void class_141d8ac00__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8ac00; /* likely: a class, its layout is in types.h; fields used here: f0x78_8 */

// 0x140c17310 class_141d8ac00__vf78 (33 bytes)
// likely: that there is no result (heuristic)
void class_141d8ac00__vf78(struct class_141d8ac00 *this)
{
    if ((this->f0x78_8 & 1) == 0) {
        sub_140c12120(this);
    }
    class_141d8a7d0__vf78((struct class_141d8a7d0 *)this); return;
}
