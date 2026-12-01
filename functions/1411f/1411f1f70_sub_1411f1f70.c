/* sub_1411f1f70 @ 0x1411f1f70
 * 41 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f1f75 __chkstk
 *   0x1411f1f8f sub_141246ac0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1411f1f70(i8 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f1f70 sub_1411f1f70 (41 bytes)
// likely: the result (heuristic)
void *sub_1411f1f70(uint64_t a1, uint64_t a2, int64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    __chkstk();
    return (void *)sub_141246ac0(a1, a2, a3, a4, v1, 0);
}
