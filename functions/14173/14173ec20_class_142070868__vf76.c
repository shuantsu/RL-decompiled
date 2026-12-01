/* class_142070868::vf76 @ 0x14173ec20
 * name: class_142070868::vf76 (vtable); C name class_142070868__vf76
 * 77 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173ec34 sub_14173f950
 *   0x14173ec41 sub_14173f950
 *   0x14173ec4e sub_14173f950
 *   0x14173ec5b sub_14173f950
 * tail calls:
 *   class_142010d80::vf76
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070868 (slot 76, overrides class_142010d80::vf76) [likely]
 * vtable slots:
 *   slot 76 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142070868__vf76(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x6a_16 */

// 0x14173ec20 class_142070868__vf76 (77 bytes)
// likely: that there is no result (heuristic)
void class_142070868__vf76(struct class_142070868 *this)
{
    this->f0x6a_16 = this->f0x6a_16 | 0x1000;
    sub_14173f950(this, 0);
    sub_14173f950(this, 1);
    sub_14173f950(this, 2);
    sub_14173f950(this, 3);
    class_142010d80__vf76((struct class_142010d80 *)this); return;
}
