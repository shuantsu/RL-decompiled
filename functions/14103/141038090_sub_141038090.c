/* sub_141038090 @ 0x141038090
 * 115 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410380b1 sub_14105c970
 *   0x1410380d2 sub_14105c970
 *   0x1410380f3 sub_14105c970
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: i32@rax sub_141038090(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_14105c970_0; /* likely: accessed elsewhere (types.h) */

// 0x141038090 sub_141038090 (115 bytes)
// likely: the result (heuristic)
int32_t sub_141038090(struct s_14105c970_0 *a1)
{
    sub_14105c970(a1, &g_14238fea0, 0, 176, 8);
    sub_14105c970((void *)a1 + 40, &g_14238fea0, 0, 176, 8);
    sub_14105c970((void *)a1 + 80, &g_14238fea0, 0, 176, 8);
    return 1;
}
