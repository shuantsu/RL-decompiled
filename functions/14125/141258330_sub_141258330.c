/* sub_141258330 @ 0x141258330
 * 54 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125833b __chkstk
 *   0x141258349 sub_1403cd130
 * tail calls:
 *   sub_141280d40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141258330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, gs_base}; writes {rax, r12, r13, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

struct s_141280d40_0; /* likely: accessed elsewhere (types.h) */

// 0x141258330 sub_141258330 (54 bytes)
// likely: that there is no result (heuristic)
void sub_141258330(struct s_1403cd130_0 *a1, void *a2, uint64_t a3)
{
    __chkstk();
    sub_141280d40(sub_1403cd130(a1), a2, a3); return;
}
