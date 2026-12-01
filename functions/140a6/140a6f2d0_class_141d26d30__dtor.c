/* class_141d26d30::~class_141d26d30 @ 0x140a6f2d0
 * name: class_141d26d30::~class_141d26d30 (vtable); C name class_141d26d30__dtor
 * 38 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6f2e3 sub_140a7e3f0
 * tail calls:
 *   sub_140a4bd10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d26d30 g_141d26d30 stored
 * destructor of class_141d26d30 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d26d30__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26d30; /* likely: a class, its layout is in types.h */

// 0x140a6f2d0 class_141d26d30__dtor (38 bytes)
// likely: that there is no result (heuristic)
void class_141d26d30__dtor(struct class_141d26d30 *this)
{
    this->vt = (void *)&g_141d26d30;
    sub_140a7e3f0(this);
    sub_140a4bd10((void *)this + 8); return;
}
