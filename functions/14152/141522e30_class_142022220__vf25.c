/* class_142022220::vf25 @ 0x141522e30
 * name: class_142022220::vf25 (vtable); C name class_142022220__vf25
 * 2600 bytes, 160 blocks, 604 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141522e5b sub_1413cda30
 *   0x141522ec0 (indirect)
 *   0x141522ee5 sub_1413cc2a0
 *   0x141522eef sub_1413c7a50
 *   0x141522f41 sub_1413cb900
 *   0x141522f71 sub_1413cdd60
 *   0x141522f7e (indirect)
 *   0x141522f9f (indirect)
 *   0x14152300e sub_1413cb370
 *   0x141523081 sub_1413cb370
 *   0x1415230c2 sub_1413cb370
 *   0x1415230db fmod (import)
 *   0x141523135 sub_1413cb370
 *   0x14152314e fmod (import)
 *   0x141523186 (indirect)
 *   0x1415231a6 (indirect)
 *   0x1415231be fmod (import)
 *   0x1415231c9 (indirect)
 *   0x1415231e7 (indirect)
 *   0x141523203 (indirect)
 *   0x141523225 sub_14146db00
 *   0x141523244 (indirect)
 *   0x141523254 (indirect)
 *   0x1415232c7 sub_1414701a0
 *   0x14152339b atan2 (import)
 *   0x1415233b8 sqrt (import)
 *   0x1415233d7 sqrt (import)
 *   0x141523423 NaN
 *   0x141523447 fmod (import)
 *   0x14152349f NaN
 *   0x141523523 NaN
 *   0x14152359e sub_1413ca6c0
 *   0x1415235d7 NaN
 *   0x14152362b floor (import)
 *   0x141523662 NaN
 *   0x1415236a4 floor (import)
 *   0x14152375c class_1420107d0::vf14
 *   0x14152376b (indirect)
 *   0x141523775 (indirect)
 *   0x141523848 __security_check_cookie
 * structure: 69 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 19 loads from read-only memory folded
 * class: class_142022220 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i64@rax class_142022220__vf25(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_141522e30_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            union { uint64_t f0x18_64; double f0x18_f64; };
            union { uint64_t f0x20_64; double f0x20_f64; };
            union { uint64_t f0x28_64; double f0x28_f64; };
            union { uint64_t f0x30_64; double f0x30_f64; };
            union { uint64_t f0x38_64; double f0x38_f64; };
            union { uint64_t f0x40_64; double f0x40_f64; };
            union { uint64_t f0x48_64; double f0x48_f64; };
            union { uint64_t f0x50_64; double f0x50_f64; };
            uint8_t _pad_0x58[120];
            uint32_t f0xd0_32;
            uint8_t f0xd4_8;
            uint8_t f0xd5_8;
            uint8_t f0xd6_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[212];
            uint16_t f0xd4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522e30_2) == 215, "");

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_141522e30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_141522e30_33 * */
    uint8_t _pad_0x58[164];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522e30_32) == 256, "");

struct s_141522e30_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522e30_33) == 96, "");

struct s_141522e30_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522e30_34) == 32, "");

// 0x141522e30 class_142022220__vf25 (2600 bytes)
// likely: the result (heuristic)
uint64_t class_142022220__vf25(struct class_142022220 *this, struct s_1413cda30_0 *a2, struct s_141522e30_2 *a3)
{
    struct s_141522e30_32 *v1;
    uint8_t v2, v36, v84;
    uint32_t v3, v4, v37, v38, v39, v40, v43;
    uint64_t v5, v6, v9, v10, v13, v14, v18, v22, v27, v34, v35, v55, v56, v66, v67, v70, v80;
    uint128_t v7, v20, v24, v29, v41, v42, v45, v46, v48, v54, v59, v62, v65, v69;
    double v8, v11, v12, v15, v16, v17, v19, v21, v23, v28, v44, v47, v49, v50, v51, v52, v53, v57, v58,
        v60, v61, v63, v64, v82, v83, v85, v86;
    uint16_t v25, v26;
    void *v30, *v81;
    bool v31;
    struct s_141522e30_33 *v32;
    struct s_141522e30_34 *v33;
    int32_t v68, v71, v87;
    float v72, v73, v74, v75, v76, v77, v78, v79;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = (struct s_141522e30_32 *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = (uint32_t)VCALL(v1, 82)(v1) /* likely */;
    if (((uint8_t)(a3->f0xd4_16 >> 14) & 1) != 0) {
        v4 = a3->f0xd0_32;
        sub_1413c7a50(sub_1413cc2a0(v1), v4);
    }
    if (((a3->f0xd4_8 >> 5) & 1) != 0) {
        *(uint64_u *)local_148 = a3->f0x28_64;
        v5 = *(uint64_u *)local_148;
        if ((v5 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v5 & 0xfffffffffffff) == 0) {
            v6 = sub_1413cb900(v1);
            *(uint128_u *)local_f8 = *(uint128_u *)v6;
            v7 = (uint128_t)as_u64(a3->f0x28_f64 / 100.0);
            *(uint128_u *)local_e8 = *(uint128_u *)(v6 + 16);
            *(uint32_u *)&local_f8[12] = v_fconvert64to32x2(v7);
            sub_1413cdd60(v1, local_f8);
            VCALL(v1, 53)(v1, 0) /* likely */;
        }
    }
    if (((a3->f0xd4_8 >> 6) & 1) != 0) {
        VCALL(v1, 58)(v1, a3->f0xd6_8) /* likely */;
    }
    if (a3->f0xd4_8 >> 7 != 0) {
        v8 = a3->f0x30_f64;
        *(double_u *)local_148 = v8;
        v9 = *(uint64_u *)local_148;
        if ((v9 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v9 & 0xfffffffffffff) != 0) {
            v8 = 0.0;
        }
        *(double_u *)local_148 = v8;
        if (*(uint64_u *)local_148 == 0xfff0000000000000) {
            v8 = 0.0;
        } else {
            *(double_u *)local_148 = v8;
            if (*(uint64_u *)local_148 == 0x7ff0000000000000) {
                v8 = 0.0;
            }
        }
        sub_1413cb370(v1);
        v10 = v1->f0x50_64 + 64;
        v11 = *(double_u *)v10;
        if (f64_unordered(v8, v11) || f64_lessgreater(v8, v11)) {
            *(double_u *)v10 = v8;
            v2 = 1;
        }
    }
    if (((uint8_t)(a3->f0xd4_16 >> 10) & 1) != 0) {
        v12 = a3->f0x48_f64;
        *(double_u *)local_148 = v12;
        v13 = *(uint64_u *)local_148;
        if ((v13 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v13 & 0xfffffffffffff) == 0) {
            *(double_u *)local_148 = v12;
            if (*(uint64_u *)local_148 == 0xfff0000000000000) {
                v12 = 100.0;
            } else {
                *(double_u *)local_148 = v12;
                if (*(uint64_u *)local_148 == 0x7ff0000000000000) {
                    v12 = 100.0;
                }
            }
        } else {
            v12 = 100.0;
        }
        sub_1413cb370(v1);
        v14 = v1->f0x50_64 + 72;
        v15 = *(double_u *)v14;
        if (f64_unordered(v15, v12) || f64_lessgreater(v15, v12)) {
            *(double_u *)v14 = v12;
            v2 = 1;
        }
    }
    if ((a3->f0xd5_8 & 1) == 0) {
        v16 = -180.0;
    } else {
        v17 = a3->f0x38_f64;
        sub_1413cb370(v1);
        v18 = v1->f0x50_64 + 80;
        v19 = *(double_u *)v18;
        if (f64_unordered(v17, v19) || f64_lessgreater(v17, v19)) {
            v20 = fmod(v17, 360.0) /* likely */;
            if (!(as_f64((uint64_t)v20) > 180.0)) {
                if (-180.0 > as_f64((uint64_t)v20)) {
                    v20 = insert128(v20, as_u64(as_f64((uint64_t)v20) + 360.0), 0, 64);
                }
                *(uint64_u *)v18 = v20;
                v16 = -180.0;
                v2 = 1;
            } else {
                *(double_u *)v18 = as_f64((uint64_t)v20) + -360.0;
                v16 = -180.0;
                v2 = 1;
            }
        } else {
            v16 = -180.0;
        }
    }
    if (((uint8_t)(a3->f0xd4_16 >> 9) & 1) != 0) {
        v21 = a3->f0x40_f64;
        sub_1413cb370(v1);
        v22 = v1->f0x50_64 + 88;
        v23 = *(double_u *)v22;
        if (f64_unordered(v21, v23) || f64_lessgreater(v21, v23)) {
            v24 = fmod(v21, 360.0) /* likely */;
            if (as_f64((uint64_t)v24) > 180.0) {
                *(double_u *)v22 = as_f64((uint64_t)v24) + -360.0;
                VCALL(v1, 13)(v1) /* likely */;
                goto L_b48;
            }
            if (v16 > as_f64((uint64_t)v24)) {
                v24 = insert128(v24, as_u64(as_f64((uint64_t)v24) + 360.0), 0, 64);
            }
            *(uint64_u *)v22 = v24;
            VCALL(v1, 13)(v1) /* likely */;
            goto L_b48;
        }
    }
    if (v2 != 0) {
        VCALL(v1, 13)(v1) /* likely */;
    }
L_b48:
    v25 = a3->f0xd4_16;
    if (((uint8_t)(v25 >> 11) & 1) == 0) {
        if (((uint8_t)(v25 >> 12) & 1) != 0) {
            VCALL(v1, 7)(v1, (void *)a3 + 144) /* likely */;
        }
        v26 = a3->f0xd4_16 >> 13;
        if (((uint8_t)v26 & 1) == 0) {
            v27 = v26;
        } else {
            v27 = VCALL(v1, 10)(v1, (void *)a3 + 96) /* likely */;
        }
    } else {
        v28 = a3->f0x50_f64;
        v27 = VCALL(v1, 40)(v1, /*out xmm0*/ &v29) /* likely */;
        if (f64_unordered(v28, as_f64((uint64_t)v29)) || f64_lessgreater(v28, as_f64((uint64_t)v29))) {
            v30 = (void *)v1->f0x0_64;
            fmod(v28, 180.0) /* likely */;
            v27 = VTCALL(v30, 39)(v1) /* likely */;
        }
    }
    if ((a3->f0xd4_8 & 0x1f) == 0) {
        return (v27 & 0xffffffffffffff00) | 1;
    }
    v31 = v3 != 4;
    if (!v31) {
        v1->f0xfc_32 = v1->f0xfc_32 | 0x2000;
        sub_14146db00(v1);
    }
    VCALL(v1, 53)(v1, 0) /* likely */;
    v32 = (struct s_141522e30_33 *)v1->f0x50_64;
    v33 = (struct s_141522e30_34 *)VCALL(v1, 2)(v1) /* likely */;
    *(uint32_u *)local_118 = v33->f0x0_32;
    *(uint32_u *)&local_118[4] = v33->f0x4_32;
    *(uint32_u *)&local_118[8] = v33->f0x8_32;
    *(uint32_u *)&local_118[12] = v33->f0xc_32;
    *(uint32_u *)local_108 = v33->f0x10_32;
    *(uint32_u *)&local_108[4] = v33->f0x14_32;
    *(uint32_u *)&local_108[8] = v33->f0x18_32;
    *(uint32_u *)&local_108[12] = v33->f0x1c_32;
    if (v31 || (a3->f0xd4_8 & 3) == 0) {
        if ((a3->f0xd4_8 & 1) == 0) {
            v34 = local_140;
        } else {
            v34 = a3->f0x0_64;
        }
        if (((a3->f0xd4_8 >> 1) & 1) == 0) {
            v35 = local_138;
        } else {
            v35 = a3->f0x8_64;
        }
    } else {
        sub_1414701a0(v1, local_148, a3);
        v34 = v_fconvert32to64x2((uint64_t)*(uint32_u *)local_148);
        v35 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_148[4]);
    }
    v36 = a3->f0xd4_16;
    if ((v36 & 0x1c) != 0) {
        v37 = *(uint32_u *)&local_118[12];
        v38 = v32->f0x20_32;
        v39 = v32->f0x30_32;
        *(uint32_u *)&local_f8[8] = v32->f0x28_32;
        *(uint32_u *)&local_e8[8] = v32->f0x38_32;
        *(uint32_u *)&local_e8[12] = *(uint32_u *)&local_108[12];
        *(uint32_u *)&local_f8[12] = v37;
        v40 = v32->f0x34_32;
        v41 = v_fconvert32to64x2((uint64_t)v39);
        v42 = v_fconvert32to64x2((uint64_t)v38);
        v43 = v32->f0x24_32;
        *(uint32_u *)local_f8 = v38;
        *(uint32_u *)&local_f8[4] = v43;
        *(uint32_u *)local_e8 = v39;
        *(uint32_u *)&local_e8[4] = v40;
        local_140 = (uint64_t)atan2(v41, v42) /* likely */;
        v44 = as_f64((uint64_t)v41) * as_f64((uint64_t)v41);
        local_128 = (uint64_t)sqrt(insert128(v42, as_u64(as_f64((uint64_t)v42) * as_f64((uint64_t)v42) + v44), 0, 64), insert128(v41, as_u64(v44), 0, 64)) /* likely */;
        v45 = v_fconvert32to64x2((uint64_t)v40);
        v46 = v_fconvert32to64x2((uint64_t)v43);
        v47 = as_f64((uint64_t)v45) * as_f64((uint64_t)v45);
        v48 = sqrt(insert128(v46, as_u64(as_f64((uint64_t)v46) * as_f64((uint64_t)v46) + v47), 0, 64), insert128(v45, as_u64(v47), 0, 64)) /* likely */;
        v49 = v32->f0x18_f64 * 3.141592653589793;
        v50 = v32->f0x8_f64;
        v51 = v32->f0x10_f64;
        *(uint64_u *)local_148 = v48;
        v52 = v50 / 100.0;
        v53 = v51 / 100.0;
        if (((v36 >> 2) & 1) == 0) {
            NaN(/*out xmm0*/ &v54);
        } else {
            v54 = a3->f0x10_64;
        }
        local_130 = v54;
        v55 = local_130;
        v56 = v55 & 0x7ff0000000000000;
        if (v56 != 0x7ff0000000000000 || (v55 & 0xfffffffffffff) == 0) {
            v57 = as_f64((uint64_t)fmod(v56, 360.0) /* likely */);
            if (!(v57 > 180.0)) {
                if (-180.0 > v57) {
                    v57 = v57 + 360.0;
                }
            } else {
                v57 = v57 + -360.0;
            }
            v32->f0x18_f64 = v57;
            v58 = v57 * 3.141592653589793 / 180.0;
        } else {
            v58 = v49 / 180.0;
        }
        if (((a3->f0xd4_8 >> 3) & 1) == 0) {
            NaN(/*out xmm0*/ &v59);
            v60 = as_f64((uint64_t)v59);
        } else {
            v60 = a3->f0x18_f64 / 100.0;
        }
        if (f64_unordered(v60, v52) || f64_lessgreater(v60, v52)) {
            v61 = as_f64(local_128);
            local_130 = as_u64(v60);
            if ((local_130 & 0x7ff0000000000000) != 0x7ff0000000000000) {
                v32->f0x8_64 = a3->f0x18_64;
                if ((!f64_unordered(v61, 0.0) && !f64_lessgreater(v61, 0.0)) || v60 > 1e16) {
                    v60 = 0.0;
                    v61 = 1.0;
                }
                v52 = v60;
            }
        } else {
            v61 = as_f64(local_128);
        }
        if (((a3->f0xd4_8 >> 4) & 1) == 0) {
            NaN(/*out xmm0*/ &v62);
            v63 = as_f64((uint64_t)v62);
        } else {
            v63 = a3->f0x20_f64 / 100.0;
        }
        if (f64_unordered(v63, v53) || f64_lessgreater(v63, v53)) {
            v64 = *(double_u *)local_148;
            local_130 = as_u64(v63);
            if ((local_130 & 0x7ff0000000000000) != 0x7ff0000000000000) {
                v32->f0x10_64 = a3->f0x20_64;
                if ((!f64_unordered(v64, 0.0) && !f64_lessgreater(v64, 0.0)) || v63 > 1e16) {
                    v63 = 0.0;
                    v64 = 1.0;
                }
                v53 = v63;
            }
        } else {
            v64 = *(double_u *)local_148;
        }
        sub_1413ca6c0(local_f8, (float)(v52 / v61), (float)(v53 / v64), (float)(v58 - as_f64(local_140))) /* likely */;
        *(uint128_u *)local_118 = *(uint128_u *)local_f8;
        *(uint128_u *)local_108 = *(uint128_u *)local_e8;
    }
    if ((a3->f0xd4_8 & 1) == 0) {
        NaN(/*out xmm0*/ &v65);
    } else {
        v65 = v34;
    }
    local_140 = v65;
    v66 = local_140;
    v67 = v66 & 0x7ff0000000000000;
    if (v67 != 0x7ff0000000000000 || (v66 & 0xfffffffffffff) == 0) {
        local_140 = v65;
        if (local_140 != 0xfff0000000000000) {
            local_140 = v65;
        }
        v68 = f64_to_i32_trunc(as_f64((uint64_t)floor(v67) /* likely */));
        v32->f0x0_32 = v68;
        *(uint32_u *)&local_118[12] = v_sitof32x4((uint128_t)(uint32_t)v68);
    }
    if (((a3->f0xd4_8 >> 1) & 1) == 0) {
        NaN(/*out xmm0*/ &v69);
    } else {
        v69 = v35;
    }
    local_140 = v69;
    v27 = local_140;
    v70 = v27 & 0x7ff0000000000000;
    if (v70 != 0x7ff0000000000000 || (v27 & 0xfffffffffffff) == 0) {
        local_140 = v69;
        if (local_140 != 0xfff0000000000000) {
            local_140 = v69;
        }
        v71 = f64_to_i32_trunc(as_f64((uint64_t)floor(v70) /* likely */));
        v32->f0x4_32 = v71;
        *(uint32_u *)&local_108[12] = v_sitof32x4((uint128_t)(uint32_t)v71);
        v27 = (uint32_t)v71;
    }
    v72 = *(float_u *)local_118;
    if (v72 >= -3.4028235e38f) {
        if (3.4028235e38f >= v72) {
            v73 = *(float_u *)&local_118[4];
            if (v73 >= -3.4028235e38f && 3.4028235e38f >= v73) {
                v74 = *(float_u *)&local_118[8];
                if (v74 >= -3.4028235e38f && 3.4028235e38f >= v74) {
                    v75 = *(float_u *)&local_118[12];
                    if (v75 >= -3.4028235e38f && 3.4028235e38f >= v75) {
                        v76 = *(float_u *)local_108;
                        if (v76 >= -3.4028235e38f && 3.4028235e38f >= v76) {
                            v77 = *(float_u *)&local_108[4];
                            if (v77 >= -3.4028235e38f && 3.4028235e38f >= v77) {
                                v78 = *(float_u *)&local_108[8];
                                if (v78 >= -3.4028235e38f && 3.4028235e38f >= v78) {
                                    v79 = *(float_u *)&local_108[12];
                                    if (v79 >= -3.4028235e38f && 3.4028235e38f >= v79) {
                                        v80 = class_1420107d0__vf14((struct class_1420107d0 *)v1);
                                        v81 = (void *)v1->f0x0_64;
                                        if ((uint8_t)v80 == 0) {
                                            v27 = VTCALL(v81, 3)(v1, local_118, v79) /* likely */;
                                        } else {
                                            v27 = VTCALL(v81, 13)(v1, 3.4028235e38f, v79) /* likely */;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v31) {
        return (v27 & 0xffffffffffffff00) | 1;
    }
    if ((a3->f0xd4_8 & 1) != 0) {
        v82 = as_f64(v34) * 20.0;
        if (!(v82 > 0.0)) {
            v83 = v82 - 0.5;
        } else {
            v83 = v82 + 0.5;
        }
        v32->f0x0_32 = f64_to_i32_trunc(v83);
    }
    v84 = a3->f0xd4_8 >> 1;
    if ((v84 & 1) == 0) {
        v27 = v84;
        return (v27 & 0xffffffffffffff00) | 1;
    }
    v85 = as_f64(v35) * 20.0;
    if (!(v85 > 0.0)) {
        v86 = v85 - 0.5;
    } else {
        v86 = v85 + 0.5;
    }
    v87 = f64_to_i32_trunc(v86);
    v32->f0x4_32 = v87;
    v27 = (uint32_t)v87;
    return (v27 & 0xffffffffffffff00) | 1;
}
