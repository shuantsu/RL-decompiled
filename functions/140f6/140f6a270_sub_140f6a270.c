/* sub_140f6a270 @ 0x140f6a270
 * 1843 bytes, 86 blocks, 417 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6a54e sqrt (import)
 *   0x140f6a59c sub_140f03630
 *   0x140f6a5b8 sub_140efbde0
 *   0x140f6a5c8 sub_140efce10
 *   0x140f6a5e4 sub_140efbde0
 *   0x140f6a5f9 sub_140f00ce0
 *   0x140f6a60e sub_140f00ce0
 *   0x140f6a665 sqrt (import)
 *   0x140f6a8ec (indirect)
 *   0x140f6a8fc (indirect)
 * structure: 32 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f6a270(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read rdx, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efbde0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f6a270_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f6a270_32 * */
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[4];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[16];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6a270_2) == 88, "");

struct s_140f6a270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f6a270_34 * */
    uint8_t _pad_0x48[96];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[32];
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[40];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    uint8_t _pad_0x140[4];
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint64_t f0x148_64; /* struct s_140f6a270_33 * */
    uint8_t _pad_0x150[4];
    union { uint32_t f0x154_32; float f0x154_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6a270_0) == 344, "");

struct s_140f6a270_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[1512];
            union { uint32_t f0x5f0_32; float f0x5f0_f32; };
            union { uint32_t f0x5f4_32; float f0x5f4_f32; };
            union { uint32_t f0x5f8_32; float f0x5f8_f32; };
            union { uint32_t f0x5fc_32; float f0x5fc_f32; };
            union { uint32_t f0x600_32; float f0x600_f32; };
            union { uint32_t f0x604_32; float f0x604_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1532];
            uint64_t f0x5fc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6a270_32) == 1544, "");

struct s_140f6a270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    union { uint32_t f0x600_32; float f0x600_f32; };
    union { uint32_t f0x604_32; float f0x604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6a270_33) == 1544, "");

struct s_140f6a270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_140f6a270_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6a270_34) == 736, "");

struct s_140f6a270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1304];
    union { uint32_t f0x518_32; float f0x518_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6a270_35) == 1308, "");

// 0x140f6a270 sub_140f6a270 (1843 bytes)
// likely: that there is no result (heuristic)
void sub_140f6a270(struct s_140f6a270_0 *a1, float a2, struct s_140f6a270_2 *a3)
{
    struct s_140f6a270_32 *v1;
    struct s_140f6a270_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v44, v45, v46, v47,
        v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v82, v83, v84, v85, v86, v87, v88, v89, v90;
    bool v10;
    uint64_t v24;
    uint128_t v30, v31, v41, v51, v68, v76;
    double v42;
    struct s_140f6a270_34 *v80;
    struct s_140f6a270_35 *v81;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint64_t local_e8;

    v1 = (struct s_140f6a270_32 *)a3->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f6a270_33 *)a1->f0x148_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x5f4_f32 - v1->f0x5f4_f32;
    v4 = v2->f0x5f8_f32 - v1->f0x5f8_f32;
    v5 = v1->f0x5fc_f32 - v2->f0x5fc_f32;
    v6 = v2->f0x5f0_f32 - v1->f0x5f0_f32;
    v7 = v1->f0x600_f32 - v2->f0x600_f32;
    v8 = v1->f0x604_f32 - v2->f0x604_f32;
    v9 = v6 * v6 + v3 * v3 + v4 * v4;
    v10 = f32_unordered(v9, 1.0f);
    if (v10 || f32_lessgreater(v9, 1.0f)) {
        if (!(1e-8f > v9)) {
            v11 = 1.0f / f32_sqrt(v9);
            v12 = v6 * v11;
            v13 = v4 * v11;
            v14 = v3 * v11;
        } else {
            v12 = 0.0f;
            v13 = 0.0f;
            v14 = 0.0f;
        }
    } else {
        v12 = v6;
        v13 = v4;
        v14 = v3;
    }
    v15 = v5 * v12 + v7 * v14 + v8 * v13;
    a3->f0x10_f32 = v15;
    if (v10 || f32_lessgreater(v9, 1.0f)) {
        if (!(1e-8f > v9)) {
            v16 = 1.0f / f32_sqrt(v9);
            v3 = v3 * v16;
            v6 = v6 * v16;
            v4 = v4 * v16;
        } else {
            v3 = 0.0f;
            v6 = 0.0f;
            v4 = 0.0f;
        }
    }
    v17 = v1->f0x5fc_f32;
    v18 = v1->f0x600_f32;
    v19 = v1->f0x604_f32;
    v20 = v18 * v18 + v17 * v17 + v19 * v19;
    if (f32_unordered(v20, 1.0f) || f32_lessgreater(v20, 1.0f)) {
        if (!(1e-8f > v20)) {
            v21 = 1.0f / f32_sqrt(v20);
            v22 = v18 * v21;
            v23 = v17 * v21;
            v19 = v19 * v21;
        } else {
            v22 = 0.0f;
            v23 = 0.0f;
            v19 = 0.0f;
        }
    } else {
        v24 = v1->f0x5fc_64;
        *(uint64_u *)local_f8 = v24;
        v22 = as_f32((uint32_t)(v24 >> 32));
        v23 = as_f32((uint32_t)v24);
    }
    a3->f0x8_f32 = v22 * v3 + v23 * v6 + v19 * v4;
    v25 = v2->f0x5f0_f32 - v1->f0x5f0_f32;
    v26 = v2->f0x5f4_f32 - v1->f0x5f4_f32;
    v27 = v2->f0x5f8_f32 - v1->f0x5f8_f32;
    v28 = v27 * v27;
    v29 = v25 * v25 + v26 * v26 + v28;
    v30 = v_fconvert32to64x2((uint64_t)as_u32(v29));
    if (0.0 > as_f64((uint64_t)v30)) {
        v31 = sqrt(v30, v28, v29) /* likely */;
    } else {
        v31 = v_fsqrt64x2(v30);
    }
    v32 = (float)as_f64((uint64_t)v31);
    a3->f0xc_f32 = v32;
    if (f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
        v33 = v32 / v15;
    } else {
        v33 = a1->f0x144_f32;
    }
    a3->f0x14_f32 = v33;
    v34 = a1->f0x144_f32;
    if (0.0f > v33) {
        v35 = v34;
    } else {
        v35 = f32_min_x86(v33, v34);
    }
    a3->f0x14_f32 = v35;
    sub_140f03630(a1, &local_e8, v1);
    if (local_e8 != 0) {
        sub_140efbde0(a1, v1, &local_e8, (void *)a3 + 24);
    }
    sub_140efce10(a1, &local_e8, v1);
    if (local_e8 != 0) {
        sub_140efbde0(a1, v1, &local_e8, (void *)a3 + 36);
    }
    sub_140f00ce0(a1, local_f8, v1, a3->f0x14_32);
    sub_140f00ce0(a1, &local_108, v2, a3->f0x14_32);
    v36 = as_f32(local_104) - *(float_u *)&local_f8[4];
    v37 = as_f32(local_108) - *(float_u *)local_f8;
    v38 = as_f32(local_100);
    v39 = v38 - as_f32(local_f0);
    v40 = v36 * v36 + v37 * v37 + v39 * v39;
    v41 = v_fconvert32to64x2((uint64_t)as_u32(v40));
    if (0.0 > as_f64((uint64_t)v41)) {
        v42 = as_f64((uint64_t)sqrt(v41, v41, v40) /* likely */);
    } else {
        v42 = as_f64((uint64_t)v_fsqrt64x2(v41));
    }
    v43 = a3->f0x14_f32;
    v44 = (float)v42;
    a3->f0x50_f32 = v44;
    v45 = a1->f0xa8_f32;
    v46 = (v43 - v45) / (a1->f0xac_f32 - v45);
    if (!(0.0f > v46)) {
        v47 = f32_min_x86(v46, 1.0f);
    } else {
        v47 = 0.0f;
    }
    v48 = 1.0f - v47;
    a3->f0x40_f32 = v48;
    v49 = a1->f0xb4_f32;
    v50 = (v44 - v49) / (a1->f0xb0_f32 - v49);
    if (!(0.0f > v50)) {
        v51 = (uint128_t)as_u32(f32_min_x86(v50, 1.0f));
    } else {
        v51 = 0;
    }
    v52 = (1.0f - as_f32((uint32_t)v51)) * v48;
    if (!(0.0f > v52)) {
        v53 = f32_min_x86(v52, 1.0f);
    } else {
        v53 = 0.0f;
    }
    v54 = a3->f0xc_f32;
    a3->f0x40_f32 = v53;
    if (!(a1->f0xcc_f32 > v54)) {
        v55 = 0.0f;
    } else {
        v56 = a1->f0xb8_f32;
        v57 = (a3->f0x20_f32 - v56) / (a1->f0xbc_f32 - v56);
        if (!(0.0f > v57)) {
            v58 = f32_min_x86(v57, 1.0f);
        } else {
            v58 = 0.0f;
        }
        v59 = a3->f0x18_f32;
        a3->f0x44_f32 = v58;
        v60 = a1->f0xc0_f32;
        v61 = (v59 - v60) / (a1->f0xc4_f32 - v60);
        v62 = 1.0f - v61;
        if (!(0.0f > v62)) {
            v63 = f32_min_x86(v62, 1.0f);
        } else {
            v63 = 0.0f;
        }
        v64 = v63 * v58;
        a3->f0x44_f32 = v64;
        v65 = a1->f0xc8_f32;
        v66 = 1.0f - (v54 - v65) / (a1->f0xcc_f32 - v65);
        if (!(0.0f > v66)) {
            v55 = f32_min_x86(v66, 1.0f) * v64;
            v51 = (uint128_t)as_u32(v61);
        } else {
            v55 = 0.0f * v64;
            v51 = (uint128_t)as_u32(v61);
        }
    }
    a3->f0x44_f32 = v55;
    v67 = a3->f0xc_f32;
    if (!(a1->f0xe4_f32 > v67)) {
        v68 = 0;
    } else {
        v69 = a1->f0xd0_f32;
        v70 = (a3->f0x2c_f32 - v69) / (a1->f0xd4_f32 - v69);
        if (!(0.0f > v70)) {
            v71 = f32_min_x86(v70, 1.0f);
        } else {
            v71 = 0.0f;
        }
        v72 = a3->f0x24_f32;
        a3->f0x48_f32 = v71;
        v73 = a1->f0xd8_f32;
        v74 = (v72 - v73) / (a1->f0xdc_f32 - v73);
        v75 = 1.0f - v74;
        if (!(0.0f > v75)) {
            v76 = insert128(0x3f800000, as_u32(f32_min_x86(v75, 1.0f)), 0, 32);
        } else {
            v76 = 0;
        }
        v77 = as_f32((uint32_t)v76) * v71;
        a3->f0x48_f32 = v77;
        v78 = a1->f0xe0_f32;
        v79 = 1.0f - (v67 - v78) / (a1->f0xe4_f32 - v78);
        if (!(0.0f > v79)) {
            v68 = insert128(v76, as_u32(v77 * f32_min_x86(v79, 1.0f)), 0, 32);
            v51 = (uint128_t)as_u32(v74);
        } else {
            v68 = insert128(v76, as_u32(v77 * 0.0f), 0, 32);
            v51 = (uint128_t)as_u32(v74);
        }
    }
    a3->f0x48_32 = v68;
    v80 = (struct s_140f6a270_34 *)a1->f0x40_64;
    if (v80 == NULL) {
        return;
    }
    v81 = (struct s_140f6a270_35 *)v80->f0x2d8_64;
    if (v81 == NULL) {
        return;
    }
    v82 = a1->f0x138_f32;
    v83 = (v38 - v81->f0x518_f32 - v82) / (a1->f0x13c_f32 - v82);
    if (!(0.0f > v83)) {
        v84 = f32_min_x86(v83, 1.0f);
    } else {
        v84 = 0.0f;
    }
    if ((uint32_t)VCALL(v1, 263)(v1, v82, v51, v68) /* likely */ != 0) {
        a3->f0x4c_32 = 0;
        return;
    }
    if ((uint32_t)VCALL(v1, 264)(v1) /* likely */ != 0) {
        a3->f0x4c_32 = 0;
        return;
    }
    v85 = a3->f0x40_f32;
    a3->f0x54_f32 = a2 + a3->f0x54_f32;
    v86 = v85 / a1->f0x10c_f32;
    v87 = (a1->f0x154_f32 - v84) * a1->f0x108_f32 + v84;
    if (!(0.0f > v86)) {
        v88 = f32_min_x86(v86, 1.0f);
    } else {
        v88 = 0.0f;
    }
    v89 = v88 * v87;
    if (0.0f > v89) {
        v90 = 0.0f;
    } else {
        v90 = f32_min_x86(v89, 1.0f);
    }
    a3->f0x4c_f32 = v90;
    return;
}
