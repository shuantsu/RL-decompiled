/* class_1420a2eb0::class_1420a2eb0 (3) @ 0x141929160
 * name: class_1420a2eb0::class_1420a2eb0 (3) (vtable); C name class_1420a2eb0__ctor_3
 * 51 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141929177 sub_14177b830
 * tail calls:
 *   class_14209a710::~class_14209a710
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a2eb0 g_1420a2eb0 stored
 *   0x1420a2ec8 g_1420a2ec8 stored
 * constructor candidate of class_1420a2eb0 [likely: installs]
 * interface:
 *   signature: void class_1420a2eb0__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2eb0; /* likely: a class, its layout is in types.h */

// 0x141929160 class_1420a2eb0__ctor_3 (51 bytes)
// likely: that there is no result (heuristic)
void class_1420a2eb0__ctor_3(struct class_1420a2eb0 *this)
{
    this->vt = (void *)&g_1420a2ec8;
    sub_14177b830((void *)this + 96);
    this->vt = (void *)&g_1420a2eb0;
    class_14209a710__dtor((struct class_14209a710 *)this); return;
}
