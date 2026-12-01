/* sub_14125aff0 @ 0x14125aff0
 * 39 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125aff7 __chkstk
 *   0x14125b002 sub_1403cd130
 * tail calls:
 *   sub_14127fdc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14125aff0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

struct s_14127fdc0_1; /* likely: accessed elsewhere (types.h) */

// 0x14125aff0 sub_14125aff0 (39 bytes)
// likely: that there is no result (heuristic)
void sub_14125aff0(struct s_1403cd130_0 *a1)
{
    __chkstk();
    sub_14127fdc0(__noarg, sub_1403cd130(a1)); return;
}
