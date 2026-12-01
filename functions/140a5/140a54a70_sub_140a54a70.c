/* sub_140a54a70 @ 0x140a54a70
 * 80 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a54aa0 sub_140a54990
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142501e28 g_142501e28 read 8
 *   0x142501e30 g_142501e30 read 4
 * interface:
 *   signature: void sub_140a54a70()  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a54a70 sub_140a54a70 (80 bytes)
// likely: that there is no result (heuristic)
void sub_140a54a70(void)
{
    int32_t v1, v4, v5;
    uint64_t v2;
    uint32_t v3;

    v1 = *(uint32_u *)&g_142501e30;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        if (*(uint32_u *)(v2 + *(uint64_u *)&g_142501e28 + 80) == 0) {
            sub_140a54990(v3);
            v4 = *(uint32_u *)&g_142501e30;
        }
        v5 = v3 + 1;
        v2 = v2 + 96;
        v3 = v5;
    } while ((int32_t)v3 < v4);
    return;
}
