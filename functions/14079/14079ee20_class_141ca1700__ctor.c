/* class_141ca1700::class_141ca1700 @ 0x14079ee20
 * name: class_141ca1700::class_141ca1700 (vtable); C name class_141ca1700__ctor
 * 676 bytes, 1 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd800, unwind sub_1419cd810, unwind sub_1419cd820, unwind sub_1419cd840, unwind sub_1419cd860, unwind sub_1419cd880, unwind sub_1419cd8a0, unwind sub_1419cd8c0 (+5)
 * calls:
 *   0x14079ee29 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c99cd0 g_141c99cd0 stored
 *   0x141ca1700 g_141ca1700 stored
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * constructor candidate of class_141ca1700 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ca1700__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_32, f0xe0_64, … (73 in all) */

// 0x14079ee20 class_141ca1700__ctor (676 bytes)
// likely: the result (heuristic)
struct class_141ca1700 *class_141ca1700__ctor(struct class_141ca1700 *this)
{
    uint8_t local_48[20];
    uint8_t local_30[4];

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141ca1700;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = (uint64_t)&g_141c99cd0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = (uint64_t)&g_141c99cd0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    this->f0x170_64 = (uint64_t)&g_141c99cd0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_32 = 0;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0;
    this->f0x220_64 = 0;
    this->f0x228_64 = 0;
    this->f0x230_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    this->f0x258_64 = 0;
    this->f0x270_64 = 0;
    this->f0x278_64 = 0;
    this->f0x280_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_32 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    this->f0x318_64 = 0;
    this->f0x2f4_64 = 43;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0;
    *(uint128_u *)((void *)this + 800) = *(uint128_u *)&g_1422b4bf0;
    *(uint128_u *)((void *)this + 816) = *(uint128_u *)&g_1422b4c00;
    *(uint128_u *)((void *)this + 832) = *(uint128_u *)&g_1422b4c10;
    *(uint128_u *)((void *)this + 848) = *(uint128_u *)&g_1422b4c20;
    *(uint128_u *)((void *)this + 864) = *(uint128_u *)&g_1422b4bf0;
    *(uint128_u *)((void *)this + 880) = *(uint128_u *)&g_1422b4c00;
    *(uint128_u *)((void *)this + 896) = *(uint128_u *)&g_1422b4c10;
    *(uint128_u *)((void *)this + 912) = *(uint128_u *)&g_1422b4c20;
    this->f0x2f0_32 = 0;
    this->f0x98_64 = 0;
    *(uint64_u *)&local_48[12] = 0;
    *(uint32_u *)&local_48[8] = 0;
    *(uint8_t *)local_30 = 0;
    *(uint128_u *)((void *)this + 672) = insert128(*(uint128_u *)local_48, 0, 0, 64);
    this->f0x2b0_64 = 0;
    this->f0x2b8_32 = *(uint32_u *)local_30;
    this->f0x190_64 = 0x7fffffff;
    this->f0x198_32 = 0;
    this->f0x2bc_32 = 0;
    this->f0x2c0_64 = 0;
    return this;
}
