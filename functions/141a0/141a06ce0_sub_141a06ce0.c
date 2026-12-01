/* sub_141a06ce0 @ 0x141a06ce0
 * 163 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a06d10 sub_140324c10
 *   0x141a06d40 sub_1402dae00
 *   0x141a06d52 sub_140324820
 *   0x141a06d71 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f4d00 g_1424f4d00 read|write 8
 *   0x1424f4d08 g_1424f4d08 write 4,8
 *   0x1424f4d0c g_1424f4d0c read|write 4
 *   0x1424f4d10 g_1424f4d10 arg
 *   0x1424f4d20 g_1424f4d20 read|write 8
 *   0x1424f4d28 g_1424f4d28 write 4
 *   0x1424f4d2c g_1424f4d2c read|write 4
 *   0x1424f4d30 g_1424f4d30 write 8
 * interface:
 *   signature: void sub_141a06ce0()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a06ce0 sub_141a06ce0 (163 bytes)
// likely: that there is no result (heuristic)
void sub_141a06ce0(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_1424f4d08 = 0;
    if (*(uint32_u *)&g_1424f4d0c != 0) {
        *(uint32_u *)&g_1424f4d0c = 0;
        v1 = *(uint64_u *)&g_1424f4d00;
        if (v1 != 0) {
            *(uint64_u *)&g_1424f4d00 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    *(uint64_u *)&g_1424f4d30 = 0;
    *(uint32_u *)&g_1424f4d28 = 0;
    if (*(uint32_u *)&g_1424f4d2c != 0) {
        *(uint32_u *)&g_1424f4d2c = 0;
        sub_1402dae00(&g_1424f4d10, 0);
    }
    v2 = *(uint64_u *)&g_1424f4d20;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_1424f4d20 = 0;
    }
    *(uint64_u *)&g_1424f4d08 = 0;
    v3 = *(uint64_u *)&g_1424f4d00;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        *(uint64_u *)&g_1424f4d00 = 0;
    }
    return;
}
