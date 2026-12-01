/* class_1420a6440::class_1420a6440 @ 0x1419775b0
 * name: class_1420a6440::class_1420a6440 (vtable); C name class_1420a6440__ctor
 * 246 bytes, 1 blocks, 46 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * globals:
 *   0x1420a5f68 g_1420a5f68 stored
 *   0x1420a6440 g_1420a6440 stored
 *   0x1420a6450 g_1420a6450 stored
 * constructor candidate of class_1420a6440 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a6440__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a6440; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_64, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, … (34 in all) */

// 0x1419775b0 class_1420a6440__ctor (246 bytes)
// likely: the result (heuristic)
struct class_1420a6440 *class_1420a6440__ctor(struct class_1420a6440 *this, uint64_t a2, uint32_t a3)
{
    this->f0x18_32 = 0x3f800000;
    this->vt = (void *)&g_1420a6440;
    this->f0x8_64 = 0;
    this->f0x20_64 = (uint64_t)&g_1420a6450;
    this->f0x10_64 = 0;
    this->f0x1c_32 = 0x3f800000;
    this->f0x28_64 = a2;
    this->f0x30_32 = a3;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x4c_32 = 0x3f800000;
    this->f0x34_32 = 0;
    this->f0x38_32 = 0;
    this->f0x3c_32 = 0;
    this->f0x5c_64 = 0;
    this->f0x64_32 = 0;
    this->f0x68_32 = 0x3f800000;
    this->f0x50_32 = 0;
    this->f0x54_32 = 0;
    this->f0x58_32 = 0;
    this->f0x84_64 = 0;
    this->f0x8c_64 = 0;
    this->f0x94_64 = 0;
    this->f0x9c_32 = 0;
    this->f0xa0_16 = 0;
    this->f0xcc_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xa8_64 = (uint64_t)&this->f0xa8_64;
    this->f0xb0_64 = (uint64_t)&this->f0xa8_64;
    this->f0xb8_64 = (uint64_t)this;
    this->f0x70_64 = 0;
    this->f0x6c_32 = 0;
    this->f0xc0_64 = (uint64_t)&g_1420a5f68;
    this->f0x7c_64 = 0;
    this->f0x78_32 = 0;
    return this;
}
