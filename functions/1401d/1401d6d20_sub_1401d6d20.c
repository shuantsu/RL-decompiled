/* sub_1401d6d20 @ 0x1401d6d20
 * 81 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d6cb0
 * calls:
 *   0x1401d6d2b class_141bff430::class_141bff430
 *   0x1401d6d3f sub_140550b60
 *   0x1401d6d56 (indirect)
 *   0x1401d6d5b sub_14054abe0
 * tail calls:
 *   atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x142500fb0 g_142500fb0 read|write|arg 8
 * interface:
 *   signature: void sub_1401d6d20()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401d6d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d6d20_32) == 56, "");

// 0x1401d6d20 sub_1401d6d20 (81 bytes)
// likely: that there is no result (heuristic)
void sub_1401d6d20(void)
{
    class_141bff430__ctor((struct class_141bff430 *)&g_142500fb0);
    *(ptr_u *)&g_142500fb0 = (void *)&g_141b85978;
    if ((uint32_t)sub_140550b60() == 0) {
        sub_14054abe0(&g_142500fb0);
    } else {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142500fb0 + 48))(&g_142500fb0) /* likely */;
    }
    atexit(sub_141a1b2e0); return;
}
