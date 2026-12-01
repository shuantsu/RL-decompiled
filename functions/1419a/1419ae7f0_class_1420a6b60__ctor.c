/* class_1420a6b60::class_1420a6b60 @ 0x1419ae7f0
 * name: class_1420a6b60::class_1420a6b60 (vtable); C name class_1420a6b60__ctor
 * 856 bytes, 1 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1420a6ac0 g_1420a6ac0 stored
 *   0x1420a6ac4 g_1420a6ac4 stored
 *   0x1420a6ac8 g_1420a6ac8 stored
 *   0x1420a6acc g_1420a6acc stored
 *   0x1420a6ad0 g_1420a6ad0 stored
 *   0x1420a6ad4 g_1420a6ad4 stored
 *   0x1420a6ad8 g_1420a6ad8 stored
 *   0x1420a6ae0 g_1420a6ae0 stored
 *   0x1420a6ae8 g_1420a6ae8 stored
 *   0x1420a6af0 g_1420a6af0 stored
 *   0x1420a6af8 g_1420a6af8 stored
 *   0x1420a6b00 g_1420a6b00 stored
 *   0x1420a6b60 g_1420a6b60 stored
 * constructor candidate of class_1420a6b60 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a6b60__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419ae7f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ae7f0_1) == 12, "");

struct class_1420a6b60; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, … (74 in all) */

// 0x1419ae7f0 class_1420a6b60__ctor (856 bytes)
// likely: the result (heuristic)
struct class_1420a6b60 *class_1420a6b60__ctor(struct class_1420a6b60 *this, struct s_1419ae7f0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_1420a6b60;
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = v3 ^ 0x80000000;
    this->f0x18_32 = v4;
    v5 = v1 ^ 0x80000000;
    this->f0x10_32 = v5;
    v6 = v2 ^ 0x80000000;
    this->f0x14_32 = v6;
    this->f0x24_32 = v4;
    this->f0x1c_32 = v1;
    this->f0x20_32 = v6;
    this->f0x30_32 = v4;
    this->f0x28_32 = v1;
    this->f0x2c_32 = v2;
    this->f0x3c_32 = v4;
    this->f0x34_32 = v5;
    this->f0x38_32 = v2;
    this->f0x40_32 = v5;
    this->f0x44_32 = v6;
    this->f0x48_32 = v3;
    this->f0x4c_32 = v1;
    this->f0x50_32 = v6;
    this->f0x54_32 = v3;
    this->f0x58_32 = v1;
    this->f0x5c_32 = v2;
    this->f0x60_32 = v3;
    this->f0x64_32 = v5;
    this->f0x68_32 = v2;
    this->f0x6c_32 = v3;
    this->f0x74_64 = (uint64_t)&g_1420a6ac0;
    this->f0x7c_64 = (uint64_t)&g_1420a6ad8;
    this->f0xa0_64 = (uint64_t)&g_1420a6ac4;
    this->f0xa8_64 = (uint64_t)&g_1420a6ae0;
    this->f0xcc_64 = (uint64_t)&g_1420a6ac8;
    this->f0xd4_64 = (uint64_t)&g_1420a6ae8;
    this->f0xf8_64 = (uint64_t)&g_1420a6acc;
    this->f0x100_64 = (uint64_t)&g_1420a6af0;
    this->f0x124_64 = (uint64_t)&g_1420a6ad0;
    this->f0x12c_64 = (uint64_t)&g_1420a6af8;
    this->f0x150_64 = (uint64_t)&g_1420a6ad4;
    this->f0x158_64 = (uint64_t)&g_1420a6b00;
    this->f0x70_16 = 4;
    this->f0x9c_16 = 4;
    this->f0xc8_16 = 4;
    this->f0xf4_16 = 4;
    this->f0x120_16 = 4;
    this->f0x14c_16 = 4;
    this->f0xb0_64 = 0x3f800000;
    this->f0xb8_32 = 0;
    this->f0xbc_32 = *(uint32_u *)this->f0x8_64 ^ 0x80000000;
    this->f0x108_32 = 0xbf800000;
    this->f0x10c_64 = 0;
    this->f0x114_32 = *(uint32_u *)this->f0x8_64 ^ 0x80000000;
    this->f0xc4_32 = *(uint32_u *)this->f0x8_64;
    this->f0xc0_32 = *(uint32_u *)this->f0x8_64 ^ 0x80000000;
    this->f0x11c_32 = *(uint32_u *)this->f0x8_64;
    this->f0x118_32 = *(uint32_u *)this->f0x8_64 ^ 0x80000000;
    this->f0x134_32 = 0;
    this->f0x138_64 = 0x3f800000;
    this->f0x140_32 = *(uint32_u *)(this->f0x8_64 + 4) ^ 0x80000000;
    this->f0x160_32 = 0;
    this->f0x164_32 = 0xbf800000;
    this->f0x168_32 = 0;
    this->f0x16c_32 = *(uint32_u *)(this->f0x8_64 + 4) ^ 0x80000000;
    this->f0x148_32 = *(uint32_u *)(this->f0x8_64 + 4);
    this->f0x144_32 = *(uint32_u *)(this->f0x8_64 + 4) ^ 0x80000000;
    this->f0x174_32 = *(uint32_u *)(this->f0x8_64 + 4);
    this->f0x170_32 = *(uint32_u *)(this->f0x8_64 + 4) ^ 0x80000000;
    this->f0xdc_64 = 0;
    this->f0xe4_32 = 0x3f800000;
    this->f0xe8_32 = *(uint32_u *)(this->f0x8_64 + 8) ^ 0x80000000;
    this->f0x84_64 = 0;
    this->f0x8c_32 = 0xbf800000;
    this->f0x90_32 = *(uint32_u *)(this->f0x8_64 + 8) ^ 0x80000000;
    this->f0xf0_32 = *(uint32_u *)(this->f0x8_64 + 8);
    this->f0xec_32 = *(uint32_u *)(this->f0x8_64 + 8) ^ 0x80000000;
    this->f0x98_32 = *(uint32_u *)(this->f0x8_64 + 8);
    this->f0x94_32 = (uint128_t)*(uint32_u *)(this->f0x8_64 + 8) ^ 0x80000000;
    return this;
}
