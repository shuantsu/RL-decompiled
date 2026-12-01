/* sub_140fa0100 @ 0x140fa0100
 * 222 bytes, 14 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa014e sub_140fa39a0
 *   0x140fa0158 Sleep (import)
 *   0x140fa0188 sub_140fb70f0
 *   0x140fa019b sub_140fa39a0
 *   0x140fa01a5 Sleep (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 *   0x1425184e8 g_1425184e8 read 4
 *   0x1425184f0 g_1425184f0 read 4
 * interface:
 *   signature: i32@rax sub_140fa0100()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb70f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa0100 sub_140fa0100 (222 bytes)
// likely: the result (heuristic)
int32_t sub_140fa0100(void)
{
    uint32_t v1, v2, v3, v4;

    if (*(uint64_u *)&g_142517c30 == 0) {
        return 102;
    }
    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = *(uint32_u *)&g_1425184e8;
    if (v1 == 1) {
        return v1 == 1 ? (uint32_t)1 : 92;
    }
    v2 = v1;
    while (v1 == 0) {
        if (*(uint32_u *)&g_1425184f0 != 0) break;
        sub_140fa39a0(*(uint64_u *)&g_142517c30 + 144);
        Sleep(5) /* likely */;
        v1 = *(uint32_u *)&g_1425184e8;
        v2 = v1;
    }
    v3 = 0;
    while (v2 == 0) {
        if (*(uint8_t *)&g_142517b94 != (uint8_t)v2) {
            sub_140fb70f0(*(uint64_u *)&g_142517c30, 1, 0);
        }
        sub_140fa39a0(*(uint64_u *)&g_142517c30 + 144);
        Sleep(5) /* likely */;
        v2 = *(uint32_u *)&g_1425184e8;
        v4 = v3 + 1;
        if (v4 >= 200) break;
        v3 = v4;
    }
    return v2 == 1 ? (uint32_t)1 : 92;
}
