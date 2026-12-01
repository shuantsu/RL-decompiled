/* class_142012e50::vf15 @ 0x141400740
 * name: class_142012e50::vf15 (vtable); C name class_142012e50__vf15
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413fbad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142012e50 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x142012e50 vtable_142012e50 [code]
 * interface:
 *   signature: void class_142012e50__vf15(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fbad0_2; /* likely: accessed elsewhere (types.h) */

struct class_142012e50; /* likely: a class, its layout is in types.h */

// 0x141400740 class_142012e50__vf15 (8 bytes)
// likely: that there is no result (heuristic)
void class_142012e50__vf15(struct class_142012e50 *this, uint32_t a2, uint64_t a3, struct s_1413fbad0_2 *a4)
{
    sub_1413fbad0(this, a2, a4); return;
}
