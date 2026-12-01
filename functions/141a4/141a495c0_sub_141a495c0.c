/* sub_141a495c0 @ 0x141a495c0
 * 162 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a49614 sub_140324820
 *   0x141a4963b sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425153d8 g_1425153d8 addr
 *   0x142515400 g_142515400 read|write 8
 *   0x142515408 g_142515408 read|write 4,8
 * interface:
 *   signature: void sub_141a495c0()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a495c0 sub_141a495c0 (162 bytes)
// likely: that there is no result (heuristic)
void sub_141a495c0(void)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v7, v8;
    void *v6;

    v1 = *(uint32_u *)&g_142515408;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)&g_142515400;
            v5 = ((v4 == 0 ? (uint64_t)&g_1425153d8 : 0) | v4) + v2;
            *(uint64_u *)(v5 + 24) = 0;
            v6 = (void *)(v5 + 16);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            v2 = v2 + 40;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_142515408 = 0;
    v8 = *(uint64_u *)&g_142515400;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        *(uint64_u *)&g_142515400 = 0;
    }
    return;
}
