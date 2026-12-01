/* sub_1413226d0 @ 0x1413226d0
 * 93 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413226e0 __chkstk
 *   0x1413226f1 sub_14028edf0
 * tail calls:
 *   sub_1413249f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413226d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413239e0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14121d620_0; /* likely: accessed elsewhere (types.h) */

struct s_1413249f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413226d0 sub_1413226d0 (93 bytes)
// likely: that there is no result (heuristic)
void sub_1413226d0(struct s_1413249f0_0 *a1, struct s_14121d620_0 *a2, void *a3)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        sub_1413249f0(a1, a2, a3, 32); return;
    }
    return;
}
