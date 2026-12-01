/* sub_140a9ea50 @ 0x140a9ea50
 * 30 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9ea5a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140a9ea50(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a9ea50 sub_140a9ea50 (30 bytes)
// likely: the result (heuristic)
int8_t sub_140a9ea50(uint64_t a1, void *a2)
{
    bool v1;

    v1 = (uint32_t)VCALL(a2, 21)(a2) /* likely */ != 0;
    return v1;
}
