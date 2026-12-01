/* sub_14168cb10 @ 0x14168cb10
 * 22 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14168cb10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168c2b0_0 (likely: the first parameter of 10 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14168cb10 sub_14168cb10 (22 bytes)
// likely: that there is no result (heuristic)
void sub_14168cb10(void *a1, uint64_t a2)
{
    *(uint32_u *)(*(uint64_u *)a1 + 40) = 56;
    *(uint32_u *)(*(uint64_u *)a1 + 44) = a2;
    VCALL(a1, 0)(a1, a2) /* likely */; return;
}
