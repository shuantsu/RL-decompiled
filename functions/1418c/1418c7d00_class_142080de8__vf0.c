/* class_142080de8::vf0 @ 0x1418c7d00
 * name: class_142080de8::vf0 (vtable); C name class_142080de8__vf0
 * 38 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c7d10 sub_1418fea20
 * tail calls:
 *   sub_1418fea20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080de8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142080de8 vtable_142080de8 [code]
 * interface:
 *   signature: void class_142080de8__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080de8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_1418fea20_0; /* likely: accessed elsewhere (types.h) */

// 0x1418c7d00 class_142080de8__vf0 (38 bytes)
// likely: that there is no result (heuristic)
void class_142080de8__vf0(struct class_142080de8 *this)
{
    sub_1418fea20(this->f0x8_64, this);
    sub_1418fea20(this->f0x10_64, this); return;
}
