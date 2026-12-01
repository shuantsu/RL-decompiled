/* sub_141a1e320 @ 0x141a1e320
 * 91 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a1e339 sub_1405535e0
 *   0x141a1e362 (indirect)
 *   0x141a1e370 class_141b7b258::~class_141b7b258
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d2a450 g_141d2a450 stored
 *   0x141d2a4a0 g_141d2a4a0 stored
 *   0x1422f6928 g_1422f6928 write|arg 8
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_141a1e320()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a1e320 sub_141a1e320 (91 bytes)
// likely: that there is no result (heuristic)
void sub_141a1e320(void)
{
    uint64_t v1;
    void *v2;

    *(ptr_u *)&g_1422f6928 = (void *)&g_141d2a4a0;
    sub_1405535e0(&g_1422f6928);
    *(ptr_u *)&g_1422f6928 = (void *)&g_141d2a450;
    v1 = *(uint64_u *)&g_1422f6950;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 237)(v2, v1) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&g_1422f6928);
    return;
}
