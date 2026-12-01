/* sub_141a095a0 @ 0x141a095a0
 * 76 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a095bb sub_140324820
 *   0x141a095da sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422be760 g_1422be760 read|write 8
 *   0x1422be768 g_1422be768 write 8
 *   0x1422be770 g_1422be770 read|write 8
 *   0x1422be778 g_1422be778 write 8
 * interface:
 *   signature: void sub_141a095a0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a095a0 sub_141a095a0 (76 bytes)
// likely: that there is no result (heuristic)
void sub_141a095a0(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_1422be778 = 0;
    v1 = *(uint64_u *)&g_1422be770;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1422be770 = 0;
    }
    *(uint64_u *)&g_1422be768 = 0;
    v2 = *(uint64_u *)&g_1422be760;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_1422be760 = 0;
    }
    return;
}
