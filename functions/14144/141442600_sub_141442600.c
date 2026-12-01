/* sub_141442600 @ 0x141442600
 * 102 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144262d sub_141486cc0
 *   0x141442643 sub_141487250
 *   0x14144264e sub_14147f330
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141442600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414406e0_0 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141486cc0_1; /* likely: accessed elsewhere (types.h) */

struct s_14147f330_0; /* likely: accessed elsewhere (types.h) */

struct s_141487250_1; /* likely: accessed elsewhere (types.h) */

struct s_14147f330_1; /* likely: accessed elsewhere (types.h) */

// 0x141442600 sub_141442600 (102 bytes)
// likely: the result (heuristic)
struct s_141487250_1 *sub_141442600(void *a1, struct s_14147f330_0 *a2, struct s_141486cc0_1 *a3, uint32_t a4, uint32_t a5)
{
    void *v1;
    struct s_141487250_1 *v2;

    v1 = a1 + 4248;
    v2 = (struct s_141487250_1 *)sub_141486cc0(v1, a3, a4, a5);
    if (v2 != NULL) {
        sub_14147f330(a2, sub_141487250(v1, v2, a2));
    }
    return v2;
}
