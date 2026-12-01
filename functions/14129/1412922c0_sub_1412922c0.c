/* sub_1412922c0 @ 0x1412922c0
 * 68 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412922d0 __chkstk
 *   0x1412922e0 sub_1403cd130
 * tail calls:
 *   sub_1412e5110
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412922c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, rbp, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

struct s_14127fdc0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412922c0 sub_1412922c0 (68 bytes)
// likely: that there is no result (heuristic)
void sub_1412922c0(struct s_1403cd130_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    __chkstk();
    sub_1412e5110(sub_1403cd130(a1), a2, a3, a4); return;
}
