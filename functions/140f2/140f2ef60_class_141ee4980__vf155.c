/* class_141ee4980::vf155 @ 0x140f2ef60
 * name: class_141ee4980::vf155 (vtable); C name class_141ee4980__vf155
 * 50 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2ef70 sub_140edd480
 *   0x140f2ef78 sub_140f68a20
 * tail calls:
 *   class_141ce32a0::vf155
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ee4980 (slot 155, overrides class_141ce32a0::vf155) [likely]
 * vtable slots:
 *   slot 155 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: void class_141ee4980__vf155(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee4980; /* likely: a class, its layout is in types.h */

// 0x140f2ef60 class_141ee4980__vf155 (50 bytes)
// likely: that there is no result (heuristic)
void class_141ee4980__vf155(struct class_141ee4980 *this, uint64_t a2)
{
    sub_140edd480(this);
    sub_140f68a20(this);
    class_141ce32a0__vf155((struct class_141ce32a0 *)this, a2); return;
}
