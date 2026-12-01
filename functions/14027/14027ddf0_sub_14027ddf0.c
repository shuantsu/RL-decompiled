/* sub_14027ddf0 @ 0x14027ddf0
 * 56 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027de06 (indirect)
 *   0x14027de0f sub_14027ee30
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60d80 slot 11, class_141a62640 slot 11
 * vtable slots:
 *   slot 11 of 0x141a60d80 vtable_141a60d80 [code]
 *   slot 11 of 0x141a62640 vtable_141a62640 [code]
 * interface:
 *   signature: void sub_14027ddf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60d80; /* likely: a class, its layout is in types.h */

// 0x14027ddf0 sub_14027ddf0 (56 bytes)
// likely: that there is no result (heuristic)
void sub_14027ddf0(struct class_141a60d80 *this, void *a2)
{
    VCALL(a2, 7)(a2) /* likely */;
    sub_14027ee30(this, a2);
    VCALL(a2, 8)(a2) /* likely */; return;
}
