/* class_1420a0598::vf39 @ 0x1418e9540
 * name: class_1420a0598::vf39 (vtable); C name class_1420a0598__vf39
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1417a77e0
 * tail calls:
 *   sub_1417a77e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a0598 (slot 39, introduced)
 * vtable slots:
 *   slot 39 of 0x1420a0598 vtable_1420a0598 [code]
 * interface:
 *   signature: void class_1420a0598__vf39(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420a0598::vf37 at 0x1418e847b, through class_1420a0598::vf39
 */
struct class_1420a0598; /* likely: a class, its layout is in types.h */

// 0x1418e9540 class_1420a0598__vf39 (5 bytes)
// likely: that there is no result (heuristic)
void class_1420a0598__vf39(struct class_1420a0598 *this, uint64_t a2)
{
    uint64_t r9; // = r9 at entry

    sub_1417a77e0(this, a2, __noarg, r9) /* likely */; return;
}
