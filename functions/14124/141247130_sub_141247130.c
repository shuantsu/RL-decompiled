/* sub_141247130 @ 0x141247130
 * 47 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141247135 __chkstk
 *   0x141247144 ordinal_3 (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141247130(i32 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141247130 sub_141247130 (47 bytes)
// likely: the result (heuristic)
int32_t sub_141247130(int32_t a1)
{
    __chkstk();
    if (a1 >= 0) {
        if ((int32_t)((fn_t)*(uint64_u *)&g_141a4be08)((int64_t)a1) /* likely */ >= 0) {
            return 1;
        }
    }
    return 0;
}
