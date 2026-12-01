/* class_1420145e8::class_1420145e8 @ 0x141415c60
 * name: class_1420145e8::class_1420145e8 (vtable); C name class_1420145e8__ctor
 * 56 bytes, 1 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x1420145e8 g_1420145e8 stored
 * constructor candidate of class_1420145e8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420145e8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420145e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x20_64, f0x28_64, f0x30_64 */

// 0x141415c60 class_1420145e8__ctor (56 bytes)
// likely: the result (heuristic)
struct class_1420145e8 *class_1420145e8__ctor(struct class_1420145e8 *this)
{
    this->vt = (void *)&g_141dfd8a0;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x40000;
    this->f0x20_64 = 0;
    this->vt = (void *)&g_1420145e8;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    return this;
}
