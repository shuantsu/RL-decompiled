/* sub_141a04010 @ 0x141a04010
 * 78 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a04029 sub_1405535e0
 *   0x141a04045 (indirect)
 *   0x141a04053 class_141b7b258::~class_141b7b258
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b87520 g_141b87520 stored
 *   0x1424f39b0 g_1424f39b0 write|arg 8
 *   0x1424f39d8 g_1424f39d8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_141a04010()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a04010 sub_141a04010 (78 bytes)
// likely: that there is no result (heuristic)
void sub_141a04010(void)
{
    uint64_t v1;
    void *v2;

    *(ptr_u *)&g_1424f39b0 = (void *)&g_141b87520;
    sub_1405535e0(&g_1424f39b0);
    v1 = *(uint64_u *)&g_1424f39d8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 242)(v2, v1) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&g_1424f39b0);
    return;
}
