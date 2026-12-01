/* sub_141691fc0 @ 0x141691fc0
 * 16 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141691fc0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168c2b0_0 (likely: the first parameter of 10 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141691fc0 sub_141691fc0 (16 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_141691fc0(void *a1, uint64_t a2, uint64_t a3)
{
    *(uint32_u *)(*(uint64_u *)a1 + 40) = 51;
    VCALL(a1, 0)(a1, a2, a3) /* likely */; return;
}
