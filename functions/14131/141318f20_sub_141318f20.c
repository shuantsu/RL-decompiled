/* sub_141318f20 @ 0x141318f20
 * 71 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141318f27 __chkstk
 *   0x141318f2f sub_14122f1d0
 *   0x141318f37 sub_1412396e0
 *   0x141318f4c sub_141239170
 *   0x141318f59 sub_1412393d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141318f20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141239170_0; /* likely: accessed elsewhere (types.h) */

// 0x141318f20 sub_141318f20 (71 bytes)
// likely: that there is no result (heuristic)
void sub_141318f20(struct s_14122f1d0_0 *a1)
{
    struct s_141239170_0 *v1;

    __chkstk();
    v1 = (struct s_141239170_0 *)sub_1412396e0(sub_14122f1d0(a1));
    if (v1 != NULL) {
        sub_141239170(v1, 0xf000);
        sub_1412393d0(v1, 4096);
    }
    return;
}
