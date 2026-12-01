/* sub_140e6c630 @ 0x140e6c630
 * 64 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6c64e sub_140e0c760
 *   0x140e6c65a atexit
 * tail calls:
 *   sub_140e6be90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142513270 g_142513270 arg
 *   0x1425132f0 g_1425132f0 read|write 4
 * interface:
 *   signature: void sub_140e6c630()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140e6c630 sub_140e6c630 (64 bytes)
// likely: that there is no result (heuristic)
void sub_140e6c630(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1425132f0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1425132f0 = v1 | 1;
        sub_140e0c760(&g_142513270);
        atexit(sub_141a498a0);
    }
    sub_140e6be90(&g_142513270); return;
}
