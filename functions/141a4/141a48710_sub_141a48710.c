/* sub_141a48710 @ 0x141a48710
 * 110 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4873a sub_1409c8230
 *   0x141a48763 sub_140324820
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250e2c0 g_14250e2c0 read|write 8
 *   0x14250e2c8 g_14250e2c8 read|write 4,8
 * interface:
 *   signature: void sub_141a48710()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a48710 sub_141a48710 (110 bytes)
// likely: that there is no result (heuristic)
void sub_141a48710(void)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_14250e2c8;
    if (v1 >= 1) {
        v2 = 0;
        v3 = (uint32_t)v1;
        do {
            sub_1409c8230(*(uint64_u *)&g_14250e2c0 + v2);
            v2 = v2 + 280;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_14250e2c8 = 0;
    v4 = *(uint64_u *)&g_14250e2c0;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        *(uint64_u *)&g_14250e2c0 = 0;
    }
    return;
}
