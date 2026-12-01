/* sub_140525f90 @ 0x140525f90
 * 133 bytes, 9 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140525fc3 sub_140324c10
 *   0x140526003 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422be760 g_1422be760 read|write 8
 *   0x1422be768 g_1422be768 write 4,8
 *   0x1422be76c g_1422be76c read 4
 *   0x1422be770 g_1422be770 read|write 8
 *   0x1422be778 g_1422be778 write 4,8
 *   0x1422be77c g_1422be77c read 4
 * interface:
 *   signature: void sub_140525f90()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140525f90 sub_140525f90 (133 bytes)
// likely: that there is no result (heuristic)
void sub_140525f90(void)
{
    uint64_t v1, v2;

    if (*(int32_u *)&g_1422be76c < 0) {
        v1 = *(uint64_u *)&g_1422be760;
        *(uint64_u *)&g_1422be768 = 0;
        if (v1 != 0) {
            *(uint64_u *)&g_1422be760 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    } else {
        *(uint32_u *)&g_1422be768 = 0;
    }
    if (*(int32_u *)&g_1422be77c >= 0) {
        *(uint32_u *)&g_1422be778 = 0;
        return;
    }
    v2 = *(uint64_u *)&g_1422be770;
    *(uint64_u *)&g_1422be778 = 0;
    if (v2 != 0) {
        *(uint64_u *)&g_1422be770 = sub_140324c10(v2, 0, 8) /* likely */;
    }
    return;
}
