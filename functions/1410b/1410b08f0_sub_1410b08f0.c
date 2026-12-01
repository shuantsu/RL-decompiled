/* sub_1410b08f0 @ 0x1410b08f0
 * 78 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b0908 sub_1410b0600
 *   0x1410b0929 sub_1410384f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410b08f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b06e0_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1410b08f0 sub_1410b08f0 (78 bytes)
// likely: that there is no result (heuristic)
void sub_1410b08f0(void *a1, void *a2, uint32_t a3)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1410b0600(a1, a2, a3);
    shadow_0 = (uint64_t)a2;
    sub_1410384f0(&shadow_0, a3, 0, a1 + 128, a1 + 112);
    return;
}
