/* sub_14127f850 @ 0x14127f850
 * 98 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127f860 __chkstk
 *   0x14127f874 sub_1412bce80
 *   0x14127f89d BN_div
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14127f850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126f840_3; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bce80_1; /* likely: accessed elsewhere (types.h) */

// 0x14127f850 sub_14127f850 (98 bytes)
// likely: the result (heuristic)
int32_t sub_14127f850(struct s_141214fd0_0 *a1, struct s_1412bce80_1 *a2, struct s_14126f840_3 *a3, struct s_14126efa0_0 *a4)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1412bce80(a1, a2, a4);
    if ((uint32_t)v1 != 0) {
        return BN_div(0, a1, a1, a3, a4);
    }
    return v1;
}
