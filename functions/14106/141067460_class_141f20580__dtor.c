/* class_141f20580::~class_141f20580 @ 0x141067460
 * name: class_141f20580::~class_141f20580 (vtable); C name class_141f20580__dtor
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_141f20f90::~class_141f20f90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f20580 g_141f20580 stored
 * destructor of class_141f20580 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f20580__dtor(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20580; /* likely: a class, its layout is in types.h */

// 0x141067460 class_141f20580__dtor (15 bytes)
// likely: that there is no result (heuristic)
void class_141f20580__dtor(struct class_141f20580 *this)
{
    this->vt = (void *)&g_141f20580;
    class_141f20f90__dtor((struct class_141f20f90 *)this); return;
}
