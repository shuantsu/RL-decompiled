/* sub_140133870 @ 0x140133870
 * 27 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14013387c (indirect)
 * tail calls:
 *   sub_14009fa20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140133870(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009fa20_0; /* likely: accessed elsewhere (types.h) */

// 0x140133870 sub_140133870 (27 bytes)
// likely: that there is no result (heuristic)
void sub_140133870(void *a1)
{
    void *v1;

    v1 = a1 - 8;
    sub_14009fa20(VCALL(v1, 4)(v1) /* likely */); return;
}
