/* sub_1411e8960 @ 0x1411e8960
 * 59 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e8967 __chkstk
 *   0x1411e898d sub_1411e9950
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x142519fd0 g_142519fd0 addr
 * interface:
 *   signature: i64@rax sub_1411e8960(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e8960 sub_1411e8960 (59 bytes)
// likely: the result (heuristic)
void *sub_1411e8960(uint32_t a1, void *a2)
{
    void *v1;

    __chkstk();
    v1 = a2 != NULL ? a2 : (void *)&g_142519fd0;
    sub_1411e9950(a1, &g_141d8c2b8, v1, 256);
    return v1;
}
