/* class_1420a2f08::class_1420a2f08 (3) @ 0x14192d3c0
 * name: class_1420a2f08::class_1420a2f08 (3) (vtable); C name class_1420a2f08__ctor_3
 * 54 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192d3da sub_14177b830
 * tail calls:
 *   class_14209a710::~class_14209a710
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a2f08 g_1420a2f08 stored
 *   0x1420a2f20 g_1420a2f20 stored
 * constructor candidate of class_1420a2f08 [likely: installs]
 * interface:
 *   signature: void class_1420a2f08__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2f08; /* likely: a class, its layout is in types.h */

// 0x14192d3c0 class_1420a2f08__ctor_3 (54 bytes)
// likely: that there is no result (heuristic)
void class_1420a2f08__ctor_3(struct class_1420a2f08 *this)
{
    this->vt = (void *)&g_1420a2f20;
    sub_14177b830((void *)this + 200);
    this->vt = (void *)&g_1420a2f08;
    class_14209a710__dtor((struct class_14209a710 *)this); return;
}
