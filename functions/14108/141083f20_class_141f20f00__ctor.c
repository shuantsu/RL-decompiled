/* class_141f20f00::class_141f20f00 @ 0x141083f20
 * name: class_141f20f00::class_141f20f00 (vtable); C name class_141f20f00__ctor
 * 294 bytes, 4 blocks, 51 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f20ef0 g_141f20ef0 stored
 *   0x141f20f00 g_141f20f00 stored
 *   0x142518848 g_142518848 read|write 4
 *   0x142518850 g_142518850 read|write 8
 *   0x142518858 g_142518858 read|write 8
 * constructor candidate of class_141f20f00 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f20f00__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20f00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x5c_32, f0x60_64, f0x68_64, f0x70_64, f0x78_64, … (35 in all) */

struct s_141083f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3530 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083f20_32) == 24, "");

// 0x141083f20 class_141f20f00__ctor (294 bytes)
// likely: the result (heuristic)
struct class_141f20f00 *class_141f20f00__ctor(struct class_141f20f00 *this)
{
    this->f0x8_64 = 0;
    this->vt = (void *)&g_141f20ef0;
    this->f0x18_64 = *(uint64_u *)&g_142518850;
    this->f0x10_64 = 0;
    if (*(uint64_u *)&g_142518858 != 0) {
        *(ptr_u *)(*(uint64_u *)&g_142518850 + 16) = this;
    } else {
        *(ptr_u *)&g_142518858 = this;
    }
    *(uint32_u *)&g_142518848 = *(uint32_u *)&g_142518848 + 1;
    *(ptr_u *)&g_142518850 = this;
    this->vt = (void *)&g_141f20f00;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0xffffffffffffffff;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0xffffffffffffffff;
    this->f0x78_64 = 0xffffffffffffffff;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0x3f800000;
    this->f0xb4_32 = 0x3f800000;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xd0_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x58_32 = 0;
    this->f0x5c_32 = 0x3f800000;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 257;
    this->f0xfc_16 = 0;
    return this;
}
