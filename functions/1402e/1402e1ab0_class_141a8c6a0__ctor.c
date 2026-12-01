/* class_141a8c6a0::class_141a8c6a0 @ 0x1402e1ab0
 * name: class_141a8c6a0::class_141a8c6a0 (vtable); C name class_141a8c6a0__ctor
 * 176 bytes, 1 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a8c6a0 g_141a8c6a0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * constructor candidate of class_141a8c6a0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a8c6a0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c6a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_64, f0x24_64, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_64, f0x44_64, f0x4c_64, f0x54_64, f0x5c_64, … (25 in all) */

// 0x1402e1ab0 class_141a8c6a0__ctor (176 bytes)
// likely: the result (heuristic)
struct class_141a8c6a0 *class_141a8c6a0__ctor(struct class_141a8c6a0 *this, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    this->vt = (void *)&g_141a681c8;
    this->f0x8_32 = *(uint32_u *)&g_1422b5170;
    this->f0xc_32 = 0;
    this->f0x10_32 = *(uint32_u *)&g_1422b5178;
    this->f0x14_32 = *(uint32_u *)&g_1424f20d8;
    this->vt = (void *)&g_141a8c6a0;
    this->f0x2c_32 = v1;
    this->f0x1c_64 = 0;
    this->f0x24_64 = 0;
    this->f0x3c_64 = 0;
    this->f0x30_32 = 1;
    this->f0x34_32 = 1;
    this->f0x38_32 = 1;
    this->f0x44_64 = 0;
    this->f0x4c_64 = 0;
    this->f0x54_64 = 0;
    this->f0x5c_64 = 0;
    this->f0x64_64 = 1;
    this->f0x6c_64 = 0;
    this->f0x74_64 = 0;
    this->f0x7c_64 = 0;
    this->f0x84_64 = 0;
    this->f0x90_64 = a2;
    this->f0x98_64 = 0;
    this->f0xa0_64 = a3;
    this->f0xa8_32 = a4;
    this->f0x18_32 = 1;
    return this;
}
