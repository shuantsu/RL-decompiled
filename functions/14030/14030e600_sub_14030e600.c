/* sub_14030e600 @ 0x14030e600
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030e607 SetCurrentDirectoryW (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14030e600(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14030e600 sub_14030e600 (27 bytes)
// likely: the result; parameter a1, a2 (heuristic)
int8_t sub_14030e600(uint64_t a1, uint64_t a2)
{
    bool v1;

    v1 = (uint32_t)SetCurrentDirectoryW(a2) /* likely */ != 0;
    return v1;
}
