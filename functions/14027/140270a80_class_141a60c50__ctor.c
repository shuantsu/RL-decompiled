/* class_141a60c50::class_141a60c50 @ 0x140270a80
 * name: class_141a60c50::class_141a60c50 (vtable); C name class_141a60c50__ctor
 * 15 bytes, 1 blocks, 3 instructions; found by TailTarget (Low confidence); state ok
 * tail calls:
 *   class_141a61138::class_141a61138
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a60c50 g_141a60c50 stored
 * constructor candidate of class_141a60c50 [likely: installs]
 * interface:
 *   signature: void class_141a60c50__ctor(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60c50; /* likely: a class, its layout is in types.h */

// 0x140270a80 class_141a60c50__ctor (15 bytes)
// likely: that there is no result (heuristic)
void class_141a60c50__ctor(struct class_141a60c50 *this)
{
    this->vt = (void *)&g_141a60c50;
    class_141a61138__ctor((struct class_141a61138 *)this); return;
}
