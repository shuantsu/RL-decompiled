/* class_141c01358::vf98 @ 0x140584140
 * name: class_141c01358::vf98 (vtable); C name class_141c01358__vf98
 * 742 bytes, 6 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140584249 sub_140380730
 *   0x140584349 sub_14038bc00
 *   0x1405843f9 sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141c01358 (slot 98, overrides class_141b852b0::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141c01358 vtable_141c01358 [code]
 * interface:
 *   signature: void class_141c01358__vf98(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141c01358; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x288_64, f0x300_64, f0x308_32, f0x30c_64, f0x314_32, f0x318_32, f0x31c_32, f0x32c_64, f0x334_32, … (20 in all) */

struct s_140584140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[268];
    uint64_t f0x10c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140584140_32) == 276, "");

struct s_140584140_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140584140_33) == 24, "");

// 0x140584140 class_141c01358__vf98 (742 bytes)
// likely: that there is no result (heuristic)
void class_141c01358__vf98(struct class_141c01358 *this)
{
    uint64_t v1, v2, v4, v6, v11, v20;
    uint32_t v3, v5, v7;
    struct s_140584140_32 *v8;
    float v9, v10, v12, v13, v14, v15, v16, v24, v25, v26, v27, v28, v30;
    uint128_t v17, v18, v19, v21, v29;
    void *v22;
    struct s_140584140_33 *v23;
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[24];
    uint8_t local_f0[4];
    uint128_t local_e8;
    uint8_t local_d0[4];
    uint32_t local_c8;
    uint64_t local_c4;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_ac;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88;
    uint32_t local_78;
    uint64_t local_74;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_5c;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38;

    v1 = this->f0x30c_64;
    v2 = this->f0x300_64;
    local_6c = this->f0x308_32;
    v3 = this->f0x314_32;
    local_68 = v1;
    local_5c = v1;
    v4 = this->f0x32c_64;
    local_60 = v3;
    local_54 = v3;
    v5 = this->f0x334_32;
    local_c4 = v4;
    v6 = this->f0x338_64;
    local_bc = v5;
    v7 = this->f0x340_32;
    local_74 = v2;
    local_b8 = v6;
    local_ac = v6;
    local_78 = 0;
    local_50 = 0x3f800000;
    local_4c = 0x3f800000;
    local_48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_38 = 3;
    local_c8 = 0x3f800000;
    local_b0 = v7;
    local_a4 = v7;
    local_a0 = 0x3f800000;
    local_9c = 0x3f800000;
    local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_88 = 3;
    *(uint32_u *)local_118 = 0xff7fc99e;
    *(uint32_u *)&local_118[4] = 0xff7fc99e;
    local_110 = 0xff7fc99e;
    *(uint32_u *)local_128 = 0x7f7fc99e;
    *(uint32_u *)&local_128[4] = 0x7f7fc99e;
    local_120 = 0x7f7fc99e;
    sub_140380730(&local_78, &local_c8, local_128, local_118);
    v8 = (struct s_140584140_32 *)this->f0x288_64;
    v9 = as_f32(local_120);
    v10 = as_f32(local_110);
    *(uint64_u *)local_108 = *(uint64_u *)local_128;
    *(uint64_u *)&local_108[12] = *(uint64_u *)local_118;
    *(float_u *)&local_108[8] = v9;
    *(float_u *)&local_108[20] = v10;
    *(uint8_t *)local_f0 = 1;
    if (v8 != NULL) {
        v11 = v8->f0x10c_64;
        v12 = f32_max_x86(this->f0x318_f32, this->f0x31c_f32);
        v13 = f32_max_x86(this->f0x344_f32, this->f0x348_f32);
        v14 = *(float_u *)local_128;
        *(uint8_t *)local_d0 = 1;
        v15 = *(float_u *)&local_128[4];
        *(uint32_u *)local_f0 = *(uint32_u *)local_d0;
        v16 = f32_max_x86(v12, v13) * f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)(v11 >> 32)));
        v17 = insert128((uint128_t)(((uint64_t)as_u32(v14 - v16) << 32) | 0), as_u32(v15 - v16), 0, 32);
        v18 = insert128(v_shuffle32x4(v17, v17, 2, 1, 4, 7), as_u32(v9 - v16), 0, 32);
        v19 = insert128(v_shuffle32x4(v18, v18, 3, 1, 6, 4), as_u32(v16 + *(float_u *)local_118), 0, 32);
        v20 = ((uint64_t)as_u32(v16 + v10) << 32) | as_u32(v16 + *(float_u *)&local_118[4]);
        v21 = v_shuffle32x4(v19, v19, 1, 2, 7, 4);
        local_e8 = v21;
        *(uint128_u *)local_108 = v21;
        *(uint64_u *)&local_108[16] = v20;
    }
    v22 = (void *)this + 208;
    v23 = (struct s_140584140_33 *)sub_14038bc00(local_108, &local_e8, v22);
    v24 = v23->f0x4_f32;
    v25 = v23->f0x8_f32;
    v26 = (v23->f0xc_f32 - v23->f0x0_f32) * 0.5f;
    v27 = (v23->f0x10_f32 - v24) * 0.5f;
    v28 = (v23->f0x14_f32 - v25) * 0.5f;
    this->f0xa4_f32 = v26 + v23->f0x0_f32;
    this->f0xa8_f32 = v27 + v24;
    this->f0xac_f32 = v28 + v25;
    this->f0xb0_f32 = v26;
    this->f0xb4_f32 = v27;
    this->f0xb8_f32 = v28;
    v29 = v_fconvert32to64x2((uint64_t)as_u32(v27 * v27 + v26 * v26 + v28 * v28));
    if (0.0 > as_f64((uint64_t)v29)) {
        v30 = (float)as_f64((uint64_t)sqrt(local_108, &local_e8, v22, v25) /* likely */);
    } else {
        v30 = as_f32((uint32_t)v_fconvert64to32x2(v_fsqrt64x2(v29)));
    }
    this->f0xbc_f32 = v30;
    return;
}
