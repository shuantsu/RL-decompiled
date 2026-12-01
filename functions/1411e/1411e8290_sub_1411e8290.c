/* sub_1411e8290 @ 0x1411e8290
 * 38 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e8295 __chkstk
 * tail calls:
 *   sub_1411ff3a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411e8290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e80f0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1411e8290 sub_1411e8290 (38 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e8290(void *a1, uint64_t a2)
{
    __chkstk();
    if (a1 != NULL) {
        return sub_1411ff3a0(a1 + 48, a2);
    }
    return 0;
}
