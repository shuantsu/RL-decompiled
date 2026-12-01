/* class_141f1ced8::class_141f1ced8 @ 0x141031480
 * name: class_141f1ced8::class_141f1ced8 (vtable); C name class_141f1ced8__ctor
 * 18 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f1ced8 g_141f1ced8 stored
 * constructor candidate of class_141f1ced8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1ced8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ced8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

// 0x141031480 class_141f1ced8__ctor (18 bytes)
// likely: the result (heuristic)
struct class_141f1ced8 *class_141f1ced8__ctor(struct class_141f1ced8 *this)
{
    this->f0x8_8 = 1;
    this->vt = (void *)&g_141f1ced8;
    return this;
}
