/* sub_14025a9a0 @ 0x14025a9a0
 * 53 bytes, 3 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   atexit
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518250 g_142518250 addr
 * interface:
 *   signature: void sub_14025a9a0()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025a9a0 sub_14025a9a0 (53 bytes)
// likely: that there is no result (heuristic)
void sub_14025a9a0(void)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)&g_142518250;
    v2 = 4;
    do {
        *(uint64_u *)(v1 - 16) = 0;
        *(uint64_u *)(v1 - 8) = 0;
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0;
        v1 = v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    atexit(sub_141a49ef0); return;
}
