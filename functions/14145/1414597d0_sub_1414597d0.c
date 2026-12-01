/* sub_1414597d0 @ 0x1414597d0
 * 36 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414597d6 sub_141459ad0
 *   0x1414597e6 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414597d0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1414597d0 sub_1414597d0 (36 bytes)
// likely: that there is no result (heuristic)
void sub_1414597d0(void)
{
    struct s_14135f680_0 *v1;

    v1 = (struct s_14135f680_0 *)sub_141459ad0();
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    return;
}
