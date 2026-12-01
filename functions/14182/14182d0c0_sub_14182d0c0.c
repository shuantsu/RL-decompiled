/* sub_14182d0c0 @ 0x14182d0c0
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182d0cd sub_141820d50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14182d0c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141820d50_1; /* likely: accessed elsewhere (types.h) */

// 0x14182d0c0 sub_14182d0c0 (27 bytes)
// likely: the result (heuristic)
struct s_141820d50_1 *sub_14182d0c0(void *a1, struct s_141820d50_1 *a2)
{
    sub_141820d50(a1 + 40, a2);
    return a2;
}
