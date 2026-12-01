/* class_141c81748::vf108 @ 0x140703930
 * name: class_141c81748::vf108 (vtable); C name class_141c81748__vf108
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140716a50
 * tail calls:
 *   sub_140716a50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c81748 (slot 108, introduced)
 * vtable slots:
 *   slot 108 of 0x141c81748 vtable_141c81748 [code]
 * interface:
 *   signature: void class_141c81748__vf108(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c81748::vf99 at 0x140700c8a, through class_141c81748::vf108
 */
struct class_141c81748; /* likely: a class, its layout is in types.h */

struct s_140716a50_1; /* likely: accessed elsewhere (types.h) */

// 0x140703930 class_141c81748__vf108 (5 bytes)
// likely: that there is no result (heuristic)
void class_141c81748__vf108(struct class_141c81748 *this, struct s_140716a50_1 *a2)
{
    sub_140716a50(this, a2); return;
}
