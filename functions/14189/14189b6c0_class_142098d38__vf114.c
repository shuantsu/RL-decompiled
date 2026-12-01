/* class_142098d38::vf114 @ 0x14189b6c0
 * name: class_142098d38::vf114 (vtable); C name class_142098d38__vf114
 * 1523 bytes, 21 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189b705 sub_141861470
 *   0x14189b75f sub_1417ea3d0
 *   0x14189b79d sub_141893d40
 *   0x14189b7d2 sub_141893d40
 *   0x14189bc1a sub_1418614f0
 *   0x14189bca4 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_142098d38 (slot 114, overrides class_142093a48::vf114) [likely]
 * vtable slots:
 *   slot 114 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: i64@rax class_142098d38__vf114(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf114 at 0x14187131f, through class_142093a48::vf114
 */
struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x58_32, f0x5c_32, f0x64_32, f0x68_8, f0x108_64, f0x110_32, f0x114_64, f0x11c_32, f0x160_64, f0x168_64, f0x170_32, f0x174_32, f0x178_32, f0x17c_32, f0x180_32, … (73 in all) */

struct s_14189b6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[176];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189b6c0_32) == 344, "");

struct s_14189b6c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[176];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189b6c0_33) == 344, "");

struct s_14189b6c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_14189b6c0_36 * */
    uint8_t _pad_0x4c8[264];
    uint64_t f0x5d0_64; /* struct s_14189b6c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189b6c0_34) == 1496, "");

struct s_14189b6c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189b6c0_35) == 340, "");

struct s_14189b6c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6984];
    uint32_t f0x1b48_32;
    uint32_t f0x1b4c_32;
    uint8_t _pad_0x1b50[16];
    uint32_t f0x1b60_32;
    uint32_t f0x1b64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189b6c0_36) == 7016, "");

// 0x14189b6c0 class_142098d38__vf114 (1523 bytes)
// likely: the result (heuristic)
uint64_t class_142098d38__vf114(struct class_142098d38 *this)
{
    struct s_14189b6c0_32 *v1;
    uint64_t v2, v4, v52, v62, v63, v64, v66, v68, v69, v71;
    struct s_14189b6c0_33 *v3;
    uint32_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v60;
    uint128_t v7;
    uint8_t v18;
    float v58, v59;
    struct s_14189b6c0_34 *v61;
    int32_t v65, v67, v70, v72;
    uint8_t local_1a8[32];
    uint32_t local_188;
    uint32_t local_184;
    uint8_t local_180[16];
    uint8_t local_168[8];
    uint64_t local_160;
    uint32_t local_158;
    uint128_t local_154;
    uint64_t local_144;
    uint32_t local_13c;
    uint128_t local_138;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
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
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint64_t local_84;
    uint32_t local_7c;
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_5c;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    if (this->f0x2c0_32 != 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1a8;
    }
    sub_141861470(local_168);
    v1 = (struct s_14189b6c0_32 *)this->f0x160_64;
    *(uint64_u *)local_168 = 0;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint32_u *)local_168 = v1->f0x154_32;
        v2 = v1->f0xa2_16;
    }
    v3 = (struct s_14189b6c0_33 *)this->f0x168_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        *(uint32_u *)&local_168[4] = v3->f0x154_32;
        v4 = v3->f0xa2_16;
    }
    sub_1417ea3d0(this->f0x40_64, &local_188, v2, v4);
    v5 = local_184;
    v6 = this->f0x110_32;
    local_38 = local_188;
    local_160 = this->f0x108_64;
    local_34 = v5;
    local_158 = v6;
    sub_141893d40(this, local_180, 0);
    v7 = *(uint128_u *)local_180;
    local_13c = this->f0x11c_32;
    local_154 = v7;
    local_144 = this->f0x114_64;
    sub_141893d40(this, local_180, 1);
    v8 = this->f0x178_32;
    v9 = this->f0x184_32;
    v10 = this->f0x17c_32;
    v11 = this->f0x180_32;
    v12 = this->f0x174_32;
    v13 = this->f0x170_32;
    local_138 = *(uint128_u *)local_180;
    v14 = (((v9 == 0 ? (uint32_t)512 : 0) | (v8 == 0 ? (uint32_t)8 : 0) | (v8 == 1 ? (uint32_t)4 : 0) | (v10 == 0 ? (uint32_t)32 : 0) | (v10 == 1 ? (uint32_t)16 : 0) | (v11 == 0 ? (uint32_t)128 : 0) | (v11 == 1 ? (uint32_t)64 : 0) | (v9 == 1 ? (uint32_t)256 : 0) | (v12 == 0 ? (uint32_t)2 : 0) | (v12 == 1)) << 2) | (v13 == 1);
    local_128 = v14 | (v13 == 0 ? (uint32_t)2 : 0);
    if (this->f0x29a_8 != 0) {
        v15 = this->f0x2a4_32;
        local_160 = this->f0x29c_64;
        local_158 = v15;
        local_144 = 0;
        *(uint32_u *)&local_180[8] = 0;
        local_13c = 0;
    }
    v16 = this->f0x198_32;
    v17 = this->f0x208_32 & 3;
    v18 = this->f0x294_32;
    v19 = this->f0x218_32 & 3;
    local_120 = this->f0x188_32;
    v20 = this->f0x1a8_32;
    local_11c = v16;
    v21 = this->f0x1c8_32;
    local_118 = v20;
    v22 = this->f0x1b8_32;
    local_114 = v21;
    v23 = this->f0x190_32;
    local_110 = v22;
    v24 = this->f0x1a0_32;
    v25 = this->f0x1f8_32;
    local_10c = v23;
    v26 = this->f0x1b0_32;
    local_108 = v24;
    v27 = this->f0x1d0_32;
    local_104 = v26;
    v28 = this->f0x1c0_32;
    local_100 = v27;
    v29 = this->f0x194_32;
    v30 = this->f0x1e8_32;
    local_fc = v28;
    v31 = this->f0x1a4_32;
    local_f8 = v29;
    v32 = this->f0x1b4_32;
    local_f4 = v31;
    v33 = this->f0x1d4_32;
    local_f0 = v32;
    v34 = this->f0x1c4_32;
    v35 = this->f0x1d8_32;
    local_ec = v33;
    v36 = this->f0x18c_32;
    local_e8 = v34;
    v37 = this->f0x19c_32;
    local_e4 = v36;
    v38 = this->f0x1ac_32;
    local_e0 = v37;
    v39 = this->f0x1cc_32;
    local_dc = v38;
    v40 = this->f0x1bc_32;
    local_d8 = v39;
    local_d4 = v40;
    if ((v18 & 1) == 0) {
        v41 = 0;
    } else {
        v41 = (this->f0x228_32 & 3) << 10;
    }
    v42 = this->f0x1ec_32;
    v43 = this->f0x240_32;
    local_d0 = this->f0x1dc_32;
    local_c8 = this->f0x1fc_32;
    local_c0 = this->f0x20c_32;
    local_b8 = this->f0x1e0_32;
    local_b0 = this->f0x200_32;
    v44 = this->f0x210_32;
    local_cc = v42;
    v45 = this->f0x21c_32;
    local_a8 = v44;
    v46 = this->f0x1e4_32;
    local_c4 = v45;
    v47 = this->f0x22c_32;
    local_a0 = v46;
    v48 = this->f0x204_32;
    local_bc = v47;
    v49 = this->f0x1f0_32;
    local_98 = v48;
    v50 = this->f0x214_32;
    local_b4 = v49;
    v51 = this->f0x220_32;
    local_90 = v50;
    v52 = this->f0x238_64;
    local_ac = v51;
    v53 = this->f0x230_32;
    local_84 = v52;
    local_a4 = v53;
    local_9c = this->f0x1f4_32;
    v54 = this->f0x224_32;
    local_7c = v43;
    v55 = this->f0x25c_32;
    local_94 = v54;
    v56 = this->f0x234_32;
    local_60 = v55;
    v57 = this->f0x268_32;
    local_8c = v56;
    local_124 = (((((((v17 << 2) | v19) << 2) | (v25 & 3)) << 2) | (v30 & 3)) << 2) | (v35 & 3) | v41;
    local_54 = v57;
    local_78 = *(uint128_u *)((void *)this + 580);
    local_68 = this->f0x254_64;
    local_5c = this->f0x260_64;
    if ((v18 & 2) == 0) {
        local_88 = 0;
    } else {
        local_88 = this->f0x274_32;
    }
    v58 = this->f0x58_f32;
    v59 = this->f0x5c_f32;
    local_50 = as_u32(v58);
    local_4c = as_u32(v59);
    if (!(v58 >= 3.4028235e38f) || !(v59 >= 3.4028235e38f)) {
        local_48 = 1;
    }
    v60 = this->f0x64_32;
    local_40 = this->f0x68_8;
    v61 = (struct s_14189b6c0_34 *)this->f0x40_64;
    local_44 = v60;
    local_3c = 0;
    v62 = sub_1418614f0(*(uint32_u *)(v61->f0x5d0_64 + 336), local_168) /* likely */;
    this->f0x2c0_32 = v62;
    if ((uint32_t)v62 != 0) {
        if ((local_124 & 0xaab) != 0) {
            v63 = this->f0x40_64 + 1216;
            v64 = *(uint64_u *)v63 + 7008;
            *(uint32_u *)v64 = *(uint32_u *)v64 + 1;
            v65 = *(uint32_u *)v64;
            v66 = *(uint64_u *)v63 + 7012;
            v67 = *(uint32_u *)v66;
            *(uint32_u *)v66 = v65 < v67 ? v67 : v65;
            v62 = (uint32_t)v67;
        }
    } else {
        v68 = this->f0x40_64 + 1216;
        v69 = *(uint64_u *)v68 + 6984;
        *(uint32_u *)v69 = *(uint32_u *)v69 + 1;
        v70 = *(uint32_u *)v69;
        v71 = *(uint64_u *)v68 + 6988;
        v72 = *(uint32_u *)v71;
        *(uint32_u *)v71 = v70 < v72 ? v72 : v70;
        v62 = (uint32_t)v72;
    }
    return v62;
}
