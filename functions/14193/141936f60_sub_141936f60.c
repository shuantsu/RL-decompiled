/* sub_141936f60 @ 0x141936f60
 * 53 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141936f77 sub_14195d380
 * tail calls:
 *   sub_1419395c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141936f60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4200; /* likely: a class, its layout is in types.h */

// 0x141936f60 sub_141936f60 (53 bytes)
// likely: that there is no result (heuristic)
void sub_141936f60(void *a1, struct class_1420a4200 *a2)
{
    sub_14195d380(a1 + 296, a2);
    sub_1419395c0(a1 + 208, a2); return;
}
