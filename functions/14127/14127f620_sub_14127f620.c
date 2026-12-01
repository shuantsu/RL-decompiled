/* sub_14127f620 @ 0x14127f620
 * 100 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127f62b __chkstk
 *   0x14127f639 sub_141247c40
 *   0x14127f653 sub_141213fa0
 * tail calls:
 *   sub_14126f5b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14127f620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141247c40_1; /* likely: accessed elsewhere (types.h) */

// 0x14127f620 sub_14127f620 (100 bytes)
// likely: the result (heuristic)
uint64_t sub_14127f620(struct s_141213fa0_0 *a1, struct s_141247c40_1 *a2, struct s_141213fa0_1 *a3)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_141247c40(a1, a2);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if ((int32_t)sub_141213fa0(a1, a3) < 0) {
        return 1;
    }
    return sub_14126f5b0(a1, a1, a3);
}
