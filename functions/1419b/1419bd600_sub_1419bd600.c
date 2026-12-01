/* sub_1419bd600 @ 0x1419bd600
 * 54 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * funclet: catch block of sub_1403c4c10; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419bd620 sub_140396550
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b71440 u"Double fault in object manager ShutdownAfterError"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1419bd600()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1419bd600 sub_1419bd600 (54 bytes)
// likely: the result (heuristic)
int32_t sub_1419bd600(void)
{
    sub_140396550(*(uint64_u *)&g_1422b1420, 763, u"Double fault in object manager ShutdownAfterError") /* likely */;
    return 0;
}
