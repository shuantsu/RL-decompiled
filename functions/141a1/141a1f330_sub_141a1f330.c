/* sub_141a1f330 @ 0x141a1f330
 * 38 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a1f34a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142506e38 g_142506e38 read 8
 * interface:
 *   signature: void sub_141a1f330()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a1f330 sub_141a1f330 (38 bytes)
// likely: that there is no result (heuristic)
void sub_141a1f330(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_142506e38;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 225)(v2, v1) /* likely */;
    }
    return;
}
