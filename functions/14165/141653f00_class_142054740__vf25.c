/* class_142054740::vf25 @ 0x141653f00
 * name: class_142054740::vf25 (vtable); C name class_142054740__vf25
 * 2615 bytes, 161 blocks, 613 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141653f8c (indirect)
 *   0x141653fb1 sub_1413cc2a0
 *   0x141653fbb sub_1413c7a50
 *   0x14165400d sub_1413cb900
 *   0x14165403d sub_1413cdd60
 *   0x14165404a (indirect)
 *   0x14165406b (indirect)
 *   0x1416540e8 sub_1413cb370
 *   0x14165415b sub_1413cb370
 *   0x14165419c sub_1413cb370
 *   0x1416541b5 fmod (import)
 *   0x14165420f sub_1413cb370
 *   0x141654228 fmod (import)
 *   0x141654260 (indirect)
 *   0x141654280 (indirect)
 *   0x141654298 fmod (import)
 *   0x1416542a3 (indirect)
 *   0x1416542c1 (indirect)
 *   0x1416542dd (indirect)
 *   0x1416542ff sub_14146db00
 *   0x14165431e (indirect)
 *   0x14165432e (indirect)
 *   0x1416543a1 sub_1414701a0
 *   0x14165446c atan2 (import)
 *   0x141654489 sqrt (import)
 *   0x1416544a8 sqrt (import)
 *   0x1416544f4 NaN
 *   0x141654518 fmod (import)
 *   0x141654570 NaN
 *   0x1416545f4 NaN
 *   0x14165466f sub_1413ca6c0
 *   0x1416546a8 NaN
 *   0x1416546f5 floor (import)
 *   0x14165472c NaN
 *   0x14165476f floor (import)
 *   0x141654827 class_1420107d0::vf14
 *   0x141654836 (indirect)
 *   0x141654840 (indirect)
 *   0x141654928 __security_check_cookie
 * structure: 71 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 20 loads from read-only memory folded
 * class: class_142054740 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf25(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141653f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141653f00_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141653f00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653f00_1) == 104, "");

struct s_141653f00_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141653f00_2) == 215, "");

struct s_141653f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653f00_32) == 124, "");

struct s_141653f00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_141653f00_34 * */
    uint8_t _pad_0x58[164];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653f00_33) == 256, "");

struct s_141653f00_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141653f00_34) == 96, "");

struct s_141653f00_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653f00_35) == 32, "");

// 0x141653f00 class_142054740__vf25 (2615 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf25(uint64_t a1, struct s_141653f00_1 *a2, struct s_141653f00_2 *a3)
{
    struct s_141653f00_32 *v1;
    uint32_t v2, v6, v7, v40, v41, v42, v43, v46;
    uint8_t v3, v5, v39, v87;
    struct s_141653f00_33 *v4;
    uint64_t v8, v9, v12, v13, v16, v17, v21, v25, v30, v37, v38, v58, v59, v69, v70, v73, v83;
    uint128_t v10, v23, v27, v32, v44, v45, v48, v49, v51, v57, v62, v65, v68, v72;
    double v11, v14, v15, v18, v19, v20, v22, v24, v26, v31, v47, v50, v52, v53, v54, v55, v56, v60, v61,
        v63, v64, v66, v67, v85, v86, v88, v89;
    uint16_t v28, v29;
    void *v33, *v84;
    bool v34;
    struct s_141653f00_34 *v35;
    struct s_141653f00_35 *v36;
    int32_t v71, v74, v90;
    float v75, v76, v77, v78, v79, v80, v81, v82;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = (struct s_141653f00_32 *)a2->f0x28_64;
    v2 = v1->f0x78_32 - 17;
    if (v2 > 11) {
        return 0;
    }
    v3 = ~(v1->f0x70_8 >> 5);
    if ((v3 & 1) == 0) {
        return 0;
    }
    v4 = (struct s_141653f00_33 *)a2->f0x60_64;
    v5 = 0;
    v6 = (uint32_t)VCALL(v4, 82)(v4) /* likely */;
    if (((uint8_t)(a3->f0xd4_16 >> 14) & 1) != 0) {
        v7 = a3->f0xd0_32;
        sub_1413c7a50(sub_1413cc2a0(v4), v7);
    }
    if (((a3->f0xd4_8 >> 5) & 1) != 0) {
        *(uint64_u *)local_148 = a3->f0x28_64;
        v8 = *(uint64_u *)local_148;
        if ((v8 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v8 & 0xfffffffffffff) == 0) {
            v9 = sub_1413cb900(v4);
            *(uint128_u *)local_f8 = *(uint128_u *)v9;
            v10 = (uint128_t)as_u64(a3->f0x28_f64 / 100.0);
            *(uint128_u *)local_e8 = *(uint128_u *)(v9 + 16);
            *(uint32_u *)&local_f8[12] = v_fconvert64to32x2(v10);
            sub_1413cdd60(v4, local_f8);
            VCALL(v4, 53)(v4, 0) /* likely */;
        }
    }
    if (((a3->f0xd4_8 >> 6) & 1) != 0) {
        VCALL(v4, 58)(v4, a3->f0xd6_8) /* likely */;
    }
    if (a3->f0xd4_8 >> 7 != 0) {
        v11 = a3->f0x30_f64 * 20.0;
        *(double_u *)local_148 = v11;
        v12 = *(uint64_u *)local_148;
        if ((v12 & 0x7ff0000000000000) == 0x7ff0000000000000) {
            if ((v12 & 0xfffffffffffff) != 0) {
                v11 = 0.0;
            }
        }
        *(double_u *)local_148 = v11;
        if (*(uint64_u *)local_148 == 0xfff0000000000000) {
            v11 = 0.0;
        } else {
            *(double_u *)local_148 = v11;
            if (*(uint64_u *)local_148 == 0x7ff0000000000000) {
                v11 = 0.0;
            }
        }
        sub_1413cb370(v4);
        v13 = v4->f0x50_64 + 64;
        v14 = *(double_u *)v13;
        if (f64_unordered(v11, v14) || f64_lessgreater(v11, v14)) {
            *(double_u *)v13 = v11;
            v5 = 1;
        }
    }
    if (((uint8_t)(a3->f0xd4_16 >> 10) & 1) != 0) {
        v15 = a3->f0x48_f64;
        *(double_u *)local_148 = v15;
        v16 = *(uint64_u *)local_148;
        if ((v16 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v16 & 0xfffffffffffff) == 0) {
            *(double_u *)local_148 = v15;
            if (*(uint64_u *)local_148 == 0xfff0000000000000) {
                v15 = 100.0;
            } else {
                *(double_u *)local_148 = v15;
                if (*(uint64_u *)local_148 == 0x7ff0000000000000) {
                    v15 = 100.0;
                }
            }
        } else {
            v15 = 100.0;
        }
        sub_1413cb370(v4);
        v17 = v4->f0x50_64 + 72;
        v18 = *(double_u *)v17;
        if (f64_unordered(v18, v15) || f64_lessgreater(v18, v15)) {
            *(double_u *)v17 = v15;
            v5 = 1;
        }
    }
    if ((a3->f0xd5_8 & 1) == 0) {
        v19 = -180.0;
    } else {
        v20 = a3->f0x38_f64;
        sub_1413cb370(v4);
        v21 = v4->f0x50_64 + 80;
        v22 = *(double_u *)v21;
        if (f64_unordered(v20, v22) || f64_lessgreater(v20, v22)) {
            v23 = fmod(v20, 360.0) /* likely */;
            if (!(as_f64((uint64_t)v23) > 180.0)) {
                if (-180.0 > as_f64((uint64_t)v23)) {
                    v23 = insert128(v23, as_u64(as_f64((uint64_t)v23) + 360.0), 0, 64);
                }
                *(uint64_u *)v21 = v23;
                v19 = -180.0;
                v5 = 1;
            } else {
                *(double_u *)v21 = as_f64((uint64_t)v23) + -360.0;
                v19 = -180.0;
                v5 = 1;
            }
        } else {
            v19 = -180.0;
        }
    }
    if (((uint8_t)(a3->f0xd4_16 >> 9) & 1) != 0) {
        v24 = a3->f0x40_f64;
        sub_1413cb370(v4);
        v25 = v4->f0x50_64 + 88;
        v26 = *(double_u *)v25;
        if (f64_unordered(v24, v26) || f64_lessgreater(v24, v26)) {
            v27 = fmod(v24, 360.0) /* likely */;
            if (as_f64((uint64_t)v27) > 180.0) {
                *(double_u *)v25 = as_f64((uint64_t)v27) + -360.0;
                VCALL(v4, 13)(v4) /* likely */;
                goto L_b49;
            }
            if (v19 > as_f64((uint64_t)v27)) {
                v27 = insert128(v27, as_u64(as_f64((uint64_t)v27) + 360.0), 0, 64);
            }
            *(uint64_u *)v25 = v27;
            VCALL(v4, 13)(v4) /* likely */;
            goto L_b49;
        }
    }
    if (v5 != 0) {
        VCALL(v4, 13)(v4) /* likely */;
    }
L_b49:
    v28 = a3->f0xd4_16;
    if (((uint8_t)(v28 >> 11) & 1) == 0) {
        if (((uint8_t)(v28 >> 12) & 1) != 0) {
            VCALL(v4, 7)(v4, (void *)a3 + 144) /* likely */;
        }
        v29 = a3->f0xd4_16 >> 13;
        if (((uint8_t)v29 & 1) == 0) {
            v30 = v29;
        } else {
            VCALL(v4, 10)(v4, (void *)a3 + 96, /*out rax*/ &v30) /* likely */;
        }
    } else {
        v31 = a3->f0x50_f64;
        v32 = VCALL(v4, 40)(v4, /*out rax*/ &v30) /* likely */;
        if (f64_unordered(v31, as_f64((uint64_t)v32)) || f64_lessgreater(v31, as_f64((uint64_t)v32))) {
            v33 = (void *)v4->f0x0_64;
            fmod(v31, 180.0) /* likely */;
            VTCALL(v33, 39)(v4, /*out rax*/ &v30) /* likely */;
        }
    }
    if ((a3->f0xd4_8 & 0x1f) == 0) {
        return 1;
    }
    v34 = v6 != 4;
    if (!v34) {
        v4->f0xfc_32 = v4->f0xfc_32 | 0x2000;
        sub_14146db00(v4);
    }
    VCALL(v4, 53)(v4, 0) /* likely */;
    v35 = (struct s_141653f00_34 *)v4->f0x50_64;
    v36 = (struct s_141653f00_35 *)VCALL(v4, 2)(v4) /* likely */;
    *(uint32_u *)local_118 = v36->f0x0_32;
    *(uint32_u *)&local_118[4] = v36->f0x4_32;
    *(uint32_u *)&local_118[8] = v36->f0x8_32;
    *(uint32_u *)&local_118[12] = v36->f0xc_32;
    *(uint32_u *)local_108 = v36->f0x10_32;
    *(uint32_u *)&local_108[4] = v36->f0x14_32;
    *(uint32_u *)&local_108[8] = v36->f0x18_32;
    *(uint32_u *)&local_108[12] = v36->f0x1c_32;
    if (v34 || (a3->f0xd4_8 & 3) == 0) {
        if ((a3->f0xd4_8 & 1) == 0) {
            v37 = local_140;
        } else {
            v37 = a3->f0x0_64;
        }
        if (((a3->f0xd4_8 >> 1) & 1) == 0) {
            v38 = local_138;
        } else {
            v38 = a3->f0x8_64;
        }
    } else {
        sub_1414701a0(v4, local_148, a3);
        v37 = v_fconvert32to64x2((uint64_t)*(uint32_u *)local_148);
        v38 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_148[4]);
    }
    v39 = a3->f0xd4_16;
    if ((v39 & 0x1c) != 0) {
        v40 = *(uint32_u *)&local_118[12];
        v41 = v35->f0x20_32;
        v42 = v35->f0x30_32;
        v43 = v35->f0x34_32;
        *(uint32_u *)&local_f8[8] = v35->f0x28_32;
        *(uint32_u *)&local_e8[8] = v35->f0x38_32;
        *(uint32_u *)&local_e8[12] = *(uint32_u *)&local_108[12];
        *(uint32_u *)&local_f8[12] = v40;
        v44 = v_fconvert32to64x2((uint64_t)v42);
        v45 = v_fconvert32to64x2((uint64_t)v41);
        v46 = v35->f0x24_32;
        *(uint32_u *)local_f8 = v41;
        *(uint32_u *)&local_f8[4] = v46;
        *(uint32_u *)local_e8 = v42;
        *(uint32_u *)&local_e8[4] = v43;
        local_140 = (uint64_t)atan2(v44, v45) /* likely */;
        v47 = as_f64((uint64_t)v44) * as_f64((uint64_t)v44);
        local_128 = (uint64_t)sqrt(insert128(v45, as_u64(as_f64((uint64_t)v45) * as_f64((uint64_t)v45) + v47), 0, 64), insert128(v44, as_u64(v47), 0, 64)) /* likely */;
        v48 = v_fconvert32to64x2((uint64_t)v43);
        v49 = v_fconvert32to64x2((uint64_t)v46);
        v50 = as_f64((uint64_t)v48) * as_f64((uint64_t)v48);
        v51 = sqrt(insert128(v49, as_u64(as_f64((uint64_t)v49) * as_f64((uint64_t)v49) + v50), 0, 64), insert128(v48, as_u64(v50), 0, 64)) /* likely */;
        v52 = v35->f0x18_f64 * 3.141592653589793;
        v53 = v35->f0x8_f64;
        v54 = v35->f0x10_f64;
        *(uint64_u *)local_148 = v51;
        v55 = v53 / 100.0;
        v56 = v54 / 100.0;
        if (((v39 >> 2) & 1) == 0) {
            NaN(/*out xmm0*/ &v57);
        } else {
            v57 = a3->f0x10_64;
        }
        local_130 = v57;
        v58 = local_130;
        v59 = v58 & 0x7ff0000000000000;
        if (v59 != 0x7ff0000000000000 || (v58 & 0xfffffffffffff) == 0) {
            v60 = as_f64((uint64_t)fmod(v59, 360.0) /* likely */);
            if (!(v60 > 180.0)) {
                if (-180.0 > v60) {
                    v60 = v60 + 360.0;
                }
            } else {
                v60 = v60 + -360.0;
            }
            v35->f0x18_f64 = v60;
            v61 = v60 * 3.141592653589793 / 180.0;
        } else {
            v61 = v52 / 180.0;
        }
        if (((a3->f0xd4_8 >> 3) & 1) == 0) {
            NaN(/*out xmm0*/ &v62);
            v63 = as_f64((uint64_t)v62);
        } else {
            v63 = a3->f0x18_f64 / 100.0;
        }
        if (f64_unordered(v63, v55) || f64_lessgreater(v63, v55)) {
            v64 = as_f64(local_128);
            local_130 = as_u64(v63);
            if ((local_130 & 0x7ff0000000000000) != 0x7ff0000000000000) {
                v35->f0x8_64 = a3->f0x18_64;
                if ((!f64_unordered(v64, 0.0) && !f64_lessgreater(v64, 0.0)) || v63 > 1e16) {
                    v63 = 0.0;
                    v64 = 1.0;
                }
                v55 = v63;
            }
        } else {
            v64 = as_f64(local_128);
        }
        if (((a3->f0xd4_8 >> 4) & 1) == 0) {
            NaN(/*out xmm0*/ &v65);
            v66 = as_f64((uint64_t)v65);
        } else {
            v66 = a3->f0x20_f64 / 100.0;
        }
        if (f64_unordered(v66, v56) || f64_lessgreater(v66, v56)) {
            v67 = *(double_u *)local_148;
            local_130 = as_u64(v66);
            if ((local_130 & 0x7ff0000000000000) != 0x7ff0000000000000) {
                v35->f0x10_64 = a3->f0x20_64;
                if ((!f64_unordered(v67, 0.0) && !f64_lessgreater(v67, 0.0)) || v66 > 1e16) {
                    v66 = 0.0;
                    v67 = 1.0;
                }
                v56 = v66;
            }
        } else {
            v67 = *(double_u *)local_148;
        }
        sub_1413ca6c0(local_f8, (float)(v55 / v64), (float)(v56 / v67), (float)(v61 - as_f64(local_140))) /* likely */;
        *(uint128_u *)local_118 = *(uint128_u *)local_f8;
        *(uint128_u *)local_108 = *(uint128_u *)local_e8;
    }
    if ((a3->f0xd4_8 & 1) == 0) {
        NaN(/*out xmm0*/ &v68);
    } else {
        v68 = v37;
    }
    local_140 = v68;
    v69 = local_140;
    v70 = v69 & 0x7ff0000000000000;
    if (v70 != 0x7ff0000000000000 || (v69 & 0xfffffffffffff) == 0) {
        local_140 = v68;
        if (local_140 != 0xfff0000000000000) {
            local_140 = v68;
        }
        v71 = f64_to_i32_trunc(as_f64((uint64_t)floor(v70) /* likely */));
        v35->f0x0_32 = v71;
        *(uint32_u *)&local_118[12] = v_sitof32x4((uint128_t)(uint32_t)v71);
    }
    if (((a3->f0xd4_8 >> 1) & 1) == 0) {
        NaN(/*out xmm0*/ &v72);
    } else {
        v72 = v38;
    }
    local_140 = v72;
    v30 = local_140;
    v73 = v30 & 0x7ff0000000000000;
    if (v73 != 0x7ff0000000000000 || (v30 & 0xfffffffffffff) == 0) {
        local_140 = v72;
        if (local_140 != 0xfff0000000000000) {
            local_140 = v72;
        }
        v74 = f64_to_i32_trunc(as_f64((uint64_t)floor(v73) /* likely */));
        v35->f0x4_32 = v74;
        *(uint32_u *)&local_108[12] = v_sitof32x4((uint128_t)(uint32_t)v74);
        v30 = (uint32_t)v74;
    }
    v75 = *(float_u *)local_118;
    if (v75 >= -3.4028235e38f) {
        if (3.4028235e38f >= v75) {
            v76 = *(float_u *)&local_118[4];
            if (v76 >= -3.4028235e38f && 3.4028235e38f >= v76) {
                v77 = *(float_u *)&local_118[8];
                if (v77 >= -3.4028235e38f && 3.4028235e38f >= v77) {
                    v78 = *(float_u *)&local_118[12];
                    if (v78 >= -3.4028235e38f && 3.4028235e38f >= v78) {
                        v79 = *(float_u *)local_108;
                        if (v79 >= -3.4028235e38f && 3.4028235e38f >= v79) {
                            v80 = *(float_u *)&local_108[4];
                            if (v80 >= -3.4028235e38f && 3.4028235e38f >= v80) {
                                v81 = *(float_u *)&local_108[8];
                                if (v81 >= -3.4028235e38f && 3.4028235e38f >= v81) {
                                    v82 = *(float_u *)&local_108[12];
                                    if (v82 >= -3.4028235e38f && 3.4028235e38f >= v82) {
                                        v83 = class_1420107d0__vf14((struct class_1420107d0 *)v4);
                                        v84 = (void *)v4->f0x0_64;
                                        if ((uint8_t)v83 == 0) {
                                            VTCALL(v84, 3)(v4, local_118, v82, /*out rax*/ &v30) /* likely */;
                                        } else {
                                            VTCALL(v84, 13)(v4, 3.4028235e38f, v82, /*out rax*/ &v30) /* likely */;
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
    if (v34) {
        return 1;
    }
    if ((a3->f0xd4_8 & 1) != 0) {
        v85 = as_f64(v37) * 20.0;
        if (!(v85 > 0.0)) {
            v86 = v85 - 0.5;
        } else {
            v86 = v85 + 0.5;
        }
        v35->f0x0_32 = f64_to_i32_trunc(v86);
    }
    v87 = a3->f0xd4_8 >> 1;
    if ((v87 & 1) == 0) {
        v30 = v87;
        return 1;
    }
    v88 = as_f64(v38) * 20.0;
    if (!(v88 > 0.0)) {
        v89 = v88 - 0.5;
    } else {
        v89 = v88 + 0.5;
    }
    v90 = f64_to_i32_trunc(v89);
    v35->f0x4_32 = v90;
    v30 = (uint32_t)v90;
    return 1;
}
