/* class_142012e50::vf7 @ 0x1413ffa90
 * name: class_142012e50::vf7 (vtable); C name class_142012e50__vf7
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1413fb990
 * tail calls:
 *   sub_1413fb990
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142012e50 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x142012e50 vtable_142012e50 [code]
 * interface:
 *   signature: void class_142012e50__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012e50; /* likely: a class, its layout is in types.h */

struct s_1413fb990_2; /* likely: accessed elsewhere (types.h) */

// 0x1413ffa90 class_142012e50__vf7 (5 bytes)
// likely: that there is no result (heuristic)
void class_142012e50__vf7(struct class_142012e50 *this, uint64_t a2, struct s_1413fb990_2 *a3)
{
    sub_1413fb990(this, a2, a3); return;
}
