/* class_142070658::class_142070658 (2) @ 0x14173b7e0
 * name: class_142070658::class_142070658 (2) (vtable); C name class_142070658__ctor_2
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_141f1f910::class_141f1f910 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142070658 g_142070658 stored
 * constructor candidate of class_142070658 [likely: installs]
 * interface:
 *   signature: void class_142070658__ctor_2(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070658; /* likely: a class, its layout is in types.h */

// 0x14173b7e0 class_142070658__ctor_2 (15 bytes)
// likely: that there is no result (heuristic)
void class_142070658__ctor_2(struct class_142070658 *this)
{
    this->vt = (void *)&g_142070658;
    class_141f1f910__ctor_2((struct class_141f1f910 *)this); return;
}
