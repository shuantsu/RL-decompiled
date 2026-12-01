/* sub_141a10fc0 @ 0x141a10fc0
 * 133 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a10ffa sub_140324820
 *   0x141a11024 sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fe320 g_1424fe320 read|write 8
 *   0x1424fe328 g_1424fe328 read|write 4,8
 * interface:
 *   signature: void sub_141a10fc0()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a10fc0 sub_141a10fc0 (133 bytes)
// likely: that there is no result (heuristic)
void sub_141a10fc0(void)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v7;
    void *v5;

    v1 = *(uint32_u *)&g_1424fe328;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)&g_1424fe320 + v2;
            *(uint64_u *)(v4 + 32) = 0;
            v5 = (void *)(v4 + 24);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v2 = v2 + 136;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_1424fe328 = 0;
    v7 = *(uint64_u *)&g_1424fe320;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        *(uint64_u *)&g_1424fe320 = 0;
    }
    return;
}
