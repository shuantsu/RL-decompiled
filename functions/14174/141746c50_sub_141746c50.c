/* sub_141746c50 @ 0x141746c50
 * 53 bytes, 4 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141746c73 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425574a0 g_1425574a0 read|write 1
 *   0x1425574a8 g_1425574a8 read|write 8
 * interface:
 *   signature: void sub_141746c50()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141746c50 sub_141746c50 (53 bytes)
// likely: that there is no result (heuristic)
void sub_141746c50(void)
{
    void *v1;

    if (*(uint8_t *)&g_1425574a0 != 0) {
        v1 = *(ptr_u *)&g_1425574a8;
        *(uint8_t *)&g_1425574a0 = 0;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1) /* likely */;
            *(uint64_u *)&g_1425574a8 = 0;
        }
    }
    return;
}
