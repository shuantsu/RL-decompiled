/* class_141a8a4c0::class_141a8a4c0 @ 0x1402e1940
 * name: class_141a8a4c0::class_141a8a4c0 (vtable); C name class_141a8a4c0__ctor
 * 360 bytes, 1 blocks, 97 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a8a4c0 g_141a8a4c0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * constructor candidate of class_141a8a4c0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a8a4c0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8a4c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x18_64, f0x1c_32, f0x20_32, f0x20_64, f0x24_32, f0x28_32, f0x28_64, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, … (45 in all) */

struct s_1402e1940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1940_1) == 136, "");

// 0x1402e1940 class_141a8a4c0__ctor (360 bytes)
// likely: the result (heuristic)
struct class_141a8a4c0 *class_141a8a4c0__ctor(struct class_141a8a4c0 *this, struct s_1402e1940_1 *a2)
{
    this->vt = (void *)&g_141a681c8;
    this->f0x8_32 = *(uint32_u *)&g_1422b5170;
    this->f0xc_32 = 0;
    this->f0x10_32 = *(uint32_u *)&g_1422b5178;
    this->f0x14_32 = *(uint32_u *)&g_1424f20d8;
    this->vt = (void *)&g_141a8a4c0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x3c_64 = 0;
    this->f0x4c_64 = 0;
    this->f0x54_64 = 0;
    this->f0x5c_64 = 0;
    this->f0x44_64 = 0;
    this->f0x64_64 = 1;
    this->f0x30_32 = 1;
    this->f0x34_32 = 1;
    this->f0x38_32 = 1;
    this->f0x6c_64 = 0;
    this->f0x74_64 = 0;
    this->f0x7c_64 = 0;
    this->f0x84_64 = 0;
    this->f0x90_64 = (uint64_t)a2;
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_32 = a2->f0xc_32 & 0x7fffffff;
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_32 = a2->f0x14_32;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_32 = a2->f0x1c_32;
    this->f0x20_32 = a2->f0x20_32;
    this->f0x24_32 = a2->f0x24_32;
    this->f0x28_32 = a2->f0x28_32;
    this->f0x2c_32 = a2->f0x2c_32;
    this->f0x3c_32 = a2->f0x3c_32;
    this->f0x40_32 = a2->f0x40_32;
    this->f0x30_32 = a2->f0x30_32;
    this->f0x34_32 = a2->f0x34_32;
    this->f0x38_32 = a2->f0x38_32;
    this->f0x48_32 = a2->f0x48_32;
    this->f0x4c_32 = a2->f0x4c_32;
    this->f0x50_32 = a2->f0x50_32;
    this->f0x54_32 = (int32_t)a2->f0x54_32 > 0;
    this->f0x58_32 = a2->f0x58_32;
    this->f0x5c_32 = a2->f0x5c_32;
    this->f0x60_32 = a2->f0x60_32;
    this->f0x64_32 = (int32_t)a2->f0x64_32 > 0;
    this->f0x68_32 = a2->f0x68_32;
    this->f0x6c_32 = a2->f0x6c_32;
    this->f0x70_32 = a2->f0x70_32;
    this->f0x74_32 = a2->f0x74_32;
    this->f0x78_32 = a2->f0x78_32;
    this->f0x7c_32 = a2->f0x7c_32;
    this->f0x80_32 = a2->f0x80_32;
    this->f0x84_32 = a2->f0x84_32;
    return this;
}
