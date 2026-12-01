/* sub_1409ce440 @ 0x1409ce440
 * 188 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ce4ef sub_1409ce960
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409ce440(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68, i32 a13@stack+0x70, i64 a14@stack+0x78)  [parameters at least these (a call without a summary may also read rdx, r8); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 88 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc530_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1409ce960_0; /* likely: accessed elsewhere (types.h) */

// 0x1409ce440 sub_1409ce440 (188 bytes)
// likely: that there is no result (heuristic)
void sub_1409ce440(struct s_1409ce960_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint64_t a15)
{
    sub_1409ce960(a1, a2, a3, 1.0f, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
    return;
}
