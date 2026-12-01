/* sub_141a4a630 @ 0x141a4a630
 * 38 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4a643 (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a1a70 g_1423a1a70 arg
 *   0x1423a1a80 g_1423a1a80 read 8
 * interface:
 *   signature: void sub_141a4a630()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a4a630 sub_141a4a630 (38 bytes)
// likely: that there is no result (heuristic)
void sub_141a4a630(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1423a1a80;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&g_1423a1a70); return;
}
