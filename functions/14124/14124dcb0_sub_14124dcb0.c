/* sub_14124dcb0 @ 0x14124dcb0
 * 70 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124dcc0 __chkstk
 *   0x14124dcd1 sub_1411e3040
 * tail calls:
 *   sub_1411e33d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14124dcb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3040_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3610_0; /* likely: accessed elsewhere (types.h) */

// 0x14124dcb0 sub_14124dcb0 (70 bytes)
// likely: that there is no result (heuristic)
void sub_14124dcb0(struct s_1411e3040_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    __chkstk();
    sub_1411e33d0(sub_1411e3040(a1), a2, a3, a4); return;
}
