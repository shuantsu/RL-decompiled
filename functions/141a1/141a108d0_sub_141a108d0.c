/* sub_141a108d0 @ 0x141a108d0
 * 133 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a1090a sub_140324820
 *   0x141a10934 sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fe338 g_1424fe338 read|write 8
 *   0x1424fe340 g_1424fe340 read|write 4,8
 * interface:
 *   signature: void sub_141a108d0()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a108d0 sub_141a108d0 (133 bytes)
// likely: that there is no result (heuristic)
void sub_141a108d0(void)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v7;
    void *v5;

    v1 = *(uint32_u *)&g_1424fe340;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)&g_1424fe338 + v2;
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
    *(uint64_u *)&g_1424fe340 = 0;
    v7 = *(uint64_u *)&g_1424fe338;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        *(uint64_u *)&g_1424fe338 = 0;
    }
    return;
}
