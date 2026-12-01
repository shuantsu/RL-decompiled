/* sub_1412582e0 @ 0x1412582e0
 * 39 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412582e7 __chkstk
 *   0x1412582f2 sub_1403cd130
 * tail calls:
 *   sub_1412807a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412582e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, gs_base}; writes {rax, rbp, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

struct s_1412807a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412582e0 sub_1412582e0 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1412582e0(struct s_1403cd130_0 *a1, uint64_t a2)
{
    __chkstk();
    sub_1412807a0(a2, sub_1403cd130(a1)); return;
}
