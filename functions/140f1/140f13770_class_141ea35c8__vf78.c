/* class_141ea35c8::vf78 @ 0x140f13770
 * name: class_141ea35c8::vf78 (vtable); C name class_141ea35c8__vf78
 * 83 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f13779 class_141ea0920::vf78
 *   0x140f13789 sub_140f57bb0
 *   0x140f13799 sub_140f57bb0
 *   0x140f137a9 sub_140f57bb0
 * tail calls:
 *   sub_140f57bb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea35c8 (slot 78, overrides class_141ea1e00::vf78; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 78 of 0x141ea35c8 vtable_141ea35c8 [code]
 *   slot 78 of 0x141ea38a0 vtable_141ea38a0 [code]
 *   slot 78 of 0x141ea3b38 vtable_141ea3b38 [code]
 *   slot 78 of 0x141ea3dd0 vtable_141ea3dd0 [code]
 *   slot 78 of 0x141ea4068 vtable_141ea4068 [code]
 *   slot 78 of 0x141ea4300 vtable_141ea4300 [code]
 * interface:
 *   signature: void class_141ea35c8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea35c8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

// 0x140f13770 class_141ea35c8__vf78 (83 bytes)
// likely: that there is no result (heuristic)
void class_141ea35c8__vf78(struct class_141ea35c8 *this, uint64_t a2)
{
    class_141ea0920__vf78((struct class_141ea0920 *)this, a2);
    sub_140f57bb0(this->f0x78_64, (void *)this + 128);
    sub_140f57bb0(this->f0x78_64, (void *)this + 144);
    sub_140f57bb0(this->f0x78_64, (void *)this + 160);
    sub_140f57bb0(this->f0x78_64, (void *)this + 176); return;
}
