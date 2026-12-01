/* class_141bfe168::class_141bfe168 @ 0x140560190
 * name: class_141bfe168::class_141bfe168 (vtable); C name class_141bfe168__ctor
 * 1653 bytes, 8 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405607c1 sub_140324c10
 *   0x1405607e1 memcpy (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bfe168 g_141bfe168 stored
 * constructor candidate of class_141bfe168 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141bfe168__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bfe168; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, … (131 in all) */

// 0x140560190 class_141bfe168__ctor (1653 bytes)
// likely: the result (heuristic)
struct class_141bfe168 *class_141bfe168__ctor(struct class_141bfe168 *this, struct class_141bfe168 *a2)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3, v7, v8;
    int32_t v6, v9;

    this->vt = (void *)&g_141bfe168;
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_32 = a2->f0xc_32;
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_32 = a2->f0x14_32;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_32 = a2->f0x1c_32;
    this->f0x20_32 = a2->f0x20_32;
    this->f0x24_32 = a2->f0x24_32;
    this->f0x28_32 = a2->f0x28_32;
    this->f0x2c_32 = a2->f0x2c_32;
    this->f0x30_32 = a2->f0x30_32;
    this->f0x34_32 = a2->f0x34_32;
    this->f0x38_32 = a2->f0x38_32;
    this->f0x3c_32 = a2->f0x3c_32;
    this->f0x40_32 = a2->f0x40_32;
    this->f0x44_32 = a2->f0x44_32;
    this->f0x48_32 = a2->f0x48_32;
    this->f0x4c_32 = a2->f0x4c_32;
    this->f0x50_32 = a2->f0x50_32;
    this->f0x54_32 = a2->f0x54_32;
    this->f0x58_32 = a2->f0x58_32;
    this->f0x5c_32 = a2->f0x5c_32;
    this->f0x60_32 = a2->f0x60_32;
    this->f0x64_32 = a2->f0x64_32;
    this->f0x68_32 = a2->f0x68_32;
    this->f0x6c_32 = a2->f0x6c_32;
    this->f0x70_32 = a2->f0x70_32;
    this->f0x74_32 = a2->f0x74_32;
    this->f0x78_32 = a2->f0x78_32;
    this->f0x7c_32 = a2->f0x7c_32;
    this->f0x80_32 = a2->f0x80_32;
    this->f0x84_32 = a2->f0x84_32;
    this->f0x88_32 = a2->f0x88_32;
    this->f0x8c_32 = a2->f0x8c_32;
    this->f0x90_32 = a2->f0x90_32;
    this->f0x94_32 = a2->f0x94_32;
    this->f0x98_32 = a2->f0x98_32;
    this->f0x9c_32 = a2->f0x9c_32;
    this->f0xa0_32 = a2->f0xa0_32;
    this->f0xa4_32 = a2->f0xa4_32;
    this->f0xa8_32 = a2->f0xa8_32;
    this->f0xac_32 = a2->f0xac_32;
    this->f0xb0_32 = a2->f0xb0_32;
    this->f0xb4_32 = a2->f0xb4_32;
    this->f0xb8_32 = a2->f0xb8_32;
    this->f0xbc_32 = a2->f0xbc_32;
    this->f0xc0_32 = a2->f0xc0_32;
    this->f0xc4_32 = a2->f0xc4_32;
    this->f0xc8_32 = a2->f0xc8_32;
    this->f0xcc_32 = a2->f0xcc_32;
    this->f0xd0_32 = a2->f0xd0_32;
    this->f0xd4_32 = a2->f0xd4_32;
    this->f0xd8_32 = a2->f0xd8_32;
    this->f0xdc_32 = a2->f0xdc_32;
    this->f0xe0_32 = a2->f0xe0_32;
    this->f0xe4_32 = a2->f0xe4_32;
    this->f0xe8_32 = a2->f0xe8_32;
    this->f0xec_32 = a2->f0xec_32;
    this->f0xf0_32 = a2->f0xf0_32;
    this->f0xf4_32 = a2->f0xf4_32;
    this->f0xf8_32 = a2->f0xf8_32;
    this->f0xfc_32 = a2->f0xfc_32;
    this->f0x100_32 = a2->f0x100_32;
    this->f0x104_32 = a2->f0x104_32;
    this->f0x108_32 = a2->f0x108_32;
    this->f0x10c_32 = a2->f0x10c_32;
    this->f0x110_32 = a2->f0x110_32;
    this->f0x114_32 = a2->f0x114_32;
    this->f0x118_32 = a2->f0x118_32;
    this->f0x11c_32 = a2->f0x11c_32;
    this->f0x120_32 = a2->f0x120_32;
    this->f0x124_32 = a2->f0x124_32;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)((void *)a2 + 296);
    this->f0x138_32 = a2->f0x138_32;
    this->f0x13c_32 = a2->f0x13c_32;
    this->f0x140_32 = a2->f0x140_32;
    this->f0x144_32 = a2->f0x144_32;
    this->f0x148_32 = a2->f0x148_32;
    this->f0x14c_32 = a2->f0x14c_32;
    this->f0x150_32 = a2->f0x150_32;
    this->f0x154_32 = a2->f0x154_32;
    this->f0x158_32 = a2->f0x158_32;
    this->f0x15c_32 = a2->f0x15c_32;
    this->f0x160_32 = a2->f0x160_32;
    this->f0x164_32 = a2->f0x164_32;
    this->f0x168_32 = a2->f0x168_32;
    this->f0x16c_32 = a2->f0x16c_32;
    this->f0x170_32 = a2->f0x170_32;
    v1 = (void *)a2 + 372;
    v2 = (void *)this + 372;
    v3 = 5;
    for (;;) {
        *(uint128_u *)v2 = *(uint128_u *)v1;
        *(uint128_u *)(v2 + 16) = *(uint128_u *)(v1 + 16);
        *(uint128_u *)(v2 + 32) = *(uint128_u *)(v1 + 32);
        *(uint128_u *)(v2 + 48) = *(uint128_u *)(v1 + 48);
        *(uint128_u *)(v2 + 64) = *(uint128_u *)(v1 + 64);
        *(uint128_u *)(v2 + 80) = *(uint128_u *)(v1 + 80);
        *(uint128_u *)(v2 + 96) = *(uint128_u *)(v1 + 96);
        v4 = v2 + 128;
        *(uint128_u *)(v2 + 112) = *(uint128_u *)(v1 + 112);
        v5 = v1 + 128;
        if (v3 != 1) {
            v1 = v5;
            v2 = v4;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    *(uint128_u *)v4 = *(uint128_u *)v5;
    *(uint128_u *)(v2 + 144) = *(uint128_u *)(v1 + 144);
    *(uint128_u *)(v2 + 160) = *(uint128_u *)(v1 + 160);
    *(uint64_u *)(v2 + 176) = *(uint64_u *)(v1 + 176);
    this->f0x42c_32 = a2->f0x42c_32;
    this->f0x430_32 = a2->f0x430_32;
    this->f0x434_32 = a2->f0x434_32;
    this->f0x438_32 = a2->f0x438_32;
    this->f0x43c_32 = a2->f0x43c_32;
    this->f0x440_32 = a2->f0x440_32;
    this->f0x444_32 = a2->f0x444_32;
    this->f0x448_32 = a2->f0x448_32;
    this->f0x44c_32 = a2->f0x44c_32;
    this->f0x450_32 = a2->f0x450_32;
    this->f0x454_32 = a2->f0x454_32;
    this->f0x458_32 = a2->f0x458_32;
    this->f0x45c_32 = a2->f0x45c_32;
    this->f0x460_32 = a2->f0x460_32;
    this->f0x464_32 = a2->f0x464_32;
    this->f0x468_32 = a2->f0x468_32;
    this->f0x46c_32 = a2->f0x46c_32;
    this->f0x470_32 = a2->f0x470_32;
    this->f0x474_32 = a2->f0x474_32;
    this->f0x478_32 = a2->f0x478_32;
    this->f0x47c_32 = a2->f0x47c_32;
    this->f0x480_32 = a2->f0x480_32;
    this->f0x484_32 = a2->f0x484_32;
    this->f0x488_32 = a2->f0x488_32;
    this->f0x48c_32 = a2->f0x48c_32;
    this->f0x490_32 = a2->f0x490_32;
    this->f0x494_32 = a2->f0x494_32;
    this->f0x498_32 = a2->f0x498_32;
    this->f0x49c_32 = a2->f0x49c_32;
    this->f0x4a0_32 = a2->f0x4a0_32;
    this->f0x4a4_32 = a2->f0x4a4_32;
    this->f0x4a8_32 = a2->f0x4a8_32;
    this->f0x4ac_32 = a2->f0x4ac_32;
    this->f0x4b0_32 = a2->f0x4b0_32;
    this->f0x4b4_32 = a2->f0x4b4_32;
    this->f0x4b8_32 = a2->f0x4b8_32;
    this->f0x4bc_32 = a2->f0x4bc_32;
    this->f0x4c0_32 = a2->f0x4c0_32;
    this->f0x4c4_32 = a2->f0x4c4_32;
    this->f0x4c8_32 = a2->f0x4c8_32;
    v6 = a2->f0x4d8_32;
    this->f0x4d0_64 = 0;
    this->f0x4d8_32 = v6;
    this->f0x4dc_32 = v6;
    v7 = this->f0x4d0_64;
    if (v7 != 0 || v6 >= 1) {
        v8 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
        this->f0x4d0_64 = v8;
    } else {
        v8 = 0;
    }
    v9 = this->f0x4d8_32;
    if (v9 != 0) {
        memcpy(v8, a2->f0x4d0_64, (int64_t)v9 << 1) /* likely */;
    }
    this->f0x4e0_32 = a2->f0x4e0_32;
    return this;
}
