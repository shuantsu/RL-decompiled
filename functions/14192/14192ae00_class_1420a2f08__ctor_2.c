/* class_1420a2f08::class_1420a2f08 (2) @ 0x14192ae00
 * name: class_1420a2f08::class_1420a2f08 (2) (vtable); C name class_1420a2f08__ctor_2
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_14209a710::~class_14209a710
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420a2f08 g_1420a2f08 stored
 * constructor candidate of class_1420a2f08 [likely: installs]
 * interface:
 *   signature: void class_1420a2f08__ctor_2(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2f08; /* likely: a class, its layout is in types.h */

// 0x14192ae00 class_1420a2f08__ctor_2 (15 bytes)
// likely: that there is no result (heuristic)
void class_1420a2f08__ctor_2(struct class_1420a2f08 *this)
{
    this->vt = (void *)&g_1420a2f08;
    class_14209a710__dtor((struct class_14209a710 *)this); return;
}
