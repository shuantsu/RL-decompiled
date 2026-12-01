/* sub_14121f720 @ 0x14121f720
 * 36 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121f72a __chkstk
 *   0x14121f73a sub_14121f750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14121f720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

// 0x14121f720 sub_14121f720 (36 bytes)
// likely: that there is no result (heuristic)
void sub_14121f720(void *a1, struct s_14121f750_1 *a2)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    __chkstk();
    sub_14121f750(&shadow_0, a2, 0);
    return;
}
