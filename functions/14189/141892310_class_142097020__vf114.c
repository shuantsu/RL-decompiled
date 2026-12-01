/* class_142097020::vf114 @ 0x141892310
 * name: class_142097020::vf114 (vtable); C name class_142097020__vf114
 * 1667 bytes, 40 blocks, 326 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141892362 sub_141861470
 *   0x1418923c4 sub_1417ea3d0
 *   0x141892621 sub_1409c5b10
 *   0x1418926ad sub_141893d40
 *   0x1418926c9 sub_141893d40
 *   0x1418927ab cosf (import)
 *   0x1418927b9 sinf (import)
 *   0x1418927d2 sub_141893b60
 *   0x14189283d cosf (import)
 *   0x14189284a sinf (import)
 *   0x1418928fa sub_1418614f0
 *   0x141892984 __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_142097020 (slot 114, overrides class_142093a48::vf114) [likely]
 * vtable slots:
 *   slot 114 of 0x142097020 vtable_142097020 [code]
 * interface:
 *   signature: i64@rax class_142097020__vf114(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf114 at 0x14187131f, through class_142093a48::vf114
 */
struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x58_32, f0x5c_32, f0x64_32, f0x68_8, f0xc0_32, f0xc4_32, f0xc8_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x108_64, f0x110_32, f0x114_64, f0x11c_32, f0x160_64, … (36 in all) */

struct s_141892310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[176];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141892310_32) == 344, "");

struct s_141892310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[176];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141892310_33) == 344, "");

struct s_141892310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141892310_36 * */
    uint8_t _pad_0x4c8[264];
    uint64_t f0x5d0_64; /* struct s_141892310_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141892310_34) == 1496, "");

struct s_141892310_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141892310_35) == 340, "");

struct s_141892310_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6984];
    uint32_t f0x1b48_32;
    uint32_t f0x1b4c_32;
    uint8_t _pad_0x1b50[16];
    uint32_t f0x1b60_32;
    uint32_t f0x1b64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141892310_36) == 7016, "");

// 0x141892310 class_142097020__vf114 (1667 bytes)
// likely: the result (heuristic)
uint64_t class_142097020__vf114(struct class_142097020 *this)
{
    struct s_141892310_32 *v1;
    uint64_t v2, v4, v8, v47, v48, v49, v51, v53, v54, v56;
    struct s_141892310_33 *v3;
    uint8_t v5;
    uint32_t v6, v7, v9, v26, v27, v28, v29, v30, v32, v36, v37, v38, v39, v45;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v31, v33, v34,
        v41, v42, v43, v44;
    uint128_t v35, v40;
    struct s_141892310_34 *v46;
    int32_t v50, v52, v55, v57;
    uint8_t local_268[32];
    uint8_t local_248[16];
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1f8[8];
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint128_t local_1e4;
    uint64_t local_1d4;
    uint32_t local_1cc;
    uint128_t local_1c8;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_188;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;

    if (this->f0x1dc_32 != 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_268;
    }
    sub_141861470(local_1f8);
    v1 = (struct s_141892310_32 *)this->f0x160_64;
    *(uint64_u *)local_1f8 = 0;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint32_u *)local_1f8 = v1->f0x154_32;
        v2 = v1->f0xa2_16;
    }
    v3 = (struct s_141892310_33 *)this->f0x168_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        *(uint32_u *)&local_1f8[4] = v3->f0x154_32;
        v4 = v3->f0xa2_16;
    }
    sub_1417ea3d0(this->f0x40_64, &local_238, v2, v4);
    v5 = this->f0x1d4_8 & 3;
    v6 = this->f0x110_32;
    v7 = local_234;
    local_c8 = local_238;
    local_1f0 = this->f0x108_64;
    v8 = this->f0x114_64;
    local_1e8 = v6;
    v9 = this->f0x11c_32;
    local_1d4 = v8;
    local_c4 = v7;
    local_1cc = v9;
    if (v5 == 0) {
        sub_141893d40(this, local_248, 0);
        local_1e4 = *(uint128_u *)local_248;
    } else {
        v10 = this->f0xc0_f32;
        v11 = this->f0xc8_f32;
        v12 = this->f0xc4_f32;
        v13 = this->f0x1c8_f32;
        v14 = this->f0x1c4_f32;
        v15 = this->f0x1cc_f32;
        if (as_f32(as_u32(v14 * v10 + v13 * v12 + v15 * v11) & 0x7fffffff) > 0.999f) {
            v11 = this->f0xf8_f32;
            v12 = this->f0xf4_f32;
            v10 = this->f0xf0_f32;
        }
        v16 = v13 * v11 - v15 * v12;
        v17 = v15 * v10 - v14 * v11;
        v18 = v14 * v12 - v13 * v10;
        v19 = f32_sqrt(v17 * v17 + v16 * v16 + v18 * v18);
        if (f32_lessgreater(v19, 0.0f)) {
            v20 = 1.0f / v19;
            v18 = v18 * v20;
            v17 = v17 * v20;
            v16 = v16 * v20;
        }
        v21 = v15 * v17 - v13 * v18;
        v22 = v14 * v18 - v15 * v16;
        v23 = v13 * v16 - v14 * v17;
        v24 = f32_sqrt(v22 * v22 + v21 * v21 + v23 * v23);
        if (f32_lessgreater(v24, 0.0f)) {
            v25 = 1.0f / v24;
            v21 = v21 * v25;
            v22 = v22 * v25;
            v23 = v23 * v25;
        }
        local_220 = as_u32(v14);
        local_21c = as_u32(v13);
        local_218 = as_u32(v15);
        local_214 = as_u32(v21);
        local_210 = as_u32(v22);
        local_20c = as_u32(v23);
        local_208 = as_u32(v16);
        local_204 = as_u32(v17);
        local_200 = as_u32(v18);
        sub_1409c5b10(&local_220, &local_230);
        v26 = local_22c;
        *(uint32_u *)local_248 = local_230 ^ 0x80000000;
        v27 = local_228;
        *(uint32_u *)&local_248[4] = v26 ^ 0x80000000;
        *(uint32_u *)&local_248[8] = v27 ^ 0x80000000;
        *(uint32_u *)&local_248[12] = local_224;
        local_1e4 = *(uint128_u *)local_248;
    }
    sub_141893d40(this, local_248, 1);
    v28 = this->f0x1d4_32;
    local_1c8 = *(uint128_u *)local_248;
    if (((uint8_t)v28 & 0x10) == 0) {
        v29 = 42;
    } else {
        v30 = this->f0x1b0_32;
        local_19c = this->f0x1ac_32;
        local_188 = v30;
        local_1b0 = 0;
        v29 = 21;
    }
    if (((uint8_t)v28 & 2) != 0) {
        v31 = this->f0x188_f32;
        if (!(v31 > 0.0f)) {
            v29 = v29 | 0xa00;
        } else {
            local_1ac = as_u32(v31);
            local_1a8 = as_u32(v31);
            v32 = this->f0x18c_32;
            local_170 = v32;
            local_16c = v32;
            v29 = v29 | 0x500;
        }
    }
    if (((uint8_t)v28 & 1) != 0) {
        v33 = this->f0x170_f32;
        v34 = this->f0x17c_f32;
        if (v33 >= v34) {
            v35 = (uint128_t)as_u32(v33 * -0.5f);
            *(uint32_u *)&local_248[12] = (uint32_t)cosf(v35) /* likely */;
            *(uint32_u *)local_248 = (uint32_t)sinf(v35) /* likely */;
            *(uint64_u *)&local_248[4] = 0;
            sub_141893b60(&local_1e4, local_248);
            v29 = v29 | 0x80;
        } else {
            v36 = this->f0x180_32;
            local_1a0 = as_u32(v34) ^ 0x80000000;
            local_168 = this->f0x174_32;
            local_1a4 = as_u32(v33) ^ 0x80000000;
            local_164 = v36;
            v29 = v29 | 0x40;
        }
    }
    if (((uint8_t)v28 & 8) == 0) {
        v37 = 0;
    } else {
        v38 = this->f0x1a4_32;
        local_150 = this->f0x1a0_32;
        local_138 = v38;
        v37 = 256;
    }
    if (((uint8_t)v28 & 4) != 0) {
        v39 = this->f0x198_32;
        v40 = (uint128_t)as_u32(this->f0x19c_f32 * 0.5f);
        local_154 = this->f0x194_32;
        local_13c = v39;
        local_fc = (uint32_t)cosf(v40, v39) /* likely */;
        v41 = as_f32((uint32_t)sinf(v40) /* likely */);
        local_108 = as_u32(v41);
        v42 = v41 * 0.0f;
        local_104 = as_u32(v42);
        local_100 = as_u32(v42);
        v37 = v37 | 0x40;
    }
    v43 = this->f0x58_f32;
    local_1b4 = v37;
    local_1b8 = v29;
    v44 = this->f0x5c_f32;
    local_e0 = as_u32(v43);
    local_dc = as_u32(v44);
    if (!(v43 >= 3.4028235e38f) || !(v44 >= 3.4028235e38f)) {
        local_d8 = 1;
    }
    v45 = this->f0x64_32;
    local_d0 = this->f0x68_8;
    v46 = (struct s_141892310_34 *)this->f0x40_64;
    local_d4 = v45;
    local_cc = (v28 >> 5) & 1;
    v47 = sub_1418614f0(*(uint32_u *)(v46->f0x5d0_64 + 336), local_1f8) /* likely */;
    this->f0x1dc_32 = v47;
    if ((uint32_t)v47 != 0) {
        if ((local_1b4 & 0xaab) != 0) {
            v48 = this->f0x40_64 + 1216;
            v49 = *(uint64_u *)v48 + 7008;
            *(uint32_u *)v49 = *(uint32_u *)v49 + 1;
            v50 = *(uint32_u *)v49;
            v51 = *(uint64_u *)v48 + 7012;
            v52 = *(uint32_u *)v51;
            *(uint32_u *)v51 = v50 < v52 ? v52 : v50;
            v47 = (uint32_t)v52;
        }
    } else {
        v53 = this->f0x40_64 + 1216;
        v54 = *(uint64_u *)v53 + 6984;
        *(uint32_u *)v54 = *(uint32_u *)v54 + 1;
        v55 = *(uint32_u *)v54;
        v56 = *(uint64_u *)v53 + 6988;
        v57 = *(uint32_u *)v56;
        *(uint32_u *)v56 = v55 < v57 ? v57 : v55;
        v47 = (uint32_t)v57;
    }
    return v47;
}
