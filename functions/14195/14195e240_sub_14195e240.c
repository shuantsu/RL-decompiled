/* sub_14195e240 @ 0x14195e240
 * 58 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195e254 sub_141960a50
 *   0x14195e267 sub_1419776d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14195e240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419776d0_1; /* likely: accessed elsewhere (types.h) */

struct s_141960a50_16; /* likely: accessed elsewhere (types.h) */

// 0x14195e240 sub_14195e240 (58 bytes)
// likely: the result (heuristic)
struct s_141960a50_16 *sub_14195e240(void *a1, struct s_1419776d0_1 *a2)
{
    struct s_141960a50_16 *v1;

    v1 = (struct s_141960a50_16 *)sub_141960a50(a1 + 184);
    if (v1 != NULL) {
        sub_1419776d0(v1, a2);
    }
    return v1;
}
