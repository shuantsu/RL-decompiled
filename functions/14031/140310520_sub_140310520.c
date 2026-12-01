/* sub_140310520 @ 0x140310520
 * 80 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031053c sub_14030dbd0
 *   0x14031054e sub_14030dbd0
 *   0x140310560 sub_14030dbd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140310520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140310200_0; /* likely: accessed elsewhere (types.h) */

// 0x140310520 sub_140310520 (80 bytes)
// likely: that there is no result (heuristic)
void sub_140310520(void *a1, struct s_140310200_0 *a2)
{
    if (a2 != NULL) {
        sub_14030dbd0(a1, a2, a1 + 232);
        sub_14030dbd0(a1, a2, a1 + 248);
        sub_14030dbd0(a1, a2, a1 + 264);
    }
    return;
}
