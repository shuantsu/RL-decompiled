/* sub_140a8b6d0 @ 0x140a8b6d0
 * 80 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8b6eb sub_140a8b760
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: void sub_140a8b6d0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a8b6d0 sub_140a8b6d0 (80 bytes)
// likely: that there is no result (heuristic)
void sub_140a8b6d0(void)
{
    void *v1, *v2;
    uint32_t local_18;

    local_18 = 0;
    sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    v1 = *(ptr_u *)&g_1424f43b0;
    v2 = *(ptr_u *)v1;
    if (*(uint32_u *)&g_1424f69b4 == 0) {
        VTCALL(v2, 156)(v1, 8) /* likely */; return;
    }
    VTCALL(v2, 155)(v1, 0) /* likely */; return;
}
