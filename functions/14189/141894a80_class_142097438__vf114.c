/* class_142097438::vf114 @ 0x141894a80
 * name: class_142097438::vf114 (vtable); C name class_142097438__vf114
 * 1889 bytes, 55 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141894af0 sub_141861470
 *   0x141894b44 sub_1417ea3d0
 *   0x141894b86 sub_141893d40
 *   0x141894bb5 sub_141893d40
 *   0x141894c69 cosf (import)
 *   0x141894c77 sinf (import)
 *   0x141894c90 sub_141893b60
 *   0x141894cd7 cosf (import)
 *   0x141894ce6 sinf (import)
 *   0x141894cff sub_141893b60
 *   0x141894d2a sub_1418614f0
 *   0x141894dc6 sub_1418704e0
 *   0x141894e0c sub_1417ead80
 *   0x141894e44 sub_141860460
 *   0x141894ea2 sub_1417ea3d0
 *   0x141894f4e sub_1418604a0
 *   0x141894f7c sub_141860970
 *   0x141894fae sub_1418704e0
 *   0x141894fb6 sub_141894420
 *   0x141895037 sub_1417ead80
 *   0x14189506f sub_141860460
 *   0x1418950cd sub_1417ea3d0
 *   0x141895176 sub_141860970
 *   0x141895189 sub_1418605e0
 *   0x14189519a sub_1418604e0
 *   0x1418951af __security_check_cookie
 * structure: 25 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * class: class_142097438 (slot 114, overrides class_142093a48::vf114) [likely]
 * vtable slots:
 *   slot 114 of 0x142097438 vtable_142097438 [code]
 * interface:
 *   signature: i64@rax class_142097438__vf114(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf114 at 0x14187131f, through class_142093a48::vf114
 */
struct class_142097438; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x58_32, f0x5c_32, f0x64_32, f0x68_8, f0xf0_64, f0xf8_32, f0x108_64, f0x110_32, f0x114_64, f0x11c_32, f0x160_64, f0x168_64, f0x170_32, f0x174_32, f0x17c_32, … (27 in all) */

struct s_141894a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[176];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894a80_32) == 344, "");

struct s_141894a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[176];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894a80_33) == 344, "");

struct s_141894a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141894a80_36 * */
    uint8_t _pad_0x4c8[264];
    uint64_t f0x5d0_64; /* struct s_141894a80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894a80_34) == 1496, "");

struct s_141894a80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894a80_35) == 340, "");

struct s_141894a80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6984];
    uint32_t f0x1b48_32;
    uint32_t f0x1b4c_32;
    uint8_t _pad_0x1b50[16];
    uint32_t f0x1b60_32;
    uint32_t f0x1b64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894a80_36) == 7016, "");

struct s_141894a80_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894a80_37) == 12, "");

struct s_141894a80_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894a80_38) == 12, "");

// 0x141894a80 class_142097438__vf114 (1889 bytes)
// likely: the result (heuristic)
uint64_t class_142097438__vf114(struct class_142097438 *this)
{
    struct s_141894a80_32 *v1, *v38, *v57;
    uint64_t v2, v4, v20, v21, v23, v25, v26, v28, v37, v41, v60;
    struct s_141894a80_33 *v3, *v31, *v40, *v51, *v59;
    uint32_t v5, v6, v11, v17, v18, v19, v30, v32, v34, v35, v36, v42, v43, v44, v49, v52, v54, v55, v56,
        v61, v62, v64, v65, v66;
    uint128_t v7, v8, v14, v16, v46, v50;
    float v9, v10, v12, v13, v15, v45, v47, v48, v63;
    int32_t v22, v24, v27, v29;
    struct s_141894a80_37 *v33;
    uint16_t v39, v58;
    struct s_141894a80_38 *v53;
    uint8_t local_258[8];
    uint32_t local_250;
    uint8_t local_248[8];
    uint32_t local_240;
    uint8_t local_238[16];
    uint8_t local_228[8];
    uint32_t local_220;
    uint64_t local_204;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint128_t local_1a4;
    uint64_t local_194;
    uint32_t local_18c;
    uint128_t local_188;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;

    if (this->f0x1b0_32 == 0) {
        sub_141861470(local_1b8);
        v1 = (struct s_141894a80_32 *)this->f0x160_64;
        *(uint64_u *)local_1b8 = 0;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            *(uint32_u *)local_1b8 = v1->f0x154_32;
            v2 = v1->f0xa2_16;
        }
        v3 = (struct s_141894a80_33 *)this->f0x168_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            *(uint32_u *)&local_1b8[4] = v3->f0x154_32;
            v4 = v3->f0xa2_16;
        }
        sub_1417ea3d0(this->f0x40_64, local_248, v2, v4);
        v5 = *(uint32_u *)&local_248[4];
        v6 = this->f0x110_32;
        local_88 = *(uint32_u *)local_248;
        local_1b0 = this->f0x108_64;
        local_84 = v5;
        local_1a8 = v6;
        sub_141893d40(this, local_238, 0);
        v7 = *(uint128_u *)local_238;
        local_18c = this->f0x11c_32;
        local_1a4 = v7;
        local_194 = this->f0x114_64;
        sub_141893d40(this, local_238, 1);
        v8 = *(uint128_u *)local_238;
        local_178 = 2602;
        v9 = this->f0x58_f32;
        local_188 = v8;
        v10 = this->f0x5c_f32;
        local_9c = as_u32(v10);
        local_a0 = as_u32(v9);
        if (!(v9 >= 3.4028235e38f) || !(v10 >= 3.4028235e38f)) {
            local_98 = 1;
        }
        v11 = this->f0x68_8;
        local_94 = this->f0x64_32;
        local_90 = v11;
        local_8c = 0;
        if ((this->f0x1ac_8 & 1) != 0) {
            v12 = this->f0x17c_f32;
            v13 = this->f0x170_f32;
            if (v13 >= v12) {
                v14 = (uint128_t)as_u32(v13 * -0.5f);
                local_178 = 2730;
                *(uint32_u *)&local_238[12] = (uint32_t)cosf(v14, v9) /* likely */;
                *(uint32_u *)local_238 = (uint32_t)sinf(v14) /* likely */;
                *(uint64_u *)&local_238[4] = 0;
                sub_141893b60(&local_1a4, local_238);
            } else {
                v15 = (v12 - v13) * 0.5f;
                v16 = (uint128_t)as_u32((v15 + v13) * -0.5f);
                *(uint32_u *)&local_238[12] = (uint32_t)cosf(v16, v9) /* likely */;
                *(uint32_u *)local_238 = (uint32_t)sinf(v16) /* likely */;
                *(uint64_u *)&local_238[4] = 0;
                sub_141893b60(&local_1a4, local_238);
                v17 = this->f0x174_32;
                v18 = this->f0x180_32;
                local_178 = local_178 | 0x40;
                local_164 = as_u32(v15);
                local_160 = as_u32(v15) ^ 0x80000000;
                local_128 = v17;
                local_124 = v18;
            }
        }
        v19 = (uint32_t)sub_1418614f0(*(uint32_u *)(*(uint64_u *)(this->f0x40_64 + 1488) + 336), local_1b8) /* likely */;
        this->f0x1b0_32 = v19;
        if (v19 != 0) {
            if ((local_174 & 0xaab) != 0) {
                v20 = this->f0x40_64 + 1216;
                v21 = *(uint64_u *)v20 + 7008;
                *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
                v22 = *(uint32_u *)v21;
                v23 = *(uint64_u *)v20 + 7012;
                v24 = *(uint32_u *)v23;
                *(uint32_u *)v23 = v22 < v24 ? v24 : v22;
            }
        } else {
            v25 = this->f0x40_64 + 1216;
            v26 = *(uint64_u *)v25 + 6984;
            *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
            v27 = *(uint32_u *)v26;
            v28 = *(uint64_u *)v25 + 6988;
            v29 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v27 < v29 ? v29 : v27;
        }
    }
    v30 = this->f0x1ac_32;
    if (((uint8_t)v30 & 2) != 0) {
        if (f32_lessgreater(0.0f, this->f0x18c_f32)) {
            sub_1418704e0(this, local_238);
            v31 = (struct s_141894a80_33 *)this->f0x168_64;
            v32 = *(uint32_u *)&local_238[4];
            *(uint32_u *)local_258 = *(uint32_u *)local_238;
            local_250 = *(uint32_u *)&local_238[8];
            *(uint32_u *)&local_258[4] = v32;
            if (v31 != NULL) {
                v33 = (struct s_141894a80_37 *)sub_1417ead80((void *)v31 + 296, local_248, local_258);
                v34 = v33->f0x4_32;
                *(uint32_u *)local_258 = v33->f0x0_32;
                local_250 = v33->f0x8_32;
                *(uint32_u *)&local_258[4] = v34;
            }
            v35 = this->f0x1b4_32;
            if (v35 != 0) {
                v36 = local_250;
                *(uint64_u *)local_248 = *(uint64_u *)local_258;
                local_240 = v36;
                v37 = sub_141860970(v35, 3, local_248);
                return v37;
            }
            sub_141860460(local_228);
            v38 = (struct s_141894a80_32 *)this->f0x160_64;
            *(uint64_u *)local_228 = 2;
            local_220 = 0;
            if (v38 == NULL) {
                v39 = 0;
            } else {
                *(uint32_u *)&local_228[4] = v38->f0x154_32;
                v39 = v38->f0xa2_16;
            }
            v40 = (struct s_141894a80_33 *)this->f0x168_64;
            if (v40 == NULL) {
                v41 = 0;
            } else {
                local_220 = v40->f0x154_32;
                v41 = v40->f0xa2_16;
            }
            sub_1417ea3d0(this->f0x40_64, local_248, v39, v41);
            v42 = *(uint32_u *)&local_248[4];
            v43 = this->f0xf8_32;
            local_1cc = *(uint32_u *)local_248;
            local_204 = this->f0xf0_64;
            local_1f8 = *(uint64_u *)local_258;
            v44 = this->f0x18c_32;
            local_1c8 = v42;
            v45 = this->f0x188_f32;
            local_1fc = v43;
            local_1f0 = local_250;
            local_1e0 = v44;
            local_1e4 = (uint128_t)v44 ^ 0x80000000;
            if (!(v45 > 0.0f) || this->f0x190_32 == 0) {
                if (!(v45 >= 0.0f) && this->f0x190_32 != 0) {
                    local_1e0 = 0;
                }
            } else {
                local_1e4 = 0;
            }
            local_1e8 = as_u32(v45);
            goto L_b33;
        }
    }
    if (((uint8_t)v30 & 4) != 0) {
        if (f32_lessgreater(0.0f, this->f0x194_f32) || f32_lessgreater(0.0f, this->f0x198_f32)) {
            sub_1418704e0(this, local_238);
            v46 = sub_141894420(this);
            v47 = as_f32((uint32_t)v46) - this->f0x19c_f32;
            v48 = as_f32(as_u32(v47) & 0x7fffffff);
            if (!(v48 > 3.1415927f)) {
                v49 = as_u32(v47);
            } else {
                v50 = insert128(0x40c90fdb, as_u32(6.2831855f - v48), 0, 32);
                if (!(v47 >= 0.0f)) {
                    v50 = v50 ^ 0x80000000;
                }
                v49 = v50 ^ 0x80000000;
            }
            v51 = (struct s_141894a80_33 *)this->f0x168_64;
            v52 = *(uint32_u *)&local_238[4];
            *(uint32_u *)local_258 = *(uint32_u *)local_238;
            local_250 = *(uint32_u *)&local_238[8];
            *(uint32_u *)&local_258[4] = v52;
            if (v51 != NULL) {
                v53 = (struct s_141894a80_38 *)sub_1417ead80((void *)v51 + 296, local_248, local_258);
                v54 = v53->f0x4_32;
                *(uint32_u *)local_258 = v53->f0x0_32;
                local_250 = v53->f0x8_32;
                *(uint32_u *)&local_258[4] = v54;
            }
            v55 = this->f0x1b4_32;
            if (v55 != 0) {
                v56 = local_250;
                *(uint64_u *)local_248 = *(uint64_u *)local_258;
                local_240 = v56;
                sub_141860970(v55, 3, local_248);
                v37 = sub_1418605e0(this->f0x1b4_32, 4);
                return v37;
            }
            sub_141860460(local_228);
            v57 = (struct s_141894a80_32 *)this->f0x160_64;
            *(uint64_u *)local_228 = 2;
            local_220 = 0;
            if (v57 == NULL) {
                v58 = 0;
            } else {
                *(uint32_u *)&local_228[4] = v57->f0x154_32;
                v58 = v57->f0xa2_16;
            }
            v59 = (struct s_141894a80_33 *)this->f0x168_64;
            if (v59 == NULL) {
                v60 = 0;
            } else {
                local_220 = v59->f0x154_32;
                v60 = v59->f0xa2_16;
            }
            sub_1417ea3d0(this->f0x40_64, local_248, v58, v60);
            v61 = *(uint32_u *)local_248;
            v62 = *(uint32_u *)&local_248[4];
            v63 = this->f0x5c_f32;
            local_1fc = this->f0xf8_32;
            local_1f0 = local_250;
            v64 = local_1d4;
            local_1e0 = 0x7f7fffff;
            local_1cc = v61;
            local_204 = this->f0xf0_64;
            local_1f8 = *(uint64_u *)local_258;
            local_1dc = this->f0x194_32;
            local_1c8 = v62;
            v65 = this->f0x198_32;
            local_1e4 = 0xff7fffff;
            local_1d4 = 3.4028235e38f > v63 ? 1 : v64;
            local_1d8 = v65;
            local_1ec = v49;
            goto L_b33;
        }
    }
    v66 = this->f0x1b4_32;
    if (v66 == 0) {
        v37 = v30;
    } else {
        v37 = sub_1418604e0(v66);
        this->f0x1b4_32 = 0;
    }
    return v37;
L_b33:
    v37 = sub_1418604a0(*(uint32_u *)(*(uint64_u *)(this->f0x40_64 + 1488) + 336), local_228) /* likely */;
    this->f0x1b4_32 = v37;
    return v37;
}
