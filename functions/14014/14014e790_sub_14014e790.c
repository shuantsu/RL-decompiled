/* sub_14014e790 @ 0x14014e790
 * 80 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14014e7e0
 * calls:
 *   0x14014e7b7 class_141fff7e0::class_141fff7e0
 *   0x14014e7c3 class_141fff7e0::class_141fff7e0
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002818 g_142002818 stored
 *   0x14251f0c8 g_14251f0c8 write 8
 *   0x14251f0d0 g_14251f0d0 arg
 *   0x14251f100 g_14251f100 arg
 *   0x14251f130 g_14251f130 write 1
 * interface:
 *   signature: void sub_14014e790()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14014e790 sub_14014e790 (80 bytes)
// likely: that there is no result (heuristic)
void sub_14014e790(void)
{
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    *(ptr_u *)&g_14251f0c8 = (void *)&g_142002818;
    class_141fff7e0__ctor((struct class_141fff7e0 *)&g_14251f0d0);
    class_141fff7e0__ctor((struct class_141fff7e0 *)&g_14251f100);
    *(uint8_t *)&g_14251f130 = 1;
    atexit(sub_140143b80); return;
}
