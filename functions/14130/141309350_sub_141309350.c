/* sub_141309350 @ 0x141309350
 * 36 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141309355 __chkstk
 * tail calls:
 *   sub_1412e8300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141309350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e58f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1412e8300_0; /* likely: accessed elsewhere (types.h) */

// 0x141309350 sub_141309350 (36 bytes)
// likely: the result (heuristic)
int32_t sub_141309350(struct s_1412e8300_0 *a1, uint64_t a2, uint64_t a3)
{
    __chkstk();
    if (a3 != 0) {
        return sub_1412e8300(a1, a2, a3);
    }
    return a3 + 1;
}
