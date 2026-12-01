/* class_141bd6f10::class_141bd6f10 @ 0x1404f67d0
 * name: class_141bd6f10::class_141bd6f10 (vtable); C name class_141bd6f10__ctor
 * 249 bytes, 1 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141bd6f10 g_141bd6f10 stored
 *   0x141bd6f50 g_141bd6f50 stored
 * constructor candidate of class_141bd6f10 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141bd6f10__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6f10; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_32, … (36 in all) */

struct class_141bd6178; /* likely: a class, its layout is in types.h */

// 0x1404f67d0 class_141bd6f10__ctor (249 bytes)
// likely: the result (heuristic)
struct class_141bd6f10 *class_141bd6f10__ctor(struct class_141bd6f10 *this, struct class_141bd6178 *a2, uint32_t a3, uint32_t a4)
{
    this->f0x8_32 = 1;
    this->f0x10_32 = 0xffffffff;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0x48_32 = 0xffffffff;
    this->f0x80_32 = 0xffffffff;
    this->f0xb8_32 = 0xffffffff;
    this->vt = (void *)&g_141bd6f10;
    this->f0xf0_64 = (uint64_t)&g_141bd6f50;
    this->f0xf8_64 = 0;
    this->f0x100_64 = (uint64_t)a2;
    this->f0x108_32 = 0x3f800000;
    this->f0x10c_32 = a3;
    this->f0x110_32 = a4;
    this->f0x118_64 = 0;
    return this;
}
