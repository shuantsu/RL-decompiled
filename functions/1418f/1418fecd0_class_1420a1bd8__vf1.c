/* class_1420a1bd8::vf1 @ 0x1418fecd0
 * name: class_1420a1bd8::vf1 (vtable); C name class_1420a1bd8__vf1
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418fecd9 sub_1418f69e0
 *   0x1418fece7 sub_141753c30
 * tail calls:
 *   sub_14187b650
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a1bd8 (slot 1, overrides sub_1418f69e0) [likely]
 * vtable slots:
 *   slot 1 of 0x1420a1bd8 vtable_1420a1bd8 [code]
 * interface:
 *   signature: void class_1420a1bd8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1bd8; /* likely: a class, its layout is in types.h */

// 0x1418fecd0 class_1420a1bd8__vf1 (41 bytes)
// likely: that there is no result (heuristic)
void class_1420a1bd8__vf1(struct class_1420a1bd8 *this)
{
    sub_1418f69e0(this);
    sub_141753c30((void *)this + 88, 4);
    sub_14187b650(this); return;
}
