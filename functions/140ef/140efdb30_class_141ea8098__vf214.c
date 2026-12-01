/* class_141ea8098::vf214 @ 0x140efdb30
 * name: class_141ea8098::vf214 (vtable); C name class_141ea8098__vf214
 * 2159 bytes, 39 blocks, 450 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efdc1e sub_1403747c0
 *   0x140efdced sub_140372420
 *   0x140efe181 sub_1403886e0
 *   0x140efe1a5 sub_14036c520
 *   0x140efe29b sub_140388610
 *   0x140efe2cb sub_1403a9c70
 *   0x140efe2de (indirect)
 *   0x140efe2ea sub_14038ce70
 *   0x140efe35f sqrt (import)
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1422b4bd0 g_1422b4bd0 read 4
 *   0x1422b4bd4 g_1422b4bd4 read 4
 *   0x1422b4bd8 g_1422b4bd8 read 4
 *   0x1423e7980 g_1423e7980 arg
 *   0x142516fb8 g_142516fb8 read 8
 * class: class_141ea8098 (slot 214, overrides class_141ea79d8::vf214) [likely]
 * vtable slots:
 *   slot 214 of 0x141ea8098 vtable_141ea8098 [code]
 * interface:
 *   signature: i64@rax class_141ea8098__vf214(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea8098::vf215 at 0x140ec05c3, through class_141ea8098::vf214
 * virtual caller (likely): class_141ea79d8::vf215 at 0x140ec0c39, through class_141ea79d8::vf214
 */
struct s_140efdb30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efdb30_1) == 12, "");

struct class_141ea8098; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x34c_32, f0x350_32, f0x354_32, f0x358_32, f0x35c_32, f0x360_32, f0x380_32 */

struct s_140efdb30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efdb30_2) == 12, "");

struct s_140efdb30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
    uint8_t _pad_0x574[136];
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    union { uint32_t f0x600_32; float f0x600_f32; };
    union { uint32_t f0x604_32; float f0x604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efdb30_32) == 1544, "");

struct s_140efdb30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efdb30_33) == 8, "");

struct s_140efdb30_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efdb30_34) == 12, "");

// 0x140efdb30 class_141ea8098__vf214 (2159 bytes)
// likely: the result (heuristic)
struct s_140efdb30_1 *class_141ea8098__vf214(struct class_141ea8098 *this, struct s_140efdb30_1 *a2, struct s_140efdb30_2 *a3)
{
    float v1, v2, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v48,
        v49, v50, v51, v52, v53, v61, v62, v63;
    struct s_140efdb30_32 *v3;
    void *v4, *v56;
    bool v7;
    uint128_t v23, v24, v26, v27, v45, v59;
    struct s_140efdb30_33 *v46;
    uint64_t v54, v55, v57;
    struct s_140efdb30_34 *v58;
    double v60;
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint8_t local_168[8];
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0x0_f32;
    local_184 = as_u32(v1);
    if (!(as_f32(as_u32(v1) & 0x7fffffff) > 0.1f)) {
        local_184 = 0;
        v1 = 0.0f;
    }
    v2 = a3->f0x4_f32;
    local_180 = as_u32(v2);
    if (!(as_f32(as_u32(v2) & 0x7fffffff) > 0.1f)) {
        local_180 = 0;
        v2 = 0.0f;
    }
    v3 = (struct s_140efdb30_32 *)this->f0x288_64;
    local_178 = 0x3f800000;
    local_170 = 0;
    v4 = (void *)v3 + 1504;
    sub_1403747c0(v4, local_198, &local_178);
    v5 = this->f0x380_f32;
    v6 = as_f32(as_u32(*(float_u *)&local_198[4] * v3->f0x600_f32 + *(float_u *)local_198 * v3->f0x5fc_f32 + as_f32(local_190) * v3->f0x604_f32) & 0x7fffffff) / v3->f0x570_f32;
    v7 = !(v1 > as_f32(as_u32(v2) & 0x7fffffff));
    if (v7) {
        v8 = this->f0x360_f32;
        v9 = v1 * this->f0x35c_f32;
    } else {
        v8 = this->f0x358_f32;
        v9 = v1 * this->f0x354_f32;
    }
    v10 = ((v8 - 1.0f) * v6 + 1.0f) * (v9 * v5);
    v11 = ((this->f0x350_f32 - 1.0f) * v6 + 1.0f) * (v2 * this->f0x34c_f32 * v5);
    sub_140372420(&local_158, v4, &g_1423e7980);
    if (!v7) {
        v12 = *(float_u *)&g_1422b4bd4;
        v13 = as_f32(local_148);
        v14 = *(float_u *)&g_1422b4bd0;
        v15 = as_f32(local_144);
        v16 = as_f32(local_140);
        v17 = *(float_u *)&g_1422b4bd8;
        v18 = v15 * v12 + v13 * v14 + v16 * v17;
        v19 = v14 - v18 * v13;
        v20 = v17 - v18 * v16;
        v21 = v12 - v18 * v15;
        v22 = v21 * v21 + v19 * v19 + v20 * v20;
        if (f32_unordered(v22, 1.0f) || f32_lessgreater(v22, 1.0f)) {
            if (1e-8f > v22) {
                shadow_3 = 0;
                local_178 = 0;
                shadow_0 = 0;
                local_188 = 0;
                shadow_1 = 0;
                shadow_2 = 0;
                v23 = 0;
                v24 = 0;
                v21 = 0.0f;
                v25 = 0.0f;
                v26 = 0;
                v27 = 0;
                goto L_b15;
            }
            v28 = 1.0f / f32_sqrt(v22);
            v23 = (uint128_t)as_u32(v19 * v28);
            v21 = v21 * v28;
            v24 = (uint128_t)as_u32(v20 * v28);
            local_178 = (uint64_t)as_u32(v21);
            v26 = v24;
            v27 = v23;
        } else {
            *(float_u *)local_168 = v19;
            *(float_u *)&local_168[4] = v21;
            v27 = *(uint32_u *)local_168;
            local_178 = ((uint64_t)as_u32(v21) << 32) | as_u32(v21);
            v23 = (uint128_t)as_u32(v19);
            v24 = (uint128_t)as_u32(v20);
            v26 = (uint128_t)as_u32(v20);
        }
        shadow_2 = v23;
        shadow_1 = v24;
        local_188 = v23;
        shadow_0 = as_u32(v21);
        shadow_3 = v24;
        v25 = v21;
    L_b15:
        if (!(0.0f > as_f32(local_138) * as_f32((uint32_t)v23) + as_f32(local_134) * v21 + as_f32(local_130) * as_f32((uint32_t)v24))) {
            v29 = as_f32(shadow_3);
            v30 = as_f32(local_188);
            v31 = as_f32((uint32_t)local_178);
        } else {
            v27 = v23 ^ 0x80000000;
            v25 = as_f32(as_u32(v21) ^ 0x80000000);
            shadow_0 = as_u32(v25);
            v26 = v24 ^ 0x80000000;
            shadow_2 = v27;
            shadow_1 = v26;
            v29 = as_f32((uint32_t)v26);
            v30 = as_f32((uint32_t)v27);
            v31 = v25;
        }
        v32 = v15 * v29 - v16 * as_f32(shadow_0);
        v33 = v16 * v30 - v13 * as_f32(shadow_1);
        v34 = v25 * v13 - v15 * as_f32(shadow_2);
        v35 = v33 * v33 + v32 * v32 + v34 * v34;
        if (f32_unordered(v35, 1.0f) || f32_lessgreater(v35, 1.0f)) {
            if (!(1e-8f > v35)) {
                v36 = 1.0f / f32_sqrt(v35);
                v33 = v33 * v36;
                v34 = v34 * v36;
                v32 = v32 * v36;
            } else {
                v33 = 0.0f;
                v34 = 0.0f;
                v32 = 0.0f;
            }
        }
        if (0.0f > as_f32(local_134) * *(float_u *)&g_1422b4bd4 + as_f32(local_138) * *(float_u *)&g_1422b4bd0 + as_f32(local_130) * *(float_u *)&g_1422b4bd8 && v33 * as_f32(local_134) + as_f32(local_138) * v32 + v34 * as_f32(local_130) >= 0.0f) {
            v16 = as_f32(as_u32(v16) ^ 0x80000000);
            v15 = as_f32(as_u32(v15) ^ 0x80000000);
            v13 = as_f32(as_u32(v13) ^ 0x80000000);
        }
        v37 = as_f32((uint32_t)v26) * v15 - v31 * v16;
        v38 = as_f32((uint32_t)v27) * v16 - as_f32((uint32_t)v26) * v13;
        v39 = v31 * v13 - as_f32((uint32_t)v27) * v15;
        v40 = v38 * v38 + v37 * v37 + v39 * v39;
        if (f32_unordered(v40, 1.0f) || f32_lessgreater(v40, 1.0f)) {
            if (!(1e-8f > v40)) {
                v41 = 1.0f / f32_sqrt(v40);
                v42 = v41 * v37;
                v43 = v41 * v38;
                v44 = v41 * v39;
            } else {
                v42 = 0.0f;
                v43 = 0.0f;
                v44 = 0.0f;
            }
        } else {
            v45 = v_shuffle32x4(insert128(v26, as_u32(v37), 0, 32), insert128(v27, as_u32(v38), 0, 32), 0, 4, 1, 5);
            *(uint64_u *)local_168 = v45;
            v42 = *(float_u *)local_168;
            v43 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 5, 5));
            v44 = v39;
        }
        local_148 = as_u32(v13);
        v2 = as_f32(local_180);
        local_144 = as_u32(v15);
        local_140 = as_u32(v16);
        local_138 = v27;
        local_134 = as_u32(v31);
        v1 = as_f32(local_184);
        local_130 = v26;
        local_158 = as_u32(v42);
        local_154 = as_u32(v43);
        local_150 = as_u32(v44);
    }
    *(uint32_u *)local_198 = 0;
    v46 = (struct s_140efdb30_33 *)sub_1403886e0(&local_158, &local_178);
    local_190 = 0;
    *(uint32_u *)&local_198[4] = v46->f0x4_32;
    sub_14036c520(&local_118, local_198, &g_1423e7980);
    v47 = a3->f0x8_f32;
    v48 = as_f32(local_f4) * v47;
    v49 = as_f32(local_104) * v2 + as_f32(local_114) * v1;
    *(float_u *)local_198 = as_f32(local_108) * v2 + as_f32(local_118) * v1 + as_f32(local_f8) * v47 + as_f32(local_e8) * 0.0f;
    v50 = as_f32(local_f0) * v47;
    v51 = as_f32(local_100) * v2 + as_f32(local_110) * v1;
    *(float_u *)&local_198[4] = v49 + v48 + as_f32(local_e4) * 0.0f;
    v52 = as_f32(local_ec) * v47;
    v53 = as_f32(local_fc) * v2 + as_f32(local_10c) * v1;
    local_190 = as_u32(v51 + v50 + as_f32(local_e0) * 0.0f);
    local_18c = as_u32(v53 + v52 + as_f32(local_dc) * 0.0f);
    sub_140388610(local_198, local_168);
    v54 = *(uint64_u *)local_168;
    v55 = *(uint64_u *)&g_142516fb8;
    local_190 = local_160;
    v56 = (void *)(uint64_t)this->vt;
    *(uint64_u *)local_198 = v54;
    v57 = *(uint64_u *)(v56 + 536);
    ((fn_t)v57)(this, sub_1403a9c70(this, v55, 0), local_198, 0) /* likely */;
    v58 = (struct s_140efdb30_34 *)sub_14038ce70(local_168, local_198);
    v59 = v_fconvert32to64x2((uint64_t)as_u32(v11 * v11 + v10 * v10 + 0.0f));
    if (0.0 > as_f64((uint64_t)v59)) {
        v60 = as_f64((uint64_t)sqrt(v59) /* likely */);
    } else {
        v60 = as_f64((uint64_t)v_fsqrt64x2(v59));
    }
    v61 = (float)v60;
    v62 = v61 * v58->f0x4_f32;
    v63 = v61 * v58->f0x8_f32;
    a2->f0x0_f32 = v61 * v58->f0x0_f32;
    a2->f0x4_f32 = v62;
    a2->f0x8_f32 = v63;
    return a2;
}
