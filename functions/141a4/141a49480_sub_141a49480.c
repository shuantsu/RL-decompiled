/* sub_141a49480 @ 0x141a49480
 * 76 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4949b sub_140324820
 *   0x141a494ba sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142385528 g_142385528 read|write 8
 *   0x142385530 g_142385530 write 8
 *   0x142385538 g_142385538 read|write 8
 *   0x142385540 g_142385540 write 8
 * interface:
 *   signature: void sub_141a49480()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a49480 sub_141a49480 (76 bytes)
// likely: that there is no result (heuristic)
void sub_141a49480(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_142385540 = 0;
    v1 = *(uint64_u *)&g_142385538;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142385538 = 0;
    }
    *(uint64_u *)&g_142385530 = 0;
    v2 = *(uint64_u *)&g_142385528;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142385528 = 0;
    }
    return;
}
