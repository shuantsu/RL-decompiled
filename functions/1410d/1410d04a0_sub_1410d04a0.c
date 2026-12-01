/* sub_1410d04a0 @ 0x1410d04a0
 * 197 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d050b sub_1410ae3a0
 * tail calls:
 *   sub_1410cfdf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410d04a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410d00f0_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1410d04a0 sub_1410d04a0 (197 bytes)
// likely: that there is no result (heuristic)
void sub_1410d04a0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t local_18;
    uint32_t local_14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    sub_1410ae3a0(&local_14, &local_18, &shadow_0, &shadow_2, &shadow_1, a4, (float)(int64_t)(uint64_t)a3, a5, a6, a7);
    sub_1410cfdf0(((uint64_t)a2 << 5) + (*(uint64_u *)a1 + 16), local_14, local_18, shadow_0, shadow_2, shadow_1); return;
}
