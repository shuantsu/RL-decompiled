/* sub_14149e930 @ 0x14149e930
 * 23 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14149b220
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14149e930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016550; /* likely: a class, its layout is in types.h */

// 0x14149e930 sub_14149e930 (23 bytes)
// likely: that there is no result (heuristic)
void sub_14149e930(struct class_142016550 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    sub_14149b220(a1, a2, a3, a4, a5, a6, a7, a8, a9); return;
}
