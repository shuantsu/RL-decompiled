/* sub_141a494d0 @ 0x141a494d0
 * 60 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a494e5 (indirect)
 *   0x141a494f9 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 *   0x142512248 g_142512248 read|write 8,16
 *   0x142512250 g_142512250 read 8
 * interface:
 *   signature: void sub_141a494d0()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a494d0 sub_141a494d0 (60 bytes)
// likely: that there is no result (heuristic)
void sub_141a494d0(void)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1424f2850;
    VCALL(v1, 2)(v1, *(uint64_u *)&g_142512248) /* likely */;
    v2 = *(ptr_u *)&g_1424f2850;
    VCALL(v2, 2)(v2, *(uint64_u *)&g_142512250) /* likely */;
    *(uint128_u *)&g_142512248 = 0;
    return;
}
