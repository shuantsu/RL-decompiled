/* class_1420a66d0::class_1420a66d0 @ 0x14197d4a0
 * name: class_1420a66d0::class_1420a66d0 (vtable); C name class_1420a66d0__ctor
 * 133 bytes, 1 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420a66b8 g_1420a66b8 stored
 *   0x1420a66d0 g_1420a66d0 stored
 *   0x1420a66e0 g_1420a66e0 stored
 * constructor candidate of class_1420a66d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a66d0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a66d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_64, f0x30_32, f0x188_16, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1c8_64, f0x1d0_32, f0x1d4_64, f0x1dc_32, f0x1e0_64, … (17 in all) */

// 0x14197d4a0 class_1420a66d0__ctor (133 bytes)
// likely: the result (heuristic)
struct class_1420a66d0 *class_1420a66d0__ctor(struct class_1420a66d0 *this, uint64_t a2, uint32_t a3)
{
    this->f0x18_32 = 0x3f800000;
    this->vt = (void *)&g_1420a66d0;
    this->f0x8_64 = 0;
    this->f0x20_64 = (uint64_t)&g_1420a66e0;
    this->f0x10_64 = 0;
    this->f0x1c_32 = 0x3f800000;
    this->f0x28_64 = a2;
    this->f0x30_32 = a3;
    this->f0x188_16 = 0;
    this->f0x1a0_64 = (uint64_t)&this->f0x1a0_64;
    this->f0x1a8_64 = (uint64_t)&this->f0x1a0_64;
    this->f0x1b0_64 = (uint64_t)this;
    this->f0x1d4_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1c8_64 = (uint64_t)&g_1420a66b8;
    this->f0x1e8_64 = (uint64_t)this;
    this->f0x1e0_64 = 0;
    this->f0x1dc_32 = 0;
    return this;
}
