/* sub_1411aaa00 @ 0x1411aaa00
 * 52 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aaa05 __chkstk
 *   0x1411aaa2a sub_14121b0b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f5a170 "TLS-GROUP"
 * interface:
 *   signature: void sub_1411aaa00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141249d30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141249d30_0; /* likely: accessed elsewhere (types.h) */

// 0x1411aaa00 sub_1411aaa00 (52 bytes)
// likely: that there is no result (heuristic)
void sub_1411aaa00(struct s_141249d30_0 *a1, uint64_t a2)
{
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
    local_18 = a2;
    local_10 = (uint64_t)a1;
    sub_14121b0b0(a1);
    return;
}
