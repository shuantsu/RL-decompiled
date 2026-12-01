/* sub_14125e730 @ 0x14125e730
 * 31 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125e735 __chkstk
 *   0x14125e745 sub_14125f7d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_14125e730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14125f7d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14125e730 sub_14125e730 (31 bytes)
// likely: that there is no result (heuristic)
void sub_14125e730(struct s_1411e2be0_0 *a1, struct s_14125f7d0_1 *a2, uint64_t a3, uint64_t a4)
{
    __chkstk();
    sub_14125f7d0(a1, a2, a3, a4, 1);
    return;
}
