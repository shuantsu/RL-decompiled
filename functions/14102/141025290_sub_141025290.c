/* sub_141025290 @ 0x141025290
 * 52 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410252ba sub_141023070
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141025290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141025290 sub_141025290 (52 bytes)
// likely: that there is no result (heuristic)
void sub_141025290(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    local_18 = (uint64_t)a1 - 8;
    local_10 = *(uint32_u *)a4;
    local_c = *(uint32_u *)a5;
    sub_141023070(a1 + 128, a2, &local_18);
    return;
}
