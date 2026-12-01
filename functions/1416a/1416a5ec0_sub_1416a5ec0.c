/* sub_1416a5ec0 @ 0x1416a5ec0
 * 35 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a5ed9 sub_1416a5ef0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1416a5ec0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416a5ec0 sub_1416a5ec0 (35 bytes)
// likely: the result (heuristic)
uint64_t sub_1416a5ec0(void *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    return sub_1416a5ef0(a1, a2, 0, a3, a4, a5);
}
