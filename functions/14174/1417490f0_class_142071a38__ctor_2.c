/* class_142071a38::class_142071a38 (2) @ 0x1417490f0
 * name: class_142071a38::class_142071a38 (2) (vtable); C name class_142071a38__ctor_2
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_1420767b0::class_1420767b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142071a38 g_142071a38 stored
 * constructor candidate of class_142071a38 [likely: installs]
 * interface:
 *   signature: void class_142071a38__ctor_2(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071a38; /* likely: a class, its layout is in types.h */

// 0x1417490f0 class_142071a38__ctor_2 (15 bytes)
// likely: that there is no result (heuristic)
void class_142071a38__ctor_2(struct class_142071a38 *this)
{
    this->vt = (void *)&g_142071a38;
    class_1420767b0__ctor((struct class_1420767b0 *)this); return;
}
