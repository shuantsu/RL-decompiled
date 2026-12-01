/* sub_141259650 @ 0x141259650
 * 53 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141259655 __chkstk
 *   0x14125965f sub_141203e80
 *   0x141259671 sub_141258d60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141259650()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141258d60_0; /* likely: accessed elsewhere (types.h) */

// 0x141259650 sub_141259650 (53 bytes)
// likely: the result (heuristic)
uint64_t sub_141259650(void)
{
    struct s_141258d60_0 *v1;

    __chkstk();
    v1 = (struct s_141258d60_0 *)sub_141203e80(0);
    if (v1 != NULL) {
        return (uint32_t)sub_141258d60(v1) == 1;
    }
    return (uint64_t)v1;
}
