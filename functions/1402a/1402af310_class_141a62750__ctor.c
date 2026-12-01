/* class_141a62750::class_141a62750 @ 0x1402af310
 * name: class_141a62750::class_141a62750 (vtable); C name class_141a62750__ctor
 * 828 bytes, 6 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6810, unwind sub_1419b6830, unwind sub_1419b6850, unwind sub_1419b6870, unwind sub_1419b6890
 * calls:
 *   0x1402af32f class_141a60d80::class_141a60d80
 *   0x1402af4cf sub_1402c4250
 *   0x1402af5b9 sub_1402c4250
 *   0x1402af5c1 class_141a618e8::class_141a618e8
 *   0x1402af5de sub_1402c4250
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a625c8 g_141a625c8 stored
 *   0x141a62750 g_141a62750 stored
 *   0x141a628b0 g_141a628b0 stored
 * constructor candidate of class_141a62750 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a62750__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0x88_32, f0x8c_32, f0x90_32, f0x94_64, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_64, f0xb4_32, f0xb8_32, f0xbc_64, f0xc4_32, … (49 in all) */

struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x18_64, f0x20_8, f0x2c_64, f0x38_64, f0x40_8, f0x4c_64, f0x58_64, f0x60_8, f0x6c_64, f0x78_64, f0x80_8, f0x8c_64, f0x98_64, f0xa0_8, f0xac_64, … (28 in all) */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct class_141a60a38; /* likely: a class, its layout is in types.h */

struct class_141a618e8; /* likely: a class, its layout is in types.h */

struct class_141a628b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x3c_64, f0x48_64, f0x50_8, f0x5c_64, f0x68_64, f0x70_8, f0x7c_64, f0x88_64, f0x90_8 */

struct class_141a61758; /* likely: a class, its layout is in types.h */

// 0x1402af310 class_141a62750__ctor (828 bytes)
// likely: the result (heuristic)
struct class_141a62750 *class_141a62750__ctor(struct class_141a62750 *this, struct class_141a60bd8 *a2, struct class_141a60a38 *a3, struct class_141a625c8 *a4, uint64_t a5)
{
    uint8_t v1;
    struct class_141a625c8 *v2;
    struct class_141a628b0 *v3;
    uint64_t v4;

    class_141a60d80__ctor((struct class_141a60d80 *)this, a2, a3);
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0x3f19999a;
    this->f0x8c_32 = 0x3f800000;
    this->f0x90_32 = 0x3e99999a;
    this->f0x94_64 = 0x3c888889;
    this->f0xa0_32 = 0x41a00000;
    this->f0x9c_32 = 10;
    this->f0xa8_32 = 0x3e4ccccd;
    this->f0xac_64 = 0x3f4ccccd;
    this->f0xa4_32 = 0x3f800000;
    this->f0xb4_32 = 1;
    this->f0xb8_32 = 0xbd23d70a;
    this->f0xbc_64 = 0x3dcccccd;
    this->f0xc4_32 = 0x3f59999a;
    this->f0xc8_32 = 260;
    this->f0xcc_32 = 2;
    this->f0xd0_32 = 128;
    this->f0xd4_32 = 0x42c80000;
    this->f0xd8_32 = 0x7149f2ca;
    this->f0xdc_8 = 0;
    this->vt = (void *)&g_141a62750;
    this->f0xf8_8 = 1;
    this->f0xf0_64 = 0;
    this->f0xe4_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = (uint64_t)a4;
    this->f0x130_8 = 1;
    this->f0x128_64 = 0;
    this->f0x11c_64 = 0;
    this->f0x150_8 = 1;
    this->f0x148_64 = 0;
    this->f0x13c_64 = 0;
    this->f0x160_32 = 0;
    this->f0x164_32 = 0xc1200000;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x17a_16 = 0;
    this->f0x198_8 = 1;
    this->f0x190_64 = 0;
    this->f0x184_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a4_16 = 1;
    this->f0x1c0_8 = 1;
    this->f0x1b8_64 = 0;
    this->f0x1ac_64 = 0;
    if (this->f0x108_64 != 0) {
        v1 = 0;
    } else {
        v2 = (struct class_141a625c8 *)sub_1402c4250(320, 16) /* likely */;
        if (v2 == NULL) {
            this->f0x108_64 = 0;
            v1 = 1;
        } else {
            v2->vt = (void *)&g_141a625c8;
            v2->f0x20_8 = 1;
            v2->f0x18_64 = 0;
            v2->f0xc_64 = 0;
            v2->f0x40_8 = 1;
            v2->f0x38_64 = 0;
            v2->f0x2c_64 = 0;
            v2->f0x60_8 = 1;
            v2->f0x58_64 = 0;
            v2->f0x4c_64 = 0;
            v2->f0x80_8 = 1;
            v2->f0x78_64 = 0;
            v2->f0x6c_64 = 0;
            v2->f0xa0_8 = 1;
            v2->f0x98_64 = 0;
            v2->f0x8c_64 = 0;
            v2->f0xc0_8 = 1;
            v2->f0xb8_64 = 0;
            v2->f0xac_64 = 0;
            v2->f0xe0_8 = 1;
            v2->f0xd8_64 = 0;
            v2->f0xcc_64 = 0;
            v2->f0x100_8 = 1;
            v2->f0xf8_64 = 0;
            v2->f0xec_64 = 0;
            v2->f0x120_8 = 1;
            v2->f0x118_64 = 0;
            v2->f0x10c_64 = 0;
            v2->f0x130_32 = 0;
            this->f0x108_64 = (uint64_t)v2;
            v1 = 1;
        }
    }
    this->f0x179_8 = v1;
    this->f0x110_64 = class_141a618e8__ctor((struct class_141a618e8 *)sub_1402c4250(112, 16) /* likely */);
    this->f0x178_8 = 1;
    v3 = (struct class_141a628b0 *)sub_1402c4250(152, 16) /* likely */;
    v4 = this->f0x108_64;
    v3->vt = (void *)&g_141a628b0;
    v3->f0x8_64 = 0;
    v3->f0x10_64 = v4;
    v3->f0x18_64 = 0;
    v3->f0x20_32 = 0;
    v3->f0x28_64 = 0;
    v3->f0x30_64 = (uint64_t)a2;
    v3->f0x50_8 = 1;
    v3->f0x48_64 = 0;
    v3->f0x3c_64 = 0;
    v3->f0x70_8 = 1;
    v3->f0x68_64 = 0;
    v3->f0x5c_64 = 0;
    v3->f0x90_8 = 1;
    v3->f0x88_64 = 0;
    v3->f0x7c_64 = 0;
    this->f0x100_64 = (uint64_t)v3;
    return this;
}
