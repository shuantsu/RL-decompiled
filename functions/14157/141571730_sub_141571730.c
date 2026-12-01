/* sub_141571730 @ 0x141571730
 * 53 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157174a sub_141622590
 *   0x14157175b sub_141622670
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141571730(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

// 0x141571730 sub_141571730 (53 bytes)
// likely: that there is no result (heuristic)
void sub_141571730(void *a1, struct s_141622590_0 *a2, uint32_t a3)
{
    if (a3 == 1) {
        sub_141622670(a2, a1 + 56);
    } else if (a3 == 2) {
        sub_141622590(a2, a1 + 72);
        return;
    }
    return;
}
