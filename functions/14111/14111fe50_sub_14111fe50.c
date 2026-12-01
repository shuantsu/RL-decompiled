/* sub_14111fe50 @ 0x14111fe50
 * 36 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111fe6c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: void sub_14111fe50(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14111fe50 sub_14111fe50 (36 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_14111fe50(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_142519de0;
    if (v1 != 0) {
        ((fn_t)v1)(*(uint64_u *)a1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    return;
}
