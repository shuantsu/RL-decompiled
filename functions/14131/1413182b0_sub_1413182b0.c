/* sub_1413182b0 @ 0x1413182b0
 * 91 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413182b7 __chkstk
 *   0x1413182c2 sub_14028edf0
 *   0x1413182ce sub_14122f1d0
 *   0x1413182d6 sub_1412396e0
 *   0x1413182eb sub_141239170
 *   0x1413182f5 sub_1412393d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413182b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141239170_0; /* likely: accessed elsewhere (types.h) */

// 0x1413182b0 sub_1413182b0 (91 bytes)
// likely: the result (heuristic)
uint64_t sub_1413182b0(struct s_14122f1d0_0 *a1)
{
    struct s_141239170_0 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_141239170_0 *)sub_1412396e0(sub_14122f1d0(a1));
        if (v1 != NULL) {
            sub_141239170(v1, 0xf000);
            sub_1412393d0(v1, 0);
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
