/* sub_14170ff30 @ 0x14170ff30
 * 48 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170ff45 sub_14171ca30
 *   0x14170ff50 sub_141715da0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14170ff30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141715da0_0; /* likely: accessed elsewhere (types.h) */

struct s_141715da0_1; /* likely: accessed elsewhere (types.h) */

// 0x14170ff30 sub_14170ff30 (48 bytes)
// likely: that there is no result (heuristic)
void sub_14170ff30(struct s_141715da0_0 *a1, struct s_141715da0_1 *a2)
{
    if (a1 != NULL) {
        sub_14171ca30(a1);
        sub_141715da0(a1, a2);
    }
    return;
}
