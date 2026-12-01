/* class_141a8c8f8::class_141a8c8f8 @ 0x1402e1ba0
 * name: class_141a8c8f8::class_141a8c8f8 (vtable); C name class_141a8c8f8__ctor
 * 62 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a8c8f8 g_141a8c8f8 stored
 * constructor candidate of class_141a8c8f8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a8c8f8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c8f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_64, f0x30_64, f0x38_64, f0x48_64, f0x50_32, f0x58_32 */

// 0x1402e1ba0 class_141a8c8f8__ctor (62 bytes)
// likely: the result (heuristic)
struct class_141a8c8f8 *class_141a8c8f8__ctor(struct class_141a8c8f8 *this)
{
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->vt = (void *)&g_141a8c8f8;
    this->f0x58_32 = 0;
    return this;
}
