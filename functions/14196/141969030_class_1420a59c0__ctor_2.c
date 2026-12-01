/* class_1420a59c0::class_1420a59c0 (2) @ 0x141969030
 * name: class_1420a59c0::class_1420a59c0 (2) (vtable); C name class_1420a59c0__ctor_2
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_1420a59c0::class_1420a59c0 (4)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420a59c0 g_1420a59c0 stored
 * constructor candidate of class_1420a59c0 [likely: installs]
 * interface:
 *   signature: void class_1420a59c0__ctor_2(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a59c0; /* likely: a class, its layout is in types.h */

// 0x141969030 class_1420a59c0__ctor_2 (15 bytes)
// likely: that there is no result (heuristic)
void class_1420a59c0__ctor_2(struct class_1420a59c0 *this)
{
    this->vt = (void *)&g_1420a59c0;
    class_1420a59c0__ctor_4(this); return;
}
