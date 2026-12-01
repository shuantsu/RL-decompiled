/* sub_141440340 @ 0x141440340
 * 88 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144035f sub_1414872d0
 *   0x141440375 sub_141487250
 *   0x141440380 sub_14147f330
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141440340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147f330_0; /* likely: accessed elsewhere (types.h) */

struct s_1414872d0_1; /* likely: accessed elsewhere (types.h) */

struct s_141487250_1; /* likely: accessed elsewhere (types.h) */

struct s_14147f330_1; /* likely: accessed elsewhere (types.h) */

// 0x141440340 sub_141440340 (88 bytes)
// likely: the result (heuristic)
struct s_141487250_1 *sub_141440340(void *a1, struct s_14147f330_0 *a2, struct s_1414872d0_1 *a3)
{
    void *v1;
    struct s_141487250_1 *v2;

    v1 = a1 + 4248;
    v2 = (struct s_141487250_1 *)sub_1414872d0(v1, a3);
    if (v2 != NULL) {
        sub_14147f330(a2, sub_141487250(v1, v2, a2));
    }
    return v2;
}
