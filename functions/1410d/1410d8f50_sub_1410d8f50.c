/* sub_1410d8f50 @ 0x1410d8f50
 * 152 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d8fa5 sub_1410ae3a0
 * tail calls:
 *   sub_1410cfdf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410d8f50(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410d97c0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1410d8f50 sub_1410d8f50 (152 bytes)
// likely: that there is no result (heuristic)
void sub_1410d8f50(void *a1, uint32_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1410ae3a0(&local_c, &local_10, &local_14, &local_18, &shadow_0, a2, a3, a4, a5, a6);
    sub_1410cfdf0(a1 + 16, local_c, local_10, local_14, local_18, shadow_0); return;
}
