/* sub_141258560 @ 0x141258560
 * 77 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141258570 __chkstk
 *   0x141258585 sub_1403cd130
 * tail calls:
 *   sub_141280430
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141258560(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, rbp, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

struct s_141280430_0; /* likely: accessed elsewhere (types.h) */

// 0x141258560 sub_141258560 (77 bytes)
// likely: that there is no result (heuristic)
void sub_141258560(struct s_1403cd130_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_141280430_0 *v1;

    __chkstk();
    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_141280430_0 *)sub_1403cd130(a1);
    }
    sub_141280430(v1, a2, a3, a4); return;
}
