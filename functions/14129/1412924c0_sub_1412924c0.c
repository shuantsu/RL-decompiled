/* sub_1412924c0 @ 0x1412924c0
 * 39 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412924c7 __chkstk
 *   0x1412924d2 sub_1403cd130
 * tail calls:
 *   sub_1412ea220
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412924c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ea220_0; /* likely: accessed elsewhere (types.h) */

struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

struct s_1412ea220_1; /* likely: accessed elsewhere (types.h) */

// 0x1412924c0 sub_1412924c0 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1412924c0(struct s_1403cd130_0 *a1, struct s_1412ea220_0 *a2)
{
    __chkstk();
    sub_1412ea220(a2, sub_1403cd130(a1)); return;
}
