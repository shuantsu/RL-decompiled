/* sub_140dd6290 @ 0x140dd6290
 * 87 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd62b2 sub_140dd5cd0
 *   0x140dd62bf sub_140c45bc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142384710 g_142384710 arg
 *   0x142384720 g_142384720 read 4
 * interface:
 *   signature: i32@rax sub_140dd6290()  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, r13, xmm0, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dd6290 sub_140dd6290 (87 bytes)
// likely: the result (heuristic)
int32_t sub_140dd6290(void)
{
    uint32_t v1;
    uint64_t v2;

    if (*(int32_u *)&g_142384720 < 1) {
        v1 = 0;
    } else {
        sub_140dd5cd0(&g_142384710);
        v1 = 1;
    }
    v2 = sub_140c45bc0();
    if ((uint32_t)v2 != 0 || v1 != 0) {
        return 1;
    }
    return v2;
}
