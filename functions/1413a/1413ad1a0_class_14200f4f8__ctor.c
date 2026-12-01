/* class_14200f4f8::class_14200f4f8 @ 0x1413ad1a0
 * name: class_14200f4f8::class_14200f4f8 (vtable); C name class_14200f4f8__ctor
 * 48 bytes, 1 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14200f4f8 g_14200f4f8 stored
 * constructor candidate of class_14200f4f8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200f4f8__ctor(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h */

struct class_14200f4f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x18_8, f0x20_64, f0x28_64 */

// 0x1413ad1a0 class_14200f4f8__ctor (48 bytes)
// likely: the result (heuristic)
struct class_14200f4f8 *class_14200f4f8__ctor(struct class_14200f4f8 *this, struct class_14200f718 *a2, uint8_t a3)
{
    uint8_t v1;

    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_14200f4f8;
    v1 = this->f0x18_8 & 0xfc;
    this->f0x10_8 = 0;
    this->f0x18_8 = v1 | (a3 & 1);
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    return this;
}
