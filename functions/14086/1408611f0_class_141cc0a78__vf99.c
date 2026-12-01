/* class_141cc0a78::vf99 @ 0x1408611f0
 * name: class_141cc0a78::vf99 (vtable); C name class_141cc0a78__vf99
 * 14 bytes, 2 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140864a10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cc0a78 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc0a78 vtable_141cc0a78 [code]
 * interface:
 *   signature: void class_141cc0a78__vf99(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc0a78; /* likely: a class, its layout is in types.h; fields used here: f0x160_8 */

// 0x1408611f0 class_141cc0a78__vf99 (14 bytes)
void class_141cc0a78__vf99(struct class_141cc0a78 *this)
{
    if ((this->f0x160_8 & 1) != 0) {
        sub_140864a10(this); return;
    }
    return;
}
