/* sub_14088c580 @ 0x14088c580
 * 79 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088c590 sub_140d9d4d0
 *   0x14088c5bf sub_140da12a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14088c580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_140da12a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140d9d6b0_1; /* likely: accessed elsewhere (types.h) */

// 0x14088c580 sub_14088c580 (79 bytes)
// likely: that there is no result (heuristic)
void sub_14088c580(struct s_140d9d6b0_1 *a1, struct s_140da12a0_1 *a2)
{
    if (sub_140d9d4d0() != 0) {
        sub_140da12a0(__noarg, a2, a1, 0, 0, 0, 0, 0);
    }
    return;
}
