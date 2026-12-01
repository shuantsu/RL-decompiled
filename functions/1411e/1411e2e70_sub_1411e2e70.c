/* sub_1411e2e70 @ 0x1411e2e70
 * 33 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e2e75 __chkstk
 *   0x1411e2e87 sub_1411e2570
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411e2e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e2e70 sub_1411e2e70 (33 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e2e70(struct s_1411e2570_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = a4;
    return sub_1411e2570(a1, a2, a3, &shadow_3) /* likely */;
}
