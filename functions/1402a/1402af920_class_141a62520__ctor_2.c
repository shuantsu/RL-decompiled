/* class_141a62520::class_141a62520 (2) @ 0x1402af920
 * name: class_141a62520::class_141a62520 (2) (vtable); C name class_141a62520__ctor_2
 * 1685 bytes, 1 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402af995 sub_1402b74a0
 *   0x1402aff4a sub_1402b3080
 *   0x1402aff5e __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a62520 g_141a62520 stored
 * constructor candidate of class_141a62520 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141a62520__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402af920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af920_1) == 76, "");

struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x18_32, f0x1c_16, f0x20_32, f0x28_64, f0x30_64, f0x38_32, f0x3c_32, f0x40_64, f0x90_32, f0x94_32, f0x98_32, f0xa0_32, f0xa4_32, f0xa8_32, … (84 in all) */

// 0x1402af920 class_141a62520__ctor_2 (1685 bytes)
// likely: the result (heuristic)
struct class_141a62520 *class_141a62520__ctor_2(struct class_141a62520 *this, struct s_1402af920_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    local_f8 = (uint64_t)this;
    v1 = sub_1402b74a0();
    this->f0x8_32 = 6;
    this->f0xc_64 = 0xffffffffffffffff;
    this->f0x18_32 = 0x7f7fffff;
    this->f0x1c_16 = 1;
    this->f0x20_32 = 0xffffffff;
    this->f0x28_64 = v1;
    this->f0x30_64 = (uint64_t)a2;
    this->f0x38_32 = 0;
    this->f0x3c_32 = 0x3e99999a;
    this->f0x40_64 = 0;
    this->vt = (void *)&g_141a62520;
    *(uint128_u *)&this->f0x90_32 = *(uint128_u *)a3;
    *(uint128_u *)&this->f0xa0_32 = *(uint128_u *)(a3 + 16);
    *(uint128_u *)&this->f0xb0_32 = *(uint128_u *)(a3 + 32);
    *(uint128_u *)&this->f0xc0_32 = *(uint128_u *)(a3 + 48);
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
    this->f0x5a0_8 = a4;
    this->f0x5a1_8 = 1;
    this->f0x5a4_32 = 0;
    this->f0x5a8_8 = 0;
    v2 = this->f0xc4_f32;
    v3 = this->f0xc0_f32;
    v4 = this->f0xc8_f32;
    v5 = a2->f0x20_f32;
    v6 = a2->f0x14_f32;
    v7 = a2->f0x10_f32;
    v8 = a2->f0x18_f32;
    v9 = v3 * v7 + v2 * v6 + v4 * v8 + a2->f0x40_f32;
    local_11c = as_u32(v9);
    v10 = v3 * v5 + v2 * a2->f0x24_f32 + v4 * a2->f0x28_f32 + a2->f0x44_f32;
    local_118 = as_u32(v10);
    v11 = v3 * a2->f0x30_f32 + v2 * a2->f0x34_f32 + v4 * a2->f0x38_f32 + a2->f0x48_f32;
    local_114 = as_u32(v11);
    *(uint32_u *)&local_108[12] = 0;
    v12 = this->f0xa8_f32;
    v13 = this->f0x98_f32;
    local_128 = as_u32(v13);
    v14 = this->f0xb8_f32;
    v15 = this->f0xa4_f32;
    v16 = this->f0x94_f32;
    local_124 = as_u32(v16);
    v17 = this->f0xb4_f32;
    v18 = this->f0xa0_f32;
    v19 = this->f0x90_f32;
    local_120 = as_u32(v19);
    v20 = this->f0xb0_f32;
    *(uint32_u *)&local_e8[12] = 0;
    v21 = a2->f0x24_f32;
    v22 = v19 * v5 + v18 * v21 + v20 * a2->f0x28_f32;
    v23 = v16 * v5 + v15 * v21 + v17 * a2->f0x28_f32;
    v24 = v13 * v5 + v12 * v21 + v14 * a2->f0x28_f32;
    *(uint32_u *)&local_d8[12] = 0;
    v25 = a2->f0x30_f32;
    v26 = a2->f0x34_f32;
    v27 = a2->f0x38_f32;
    *(uint32_u *)&local_c8[12] = 0;
    v28 = insert128(*(uint128_u *)local_e8, as_u32(v19 * v7 + v18 * v6 + v20 * v8), 0, 32);
    v29 = insert128(v_shuffle32x4(v28, v28, 1, 0, 6, 7), as_u32(v16 * v7 + v15 * v6 + v17 * v8), 0, 32);
    v30 = insert128(v_shuffle32x4(v29, v29, 2, 1, 4, 7), as_u32(v13 * v7 + v12 * v6 + v14 * v8), 0, 32);
    *(uint128_u *)((void *)this + 80) = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v31 = insert128(*(uint128_u *)local_d8, as_u32(v22), 0, 32);
    v32 = insert128(v_shuffle32x4(v31, v31, 1, 0, 6, 7), as_u32(v23), 0, 32);
    v33 = insert128(v_shuffle32x4(v32, v32, 2, 1, 4, 7), as_u32(v24), 0, 32);
    *(uint128_u *)((void *)this + 96) = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v34 = insert128(*(uint128_u *)local_c8, as_u32(v19 * v25 + v18 * v26 + v20 * v27), 0, 32);
    v35 = insert128(v_shuffle32x4(v34, v34, 1, 0, 6, 7), as_u32(v16 * v25 + v15 * v26 + v17 * v27), 0, 32);
    v36 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), as_u32(v13 * v25 + v12 * v26 + v14 * v27), 0, 32);
    *(uint128_u *)((void *)this + 112) = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v37 = insert128(*(uint128_u *)local_108, as_u32(v9), 0, 32);
    v38 = insert128(v_shuffle32x4(v37, v37, 1, 0, 6, 7), as_u32(v10), 0, 32);
    v39 = insert128(v_shuffle32x4(v38, v38, 2, 1, 4, 7), as_u32(v11), 0, 32);
    *(uint128_u *)((void *)this + 128) = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    sub_1402b3080(this, this->f0x28_64 + 16, this->f0x30_64 + 16);
    return this;
}
