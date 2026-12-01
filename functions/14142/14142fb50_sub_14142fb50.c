/* sub_14142fb50 @ 0x14142fb50
 * 87 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142fb67 sub_14142ffa0
 *   0x14142fb7e sub_14142ffa0
 * tail calls:
 *   sub_14142ffa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14142fb50(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r8); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14142fbb0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14142ffa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14142fb50 sub_14142fb50 (87 bytes)
// likely: that there is no result (heuristic)
void sub_14142fb50(struct s_14142ffa0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    sub_14142ffa0(a1, a2, a3, 3);
    sub_14142ffa0(a1, a4, v3, 3);
    sub_14142ffa0(a1, v1, v2, 3); return;
}
