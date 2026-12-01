/* sub_14122a210 @ 0x14122a210
 * 52 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122a217 __chkstk
 *   0x14122a22e addr_strings
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14122a210(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122b390_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14122b390_0; /* likely: accessed elsewhere (types.h) */

// 0x14122a210 sub_14122a210 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_14122a210(struct s_14122b390_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    shadow_2 = 0;
    v1 = addr_strings(a1, a2, &shadow_2, 0);
    return (uint32_t)v1 != 0 ? shadow_2 : 0;
}
