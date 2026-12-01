/* sub_141a49700 @ 0x141a49700
 * 111 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4972e sub_14032ba40
 *   0x141a49754 sub_140324820
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425153c8 g_1425153c8 read|write 8
 *   0x1425153d0 g_1425153d0 read|write 4,8
 * interface:
 *   signature: void sub_141a49700()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a49700 sub_141a49700 (111 bytes)
// likely: that there is no result (heuristic)
void sub_141a49700(void)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_1425153d0;
    if (v1 >= 1) {
        v2 = 0;
        v3 = (uint32_t)v1;
        do {
            sub_14032ba40(*(uint64_u *)&g_1425153c8 + 8 + v2);
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_1425153d0 = 0;
    v4 = *(uint64_u *)&g_1425153c8;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        *(uint64_u *)&g_1425153c8 = 0;
    }
    return;
}
