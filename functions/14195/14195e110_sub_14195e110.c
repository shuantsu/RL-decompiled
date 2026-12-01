/* sub_14195e110 @ 0x14195e110
 * 55 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195e121 sub_141960ad0
 *   0x14195e134 sub_141978560
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14195e110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141978560_1; /* likely: accessed elsewhere (types.h) */

struct s_141960ad0_16; /* likely: accessed elsewhere (types.h) */

// 0x14195e110 sub_14195e110 (55 bytes)
// likely: the result (heuristic)
struct s_141960ad0_16 *sub_14195e110(void *a1, struct s_141978560_1 *a2)
{
    struct s_141960ad0_16 *v1;

    v1 = (struct s_141960ad0_16 *)sub_141960ad0(a1 + 120);
    if (v1 != NULL) {
        sub_141978560(v1, a2);
    }
    return v1;
}
