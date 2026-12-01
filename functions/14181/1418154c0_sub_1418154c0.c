/* sub_1418154c0 @ 0x1418154c0
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_1418cb380, this-adjust +0x248
 * tail calls:
 *   sub_1418cb380
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418154c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_142082ee0; /* likely: a class, its layout is in types.h */

// 0x1418154c0 sub_1418154c0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1418154c0(void *a1, struct class_142082ee0 *a2)
{
    sub_1418cb380(a1 + 584, a2); return;
}
