/* sub_1416efad0 @ 0x1416efad0
 * 44 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416efae2 memcmp (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416efad0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416efad0 sub_1416efad0 (44 bytes)
// likely: the result (heuristic)
int32_t sub_1416efad0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if (a2 == a4) {
        if ((uint32_t)memcmp(a1, a3, a2) /* likely */ == 0) {
            return 1;
        }
    }
    return 0;
}
