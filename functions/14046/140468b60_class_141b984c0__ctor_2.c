/* class_141b984c0::class_141b984c0 (2) @ 0x140468b60
 * name: class_141b984c0::class_141b984c0 (2) (vtable); C name class_141b984c0__ctor_2
 * 19 bytes, 1 blocks, 4 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_140468a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b984c0 g_141b984c0 stored
 * constructor candidate of class_141b984c0 [likely: installs]
 * interface:
 *   signature: void class_141b984c0__ctor_2(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b984c0; /* likely: a class, its layout is in types.h */

// 0x140468b60 class_141b984c0__ctor_2 (19 bytes)
// likely: that there is no result (heuristic)
void class_141b984c0__ctor_2(struct class_141b984c0 *this)
{
    this->vt = (void *)&g_141b984c0;
    sub_140468a00((void *)this + 16); return;
}
