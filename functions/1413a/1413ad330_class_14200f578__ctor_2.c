/* class_14200f578::class_14200f578 (2) @ 0x1413ad330
 * name: class_14200f578::class_14200f578 (2) (vtable); C name class_14200f578__ctor_2
 * 115 bytes, 1 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14200f3f8 g_14200f3f8 stored
 *   0x14200f578 g_14200f578 stored
 *   0x14200f5f8 g_14200f5f8 stored
 * constructor candidate of class_14200f578 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200f578__ctor_2(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h */

struct class_14200f578; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x18_64, f0x20_32, f0x24_8, f0x25_8, f0x26_8, f0x28_64, f0x30_32, f0x34_8, f0x38_64, f0x5c_8 */

// 0x1413ad330 class_14200f578__ctor_2 (115 bytes)
// likely: the result (heuristic)
struct class_14200f578 *class_14200f578__ctor_2(struct class_14200f578 *this, struct class_14200f718 *a2, uint32_t a3)
{
    uint8_t v1;

    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_14200f3f8;
    this->f0x10_8 = 0;
    v1 = this->f0x26_8;
    this->f0x20_32 = this->f0x20_32 & 0xfffffc21;
    this->f0x24_8 = this->f0x24_8 & 0xa0;
    this->f0x20_32 = this->f0x20_32 | 0x21;
    this->f0x24_8 = this->f0x24_8 | 0x20;
    this->f0x26_8 = (v1 & 0xf1) | 1;
    this->f0x25_8 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = this->f0x30_32 & 0xffffffea;
    this->f0x30_32 = this->f0x30_32 | 0xa;
    this->f0x34_8 = this->f0x34_8 & 0xfc;
    this->vt = (void *)&g_14200f578;
    this->f0x18_64 = (uint64_t)&g_14200f5f8;
    this->f0x38_64 = a3;
    this->f0x28_64 = (uint64_t)&this->f0x5c_8;
    this->f0x5c_8 = 0;
    return this;
}
