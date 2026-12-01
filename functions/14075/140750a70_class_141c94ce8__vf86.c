/* class_141c94ce8::vf86 @ 0x140750a70
 * name: class_141c94ce8::vf86 (vtable); C name class_141c94ce8__vf86
 * 14 bytes, 2 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c076c0::vf86
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c94ce8 (slot 86, overrides class_141c076c0::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141c94ce8 vtable_141c94ce8 [code]
 * interface:
 *   signature: void class_141c94ce8__vf86(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c94ce8; /* likely: a class, its layout is in types.h; fields used here: f0x280_8 */

// 0x140750a70 class_141c94ce8__vf86 (14 bytes)
void class_141c94ce8__vf86(struct class_141c94ce8 *this)
{
    if ((this->f0x280_8 & 2) != 0) {
        class_141c076c0__vf86((struct class_141c076c0 *)this); return;
    }
    return;
}
