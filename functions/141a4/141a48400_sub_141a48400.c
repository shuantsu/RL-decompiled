/* sub_141a48400 @ 0x141a48400
 * 27 bytes, 3 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a48410 sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142325f78 g_142325f78 read 8
 * interface:
 *   signature: void sub_141a48400()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141a48400 sub_141a48400 (27 bytes)
// likely: that there is no result (heuristic)
void sub_141a48400(void)
{
    struct s_14135f700_0 *v1;

    v1 = *(ptr_u *)&g_142325f78;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    return;
}
