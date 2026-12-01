/* class_14200f608::class_14200f608 (2) @ 0x1413ad240
 * name: class_14200f608::class_14200f608 (2) (vtable); C name class_14200f608__ctor_2
 * 110 bytes, 1 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14200f3f8 g_14200f3f8 stored
 *   0x14200f608 g_14200f608 stored
 *   0x14200f688 g_14200f688 stored
 * constructor candidate of class_14200f608 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200f608__ctor_2(i64 a0@rcx, f64 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f608; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x18_64, f0x20_32, f0x24_8, f0x25_8, f0x26_8, f0x28_64, f0x30_32, f0x38_64, f0x40_64, f0x1a3_8 */

// 0x1413ad240 class_14200f608__ctor_2 (110 bytes)
// likely: the result (heuristic)
struct class_14200f608 *class_14200f608__ctor_2(struct class_14200f608 *this, double a2)
{
    uint8_t v1;

    this->vt = (void *)&g_14200f3f8;
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    v1 = this->f0x26_8;
    this->f0x20_32 = this->f0x20_32 & 0xfffffc21;
    this->f0x24_8 = this->f0x24_8 & 0xa0;
    this->f0x20_32 = this->f0x20_32 | 0x21;
    this->f0x24_8 = this->f0x24_8 | 0x20;
    this->f0x26_8 = (v1 & 0xf1) | 1;
    this->f0x25_8 = 0;
    this->vt = (void *)&g_14200f608;
    this->f0x18_64 = (uint64_t)&g_14200f688;
    this->f0x28_64 = (uint64_t)&this->f0x1a3_8;
    this->f0x38_64 = as_u64(a2);
    this->f0x30_32 = 0;
    this->f0x40_64 = 0;
    this->f0x1a3_8 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xffffffe6;
    this->f0x20_32 = this->f0x20_32 | 6;
    return this;
}
