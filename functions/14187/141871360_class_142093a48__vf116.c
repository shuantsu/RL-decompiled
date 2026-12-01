/* class_142093a48::vf116 @ 0x141871360
 * name: class_142093a48::vf116 (vtable); C name class_142093a48__vf116
 * 1875 bytes, 43 blocks, 372 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141871390 (indirect)
 *   0x141871419 sub_141872260
 *   0x141871435 sub_1417bdbe0
 *   0x14187150c sub_1417ead80
 *   0x141871592 sub_1417ead80
 *   0x14187175f sub_141860460
 *   0x1418717ce sub_1417ea3d0
 *   0x141871884 sub_1417ea3d0
 *   0x14187192f sub_1418604a0
 *   0x141871969 sub_141860970
 *   0x14187198c sub_141860970
 *   0x14187199d sub_1418605e0
 *   0x1418719bf sub_141860970
 *   0x1418719df sub_141860970
 *   0x1418719f4 sub_1418605e0
 *   0x141871a08 sub_1418605e0
 *   0x141871a16 sub_1418604e0
 *   0x141871aa3 __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x14255aba4 g_14255aba4 read 4
 * class: class_142093a48 (slot 116, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 116 of 0x142093a48 vtable_142093a48 [code]
 *   slot 116 of 0x142097438 vtable_142097438 [code]
 *   slot 116 of 0x142097848 vtable_142097848 [code]
 *   slot 116 of 0x142097c68 vtable_142097c68 [code]
 *   slot 116 of 0x142098088 vtable_142098088 [code]
 *   slot 116 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 116 of 0x142098900 vtable_142098900 [code]
 *   slot 116 of 0x142098d38 vtable_142098d38 [code]
 *   slot 116 of 0x142099160 vtable_142099160 [code]
 *   slot 116 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142093a48__vf116(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf114 at 0x141871306, through class_142093a48::vf116
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x28_64, f0x30_64, f0x40_64, f0x58_32, f0x160_64, f0x168_64 */

struct s_141871360_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* struct s_141871360_32 * */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871360_32) == 32, "");

struct s_141871360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[120];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[16];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[4];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871360_33) == 344, "");

struct s_141871360_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871360_34) == 12, "");

struct s_141871360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[120];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[16];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[4];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871360_35) == 344, "");

struct s_141871360_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871360_36) == 12, "");

struct s_141871360_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* struct s_141871360_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871360_37) == 1496, "");

struct s_141871360_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871360_38) == 340, "");

// 0x141871360 class_142093a48__vf116 (1875 bytes)
// likely: that there is no result (heuristic)
void class_142093a48__vf116(struct class_142093a48 *this)
{
    struct s_141871360_32 *v1;
    struct s_141871360_33 *v2, *v51, *v65;
    bool v3, v15;
    float v4, v5, v6, v7, v9, v10, v11, v12, v18, v19, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v43;
    struct s_141871360_34 *v8;
    uint32_t v13, v17, v20, v42, v44, v45, v46, v47, v48, v49, v54, v55, v57, v59, v61, v62, v64, v68,
        v69, v71, v72, v73;
    struct s_141871360_35 *v14, *v50;
    struct s_141871360_36 *v16;
    uint128_t v21, v23, v63;
    uint64_t v52, v53, v56, v58, v60, v66, v67, v70;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_158[12];
    uint8_t local_14c[20];
    uint32_t local_138;
    uint8_t local_134[8];
    uint64_t local_12c;
    uint32_t local_124;
    uint64_t local_120;
    uint32_t local_118;
    uint64_t local_114;
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e4;
    uint32_t local_dc;
    uint32_t local_d8;

    v1 = (struct s_141871360_32 *)this->f0x20_64;
    this->vt->vf35__purecall(this, &local_1c8) /* likely */;
    if (v1 == NULL) {
        return;
    }
    do {
        sub_141872260(this);
        v2 = (struct s_141871360_33 *)this->f0x30_64;
        v3 = v2 == NULL;
        if (v3) {
            v4 = v1->f0x4_f32;
            v5 = v1->f0x0_f32;
            v6 = v1->f0x8_f32;
            v7 = v1->f0xc_f32;
        } else {
            v8 = (struct s_141871360_34 *)sub_1417bdbe0((void *)v2 + 296, local_158, v1);
            v5 = v8->f0x0_f32;
            v4 = v8->f0x4_f32;
            v6 = v8->f0x8_f32;
            v7 = v1->f0xc_f32 - (v4 * v2->f0x120_f32 + v5 * v2->f0x11c_f32 + v6 * v2->f0x124_f32);
        }
        v9 = as_f32(local_1c4);
        v10 = as_f32(local_1c8);
        v11 = as_f32(local_1c0);
        v12 = v9 * v4 + v10 * v5 + v11 * v6 + v7;
        if (v12 >= 0.0f) {
            v13 = v1->f0x14_32;
            if (v13 != 0) {
                sub_1418604e0(v13);
                v1->f0x14_32 = 0;
            }
        } else {
            v14 = (struct s_141871360_35 *)this->f0x28_64;
            *(float_u *)local_1f8 = v5;
            *(float_u *)&local_1f8[4] = v4;
            local_1f0 = as_u32(v6);
            v15 = v14 == NULL;
            if (!v15) {
                v16 = (struct s_141871360_36 *)sub_1417ead80((void *)v14 + 296, local_14c, local_1f8);
                v17 = v16->f0x4_32;
                *(uint32_u *)local_1f8 = v16->f0x0_32;
                local_1f0 = v16->f0x8_32;
                *(uint32_u *)&local_1f8[4] = v17;
            }
            *(float_u *)local_1e8 = v10;
            *(float_u *)&local_1e8[4] = v9;
            local_1e0 = as_u32(v11);
            if (!v3) {
                v18 = v9 - v2->f0x120_f32;
                local_1b8 = as_u32(v10 - v2->f0x11c_f32);
                v19 = v11 - v2->f0x124_f32;
                local_1b4 = as_u32(v18);
                local_1b0 = as_u32(v19);
                sub_1417ead80((void *)v2 + 296, &local_1ac, &local_1b8);
                v20 = local_1a8;
                *(uint32_u *)local_1e8 = local_1ac;
                local_1e0 = local_1a4;
                *(uint32_u *)&local_1e8[4] = v20;
            }
            if (!f32_lessgreater(v1->f0x10_f32, 0.0f)) {
                v21 = 0x80000000;
                v22 = 0.0f;
            } else {
                if (v15) {
                    v23 = 0;
                    v24 = 0.0f;
                    v25 = 0.0f;
                } else {
                    v26 = v14->f0x148_f32;
                    v27 = v9 - v14->f0x120_f32;
                    v28 = v14->f0x14c_f32;
                    v29 = v14->f0x144_f32;
                    v30 = v11 - v14->f0x124_f32;
                    v31 = v10 - v14->f0x11c_f32;
                    v23 = (uint128_t)as_u32(v28 * v31 - v29 * v30 + v14->f0x13c_f32);
                    v24 = v26 * v30 - v28 * v27 + v14->f0x138_f32;
                    v25 = v29 * v27 - v26 * v31 + v14->f0x140_f32;
                }
                if (v3) {
                    v32 = 0.0f;
                    v33 = 0.0f;
                    v34 = 0.0f;
                } else {
                    v35 = v9 - v2->f0x120_f32;
                    v36 = v11 - v2->f0x124_f32;
                    v37 = v2->f0x148_f32;
                    v38 = v2->f0x14c_f32;
                    v39 = v10 - v2->f0x11c_f32;
                    v40 = v2->f0x144_f32;
                    v32 = v38 * v39 - v40 * v36 + v2->f0x13c_f32;
                    v33 = v37 * v36 - v38 * v35 + v2->f0x138_f32;
                    v34 = v40 * v35 - v37 * v39 + v2->f0x140_f32;
                }
                v41 = as_f32((uint32_t)(insert128(v23, as_u32(((as_f32((uint32_t)v23) - v32) * v4 + (v24 - v33) * v5 + (v25 - v34) * v6) * v1->f0x10_f32), 0, 32) ^ 0x80000000));
                v21 = 0x80000000;
                v22 = f32_max_x86(v41, 0.0f);
            }
            v42 = v1->f0x14_32;
            v43 = *(float_u *)&g_14255aba4 + v12;
            if (v42 != 0) {
                if (this->f0x160_64 != (uint64_t)v14 || this->f0x168_64 != (uint64_t)v2) {
                    v44 = local_1f0;
                    local_178 = *(uint64_u *)local_1f8;
                    local_170 = v44;
                    sub_141860970(v42, 3, &local_178);
                    v45 = local_1e0;
                    v46 = v1->f0x14_32;
                    local_168 = *(uint64_u *)local_1e8;
                    local_160 = v45;
                    sub_141860970(v46, 0, &local_168);
                    sub_1418605e0(v1->f0x14_32, 4);
                } else {
                    v47 = local_1f0;
                    local_198 = *(uint64_u *)local_1f8;
                    local_190 = v47;
                    sub_141860970(v42, 2, &local_198);
                    v48 = local_1e0;
                    v49 = v1->f0x14_32;
                    local_188 = *(uint64_u *)local_1e8;
                    local_180 = v48;
                    sub_141860970(v49, 1, &local_188);
                    sub_1418605e0(v1->f0x14_32, 4);
                }
                sub_1418605e0(v1->f0x14_32, 5);
            } else {
                sub_141860460(&local_138);
                v50 = (struct s_141871360_35 *)this->f0x28_64;
                local_138 = 1;
                if (this->f0x160_64 == (uint64_t)v50) {
                    v51 = (struct s_141871360_33 *)this->f0x30_64;
                    if (this->f0x168_64 == (uint64_t)v51) {
                        *(uint64_u *)local_134 = 0;
                        if (v50 == NULL) {
                            v52 = 0;
                        } else {
                            *(uint32_u *)local_134 = v50->f0x154_32;
                            v52 = v50->f0xa2_16;
                        }
                        if (v51 == NULL) {
                            v53 = 0;
                        } else {
                            *(uint32_u *)&local_134[4] = v51->f0x154_32;
                            v53 = v51->f0xa2_16;
                        }
                        sub_1417ea3d0(this->f0x40_64, &local_1d8, v52, v53);
                        v54 = this->f0x18_32;
                        v55 = local_1d4;
                        local_dc = local_1d8;
                        local_12c = this->f0x10_64;
                        v56 = *(uint64_u *)local_1e8;
                        local_124 = v54;
                        v57 = local_1e0;
                        local_120 = v56;
                        v58 = *(uint64_u *)local_1f8;
                        local_118 = v57;
                        v59 = local_1f0;
                        local_114 = v58;
                        v60 = v1->f0x0_64;
                        local_d8 = v55;
                        v61 = this->f0x58_32;
                        local_10c = v59;
                        v62 = v1->f0x8_32;
                        local_108 = v60;
                        local_f0 = v61;
                        local_100 = v62;
                        local_f4 = 0;
                        v63 = v61;
                        v64 = as_u32(v22);
                        goto L_b30;
                    }
                }
                v65 = (struct s_141871360_33 *)this->f0x30_64;
                *(uint64_u *)local_134 = 0;
                if (v65 == NULL) {
                    v66 = 0;
                } else {
                    *(uint32_u *)local_134 = v65->f0x154_32;
                    v66 = v65->f0xa2_16;
                }
                if (v50 == NULL) {
                    v67 = 0;
                } else {
                    *(uint32_u *)&local_134[4] = v50->f0x154_32;
                    v67 = v50->f0xa2_16;
                }
                sub_1417ea3d0(this->f0x40_64, &local_1d0, v66, v67);
                v68 = local_1cc;
                v69 = this->f0x18_32;
                local_dc = local_1d0;
                local_120 = this->f0x10_64;
                local_12c = *(uint64_u *)local_1e8;
                local_108 = *(uint64_u *)local_1f8;
                v70 = v1->f0x0_64;
                local_118 = v69;
                v71 = local_1e0;
                local_114 = v70;
                local_124 = v71;
                v72 = local_1f0;
                local_d8 = v68;
                v63 = this->f0x58_32;
                local_100 = v72;
                v73 = v1->f0x8_32;
                local_f4 = v63 ^ v21;
                local_10c = v73;
                local_f0 = 0;
                v64 = as_u32(v22) ^ (uint32_t)v21;
                v43 = as_f32(as_u32(v43) ^ (uint32_t)v21);
            L_b30:
                local_f8 = v64;
                local_fc = as_u32(v43);
                if (f32_lessgreater(as_f32((uint32_t)v63), 3.4028235e38f)) {
                    local_e4 = 1;
                }
                v1->f0x14_32 = (uint32_t)sub_1418604a0(*(uint32_u *)(*(uint64_u *)(this->f0x40_64 + 1488) + 336), &local_138) /* likely */;
            }
        }
        v1 = (struct s_141871360_32 *)v1->f0x18_64;
    } while (v1 != NULL);
    return;
}
