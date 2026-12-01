/* sub_1409cd7d0 @ 0x1409cd7d0
 * 83 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cd819 sub_1409cd830
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1409cd7d0(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read rdx, r8); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc530_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1409cd830_0; /* likely: accessed elsewhere (types.h) */

// 0x1409cd7d0 sub_1409cd7d0 (83 bytes)
// likely: the result (heuristic)
int32_t sub_1409cd7d0(struct s_1409cd830_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    return sub_1409cd830(a1, a2, a3, 1.0f, a4, a5, a6, a7, a8);
}
