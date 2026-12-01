/* sub_1403feef0 @ 0x1403feef0
 * 64 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403fef22 sub_1402ed320
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b7de50 u"ForceRecompression"
 *   0x141b7de78 u"AnimationCompression"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 * interface:
 *   signature: i32@rax sub_1403feef0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1403feef0 sub_1403feef0 (64 bytes)
// likely: the result (heuristic)
int32_t sub_1403feef0(void)
{
    struct s_1402ec580_0 *v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1423b0d78;
    shadow_0 = 0;
    sub_1402ed320(v1, u"AnimationCompression", u"ForceRecompression", &shadow_0, &g_1423b9700);
    return shadow_0;
}
