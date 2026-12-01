/* class_141f21da8::~class_141f21da8 @ 0x14108e600
 * name: class_141f21da8::~class_141f21da8 (vtable); C name class_141f21da8__dtor
 * 37 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_141f21b98::~class_141f21b98
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f21da8 g_141f21da8 stored
 *   0x141f21e98 g_141f21e98 stored
 * destructor of class_141f21da8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f21da8__dtor(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21da8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x14108e600 class_141f21da8__dtor (37 bytes)
// likely: that there is no result (heuristic)
void class_141f21da8__dtor(struct class_141f21da8 *this)
{
    this->vt = (void *)&g_141f21da8;
    this->class_141f1c4a0_base.vt = (void *)&g_141f21e98;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    class_141f21b98__dtor((struct class_141f21b98 *)this); return;
}
