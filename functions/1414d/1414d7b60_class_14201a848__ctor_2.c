/* class_14201a848::class_14201a848 (2) @ 0x1414d7b60
 * name: class_14201a848::class_14201a848 (2) (vtable); C name class_14201a848__ctor_2
 * 26 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_14201a638::class_14201a638 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14201a848 g_14201a848 stored
 *   0x14201a8d0 g_14201a8d0 stored
 * constructor candidate of class_14201a848 [likely: installs]
 * interface:
 *   signature: void class_14201a848__ctor_2(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a848; /* likely: a class, its layout is in types.h */

// 0x1414d7b60 class_14201a848__ctor_2 (26 bytes)
// likely: that there is no result (heuristic)
void class_14201a848__ctor_2(struct class_14201a848 *this)
{
    this->vt = (void *)&g_14201a848;
    this->class_14201a6b0_base.vt = (void *)&g_14201a8d0;
    class_14201a638__ctor_2((struct class_14201a638 *)this); return;
}
