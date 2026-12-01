/* sub_141a4a930 @ 0x141a4a930
 * 68 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4a95f sub_1414e77a0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530810 g_142530810 addr
 * interface:
 *   signature: void sub_141a4a930()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e77a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141a4a930 sub_141a4a930 (68 bytes)
// likely: that there is no result (heuristic)
void sub_141a4a930(void)
{
    struct s_1414e77a0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1414e77a0_0 *)&g_142530810;
    v2 = 2;
    do {
        v1 = (void *)v1 - 32;
        if (*(uint8_t *)v1 >= 5) {
            sub_1414e77a0(v1);
        }
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
