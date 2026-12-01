/* class_141b55d50::class_141b55d50 @ 0x140312260
 * name: class_141b55d50::class_141b55d50 (vtable); C name class_141b55d50__ctor
 * 260 bytes, 1 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8340
 * calls:
 *   0x140312355 sub_140316600
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b55d50 g_141b55d50 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * constructor candidate of class_141b55d50 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b55d50__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55d50; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_64, f0x44_64, f0x4c_64, f0x54_64, … (31 in all) */

// 0x140312260 class_141b55d50__ctor (260 bytes)
// likely: the result (heuristic)
struct class_141b55d50 *class_141b55d50__ctor(struct class_141b55d50 *this, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v4;

    v1 = a5;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    this->vt = (void *)&g_141a681c8;
    this->f0x8_32 = *(uint32_u *)&g_1422b5170;
    this->f0xc_32 = 0;
    this->f0x10_32 = *(uint32_u *)&g_1422b5178;
    this->f0x14_32 = *(uint32_u *)&g_1424f20d8;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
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
    this->vt = (void *)&g_141b55d50;
    this->f0x90_64 = a2;
    this->f0x98_64 = a3;
    this->f0xa0_32 = 0;
    this->f0xa8_64 = v4;
    this->f0xb0_64 = v3;
    this->f0xb8_64 = v2;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0x1c_32 = 1;
    this->f0x2c_32 = 1;
    this->f0x74_32 = this->f0x74_32 | 0x1000;
    sub_140316600(this, a4, v1);
    return this;
}
