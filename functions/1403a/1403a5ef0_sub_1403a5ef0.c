/* sub_1403a5ef0 @ 0x1403a5ef0
 * 34 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a5efe sub_1403a5ef0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1403a5ef0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403a5ef0 sub_1403a5ef0 (34 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a5ef0(void *a1)
{
    if (*(uint16_u *)a1 == 0) {
        return 0;
    }
    return sub_1403a5ef0(a1 + 2) /* likely */ + 1;
}
