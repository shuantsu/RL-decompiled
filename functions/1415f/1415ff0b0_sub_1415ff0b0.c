/* sub_1415ff0b0 @ 0x1415ff0b0
 * 25 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ff0bf sub_1415fdd10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415ff0b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415fdd10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1415fdd10_0; /* likely: accessed elsewhere (types.h) */

// 0x1415ff0b0 sub_1415ff0b0 (25 bytes)
// likely: that there is no result (heuristic)
void sub_1415ff0b0(struct s_1415fdd10_0 *a1, void *a2, uint32_t a3)
{
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_1415fdd10(a1, shadow_3, a2, a3);
    return;
}
