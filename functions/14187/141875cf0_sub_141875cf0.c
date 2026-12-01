/* sub_141875cf0 @ 0x141875cf0
 * 82 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141875d38 sub_141875d50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_141875cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i16 a6@stack+0x38, i16 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 26 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141875d50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

struct s_141875d50_1; /* likely: accessed elsewhere (types.h) */

// 0x141875cf0 sub_141875cf0 (82 bytes)
// likely: that there is no result (heuristic)
void sub_141875cf0(struct s_141875d50_0 *a1, struct s_141875d50_1 *a2, struct s_141875d50_1 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint16_t a7, uint16_t a8)
{
    sub_141875d50(a1, a2, a3, a4, a5, a6, a7, a8, 0xffffffff, 0xffffffff);
    return;
}
