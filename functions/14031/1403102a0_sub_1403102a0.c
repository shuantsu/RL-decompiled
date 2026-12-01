/* sub_1403102a0 @ 0x1403102a0
 * 85 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403102c2 sub_140310570
 *   0x1403102cd sub_140310570
 *   0x1403102d6 sub_14030ad50
 *   0x1403102df sub_14030ad50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403102a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030ad50_0; /* likely: accessed elsewhere (types.h) */

// 0x1403102a0 sub_1403102a0 (85 bytes)
// likely: that there is no result (heuristic)
void sub_1403102a0(void *a1, struct s_14030ad50_0 *a2, struct s_14030ad50_0 *a3)
{
    sub_140310570(a1, a2);
    sub_140310570(a1, a3);
    sub_14030ad50(a2);
    sub_14030ad50(a3);
    return;
}
