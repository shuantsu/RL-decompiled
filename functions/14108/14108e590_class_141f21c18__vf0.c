/* class_141f21c18::vf0 @ 0x14108e590
 * name: class_141f21c18::vf0 (vtable); C name class_141f21c18__vf0
 * 23 bytes, 4 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141f1c4b0::vf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f21c18 (slot 0, overrides class_141f1c4b0::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x141f21c18 vtable_141f21c18 [code]
 * interface:
 *   signature: void class_141f21c18__vf0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21c18; /* likely: a class, its layout is in types.h; fields used here: f0x378_32 */

// 0x14108e590 class_141f21c18__vf0 (23 bytes)
void class_141f21c18__vf0(struct class_141f21c18 *this, uint32_t a2, uint8_t a3)
{
    if (a3 == 0 || this->f0x378_32 == -1) {
        class_141f1c4b0__vf0((struct class_141f1c4b0 *)this, a2, 0) /* likely */; return;
    }
    return;
}
