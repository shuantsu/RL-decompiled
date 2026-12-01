/* sub_140c49f30 @ 0x140c49f30
 * 65 bytes, 6 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c49f43 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250ade0 g_14250ade0 read 8
 *   0x14250ade8 g_14250ade8 read 8
 * interface:
 *   signature: void sub_140c49f30()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140c49f30 sub_140c49f30 (65 bytes)
// likely: that there is no result (heuristic)
void sub_140c49f30(void)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14250ade0;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
        v1 = *(ptr_u *)&g_14250ade0;
    }
    v2 = *(ptr_u *)&g_14250ade8;
    if (v2 == NULL || v2 == v1) {
        return;
    }
    VCALL(v2, 2)(v2) /* likely */; return;
}
