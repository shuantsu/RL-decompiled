/* sub_141370900 @ 0x141370900
 * 43 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137091a sub_141371070
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141370900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141370e30_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141371070_1; /* likely: accessed elsewhere (types.h) */

struct s_141370e30_0; /* likely: accessed elsewhere (types.h) */

// 0x141370900 sub_141370900 (43 bytes)
// likely: the result (heuristic)
void *sub_141370900(struct s_141370e30_0 *a1, void *a2, struct s_141371070_1 *a3, void *a4, uint32_t a5)
{
    *(uint64_u *)a2 = sub_141371070(a1, a3, a4, a5);
    return a2;
}
