/* class_141f1e098::~class_141f1e098 @ 0x141057b20
 * name: class_141f1e098::~class_141f1e098 (vtable); C name class_141f1e098__dtor
 * 48 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_141f1dd40::~class_141f1dd40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1e098 g_141f1e098 stored
 *   0x141f1e328 g_141f1e328 stored
 *   0x141f1e350 g_141f1e350 stored
 * destructor of class_141f1e098 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1e098__dtor(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e098; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141057b20 class_141f1e098__dtor (48 bytes)
// likely: that there is no result (heuristic)
void class_141f1e098__dtor(struct class_141f1e098 *this)
{
    this->vt = (void *)&g_141f1e098;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f1e328;
    this->class_141f1cf80_base.vt = (void *)&g_141f1e350;
    class_141f1dd40__dtor((struct class_141f1dd40 *)this); return;
}
