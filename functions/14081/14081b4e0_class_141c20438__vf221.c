/* class_141c20438::vf221 @ 0x14081b4e0
 * name: class_141c20438::vf221 (vtable); C name class_141c20438__vf221
 * 1518 bytes, 47 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081b540 (indirect)
 *   0x14081b556 sub_14038ce70
 *   0x14081b6af sqrt (import)
 *   0x14081b7f7 sub_1407d4190
 *   0x14081b995 sub_1403886e0
 *   0x14081ba1d sub_140388610
 *   0x14081ba5b (indirect)
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * class: class_141c20438 (slot 221, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 221 of 0x141c20438 vtable_141c20438 [code]
 *   slot 221 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 221 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 221 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 221 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 221 of 0x141eda310 vtable_141eda310 [code]
 *   slot 221 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 221 of 0x141edb440 vtable_141edb440 [code]
 *   slot 221 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 221 of 0x141edc570 vtable_141edc570 [code]
 *   slot 221 of 0x141edce08 vtable_141edce08 [code]
 *   slot 221 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf221(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xc9_8, f0x1b4_32, f0x1b8_32, f0x1bc_32, f0x2a0_64, f0x2cc_8, f0x2cc_32, f0x368_32, f0x46c_32, f0x46c_64, f0x470_32, f0x472_16, f0x474_32 */

struct s_14081b4e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b4e0_1) == 12, "");

struct s_14081b4e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b4e0_32) == 12, "");

struct s_14081b4e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_14081b4e0_35 * */
    uint8_t _pad_0x2c0[16];
    uint64_t f0x2d0_64; /* struct s_14081b4e0_34 * */
    uint8_t _pad_0x2d8[112];
    uint64_t f0x348_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b4e0_33) == 848, "");

struct s_14081b4e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b4e0_34) == 156, "");

struct s_14081b4e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1407d4190_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b4e0_35) == 112, "");

struct s_1407d4190_0; /* likely: accessed elsewhere (types.h) */

struct s_14081b4e0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b4e0_36) == 12, "");

struct s_14081b4e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b4e0_37) == 12, "");

// 0x14081b4e0 class_141c20438__vf221 (1518 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf221(struct class_141c20438 *this, struct s_14081b4e0_1 *a2)
{
    struct s_14081b4e0_32 *v1;
    float v2, v3, v4, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v29,
        v30, v32, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    uint8_t v5, v55;
    struct s_14081b4e0_33 *v12, *v26, *v56;
    struct s_14081b4e0_34 *v13, *v57;
    uint128_t v18, v31, v33, v34, v38, v39, v49;
    double v19;
    struct s_14081b4e0_35 *v27;
    struct s_1407d4190_0 *v28;
    struct s_14081b4e0_36 *v50;
    uint16_t v51, v52, v53;
    struct s_14081b4e0_37 *v54;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[8];
    uint8_t local_fc[20];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;

    if ((this->f0x2cc_8 & 0x40) != 0) {
        return;
    }
    if (this->f0xc9_8 == 8) {
        return;
    }
    if ((uint32_t)this->vt->vf220(this) /* likely */ != 0) {
        v1 = (struct s_14081b4e0_32 *)sub_14038ce70((void *)this + 156, local_108);
        v2 = this->f0x368_f32;
        v3 = v2 * v1->f0x4_f32;
        v4 = v2 * v1->f0x8_f32;
        this->f0x1b4_f32 = v2 * v1->f0x0_f32;
        this->f0x1b8_f32 = v3;
        this->f0x1bc_f32 = v4;
    }
    v5 = this->f0xc9_8;
    v6 = this->f0x90_f32;
    v7 = this->f0x94_f32;
    v8 = a2->f0x0_f32 - v6;
    v9 = this->f0x98_f32;
    v10 = a2->f0x4_f32 - v7;
    v11 = a2->f0x8_f32 - v9;
    local_128 = as_u32(v8);
    local_124 = as_u32(v10);
    local_120 = as_u32(v11);
    if (v5 == 4) {
        v12 = (struct s_14081b4e0_33 *)this->f0x2a0_64;
        if (v12 != NULL) {
            v13 = (struct s_14081b4e0_34 *)v12->f0x2d0_64;
            if (v13 != NULL) {
                if ((uint64_t)v13 != v12->f0x348_64) {
                    v14 = v13->f0x90_f32 - v6;
                    v15 = v13->f0x94_f32 - v7;
                    v16 = v13->f0x98_f32 - v9;
                    v17 = v15 * v15 + v14 * v14 + v16 * v16;
                    v18 = v_fconvert32to64x2((uint64_t)as_u32(v17));
                    if (0.0 > as_f64((uint64_t)v18)) {
                        v19 = as_f64((uint64_t)sqrt(v18, v18, v9) /* likely */);
                    } else {
                        v19 = as_f64((uint64_t)v_fsqrt64x2(v18));
                    }
                    v20 = (float)v19;
                    if (1200.0f > v20) {
                        v21 = 1.0f / v20;
                        v22 = v21 * v8;
                        v23 = v21 * v10;
                        v24 = v21 * v11;
                        local_128 = as_u32(v22);
                        local_124 = as_u32(v23);
                        local_120 = as_u32(v24);
                        if (f32_unordered(v17, 1.0f) || f32_lessgreater(v17, 1.0f)) {
                            if (!(1e-8f > v17)) {
                                v25 = 1.0f / f32_sqrt(v17);
                                v15 = v25 * v15;
                                v14 = v25 * v14;
                                v16 = v25 * v16;
                            } else {
                                v15 = 0.0f;
                                v14 = 0.0f;
                                v16 = 0.0f;
                            }
                        }
                        if (0.9f > v23 * v15 + v22 * v14 + v24 * v16) {
                            local_128 = as_u32(v14);
                            local_124 = as_u32(v15);
                            local_120 = as_u32(v16);
                            v12->f0x348_64 = v12->f0x2d0_64;
                        }
                    }
                }
            }
        }
    }
    if ((this->f0x2cc_32 & 0x20000) != 0) {
        return;
    }
    v26 = (struct s_14081b4e0_33 *)this->f0x2a0_64;
    if (v26 == NULL) {
        v27 = NULL;
    } else {
        v27 = (struct s_14081b4e0_35 *)v26->f0x2b8_64;
    }
    if (this->f0xc9_8 == 11 && v27 != NULL) {
        v28 = (struct s_1407d4190_0 *)v27->f0x68_64;
        if (v28 != NULL) {
            sub_1407d4190(v28, &local_118, 1);
            v29 = as_f32(local_124);
            v30 = as_f32(local_128);
            v31 = *(uint128_u *)&g_1422b4c00;
            v32 = as_f32(local_120);
            *(uint128_u *)local_e8 = *(uint128_u *)&g_1422b4bf0;
            v33 = *(uint128_u *)&g_1422b4c10;
            *(uint128_u *)local_d8 = v31;
            v34 = *(uint128_u *)&g_1422b4c20;
            *(uint128_u *)local_c8 = v33;
            local_b8 = v34;
            v35 = v29 * v29 + v30 * v30 + v32 * v32;
            if (f32_unordered(v35, 1.0f) || f32_lessgreater(v35, 1.0f)) {
                if (!(1e-8f > v35)) {
                    v36 = 1.0f / f32_sqrt(v35);
                    v37 = v29 * v36;
                    v38 = (uint128_t)as_u32(v32 * v36);
                    v39 = (uint128_t)as_u32(v30 * v36);
                } else {
                    v37 = 0.0f;
                    v38 = 0;
                    v39 = 0;
                }
            } else {
                v37 = v29;
                v38 = (uint128_t)as_u32(v32);
                v39 = (uint128_t)as_u32(v30);
            }
            v40 = as_f32(local_114);
            v41 = as_f32(local_110);
            v42 = as_f32(local_118);
            v43 = as_f32((uint32_t)v38) * v40 - v37 * v41;
            *(float_u *)&local_e8[4] = v37;
            *(uint32_u *)&local_e8[8] = v38;
            *(uint32_u *)local_e8 = v39;
            v44 = as_f32((uint32_t)v39) * v41 - as_f32((uint32_t)v38) * v42;
            v45 = v37 * v42 - as_f32((uint32_t)v39) * v40;
            v46 = v44 * v44 + v43 * v43 + v45 * v45;
            if (f32_unordered(v46, 1.0f) || f32_lessgreater(v46, 1.0f)) {
                if (!(1e-8f > v46)) {
                    v47 = 1.0f / f32_sqrt(v46);
                    v43 = v47 * v43;
                    v48 = v47 * v44;
                    v45 = v47 * v45;
                } else {
                    v43 = 0.0f;
                    v48 = 0.0f;
                    v45 = 0.0f;
                }
            } else {
                v49 = v_shuffle32x4(insert128(v38, as_u32(v43), 0, 32), insert128(v39, as_u32(v44), 0, 32), 0, 4, 1, 5);
                *(uint64_u *)local_108 = v49;
                v48 = as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 5, 5));
            }
            *(float_u *)local_d8 = v43;
            *(float_u *)&local_d8[4] = v48;
            *(float_u *)&local_d8[8] = v45;
            *(float_u *)local_c8 = v42;
            *(float_u *)&local_c8[4] = v40;
            *(float_u *)&local_c8[8] = v41;
            v50 = (struct s_14081b4e0_36 *)sub_1403886e0(local_e8, local_fc);
            this->f0x46c_64 = v50->f0x0_64;
            this->f0x474_32 = v50->f0x8_32;
            v51 = v50->f0x8_16;
            *(uint64_u *)local_108 = v50->f0x0_64;
            v52 = *(uint16_u *)local_108;
            v53 = (uint16_t)(*(uint64_u *)local_108 >> 32);
            this->f0x46c_32 = v52 < 0x8000 ? (uint32_t)v52 : (uint32_t)((uint64_t)v52 - 0x10000);
            this->f0x470_32 = v53 < 0x8000 ? (uint32_t)v53 : (uint32_t)((uint64_t)v53 - 0x10000);
            this->f0x474_32 = v51 < 0x8000 ? (uint32_t)v51 : (uint32_t)((uint64_t)v51 - 0x10000);
            this->f0x472_16 = 0;
            return;
        }
    }
    v54 = (struct s_14081b4e0_37 *)sub_140388610(&local_128, local_fc);
    v55 = this->f0xc9_8;
    this->f0x46c_64 = v54->f0x0_64;
    this->f0x474_32 = v54->f0x8_32;
    if (v55 == 1) {
        v56 = (struct s_14081b4e0_33 *)this->f0x2a0_64;
        if (v56 != NULL) {
            v57 = (struct s_14081b4e0_34 *)v56->f0x2d0_64;
            if (v57 != NULL) {
                if (VCALL(v57, 182)(v57) /* likely */ != 0) {
                    this->f0x472_16 = 0;
                    return;
                }
            }
        }
        this->f0x46c_32 = 0;
    }
    this->f0x472_16 = 0;
    return;
}
