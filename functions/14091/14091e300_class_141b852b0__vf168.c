/* class_141b852b0::vf168 @ 0x14091e300
 * name: class_141b852b0::vf168 (vtable); C name class_141b852b0__vf168
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b852b0 (slot 168, overrides class_141b84838::vf168; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 168 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 168 of 0x141b86860 vtable_141b86860 [code]
 *   slot 168 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 168 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 168 of 0x141bace08 vtable_141bace08 [code]
 *   slot 168 of 0x141c01358 vtable_141c01358 [code]
 *   slot 168 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 168 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 168 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 168 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 168 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 168 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 168 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 168 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i64@rax class_141b852b0__vf168(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b84838::vf138 at 0x140419fb3, through class_141b84838::vf168
 * virtual caller (likely): class_141b852b0::vf102 at 0x14091f408, through class_141b852b0::vf168
 * virtual caller (likely): class_141b852b0::vf94 at 0x14092b848, through class_141b852b0::vf168
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h */

// 0x14091e300 class_141b852b0__vf168 (13 bytes)
// likely: the result (heuristic)
uint64_t class_141b852b0__vf168(struct class_141b852b0 *this)
{
    uint64_t rdx; // = rdx at entry

    return this->vt->vf180(this, rdx, 0) /* likely */;
}
