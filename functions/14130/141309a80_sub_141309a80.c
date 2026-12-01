/* sub_141309a80 @ 0x141309a80
 * 36 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141309a85 __chkstk
 * tail calls:
 *   sub_1412ea150
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141309a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e83e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1412ea150_0; /* likely: accessed elsewhere (types.h) */

struct s_1412e83e0_1; /* likely: accessed elsewhere (types.h) */

// 0x141309a80 sub_141309a80 (36 bytes)
// likely: the result (heuristic)
int32_t sub_141309a80(struct s_1412ea150_0 *a1, struct s_1412e83e0_1 *a2, uint64_t a3)
{
    __chkstk();
    if (a3 != 0) {
        return sub_1412ea150(a1, a2, a3);
    }
    return a3 + 1;
}
