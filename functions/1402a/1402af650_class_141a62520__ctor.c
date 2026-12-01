/* class_141a62520::class_141a62520 @ 0x1402af650
 * name: class_141a62520::class_141a62520 (vtable); C name class_141a62520__ctor
 * 711 bytes, 1 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402af908 sub_1402b3080
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62520 g_141a62520 stored
 * constructor candidate of class_141a62520 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a62520__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x18_32, f0x1c_16, f0x20_32, f0x28_64, f0x30_64, f0x38_32, f0x3c_32, f0x40_64, f0x310_64, f0x318_64, f0x320_64, f0x328_64, f0x330_64, f0x338_64, … (72 in all) */

// 0x1402af650 class_141a62520__ctor (711 bytes)
// likely: the result (heuristic)
struct class_141a62520 *class_141a62520__ctor(struct class_141a62520 *this, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2;

    v1 = a6;
    v2 = (void *)a5;
    this->f0x8_32 = 6;
    this->f0xc_64 = 0xffffffffffffffff;
    this->f0x18_32 = 0x7f7fffff;
    this->f0x1c_16 = 1;
    this->f0x20_32 = 0xffffffff;
    this->f0x28_64 = a2;
    this->f0x30_64 = a3;
    this->f0x38_32 = 0;
    this->f0x3c_32 = 0x3e99999a;
    this->f0x40_64 = 0;
    this->vt = (void *)&g_141a62520;
    *(uint128_u *)((void *)this + 80) = *(uint128_u *)a4;
    *(uint128_u *)((void *)this + 96) = *(uint128_u *)(a4 + 16);
    *(uint128_u *)((void *)this + 112) = *(uint128_u *)(a4 + 32);
    *(uint128_u *)((void *)this + 128) = *(uint128_u *)(a4 + 48);
    *(uint128_u *)((void *)this + 144) = *(uint128_u *)v2;
    *(uint128_u *)((void *)this + 160) = *(uint128_u *)(v2 + 16);
    *(uint128_u *)((void *)this + 176) = *(uint128_u *)(v2 + 32);
    *(uint128_u *)((void *)this + 192) = *(uint128_u *)(v2 + 48);
    this->f0x310_64 = 0;
    this->f0x318_64 = 0;
    this->f0x320_64 = 0;
    this->f0x328_64 = 0;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x350_64 = 0;
    this->f0x358_64 = 0;
    this->f0x360_32 = 0x3e4ccccd;
    this->f0x364_32 = 0x3e4ccccd;
    this->f0x368_64 = 0x3e4ccccd;
    this->f0x370_64 = 0;
    this->f0x378_64 = 0;
    this->f0x340_32 = 0x3f333333;
    this->f0x344_32 = 0x3f800000;
    this->f0x348_32 = 0x3f000000;
    this->f0x380_16 = 0;
    this->f0x390_64 = 0;
    this->f0x3a0_64 = 0;
    this->f0x382_8 = 0;
    this->f0x398_32 = 0;
    this->f0x3a8_32 = 0;
    this->f0x418_64 = 0;
    this->f0x3e8_32 = 0;
    this->f0x3ec_32 = 0x3dcccccd;
    this->f0x3f0_32 = 0x43960000;
    this->f0x3e0_32 = 0x3f800000;
    this->f0x3e4_32 = 0xbf800000;
    this->f0x3f8_64 = 0x3f000000;
    this->f0x400_64 = 0x3e4ccccd;
    this->f0x408_32 = 0;
    this->f0x3f4_32 = 0x3f800000;
    this->f0x410_32 = 0;
    this->f0x40c_8 = 0;
    this->f0x458_64 = 0;
    this->f0x428_32 = 0;
    this->f0x42c_32 = 0x3dcccccd;
    this->f0x430_32 = 0x43960000;
    this->f0x420_32 = 0x3f800000;
    this->f0x424_32 = 0xbf800000;
    this->f0x438_64 = 0x3f000000;
    this->f0x440_64 = 0x3e4ccccd;
    this->f0x448_32 = 0;
    this->f0x434_32 = 0x3f800000;
    this->f0x450_32 = 0;
    this->f0x44c_8 = 0;
    this->f0x498_64 = 0;
    this->f0x468_32 = 0;
    this->f0x46c_32 = 0x3dcccccd;
    this->f0x470_32 = 0x43960000;
    this->f0x460_32 = 0x3f800000;
    this->f0x464_32 = 0xbf800000;
    this->f0x478_64 = 0x3f000000;
    this->f0x480_64 = 0x3e4ccccd;
    this->f0x488_32 = 0;
    this->f0x474_32 = 0x3f800000;
    this->f0x490_32 = 0;
    this->f0x48c_8 = 0;
    this->f0x5a0_8 = v1;
    this->f0x5a1_8 = 1;
    this->f0x5a4_32 = 0;
    this->f0x5a8_8 = 0;
    sub_1402b3080(this, this->f0x28_64 + 16, this->f0x30_64 + 16);
    return this;
}
