/* sub_1416e1a40 @ 0x1416e1a40
 * 10 bytes, 2 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1416ef800
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416e1a40(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e1950_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416ef800_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e1a40 sub_1416e1a40 (10 bytes)
void sub_1416e1a40(struct s_1416ef800_0 *a1)
{
    if (a1 != NULL) {
        sub_1416ef800(a1); return;
    }
    return;
}
