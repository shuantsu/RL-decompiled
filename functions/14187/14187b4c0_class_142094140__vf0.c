/* class_142094140::vf0 @ 0x14187b4c0
 * name: class_142094140::vf0 (vtable); C name class_142094140__vf0
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187b4d3 sub_1417e9f30
 * tail calls:
 *   sub_14186f1d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094140 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: void class_142094140__vf0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x180_64 */

struct s_1417e9f30_0; /* likely: accessed elsewhere (types.h) */

// 0x14187b4c0 class_142094140__vf0 (37 bytes)
// likely: that there is no result (heuristic)
void class_142094140__vf0(struct class_142094140 *this)
{
    sub_1417e9f30(this->f0x180_64, this);
    sub_14186f1d0((struct class_1420931d0 *)this); return;
}
