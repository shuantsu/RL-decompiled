/* sub_1413f2830 @ 0x1413f2830
 * 31 bytes, 4 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413f2610
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413f2830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f2610_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f2830 sub_1413f2830 (31 bytes)
// likely: that there is no result (heuristic)
void sub_1413f2830(struct s_1413f2610_0 *a1, void *a2, uint64_t a3)
{
    if (a3 == -1) {
        do {
            a3 = a3 + 1;
        } while (*(uint8_t *)(a2 + a3) != 0);
    }
    sub_1413f2610(a1, a2, a3); return;
}
