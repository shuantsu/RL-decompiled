/* class_141cdf598::vf132 @ 0x1408e1050
 * name: class_141cdf598::vf132 (vtable); C name class_141cdf598__vf132
 * 1237 bytes, 15 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e10b4 sub_1408d7db0
 *   0x1408e10da sub_14044e9b0
 *   0x1408e1145 sub_14040a3c0
 *   0x1408e14e3 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1424ff840 g_1424ff840 read 16
 * class: class_141cdf598 (slot 132, overrides class_141b842f8::vf132; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 132 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 132 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 132 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 132 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 132 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 132 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 132 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 132 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: f32@xmm0 class_141cdf598__vf132(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x14053502b, through class_141b842f8::vf132
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545aed, through class_141b842f8::vf132
 * virtual caller (likely): class_141cdf598::vf84 at 0x1408e1ebd, through class_141cdf598::vf132
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x108_32, … (17 in all) */

struct s_1408d7db0_1; /* likely: accessed elsewhere (types.h) */

// 0x1408e1050 class_141cdf598__vf132 (1237 bytes)
// likely: the result (heuristic)
float class_141cdf598__vf132(struct class_141cdf598 *this)
{
    struct s_1408d7db0_1 *v1;
    uint128_t v2, v4, v5, v6, v26, v29, v30;
    uint32_t v3;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24, v25, v27, v28, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    bool v17;
    uint64_t v18, v19, v20, v21, v22, v23;
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_28[16];

    v1 = (struct s_1408d7db0_1 *)sub_1408d7db0(this, local_f8, (void *)this + 480);
    *(uint128_u *)&this->f0xd0_32 = *(uint128_u *)v1;
    *(uint128_u *)&this->f0xe0_32 = *(uint128_u *)((void *)v1 + 16);
    *(uint128_u *)&this->f0xf0_32 = *(uint128_u *)((void *)v1 + 32);
    *(uint128_u *)&this->f0x100_32 = *(uint128_u *)((void *)v1 + 48);
    sub_14044e9b0((void *)this + 208, /*out xmm0*/ &v2);
    v3 = this->f0x104_32;
    v4 = *(uint128_u *)&this->f0xd0_32;
    *(uint32_u *)local_b8 = this->f0x100_32;
    *(uint32_u *)&local_b8[8] = this->f0x108_32;
    *(uint128_u *)local_e8 = *(uint128_u *)&this->f0xe0_32;
    v5 = *(uint128_u *)&this->f0x100_32;
    *(uint128_u *)local_f8 = v4;
    v6 = *(uint128_u *)&this->f0xf0_32;
    local_c8 = v5;
    *(uint32_u *)&local_b8[4] = v3;
    *(uint32_u *)&local_b8[12] = 0x3f800000;
    *(uint128_u *)local_d8 = v6;
    sub_14040a3c0(local_f8, 1e-8f);
    v7 = *(float_u *)local_f8;
    v8 = *(float_u *)&local_d8[8];
    v9 = *(float_u *)&local_d8[4];
    v10 = *(float_u *)local_d8;
    v11 = *(float_u *)&local_e8[8];
    v12 = *(float_u *)&local_e8[4];
    v13 = *(float_u *)local_e8;
    v14 = *(float_u *)&local_f8[8];
    v15 = *(float_u *)&local_f8[4];
    if (!(0.0001f > as_f32(as_u32(v7) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v15) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v14) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v13) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v12) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v11) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v10) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v9) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v8) & 0x7fffffff))) {
        v16 = v12 + v7 + v8;
        if (!(v16 > 0.0f)) {
            v17 = v12 > v7;
            v18 = v8 > *(float_u *)(local_128 + (uint64_t)v17 * 20 + 48) ? 2 : (uint32_t)v17;
            v19 = v18 << 2;
            v20 = *(int32_u *)(g_141b62688 + v19);
            v21 = v20 << 2;
            v22 = *(int32_u *)(g_141b62688 + v21);
            v23 = v22 << 2;
            v24 = 1.0f / f32_sqrt(*(float_u *)(local_128 + v18 * 20 + 48) - *(float_u *)(local_128 + v20 * 20 + 48) - *(float_u *)(local_128 + v22 * 20 + 48) + 1.0f);
            v25 = v24 * 0.5f;
            *(float_u *)(local_28 + v19 - 128) = 0.5f / v24;
            *(float_u *)&local_a8[12] = (*(float_u *)(local_128 + ((v22 + v21) << 2) + 48) - *(float_u *)(local_128 + ((v20 + v23) << 2) + 48)) * v25;
            *(float_u *)(local_28 + v21 - 128) = (*(float_u *)(local_128 + ((v20 + v19) << 2) + 48) + *(float_u *)(local_128 + ((v18 + v21) << 2) + 48)) * v25;
            *(float_u *)(local_28 + v23 - 128) = (*(float_u *)(local_128 + ((v22 + v19) << 2) + 48) + *(float_u *)(local_128 + ((v18 + v23) << 2) + 48)) * v25;
            v26 = *(uint128_u *)local_a8;
            *(uint128_u *)local_108 = v26;
        } else {
            v27 = 1.0f / f32_sqrt(v16 + 1.0f);
            v28 = v27 * 0.5f;
            *(float_u *)&local_108[12] = 0.5f / v27;
            *(float_u *)local_108 = (v11 - v9) * v28;
            *(float_u *)&local_108[4] = (v10 - v14) * v28;
            *(float_u *)&local_108[8] = (v15 - v13) * v28;
        }
    } else {
        v29 = *(uint128_u *)&g_1422b4be0;
        *(uint128_u *)local_108 = v29;
    }
    *(uint128_u *)((void *)this + 1888) = *(uint128_u *)local_108;
    v30 = v_shuffle32x4(v2, v2, 0, 0, 4, 4);
    *(uint128_u *)((void *)this + 1904) = ((v30 ^ *(uint128_u *)local_b8) & *(uint128_u *)&g_1424ff840) ^ v30;
    v31 = this->f0xd8_f32;
    v32 = this->f0xdc_f32;
    v33 = this->f0xe8_f32;
    v34 = this->f0xfc_f32;
    v35 = this->f0xf8_f32;
    v36 = this->f0x10c_f32;
    v37 = this->f0x108_f32;
    v38 = this->f0xec_f32;
    v39 = this->f0xf4_f32;
    v40 = this->f0x104_f32;
    v41 = v31 * v38 - v32 * v33;
    v42 = v34 * v31 - v35 * v32;
    v43 = this->f0xe4_f32;
    v44 = v34 * v33 - v35 * v38;
    v45 = this->f0xd4_f32;
    v46 = v36 * v31 - v37 * v32;
    v47 = v36 * v35 - v37 * v34;
    v48 = v36 * v33 - v37 * v38;
    v49 = v41 * v40;
    this->f0xcc_f32 = (v47 * v43 - v48 * v39 + v44 * v40) * this->f0xd0_f32 - (v47 * v45 - v46 * v39 + v42 * v40) * this->f0xe0_f32 + (v48 * v45 - v46 * v43 + v49) * this->f0xf0_f32 - (v44 * v45 - v42 * v43 + v41 * v39) * this->f0x100_f32;
    return v49;
}
