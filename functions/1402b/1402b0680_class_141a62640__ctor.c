/* class_141a62640::class_141a62640 @ 0x1402b0680
 * name: class_141a62640::class_141a62640 (vtable); C name class_141a62640__ctor
 * 15 bytes, 1 blocks, 3 instructions; found by TailTarget (Low confidence); state ok
 * tail calls:
 *   class_141a60d80::~class_141a60d80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a62640 g_141a62640 stored
 * constructor candidate of class_141a62640 [likely: installs]
 * interface:
 *   signature: void class_141a62640__ctor(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62640; /* likely: a class, its layout is in types.h */

// 0x1402b0680 class_141a62640__ctor (15 bytes)
// likely: that there is no result (heuristic)
void class_141a62640__ctor(struct class_141a62640 *this)
{
    this->vt = (void *)&g_141a62640;
    class_141a60d80__dtor((struct class_141a60d80 *)this); return;
}
