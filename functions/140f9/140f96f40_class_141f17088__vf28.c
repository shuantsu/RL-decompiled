/* class_141f17088::vf28 @ 0x140f96f40
 * name: class_141f17088::vf28 (vtable); C name class_141f17088__vf28
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140fe3f60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17088 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: void class_141f17088__vf28(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3f60_0; /* likely: accessed elsewhere (types.h) */

// 0x140f96f40 class_141f17088__vf28 (8 bytes)
// likely: that there is no result (heuristic)
void class_141f17088__vf28(uint64_t a1, uint64_t a2, uint64_t a3, struct s_140fe3f60_0 *a4)
{
    sub_140fe3f60(a4, a2, a3); return;
}
