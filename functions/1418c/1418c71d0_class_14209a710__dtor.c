/* class_14209a710::~class_14209a710 @ 0x1418c71d0
 * name: class_14209a710::~class_14209a710 (vtable); C name class_14209a710__dtor
 * 23 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_142074ae8::~class_142074ae8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14209a710 g_14209a710 stored
 * destructor of class_14209a710 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14209a710__dtor(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a710; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x1418c71d0 class_14209a710__dtor (23 bytes)
// likely: that there is no result (heuristic)
void class_14209a710__dtor(struct class_14209a710 *this)
{
    this->f0x20_64 = 0;
    this->vt = (void *)&g_14209a710;
    class_142074ae8__dtor((struct class_142074ae8 *)this); return;
}
