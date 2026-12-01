/* sub_141a095f0 @ 0x141a095f0
 * 165 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a09609 sub_1405535e0
 *   0x141a09625 (indirect)
 *   0x141a09642 (indirect)
 *   0x141a0965f (indirect)
 *   0x141a0967c (indirect)
 *   0x141a0968a class_141b7b258::~class_141b7b258
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141be26f8 g_141be26f8 stored
 *   0x1422be6d0 g_1422be6d0 write|arg 8
 *   0x1422be708 g_1422be708 read 8
 *   0x1422be710 g_1422be710 read 8
 *   0x1422be718 g_1422be718 read 8
 *   0x1422be720 g_1422be720 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_141a095f0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a095f0 sub_141a095f0 (165 bytes)
// likely: that there is no result (heuristic)
void sub_141a095f0(void)
{
    uint64_t v1, v3, v5, v7;
    void *v2, *v4, *v6, *v8;

    *(ptr_u *)&g_1422be6d0 = (void *)&g_141be26f8;
    sub_1405535e0(&g_1422be6d0);
    v1 = *(uint64_u *)&g_1422be720;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 227)(v2, v1) /* likely */;
    }
    v3 = *(uint64_u *)&g_1422be718;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 225)(v4, v3) /* likely */;
    }
    v5 = *(uint64_u *)&g_1422be710;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 227)(v6, v5) /* likely */;
    }
    v7 = *(uint64_u *)&g_1422be708;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 225)(v8, v7) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&g_1422be6d0);
    return;
}
