/* sub_14054e610 @ 0x14054e610
 * 41 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054e62b sub_140551aa0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6a00 g_1424f6a00 read|addr|arg|indexed 8
 * interface:
 *   signature: i64@rax sub_14054e610(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14054e610 sub_14054e610 (41 bytes)
// likely: the result (heuristic)
uint64_t sub_14054e610(uint64_t a1)
{
    uint64_t v1;

    v1 = ((int64_t)(int32_t)a1 << 3) + (uint64_t)g_1424f6a00;
    if (*(uint64_u *)v1 == 0) {
        sub_140551aa0(a1);
    }
    return *(uint64_u *)v1;
}
