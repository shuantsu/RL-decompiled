/* class_1420118b0::class_1420118b0 @ 0x1413e06b0
 * name: class_1420118b0::class_1420118b0 (vtable); C name class_1420118b0__ctor
 * 270 bytes, 1 blocks, 72 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420118b0 g_1420118b0 stored
 * constructor candidate of class_1420118b0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420118b0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420118b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, … (33 in all) */

// 0x1413e06b0 class_1420118b0__ctor (270 bytes)
// likely: the result (heuristic)
struct class_1420118b0 *class_1420118b0__ctor(struct class_1420118b0 *this, struct class_1420118b0 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = a2->f0x8_32;
    this->vt = (void *)&g_1420118b0;
    v1 = a2->f0x1c_32;
    v2 = a2->f0x18_32;
    v3 = a2->f0x14_32;
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_32 = v3;
    this->f0x18_32 = v2;
    this->f0x1c_32 = v1;
    v4 = a2->f0x2c_32;
    v5 = a2->f0x28_32;
    v6 = a2->f0x24_32;
    this->f0x20_32 = a2->f0x20_32;
    this->f0x24_32 = v6;
    this->f0x28_32 = v5;
    this->f0x2c_32 = v4;
    this->f0x30_32 = a2->f0x30_32;
    this->f0x34_32 = a2->f0x34_32;
    this->f0x38_32 = a2->f0x38_32;
    this->f0x3c_32 = a2->f0x3c_32;
    this->f0x40_32 = a2->f0x40_32;
    this->f0x44_32 = a2->f0x44_32;
    this->f0x48_32 = a2->f0x48_32;
    this->f0x4c_32 = a2->f0x4c_32;
    this->f0x50_32 = a2->f0x50_32;
    this->f0x54_32 = a2->f0x54_32;
    this->f0x58_32 = a2->f0x58_32;
    this->f0x5c_32 = a2->f0x5c_32;
    this->f0x60_32 = a2->f0x60_32;
    this->f0x64_32 = a2->f0x64_32;
    this->f0x68_32 = a2->f0x68_32;
    this->f0x6c_32 = a2->f0x6c_32;
    this->f0x70_32 = a2->f0x70_32;
    this->f0x74_32 = a2->f0x74_32;
    this->f0x78_32 = a2->f0x78_32;
    this->f0x7c_32 = a2->f0x7c_32;
    this->f0x80_32 = a2->f0x80_32;
    this->f0x84_32 = a2->f0x84_32;
    this->f0x88_32 = a2->f0x88_32;
    this->f0x8c_32 = a2->f0x8c_32;
    return this;
}
