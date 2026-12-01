/* sub_14171e0a0 @ 0x14171e0a0
 * 74 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171e0c7 sub_141716ad0
 *   0x14171e0d5 sub_14170d780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14171e0a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170d780_0; /* likely: accessed elsewhere (types.h) */

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x14171e0a0 sub_14171e0a0 (74 bytes)
// likely: that there is no result (heuristic)
void sub_14171e0a0(struct s_14170d780_0 *a1, struct s_140008300_1 *a2, uint64_t a3)
{
    if (a1 == NULL) {
        return;
    }
    if (a2 != NULL && a3 != 0) {
        sub_141716ad0(a1);
        sub_14170d780(a1, a2, a3);
    }
    return;
}
