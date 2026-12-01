/* class_141b55b08::vf11 @ 0x140323d40
 * name: class_141b55b08::vf11 (vtable); C name class_141b55b08__vf11
 * 34 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b55b08 (slot 11, overrides sub_1402d85d0) [likely]
 * vtable slots:
 *   slot 11 of 0x141b55b08 vtable_141b55b08 [code]
 * interface:
 *   signature: i64@rax class_141b55b08__vf11(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf26_off496 at 0x1403861c9, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf25_off496 at 0x140386219, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x14038690c, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x140386929, through class_141a681c8::vf11
 */
struct class_141b55b08; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x90_64, f0x130_64 */

// 0x140323d40 class_141b55b08__vf11 (34 bytes)
// likely: the result (heuristic)
uint64_t class_141b55b08__vf11(struct class_141b55b08 *this)
{
    if (this->f0x18_32 == 0) {
        return VCALL(&this->f0x130_64, 11)((void *)this + 304) /* likely */;
    }
    return VCALL(&this->f0x90_64, 11)((void *)this + 144) /* likely */;
}
