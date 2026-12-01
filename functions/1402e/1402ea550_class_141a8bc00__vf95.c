/* class_141a8bc00::vf95 @ 0x1402ea550
 * name: class_141a8bc00::vf95 (vtable); C name class_141a8bc00__vf95
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a8bc00 (slot 95, introduced; also inherited by 15 classes)
 * vtable slots:
 *   slot 95 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 95 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 95 of 0x141b54c48 vtable_141b54c48 [code]
 *   slot 95 of 0x141b54fb8 vtable_141b54fb8 [code]
 *   slot 95 of 0x141b698d0 vtable_141b698d0 [code]
 *   slot 95 of 0x141b69c40 vtable_141b69c40 [code]
 *   slot 95 of 0x141b69fb0 vtable_141b69fb0 [code]
 *   slot 95 of 0x141b769c8 vtable_141b769c8 [code]
 *   slot 95 of 0x141b76d38 vtable_141b76d38 [code]
 *   slot 95 of 0x141b770a8 vtable_141b770a8 [code]
 *   slot 95 of 0x141b77418 vtable_141b77418 [code]
 *   slot 95 of 0x141b77788 vtable_141b77788 [code]
 *   slot 95 of 0x141b77af8 vtable_141b77af8 [code]
 *   slot 95 of 0x141b77e68 vtable_141b77e68 [code]
 *   slot 95 of 0x141b781d8 vtable_141b781d8 [code]
 *   slot 95 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: void class_141a8bc00__vf95(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8bc00; /* likely: a class, its layout is in types.h */

// 0x1402ea550 class_141a8bc00__vf95 (13 bytes)
// likely: that there is no result (heuristic)
void class_141a8bc00__vf95(struct class_141a8bc00 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    this->vt->vf94(this, rdx, r8, r9) /* likely */; return;
}
