/* sub_1418147e0 @ 0x1418147e0
 * 56 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418147fe sub_14180e0f0
 * tail calls:
 *   sub_1418c8a80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418147e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x1418147e0 sub_1418147e0 (56 bytes)
// likely: that there is no result (heuristic)
void sub_1418147e0(void *a1, struct class_14207a490 *a2)
{
    void *v1;

    v1 = a1 + 584;
    sub_14180e0f0(a1 + 376, a2, v1);
    sub_1418c8a80(v1, a2); return;
}
