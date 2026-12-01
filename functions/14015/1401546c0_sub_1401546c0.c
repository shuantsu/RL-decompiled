/* sub_1401546c0 @ 0x1401546c0
 * 80 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140154710
 * calls:
 *   0x1401546e7 sub_140138020
 *   0x1401546f3 sub_140138020
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002820 g_142002820 stored
 *   0x14251f138 g_14251f138 write 8
 *   0x14251f140 g_14251f140 arg
 *   0x14251f160 g_14251f160 arg
 *   0x14251f180 g_14251f180 write 1
 * interface:
 *   signature: void sub_1401546c0()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401546c0 sub_1401546c0 (80 bytes)
// likely: that there is no result (heuristic)
void sub_1401546c0(void)
{
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    *(ptr_u *)&g_14251f138 = (void *)&g_142002820;
    sub_140138020(&g_14251f140);
    sub_140138020(&g_14251f160);
    *(uint8_t *)&g_14251f180 = 1;
    atexit(sub_1401512f0); return;
}
