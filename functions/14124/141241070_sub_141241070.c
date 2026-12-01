/* sub_141241070 @ 0x141241070
 * 121 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124107b __chkstk
 *   0x141241086 sub_1412422f0
 *   0x1412410a0 sub_141241fa0
 *   0x1412410b4 sub_1411ec620
 *   0x1412410d7 sub_14121f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f88fa0 g_141f88fa0 arg
 * interface:
 *   signature: i32@rax sub_141241070(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x141241070 sub_141241070 (121 bytes)
// likely: the result (heuristic)
int32_t sub_141241070(struct s_1411ec620_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    struct s_1411ec620_0 *v1;
    uint64_t v2;
    uint64_t local_18;

    __chkstk();
    v1 = (struct s_1411ec620_0 *)sub_1412422f0(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_141241fa0(&local_18, a4, a5) != 0) {
        v2 = local_18;
        if ((uint32_t)sub_1411ec620(v1, v2) != 0) {
            return 1;
        }
        sub_14121f720(v2, &g_141f88fa0);
    }
    return 0;
}
