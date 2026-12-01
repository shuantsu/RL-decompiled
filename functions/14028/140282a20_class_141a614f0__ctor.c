/* class_141a614f0::class_141a614f0 @ 0x140282a20
 * name: class_141a614f0::class_141a614f0 (vtable); C name class_141a614f0__ctor
 * 30 bytes, 1 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a614f0 g_141a614f0 stored
 * constructor candidate of class_141a614f0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a614f0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a614f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32 */

// 0x140282a20 class_141a614f0__ctor (30 bytes)
// likely: the result (heuristic)
struct class_141a614f0 *class_141a614f0__ctor(struct class_141a614f0 *this)
{
    this->f0x8_32 = 35;
    this->vt = (void *)&g_141a614f0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
