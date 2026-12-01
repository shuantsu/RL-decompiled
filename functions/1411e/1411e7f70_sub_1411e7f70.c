/* sub_1411e7f70 @ 0x1411e7f70
 * 121 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e7f80 __chkstk
 *   0x1411e7f9b sub_14121efe0
 *   0x1411e7fac sub_1411e8120
 *   0x1411e7fbf sub_14121f720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f651d0 g_141f651d0 arg
 * interface:
 *   signature: i64@rax sub_1411e7f70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e8120_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e7f70 sub_1411e7f70 (121 bytes)
// likely: the result (heuristic)
struct s_1411e8120_0 *sub_1411e7f70(uint64_t a1, void *a2)
{
    struct s_1411e8120_0 *v1;

    __chkstk();
    v1 = (struct s_1411e8120_0 *)sub_14121efe0(&g_141f651d0, a1, a2);
    if ((uint32_t)sub_1411e8120(v1, a1, a2) != 0) {
        return v1;
    }
    sub_14121f720(v1, &g_141f651d0);
    return NULL;
}
