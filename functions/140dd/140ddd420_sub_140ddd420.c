/* sub_140ddd420 @ 0x140ddd420
 * 46 bytes, 4 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * funclets: __except filter sub_1419f5ef0
 * calls:
 *   0x140ddd435 sub_140ddd250
 * tail calls:
 *   sub_140ddd250
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142385384 g_142385384 read 4
 * interface:
 *   signature: i32@rax sub_140ddd420(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ddd420 sub_140ddd420 (46 bytes)
// likely: the result (heuristic)
int32_t sub_140ddd420(void *a1)
{
    uint32_t local_18;

    local_18 = 0;
    if (*(uint32_u *)&g_142385384 == 0) {
        return sub_140ddd250(a1);
    }
    return sub_140ddd250(a1);
}
