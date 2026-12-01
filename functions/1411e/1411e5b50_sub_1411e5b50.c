/* sub_1411e5b50 @ 0x1411e5b50
 * 61 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e5b55 __chkstk
 * tail calls:
 *   sub_1411e5bd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411e5b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e5650_0 (likely: the first parameter of 8 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1411e5b50 sub_1411e5b50 (61 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e5b50(void *a1, void *a2, uint64_t a3)
{
    __chkstk();
    if ((a3 & 0xffffffffffffffeb) != 0 || a3 == 20) {
        return 0;
    }
    return sub_1411e5bd0(a1 + 88, a1 + 96, a2, a3);
}
