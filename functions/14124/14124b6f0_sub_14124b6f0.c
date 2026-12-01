/* sub_14124b6f0 @ 0x14124b6f0
 * 59 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124b6f5 __chkstk
 *   0x14124b706 sub_14120d220
 * tail calls:
 *   sub_141282810
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f8a5f0 g_141f8a5f0 arg
 * interface:
 *   signature: i32@rax sub_14124b6f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141282810_0; /* likely: accessed elsewhere (types.h) */

// 0x14124b6f0 sub_14124b6f0 (59 bytes)
// likely: the result (heuristic)
int32_t sub_14124b6f0(void *a1)
{
    struct s_141282810_0 *v1;

    __chkstk();
    v1 = (struct s_141282810_0 *)sub_14120d220(a1, 0, &g_141f8a5f0);
    if (v1 == NULL) {
        return 1;
    }
    return sub_141282810(v1, 1);
}
