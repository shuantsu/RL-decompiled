/* class_141c3bf80::~class_141c3bf80 @ 0x1405d08c0
 * name: class_141c3bf80::~class_141c3bf80 (vtable); C name class_141c3bf80__dtor
 * 52 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d08d7 sub_1403de4b0
 * tail calls:
 *   __std_exception_destroy
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b69600 g_141b69600 stored
 *   0x141c3bf80 g_141c3bf80 stored
 * destructor of class_141c3bf80 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141c3bf80__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3bf80; /* likely: a class, its layout is in types.h */

// 0x1405d08c0 class_141c3bf80__dtor (52 bytes)
// likely: that there is no result (heuristic)
void class_141c3bf80__dtor(struct class_141c3bf80 *this)
{
    this->vt = (void *)&g_141c3bf80;
    sub_1403de4b0((void *)this + 32);
    this->vt = (void *)&g_141b69600;
    __std_exception_destroy((void *)this + 8) /* likely */; return;
}
