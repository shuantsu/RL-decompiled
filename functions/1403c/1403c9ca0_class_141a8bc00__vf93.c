/* class_141a8bc00::vf93 @ 0x1403c9ca0
 * name: class_141a8bc00::vf93 (vtable); C name class_141a8bc00__vf93
 * 21 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   memcpy
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a8bc00 (slot 93, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 93 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 93 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: void class_141a8bc00__vf93(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf94 at 0x1403c9a24, through class_141a8bc00::vf93
 */
struct class_141a8bc00; /* likely: a class, its layout is in types.h; fields used here: f0x74_32 */

// 0x1403c9ca0 class_141a8bc00__vf93 (21 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141a8bc00__vf93(struct class_141a8bc00 *this, uint64_t a2, uint64_t a3)
{
    memcpy(a2, a3, (int64_t)(int32_t)this->f0x74_32) /* likely */; return;
}
