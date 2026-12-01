/* class_142094140::vf125 @ 0x141879520
 * name: class_142094140::vf125 (vtable); C name class_142094140__vf125
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141879529 sub_14186efa0
 * tail calls:
 *   sub_14187b2e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094140 (slot 125, introduced)
 * vtable slots:
 *   slot 125 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: void class_142094140__vf125(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h */

// 0x141879520 class_142094140__vf125 (27 bytes)
// likely: that there is no result (heuristic)
void class_142094140__vf125(struct class_142094140 *this)
{
    sub_14186efa0((struct class_1420931d0 *)this);
    sub_14187b2e0(this); return;
}
