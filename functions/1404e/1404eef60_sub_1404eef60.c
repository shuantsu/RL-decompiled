/* sub_1404eef60 @ 0x1404eef60
 * 30 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eef6a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1404eef60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404eef60 sub_1404eef60 (30 bytes)
// likely: the result; parameter a3 (heuristic)
int8_t sub_1404eef60(uint64_t a1, void *a2, uint64_t a3)
{
    bool v1;

    v1 = (uint32_t)VCALL(a2, 22)(a2, a2, a3) /* likely */ == 0;
    return v1;
}
