/* class_142099160::vf114 @ 0x1418a0010
 * name: class_142099160::vf114 (vtable); C name class_142099160__vf114
 * 1771 bytes, 59 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a00c1 sub_1417bdbe0
 *   0x1418a0251 sub_1417ead80
 *   0x1418a02a9 sub_1417ead80
 *   0x1418a02f7 sub_141860460
 *   0x1418a0354 sub_1417ea3d0
 *   0x1418a04f0 sub_1418604a0
 *   0x1418a0555 sub_141860970
 *   0x1418a057e sub_141860970
 *   0x1418a066e sub_1418605e0
 *   0x1418a0682 sub_1418605e0
 *   0x1418a0695 sub_1418605e0
 *   0x1418a06a6 sub_1418604e0
 *   0x1418a06bc __security_check_cookie
 * structure: 24 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x14255aba4 g_14255aba4 read 4
 * class: class_142099160 (slot 114, overrides class_142093a48::vf114) [likely]
 * vtable slots:
 *   slot 114 of 0x142099160 vtable_142099160 [code]
 * interface:
 *   signature: i64@rax class_142099160__vf114(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf114 at 0x14187131f, through class_142093a48::vf114
 */
struct class_142099160; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x58_32, f0x108_64, f0x110_32, f0x114_64, f0x11c_32, f0x160_64, f0x168_64, f0x170_32, f0x174_32, f0x178_32, f0x17c_32, f0x184_32, f0x188_32 */

struct s_1418a0010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0010_32) == 296, "");

struct s_1418a0010_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0010_33) == 12, "");

struct s_1418a0010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[176];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0010_34) == 344, "");

struct s_1418a0010_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0010_35) == 12, "");

struct s_1418a0010_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[176];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0010_36) == 344, "");

struct s_1418a0010_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0010_37) == 12, "");

struct s_1418a0010_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418a0010_40 * */
    uint8_t _pad_0x4c8[264];
    uint64_t f0x5d0_64; /* struct s_1418a0010_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0010_38) == 1496, "");

struct s_1418a0010_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0010_39) == 340, "");

struct s_1418a0010_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6984];
    uint32_t f0x1b48_32;
    uint32_t f0x1b4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0010_40) == 6992, "");

// 0x1418a0010 class_142099160__vf114 (1771 bytes)
// likely: the result (heuristic)
uint64_t class_142099160__vf114(struct class_142099160 *this)
{
    uint64_t v1, v2, v3, v20, v39, v43, v45, v47, v61, v62, v64;
    void *v4, *v6;
    uint32_t v5, v12, v18, v19, v23, v26, v27, v28, v29, v30, v40, v41, v42, v44, v46, v48, v49, v53,
        v54;
    struct s_1418a0010_32 *v7;
    float v8, v9, v10, v13, v14, v15, v16, v17, v31, v32, v34, v35, v50, v51, v52, v55, v56, v57, v58,
        v59, v60;
    struct s_1418a0010_33 *v11;
    struct s_1418a0010_34 *v21, *v36;
    struct s_1418a0010_35 *v22;
    struct s_1418a0010_36 *v24, *v38;
    struct s_1418a0010_37 *v25;
    uint8_t v33;
    uint16_t v37;
    int32_t v63, v65;
    uint8_t local_188[8];
    uint32_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint8_t local_168[8];
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint64_t local_ec;
    uint32_t local_e4;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d4;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_9c;
    uint32_t local_98;

    v1 = (uint64_t)&local_144 - (uint64_t)this;
    *(uint64_u *)local_178 = v1;
    *(ptr_u *)local_168 = (void *)local_118 - (uint64_t)this;
    v2 = (uint64_t)&local_140 - (uint64_t)this;
    v3 = (uint64_t)&local_148 - (uint64_t)this;
    *(uint64_u *)local_188 = v2;
    local_158 = v3;
    v4 = (void *)this + 352;
    v5 = 0;
    v6 = (void *)this + 272;
    do {
        v7 = *(ptr_u *)v4;
        if (v7 == NULL) {
            v8 = *(float_u *)v6;
            v9 = *(float_u *)(v6 - 4);
            v10 = *(float_u *)(v6 - 8);
        } else {
            v11 = (struct s_1418a0010_33 *)sub_1417bdbe0((void *)v7 + 296, local_128, (void *)this + ((uint64_t)v5 + 22) * 12);
            v8 = v11->f0x8_f32 + v7->f0x124_f32;
            v2 = *(uint64_u *)local_188;
            v9 = v11->f0x4_f32 + v7->f0x120_f32;
            v1 = *(uint64_u *)local_178;
            v10 = v11->f0x0_f32 + v7->f0x11c_f32;
            v3 = local_158;
        }
        *(float_u *)(v6 + v2 - 272) = v8;
        v12 = v5 + 1;
        *(float_u *)(v6 + v1 - 272) = v9;
        *(float_u *)(v6 + v3 - 272) = v10;
        v4 = v4 + 8;
        v5 = v12;
        v6 = v6 + 12;
    } while (v5 < 2);
    v13 = as_f32(local_148) - as_f32(local_13c);
    v14 = as_f32(local_144) - as_f32(local_138);
    v15 = as_f32(local_140) - as_f32(local_134);
    *(float_u *)local_188 = v13;
    *(float_u *)&local_188[4] = v14;
    local_180 = as_u32(v15);
    v16 = f32_sqrt(v14 * v14 + v13 * v13 + v15 * v15);
    if (f32_lessgreater(v16, 0.0f)) {
        v17 = 1.0f / v16;
        v13 = v13 * v17;
        v14 = v14 * v17;
        v15 = v15 * v17;
        *(float_u *)local_188 = v13;
        *(float_u *)&local_188[4] = v14;
        local_180 = as_u32(v15);
    }
    if (!(v16 >= 1.1920929e-7f)) {
        *(uint32_u *)local_188 = 0x3f800000;
        *(uint32_u *)&local_188[4] = 0;
        local_180 = 0;
        v13 = 1.0f;
        v14 = 0.0f;
        v15 = 0.0f;
    }
    v18 = this->f0x184_32;
    if ((((uint8_t)v18 & 1) == 0 || !(v16 > this->f0x170_f32)) && (((uint8_t)v18 & 2) == 0 || v16 >= this->f0x174_f32)) {
        v19 = this->f0x188_32;
        if (v19 == 0) {
            v20 = v18;
        } else {
            v20 = sub_1418604e0(v19);
            this->f0x188_32 = 0;
        }
    } else {
        v21 = (struct s_1418a0010_34 *)this->f0x160_64;
        if (v21 == NULL) {
            *(float_u *)local_178 = v13;
            *(float_u *)&local_178[4] = v14;
            local_170 = as_u32(v15);
        } else {
            v22 = (struct s_1418a0010_35 *)sub_1417ead80((void *)v21 + 296, local_128, local_188);
            v23 = v22->f0x4_32;
            *(uint32_u *)local_178 = v22->f0x0_32;
            local_170 = v22->f0x8_32;
            *(uint32_u *)&local_178[4] = v23;
        }
        v24 = (struct s_1418a0010_36 *)this->f0x168_64;
        if (v24 == NULL) {
            *(float_u *)local_188 = v13;
            *(float_u *)&local_188[4] = v14;
            local_180 = as_u32(v15);
        } else {
            v25 = (struct s_1418a0010_37 *)sub_1417ead80((void *)v24 + 296, local_128, local_188);
            v26 = v25->f0x4_32;
            *(uint32_u *)local_188 = v25->f0x0_32;
            local_180 = v25->f0x8_32;
            *(uint32_u *)&local_188[4] = v26;
        }
        v27 = this->f0x188_32;
        if (v27 != 0) {
            v28 = local_170;
            local_158 = *(uint64_u *)local_178;
            local_150 = v28;
            sub_141860970(v27, 2, &local_158);
            v29 = local_180;
            v30 = this->f0x188_32;
            *(uint64_u *)local_178 = *(uint64_u *)local_188;
            local_170 = v29;
            sub_141860970(v30, 3, local_178);
            v31 = this->f0x174_f32;
            v32 = this->f0x170_f32;
            if (f32_lessgreater(v31, v32) || (uint8_t)(this->f0x184_32 & 3) != 3) {
                v33 = this->f0x184_32;
            } else {
                v34 = *(float_u *)&g_14255aba4;
                v35 = v16 - v32;
            }
            sub_1418605e0(this->f0x188_32, 4);
            sub_1418605e0(this->f0x188_32, 7);
            v20 = sub_1418605e0(this->f0x188_32, 6);
        } else {
            sub_141860460(local_f8);
            v36 = (struct s_1418a0010_34 *)this->f0x160_64;
            local_f0 = 0;
            *(uint64_u *)local_f8 = 1;
            if (v36 == NULL) {
                v37 = 0;
            } else {
                *(uint32_u *)&local_f8[4] = v36->f0x154_32;
                v37 = v36->f0xa2_16;
            }
            v38 = (struct s_1418a0010_36 *)this->f0x168_64;
            if (v38 == NULL) {
                v39 = 0;
            } else {
                local_f0 = v38->f0x154_32;
                v39 = v38->f0xa2_16;
            }
            sub_1417ea3d0(this->f0x40_64, local_168, v37, v39);
            v40 = this->f0x110_32;
            v41 = *(uint32_u *)&local_168[4];
            v42 = this->f0x184_32;
            local_9c = *(uint32_u *)local_168;
            local_ec = this->f0x108_64;
            v43 = this->f0x114_64;
            local_e4 = v40;
            v44 = this->f0x11c_32;
            local_e0 = v43;
            v45 = *(uint64_u *)local_178;
            local_d8 = v44;
            v46 = local_170;
            local_d4 = v45;
            v47 = *(uint64_u *)local_188;
            local_cc = v46;
            v48 = local_180;
            local_c8 = v47;
            local_98 = v41;
            local_c0 = v48;
            if (((uint8_t)v42 & 4) != 0) {
                v49 = this->f0x17c_32;
                local_ac = this->f0x178_32;
                local_a8 = v49;
            }
            v50 = this->f0x58_f32;
            v51 = this->f0x174_f32;
            v52 = this->f0x170_f32;
            v53 = !(v50 >= 3.4028235e38f) ? 1 : local_a4;
            local_a4 = v53;
            if (f32_lessgreater(v51, v52)) {
                v20 = v53;
            } else {
                v54 = v42 & 3;
                if ((uint8_t)v54 == 3) {
                    v55 = v16 - v52;
                    v56 = *(float_u *)&g_14255aba4;
                    if (v55 > v56) {
                        local_b0 = as_u32(v50);
                        local_b4 = (uint128_t)as_u32(v50) ^ 0x80000000;
                        v57 = v55 - v56;
                        local_bc = as_u32(v57);
                        goto L_b40;
                    }
                    if (v55 >= as_f32((uint32_t)((uint128_t)as_u32(v56) ^ 0x80000000))) {
                        local_b0 = as_u32(v50);
                        local_b4 = (uint128_t)as_u32(v50) ^ 0x80000000;
                        v58 = 0.0f;
                        local_bc = as_u32(v58);
                        goto L_b40;
                    }
                    local_b0 = as_u32(v50);
                    local_b4 = (uint128_t)as_u32(v50) ^ 0x80000000;
                    v59 = v55 + v56;
                    local_bc = as_u32(v59);
                    goto L_b40;
                }
                v20 = v54;
            }
            if (((uint8_t)v42 & 1) == 0 || !(v16 > v52)) {
                if (((uint8_t)v42 & 2) == 0 || v16 >= v51) {
                    return v20;
                }
                local_b0 = as_u32(v50);
                local_b4 = 0;
                v60 = v16 - v51 + *(float_u *)&g_14255aba4;
                local_bc = as_u32(v60);
            } else {
                local_b4 = (uint128_t)as_u32(v50) ^ u128(0x8000000080000000, 0x8000000080000000);
                local_b0 = 0;
                local_bc = (uint128_t)as_u32(v52 - v16 + *(float_u *)&g_14255aba4) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        L_b40:
            v20 = sub_1418604a0(*(uint32_u *)(*(uint64_u *)(this->f0x40_64 + 1488) + 336), local_f8) /* likely */;
            this->f0x188_32 = v20;
            if ((uint32_t)v20 == 0) {
                v61 = this->f0x40_64 + 1216;
                v62 = *(uint64_u *)v61 + 6984;
                *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
                v63 = *(uint32_u *)v62;
                v64 = *(uint64_u *)v61 + 6988;
                v65 = *(uint32_u *)v64;
                *(uint32_u *)v64 = v63 < v65 ? v65 : v63;
                v20 = (uint32_t)v65;
            }
        }
    }
    return v20;
}
