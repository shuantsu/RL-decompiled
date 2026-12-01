/* sub_140fd1e80 @ 0x140fd1e80
 * 41 bytes, 4 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fa39a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b95 g_142517b95 read 1
 *   0x142517c30 g_142517c30 read 8
 *   0x1425184bc g_1425184bc read|write 4
 * interface:
 *   signature: void sub_140fd1e80()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fd1e80 sub_140fd1e80 (41 bytes)
void sub_140fd1e80(void)
{
    void *v1;

    if (*(uint8_t *)&g_142517b95 == 0) {
        *(uint32_u *)&g_1425184bc = *(uint32_u *)&g_1425184bc + 1;
        v1 = *(ptr_u *)&g_142517c30;
        if (v1 != NULL) {
            sub_140fa39a0(v1 + 144); return;
        }
    }
    return;
}
