/* class_141c20438::vf224 @ 0x140819940
 * name: class_141c20438::vf224 (vtable); C name class_141c20438__vf224
 * 2500 bytes, 93 blocks, 513 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408199e8 sub_140851860
 *   0x140819a18 sub_1405b8120
 *   0x140819a24 sub_1405bba10
 *   0x140819ae0 sub_1405b7360
 *   0x140819aec sub_1405bb1b0
 *   0x140819b31 sub_140851860
 *   0x140819b4b (indirect)
 *   0x140819b70 (indirect)
 *   0x140819c32 (indirect)
 *   0x140819c8b sub_14084b530
 *   0x140819d01 sub_14094d270
 *   0x140819d55 (indirect)
 *   0x140819e10 sub_14073d160
 *   0x140819e35 (indirect)
 *   0x140819f84 sub_14073d160
 *   0x14081a000 sub_140730370
 *   0x14081a03f sub_140730370
 *   0x14081a0ad sub_14073d160
 *   0x14081a0fa (indirect)
 *   0x14081a10a sub_140816550
 *   0x14081a119 sub_140851860
 *   0x14081a1b9 (indirect)
 *   0x14081a209 (indirect)
 *   0x14081a249 (indirect)
 *   0x14081a297 sub_140730370
 *   0x14081a2d2 sub_140730370
 *   0x14081a2f9 (indirect)
 * structure: 58 ifs, 0 switches, 4 loops, 9 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 *   0x1424f7dd0 g_1424f7dd0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 224, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 224 of 0x141c20438 vtable_141c20438 [code]
 *   slot 224 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 224 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 224 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 224 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 224 of 0x141eda310 vtable_141eda310 [code]
 *   slot 224 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 224 of 0x141edb440 vtable_141edb440 [code]
 *   slot 224 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 224 of 0x141edc570 vtable_141edc570 [code]
 *   slot 224 of 0x141edce08 vtable_141edce08 [code]
 *   slot 224 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf224(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140819940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140819940_35 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[45];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[46];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[167];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[192];
    uint8_t f0x268_8;
    uint8_t _pad_0x269[471];
    uint64_t f0x440_64; /* struct s_140819940_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819940_1) == 1096, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0x280_32, f0x2a0_64, f0x2c8_32, f0x31c_32, f0x320_64, f0x388_32, f0x38c_32, f0x390_32, f0x440_64 */

struct s_140819940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140819940_33 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[532];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[132];
    uint64_t f0x340_64; /* struct s_140819940_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819940_32) == 840, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140819940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140819940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819940_33) == 136, "");

struct s_140819940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819940_34) == 608, "");

struct s_140819940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140819940_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819940_35) == 136, "");

struct s_140819940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819940_36) == 608, "");

struct s_140819940_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_140819940_39 * */
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64; /* struct s_140819940_38 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819940_37) == 168, "");

struct s_140819940_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819940_38) == 620, "");

struct s_140819940_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819940_39) == 24, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140819940_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819940_40) == 608, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140819940_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_140819940_42 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819940_41) == 173, "");

struct s_140819940_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140819940_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819940_42) == 40, "");

struct s_140819940_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819940_43) == 92, "");

// 0x140819940 class_141c20438__vf224 (2500 bytes)
// likely: the result (heuristic)
uint64_t class_141c20438__vf224(struct class_141c20438 *this, struct s_140819940_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v25, v29, v38, v49, v51, v61;
    struct s_140819940_32 *v2, *v5, *v17, *v28;
    void *v3, *v10, *v30, *v67;
    struct s_140819940_33 *v4;
    struct s_140819940_34 *v6;
    float v7, v8, v9, v16, v40, v41, v42, v44, v45, v46, v47, v54, v55, v56, v57, v59, v60, v64, v65;
    struct s_140819940_35 *v11;
    struct s_140819940_36 *v12, *v37, *v50;
    int32_t v13, v14, v18, v21, v22, v27, v31, v35, v39;
    uint64_t v15, v19, v20, v36, v66, v68;
    struct s_140819940_37 *v23;
    struct s_140819940_38 *v24;
    struct s_140819940_39 *v26;
    struct s_140819940_41 *v32;
    struct s_140819940_42 *v33;
    struct s_140819940_43 *v34;
    struct s_140737860_0 *v43;
    uint8_t v48;
    struct s_14094c290_0 *v52;
    struct s_140737860_0 *v53;
    struct s_14094c290_0 *v58;
    struct s_14094c290_0 *v62;
    struct s_140737860_0 *v63;
    uint32_t local_158;
    uint8_t local_150[8];
    uint32_t local_148;
    uint8_t local_138[8];
    uint32_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a3;
    if (a2 == NULL) {
        return 0;
    }
    if ((a2->f0xf8_8 & 0x10) != 0) {
        return 0;
    }
    if (a2->f0xc9_8 != 4) {
        if ((this->f0x2c8_32 & 0x1000) == 0) goto L_b17;
    } else if ((this->f0x2c8_32 & 0x1000) == 0) {
        return 0;
    }
    if ((uint32_t)sub_140851860(this) != 0) {
        v2 = (struct s_140819940_32 *)this->f0x320_64;
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_1424f7dd0;
            if (v3 == NULL) {
                *(uint64_u *)&g_1424f7dd0 = sub_1405b8120(u"Engine");
                sub_1405bba10();
                v3 = *(ptr_u *)&g_1424f7dd0;
                if (v3 == NULL) goto L_140819a55;
            }
            v4 = (struct s_140819940_33 *)v2->f0x50_64;
            if (v4 == NULL) goto L_b17;
            while (v4 != v3) {
                v4 = (struct s_140819940_33 *)v4->f0x80_64;
                if (v4 == NULL) goto L_b17;
            }
        L_140819a55:
            v5 = (struct s_140819940_32 *)this->f0x320_64;
            v6 = (struct s_140819940_34 *)v5->f0x340_64;
            v7 = a2->f0x90_f32 - v5->f0x90_f32;
            v8 = a2->f0x94_f32 - v5->f0x94_f32;
            if (v6->f0x258_f32 > as_f32((uint32_t)((uint128_t)as_u32(a2->f0x98_f32 - v5->f0x98_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v9 = v6->f0x25c_f32;
                if (v9 * v9 > v7 * v7 + v8 * v8 + 0.0f) {
                    return 1;
                }
            }
        }
    }
L_b17:
    v10 = *(ptr_u *)&g_1424f7cb0;
    if (v10 == NULL) {
        *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
        sub_1405bb1b0();
        v10 = *(ptr_u *)&g_1424f7cb0;
    }
    if (v10 != NULL) {
        v11 = (struct s_140819940_35 *)a2->f0x50_64;
        while (v11 != NULL) {
            if (v11 == v10) goto L_14081a0d5;
            v11 = (struct s_140819940_35 *)v11->f0x80_64;
        }
        if (a4 != 0) goto L_b47;
        if ((uint32_t)sub_140851860(this) == 0) goto L_b47;
        VCALL(a2, 79)(a2, &local_98, 0) /* likely */;
        v12 = (struct s_140819940_36 *)this->f0x440_64;
        v13 = f32_to_i32_trunc(v12->f0x25c_f32);
        v14 = f32_to_i32_trunc(v12->f0x258_f32);
        v15 = this->vt->vf233(this) /* likely */;
        v16 = this->f0x38c_f32 * this->f0x388_f32;
        v17 = (struct s_140819940_32 *)this->f0x320_64;
        local_158 = v15;
        v18 = f32_to_i32_trunc(v16);
        shadow_1 = v18;
        if ((int32_t)v17->f0x2b8_32 >= 1) {
            v19 = 0;
            v20 = (uint32_t)v15;
            v21 = v18;
            v22 = 0;
            do {
                v23 = *(ptr_u *)(v19 + v17->f0x2b0_64);
                if (v23 == NULL) goto continue_b45;
                if (v23->f0x60_64 == 0) goto continue_b45;
                v24 = (struct s_140819940_38 *)v23->f0x80_64;
                if (v24 == NULL || (v24->f0x268_32 & 0x400) != 0 || (int32_t)v23->f0x98_32 < v13 || (int32_t)v23->f0x9c_32 < v14 || (v25 = v23->f0xa0_32, (v25 & (uint32_t)v20) != v25) || (int32_t)v23->f0xa4_32 > v21) goto continue_b45;
                if ((int32_t)VCALL(v23, 78)(v23, this, v20) /* likely */ <= 9999999) {
                    v26 = (struct s_140819940_39 *)v23->f0x60_64;
                    if (!(v26->f0x0_f32 > as_f32(local_8c))) {
                        if (!(as_f32(local_98) > v26->f0xc_f32)) {
                            if (!(v26->f0x4_f32 > as_f32(local_88))) {
                                if (!(as_f32(local_94) > v26->f0x10_f32)) {
                                    if (!(v26->f0x8_f32 > as_f32(local_84))) {
                                        if (!(as_f32(local_90) > v26->f0x14_f32)) {
                                            if ((uint32_t)sub_14084b530(v23, &local_98) == 0) {
                                                return 1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v20 = local_158;
                v21 = shadow_1;
            continue_b45:
                v17 = (struct s_140819940_32 *)this->f0x320_64;
                v27 = v22 + 1;
                v19 = v19 + 8;
                v22 = v27;
            } while (v22 < (int32_t)v17->f0x2b8_32);
        }
        v1 = shadow_2;
        goto L_b47;
    }
L_14081a0d5:
    if (a4 == 0) {
        if ((uint32_t)this->vt->vf212(this, (void *)this + 144, (void *)a2 + 144, a2, 0) /* likely */ != 0) {
            sub_140816550(this, a2);
            return 1;
        }
        if ((uint32_t)sub_140851860(this) != 0) {
            v28 = (struct s_140819940_32 *)this->f0x320_64;
            if ((int32_t)v28->f0x2b8_32 < 1) {
                v29 = 0;
                return v29;
            }
            v30 = (void *)v28->f0x2b0_64;
            v31 = 0;
            do {
                v32 = *(ptr_u *)v30;
                if (v32 == NULL || (v32->f0xac_8 & 0x10) != 0) goto continue_14081a161;
                v33 = (struct s_140819940_42 *)v32->f0x80_64;
                if ((void *)v33 != a2) goto continue_14081a161;
                v34 = (struct s_140819940_43 *)v33->f0x20_64;
                if (v34 == NULL || (v34->f0x58_32 >> 23) & 1) {
                    v29 = 0;
                    return v29;
                }
                v35 = f32_to_i32_trunc(this->f0x38c_f32 * this->f0x388_f32);
                v36 = this->vt->vf233(this) /* likely */;
                v37 = (struct s_140819940_36 *)this->f0x440_64;
                if ((int32_t)v32->f0x98_32 < (int32_t)f32_to_i32_trunc(v37->f0x25c_f32) || (int32_t)v32->f0x9c_32 < (int32_t)f32_to_i32_trunc(v37->f0x258_f32) || (v38 = v32->f0xa0_32, (v38 & (uint32_t)v36) != v38) || (int32_t)v32->f0xa4_32 > v35) {
                    v29 = 0;
                    return v29;
                }
                if ((int32_t)VCALL(v32, 78)(v32, this, (uint32_t)v36) /* likely */ < 10000000) {
                    v29 = 1;
                    return v29;
                }
                v29 = 0;
                return v29;
            continue_14081a161:
                v39 = v31 + 1;
                v30 = v30 + 8;
                v31 = v39;
            } while (v31 < (int32_t)v28->f0x2b8_32);
            return 0;
        }
        if ((a2->f0x268_8 & 0x10) != 0) {
            return 0;
        }
    }
L_b47:
    v40 = a2->f0x90_f32 - this->f0x90_f32;
    v41 = a2->f0x94_f32 - this->f0x94_f32;
    v42 = a2->f0x98_f32 - this->f0x98_f32;
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
        if (v40 * v40 + v41 * v41 > 1440000.0f || (a2->f0x1a0_64 != 0 && (this->f0x2c8_32 & 0x1800) == 0)) {
            return 0;
        }
    }
    VCALL(a2, 81)(a2, local_150, this->f0x2a0_64) /* likely */;
    if (v1 == 0) {
        v43 = *(ptr_u *)&g_1424ffc98;
        *(uint128_u *)local_118 = 0;
        local_e8 = 0;
        *(uint64_u *)local_138 = this->f0x90_64;
        v44 = this->f0x98_f32 + this->f0x390_f32;
        *(uint128_u *)local_108 = 0;
        local_f8 = 0;
        local_f0 = 0x3f800000;
        local_130 = as_u32(v44);
        local_ec = 0xffffffff;
        local_d8 = 0;
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = 0xffffffff;
        local_b4 = 0;
        local_128 = 0;
        local_120 = v1;
        sub_14073d160(v43, local_118, this, local_150, local_138, 8838, &local_128, 0);
        v45 = as_f32(local_f0);
        if ((f32_unordered(v45, 1.0f) || f32_lessgreater(v45, 1.0f)) && *(uint64_u *)&local_118[8] != (uint64_t)a2) {
            return 0;
        }
    }
    if (VCALL(a2, 182)(a2) /* likely */ != 0) {
        v46 = *(float_u *)(this->f0x440_64 + 604);
        v47 = f32_min_x86(v46 * 1.5f, this->f0x31c_f32) + v46 + *(float_u *)(a2->f0x440_64 + 604);
        if (v47 * v47 >= v40 * v40 + v41 * v41 + v42 * v42) {
            return 1;
        }
    }
    v48 = a2->f0xc9_8;
    v49 = this->f0x98_32;
    local_a8 = this->f0x90_64;
    local_a0 = v49;
    if (v48 != 2) {
        VCALL(a2, 80)(a2, &shadow_1, &local_158) /* likely */;
        v50 = (struct s_140819940_36 *)this->f0x440_64;
        if (!(v50->f0x25c_f32 > as_f32(shadow_1))) {
            if (!(v50->f0x258_f32 > as_f32(local_158))) goto L_14081a2d7;
        }
        if ((uint32_t)sub_140730370(*(uint64_u *)&g_1424ffc98, this, local_150, 1, 0, 0) != 0) {
            v51 = this->f0x98_32;
            v52 = *(ptr_u *)&g_1424ffc98;
            *(uint64_u *)local_150 = this->f0x90_64;
            local_148 = v51;
            sub_140730370(v52, this, &local_a8, 1, 1, 0);
        }
    } else {
        *(uint128_u *)local_118 = 0;
        local_e8 = 0;
        v53 = *(ptr_u *)&g_1424ffc98;
        v54 = a2->f0x90_f32 - 0.0f;
        *(uint128_u *)local_108 = 0;
        local_d8 = 0;
        v55 = a2->f0x94_f32 - 0.0f;
        *(float_u *)local_138 = v54;
        v56 = a2->f0x98_f32 - 400.0f;
        local_f8 = 0;
        *(float_u *)&local_138[4] = v55;
        local_f0 = 0x3f800000;
        local_ec = 0xffffffff;
        local_130 = as_u32(v56);
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = 0xffffffff;
        local_b4 = 0;
        local_128 = 0;
        local_120 = 0;
        sub_14073d160(v53, local_118, this, local_138, (void *)a2 + 144, 8326, &local_128, 0);
        v57 = as_f32(local_f0);
        if (!f32_unordered(v57, 1.0f) && !f32_lessgreater(v57, 1.0f)) {
            return 0;
        }
        v58 = *(ptr_u *)&g_1424ffc98;
        v59 = *(float_u *)&local_108[4] + 0.0f;
        v60 = *(float_u *)(this->f0x440_64 + 604) + this->f0x280_f32;
        *(float_u *)local_150 = *(float_u *)local_108 + 0.0f;
        *(float_u *)&local_150[4] = v59;
        local_148 = as_u32(v60 + *(float_u *)&local_108[8]);
        if ((uint32_t)sub_140730370(v58, this, local_150, 1, 0, 0) == 0) {
            return 0;
        }
        v61 = this->f0x98_32;
        v62 = *(ptr_u *)&g_1424ffc98;
        *(uint64_u *)local_150 = this->f0x90_64;
        local_148 = v61;
        sub_140730370(v62, this, &local_a8, 1, 1, 0);
        v63 = *(ptr_u *)&g_1424ffc98;
        local_128 = this->f0x90_64;
        v64 = this->f0x98_f32 + this->f0x390_f32;
        *(uint64_u *)local_138 = 0;
        local_120 = as_u32(v64);
        local_130 = 0;
        sub_14073d160(v63, local_118, this, local_150, &local_128, 8326, local_138, 0);
        v65 = as_f32(local_f0);
        if ((f32_unordered(v65, 1.0f) || f32_lessgreater(v65, 1.0f)) && *(uint64_u *)&local_118[8] != (uint64_t)a2) {
            return 0;
        }
    }
L_14081a2d7:
    v66 = *(uint64_u *)local_150;
    local_130 = local_148;
    v67 = (void *)(uint64_t)this->vt;
    *(uint64_u *)local_138 = v66;
    v68 = ((struct class_141c20438_vtbl *)v67)->vf225(this, local_138, a2) /* likely */;
    return v68;
}
