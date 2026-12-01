/* class_142095910::vf37 @ 0x141886200
 * name: class_142095910::vf37 (vtable); C name class_142095910__vf37
 * 836 bytes, 9 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188622e sub_1417bd820
 *   0x14188638e sub_1417f20c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142095910 (slot 37, overrides _purecall) [likely]
 * vtable slots:
 *   slot 37 of 0x142095910 vtable_142095910 [code]
 * interface:
 *   signature: i8@rax class_142095910__vf37(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i8 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141886200_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141886200_1) == 24, "");

struct class_142095910; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x1a2_16, f0x1e0_32, f0x1e4_32, f0x1e8_32 */

struct s_141886200_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141886200_32) == 48, "");

struct s_141886200_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint64_t f0x2c_64;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141886200_33) == 60, "");

// 0x141886200 class_142095910__vf37 (836 bytes)
// likely: the result (heuristic)
int8_t class_142095910__vf37(struct class_142095910 *this, struct s_141886200_1 *a2, float a3, int8_t a4, uint64_t a5)
{
    struct s_141886200_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v20, v21, v22, v23, v24, v25, v28,
        v29, v30, v31, v32, v33, v34;
    uint32_t v15, v16, v17, v27;
    uint64_t v18, v26;
    struct s_141886200_33 *v19;
    uint16_t v35;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint8_t local_64[8];
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[4];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141886200_32 *)sub_1417bd820(this);
    v2 = a2->f0x4_f32 - v1->f0x28_f32;
    v3 = a2->f0x8_f32 - v1->f0x2c_f32;
    v4 = a2->f0x0_f32 - v1->f0x24_f32;
    local_74 = as_u32(v2);
    local_70 = as_u32(v3);
    local_78 = as_u32(v4);
    v5 = v2 * v1->f0x14_f32 + v4 * v1->f0x8_f32;
    v6 = v3 * v1->f0x20_f32;
    v7 = a2->f0x14_f32;
    v8 = v4 * v1->f0x4_f32 + v2 * v1->f0x10_f32 + v3 * v1->f0x1c_f32;
    local_78 = as_u32(v2 * v1->f0xc_f32 + v4 * v1->f0x0_f32 + v3 * v1->f0x18_f32);
    v9 = a2->f0xc_f32;
    local_74 = as_u32(v8);
    local_70 = as_u32(v5 + v6);
    v10 = a2->f0x10_f32;
    v11 = v7 * v1->f0x20_f32;
    v12 = v10 * v1->f0xc_f32 + v9 * v1->f0x0_f32;
    v13 = v7 * v1->f0x18_f32;
    v14 = v10 * v1->f0x14_f32 + v9 * v1->f0x8_f32;
    v15 = this->f0x1e0_32;
    local_44 = as_u32(v9 * v1->f0x4_f32 + v10 * v1->f0x10_f32 + v7 * v1->f0x1c_f32);
    v16 = this->f0x1e8_32;
    local_48 = as_u32(v12 + v13);
    local_40 = as_u32(v14 + v11);
    local_68 = v15 ^ 0x80000000;
    v17 = this->f0x1e4_32;
    *(uint32_u *)&local_64[4] = v16 ^ 0x80000000;
    *(uint32_u *)local_64 = v17 ^ 0x80000000;
    v18 = sub_1417f20c0(&local_68, (void *)this + 480, &local_78, &local_48, &local_58, &shadow_0);
    if ((uint32_t)v18 == 0) {
        return 0;
    }
    v19 = (struct s_141886200_33 *)a5;
    v20 = as_f32(local_58);
    v21 = as_f32(local_54);
    v22 = *(float_u *)local_50;
    v23 = as_f32(shadow_0);
    v24 = v20 * v1->f0xc_f32 + v21 * v1->f0x10_f32 + v22 * v1->f0x14_f32 + v1->f0x28_f32;
    v25 = v20 * v1->f0x18_f32 + v21 * v1->f0x1c_f32 + v22 * v1->f0x20_f32 + v1->f0x2c_f32;
    v19->f0x8_f32 = v20 * v1->f0x0_f32 + v21 * v1->f0x4_f32 + v22 * v1->f0x8_f32 + v1->f0x24_f32;
    v19->f0xc_f32 = v24;
    v19->f0x10_f32 = v25;
    v19->f0x28_f32 = v23;
    if (v23 > a3) {
        return 0;
    }
    v19->f0x0_64 = this->f0xe0_64;
    v19->f0x20_64 = 0;
    v19->f0x2c_64 = 0;
    v19->f0x38_32 = 19;
    if ((a4 & 0x44) == 0) {
    } else {
        v19->f0x38_32 = 87;
        *(uint64_u *)local_64 = 0;
        local_68 = 0;
        v26 = (uint64_t)&local_50[1] + ((int64_t)(int32_t)((uint32_t)v18 - 1) << 2);
        v27 = !(0.0f >= *(float_u *)(v26 - 9)) ? (uint32_t)1 : 0xffffffff;
        *(uint32_u *)(v26 - 25) = v_sitof32x4((uint128_t)v27);
        v28 = as_f32(local_68);
        v29 = *(float_u *)local_64;
        v30 = *(float_u *)&local_64[4];
        v31 = v30 * v1->f0x20_f32;
        v32 = v30 * v1->f0x14_f32;
        v33 = v28 * v1->f0xc_f32 + v29 * v1->f0x10_f32;
        v34 = v28 * v1->f0x18_f32 + v29 * v1->f0x1c_f32;
        v19->f0x14_f32 = v28 * v1->f0x0_f32 + v29 * v1->f0x4_f32 + v30 * v1->f0x8_f32;
        v19->f0x18_f32 = v33 + v32;
        v19->f0x1c_f32 = v34 + v31;
    }
    if (a4 <= -1) {
        v19->f0x38_32 = v19->f0x38_32 | 0x80;
        v35 = this->f0x1a2_16;
        v19->f0x34_16 = v35;
    }
    return 1;
}
