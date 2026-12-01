/* class_141b84838::vf138 @ 0x140419fb0
 * name: class_141b84838::vf138 (vtable); C name class_141b84838__vf138
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 168 (offset 0x540) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b84838 (slot 138, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 26 classes) [likely]
 * vtable slots:
 *   slot 138 of 0x141b84838 vtable_141b84838 [code]
 *   slot 138 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 138 of 0x141b86860 vtable_141b86860 [code]
 *   slot 138 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 138 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 138 of 0x141bace08 vtable_141bace08 [code]
 *   slot 138 of 0x141c01358 vtable_141c01358 [code]
 *   slot 138 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 138 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 138 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 138 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 138 of 0x141d6b548 vtable_141d6b548 [code]
 *   slot 138 of 0x141d6baf8 vtable_141d6baf8 [code]
 *   slot 138 of 0x141d6c0a8 vtable_141d6c0a8 [code]
 *   slot 138 of 0x141d6c658 vtable_141d6c658 [code]
 *   slot 138 of 0x141ee5020 vtable_141ee5020 [code]
 * interface:
 *   signature: i64@rax class_141b84838__vf138(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b84838; /* likely: a class, its layout is in types.h */

// 0x140419fb0 class_141b84838__vf138 (10 bytes)
// likely: the result (heuristic)
uint64_t class_141b84838__vf138(struct class_141b84838 *this)
{
    uint64_t rdx; // = rdx at entry

    return this->vt->vf168(this, rdx) /* likely */;
}
