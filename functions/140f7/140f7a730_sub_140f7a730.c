/* sub_140f7a730 @ 0x140f7a730
 * 12 bytes, 1 blocks, 4 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7a736 void std::_Xregex_error(enum std::regex_constants::error_type) (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140f7a730(i64 a0@rcx (unused, likely), i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140f7a730 sub_140f7a730 (12 bytes)
// likely: parameter a1, a2 (heuristic)
void sub_140f7a730(uint64_t a1, uint32_t a2)
{
    std__Xregex_error(a2) /* likely */;
    __trap("bp");
}
