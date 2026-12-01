/* sub_141a1b480 @ 0x141a1b480
 * 78 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a1b499 sub_1405535e0
 *   0x141a1b4b5 (indirect)
 *   0x141a1b4c3 class_141b7b258::~class_141b7b258
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d24a20 g_141d24a20 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501848 g_142501848 write|arg 8
 *   0x142501870 g_142501870 read 8
 * interface:
 *   signature: void sub_141a1b480()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a1b480 sub_141a1b480 (78 bytes)
// likely: that there is no result (heuristic)
void sub_141a1b480(void)
{
    uint64_t v1;
    void *v2;

    *(ptr_u *)&g_142501848 = (void *)&g_141d24a20;
    sub_1405535e0(&g_142501848);
    v1 = *(uint64_u *)&g_142501870;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 238)(v2, v1) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&g_142501848);
    return;
}
