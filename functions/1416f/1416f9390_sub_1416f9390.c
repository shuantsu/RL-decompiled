/* sub_1416f9390 @ 0x1416f9390
 * 22 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f939c sub_1416fa330
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416f9390(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1416fa330_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f9390 sub_1416f9390 (22 bytes)
// likely: that there is no result (heuristic)
void sub_1416f9390(struct s_1416fa330_0 *a1, int32_t a2)
{
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    sub_1416fa330(a1, (uint32_t)a2, 0, shadow_2);
    return;
}
