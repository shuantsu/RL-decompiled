/* sub_1410245c0 @ 0x1410245c0
 * 34 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410245d8 sub_1410244e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141a60828 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1410245c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60828; /* likely: a class, its layout is in types.h */

struct s_1410244e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1410245c0 sub_1410245c0 (34 bytes)
// likely: the result (heuristic)
uint64_t sub_1410245c0(struct class_141a60828 *this, struct s_1410244e0_1 *a2, void *a3, void *a4, uint8_t a5)
{
    return sub_1410244e0(this, a2, 0, a3, a4, a5);
}
