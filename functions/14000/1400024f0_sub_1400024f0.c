/* sub_1400024f0 @ 0x1400024f0
 * 90 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400024f5 __chkstk
 *   0x14000252d sub_140001410
 *   0x14000253d __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1400024f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140001410_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140001410_1; /* likely: accessed elsewhere (types.h) */

// 0x1400024f0 sub_1400024f0 (90 bytes)
// likely: the result (heuristic)
int32_t sub_1400024f0(struct s_140001410_1 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t local_4038[16416];

    __chkstk();
    return sub_140001410(local_4038, a1, a2, a3, a4, a5);
}
