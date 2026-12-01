/* class_141c99d28::vf4 @ 0x140794e40
 * name: class_141c99d28::vf4 (vtable); C name class_141c99d28__vf4
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1407f79b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c99d28 (slot 4, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 4 of 0x141c99d28 vtable_141c99d28 [code]
 *   slot 4 of 0x141c9a4c0 vtable_141c9a4c0 [code]
 *   slot 4 of 0x141c9ac08 vtable_141c9ac08 [code]
 * interface:
 *   signature: void class_141c99d28__vf4(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407f79b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407f79b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140794e40 class_141c99d28__vf4 (13 bytes)
// likely: that there is no result (heuristic)
void class_141c99d28__vf4(uint64_t a1, struct s_1407f79b0_1 *a2, uint64_t a3, struct s_1407f79b0_0 *a4, uint64_t a5)
{
    sub_1407f79b0(a4, a2, a3, a5); return;
}
