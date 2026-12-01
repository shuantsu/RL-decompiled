/* sub_141908f40 @ 0x141908f40
 * 1899 bytes, 69 blocks, 400 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141908f62 (indirect)
 *   0x141908fa2 (indirect)
 *   0x14190913b sub_1419096c0
 *   0x141909220 sub_141942e40
 *   0x141909230 (indirect)
 * structure: 40 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141908f40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141908f40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141908f40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[176];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[24];
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[124];
    uint64_t f0x180_64; /* struct s_141908f40_37 * */
    uint64_t f0x188_64; /* struct s_141908f40_36 * */
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint64_t f0x1a0_64; /* pointer */
    uint64_t f0x1a8_64; /* pointer */
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint64_t f0x1b8_64; /* pointer */
    uint64_t f0x1c0_64; /* pointer */
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64; /* pointer */
    uint64_t f0x1d8_64; /* pointer */
    uint8_t f0x1e0_8;
    uint8_t _pad_0x1e1[15];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[4];
    uint64_t f0x1f8_64; /* pointer */
    uint64_t f0x200_64; /* pointer */
    uint8_t _pad_0x208[8];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[4];
    uint64_t f0x218_64; /* pointer */
    uint64_t f0x220_64; /* pointer */
    uint8_t _pad_0x228[8];
    uint8_t f0x230_8;
    uint8_t _pad_0x231[1];
    uint8_t f0x232_8;
    uint8_t f0x233_8;
    uint8_t _pad_0x234[8];
    uint32_t f0x23c_32;
    uint32_t f0x240_32;
    uint8_t _pad_0x244[4];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[88];
    uint64_t f0x2a8_64; /* pointer */
    uint8_t _pad_0x2b0[240];
    uint64_t f0x3a0_64; /* pointer */
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[8];
    uint64_t f0x3b8_64; /* pointer */
    uint64_t f0x3c0_64;
    uint8_t _pad_0x3c8[8];
    uint64_t f0x3d0_64; /* pointer */
    uint64_t f0x3d8_64;
    uint8_t _pad_0x3e0[136];
    uint64_t f0x468_64; /* pointer */
    uint64_t f0x470_64;
    uint8_t _pad_0x478[8];
    uint64_t f0x480_64; /* pointer */
    uint64_t f0x488_64;
    uint8_t _pad_0x490[200];
    uint64_t f0x558_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141908f40_0) == 1376, "");

struct s_141908f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141908f40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141908f40_32) == 1224, "");

struct s_141908f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6504];
    uint32_t f0x1968_32;
    uint32_t f0x196c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141908f40_33) == 6512, "");

struct s_141908f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141908f40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141908f40_34) == 1224, "");

struct s_141908f40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6480];
    uint32_t f0x1950_32;
    uint32_t f0x1954_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141908f40_35) == 6488, "");

struct s_141908f40_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141908f40_36) == 12, "");

struct s_141908f40_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141908f40_37) == 12, "");

struct s_141908f40_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141908f40_38) == 16, "");

// 0x141908f40 sub_141908f40 (1899 bytes)
// likely: that there is no result (heuristic)
void sub_141908f40(struct s_141908f40_0 *a1)
{
    uint32_t v1, v2, v9, v17, v20, v21, v23, v24, v29, v30, v31, v35, v42, v51, v55, v56, v60, v61, v66;
    uint64_t v3, v4, v6, v10, v11, v13, v25, v26, v32, v43, v57, v58, v62, v63, v64, v65, v67, v68, v69;
    int32_t v5, v7, v8, v12, v14;
    void *v15, *v16, *v22, *v27, *v28, *v33, *v34, *v40, *v52, *v53, *v54, *v59;
    struct s_141908f40_36 *v18;
    struct s_141908f40_37 *v19;
    float v36, v37, v38, v39, v44, v45, v46, v47, v48, v49, v50;
    struct s_141908f40_38 *v41;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;

    v1 = a1->f0x23c_32;
    if (v1 != 0) {
        v2 = a1->f0x240_32 - v1;
        v3 = VCALL(a1, 2)(a1) /* likely */ + 1216;
        v4 = *(uint64_u *)v3 + 6504;
        *(uint32_u *)v4 = *(uint32_u *)v4 + v2;
        v5 = *(uint32_u *)v4;
        v6 = *(uint64_u *)v3 + 6508;
        v7 = *(uint32_u *)v6;
        v8 = v5 < v7 ? v7 : v5;
        *(uint32_u *)v6 = v8;
        v9 = a1->f0x240_32 - a1->f0x23c_32;
        v10 = VCALL(a1, 2)(a1, (uint32_t)v8) /* likely */ + 1216;
        v11 = *(uint64_u *)v10 + 6480;
        *(uint32_u *)v11 = *(uint32_u *)v11 + v9;
        v12 = *(uint32_u *)v11;
        v13 = *(uint64_u *)v10 + 6484;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v12 < v14 ? v14 : v12;
    }
    a1->f0x23c_32 = a1->f0x240_32;
    v15 = (void *)a1->f0x1d8_64;
    if (v15 != NULL) {
        *(uint32_u *)v15 = 0;
    }
    if (a1->f0x230_8 == 0) {
        return;
    }
    a1->f0xec_32 = a1->f0xbc_32;
    a1->f0xf0_32 = a1->f0xc0_32;
    a1->f0xf4_32 = a1->f0xc4_32;
    a1->f0xf8_32 = a1->f0xc8_32;
    a1->f0xfc_32 = a1->f0xcc_32;
    a1->f0x100_32 = a1->f0xd0_32;
    v16 = (void *)a1->f0x1a8_64;
    v17 = a1->f0x1b4_32;
    v18 = (struct s_141908f40_36 *)a1->f0x188_64;
    v19 = (struct s_141908f40_37 *)a1->f0x180_64;
    v20 = a1->f0x198_32;
    v21 = a1->f0x1cc_32;
    if (v16 != NULL) {
        v22 = (void *)a1->f0x3a0_64;
        v23 = (uint32_t)((a1->f0x3a8_64 - a1->f0x3a0_64) >> 2);
        v24 = v23 > v17 ? v17 : v23;
        if ((a1->f0x1e0_8 & 1) == 0) {
            if (v24 != 0) {
                v25 = v24;
                do {
                    *(uint32_u *)v16 = *(uint32_u *)v22;
                    v22 = v22 + 4;
                    v16 = v16 + (int32_t)a1->f0x1b0_32;
                    v25 = v25 - 1;
                } while (v25 != 0);
            }
        } else if (v24 != 0) {
            v26 = v24;
            do {
                *(uint16_u *)v16 = *(uint16_u *)v22;
                v22 = v22 + 4;
                v16 = v16 + (int32_t)a1->f0x1b0_32;
                v26 = v26 - 1;
            } while (v26 != 0);
        }
        if (a1->f0x233_8 != 0) {
            v27 = (void *)a1->f0x1d8_64;
            if (v27 != NULL) {
                *(uint32_u *)v27 = *(uint32_u *)v27 | 4;
            }
        }
        v28 = (void *)a1->f0x1b8_64;
        a1->f0x233_8 = 0;
        *(uint32_u *)v28 = v24;
    }
    if (v19 != NULL) {
        sub_1419096c0(a1);
        v29 = (uint32_t)((a1->f0x3c0_64 - a1->f0x3b8_64) >> 2);
        a1->f0x240_32 = v29;
        if (v29 > v20) {
            a1->f0x240_32 = v20;
        }
        if (a1->f0x240_32 != 0) {
            v30 = 0;
            do {
                v31 = v30 + 1;
                v32 = ((uint64_t)*(uint32_u *)(a1->f0x3b8_64 + ((uint64_t)v30 << 2)) << 4) + a1->f0x248_64;
                v19->f0x0_32 = *(uint32_u *)v32;
                v19->f0x4_32 = *(uint32_u *)(v32 + 4);
                v19->f0x8_32 = *(uint32_u *)(v32 + 8);
                v30 = v31;
                v19 = (void *)v19 + (int32_t)a1->f0x190_32;
            } while (v30 < a1->f0x240_32);
        }
        *(uint32_u *)a1->f0x1a0_64 = a1->f0x240_32;
        v33 = (void *)a1->f0x1d8_64;
        if (v33 != NULL) {
            *(uint32_u *)v33 = *(uint32_u *)v33 | 1;
        }
    }
    if (v18 != NULL) {
        v34 = (void *)a1->f0x558_64;
        v35 = (uint32_t)((a1->f0x3c0_64 - a1->f0x3b8_64) >> 2);
        a1->f0x240_32 = v35 > v20 ? v20 : v35;
        if (v34 == NULL) {
            v36 = as_f32(local_c4);
            v37 = as_f32(local_c8);
            v38 = as_f32(local_c0);
            v39 = as_f32(local_bc);
        } else {
            v40 = (void *)sub_141942e40(v34);
            v41 = (struct s_141908f40_38 *)VCALL(v40, 2)(v40, &local_c8) /* likely */;
            v36 = v41->f0x4_f32;
            v37 = v41->f0x0_f32;
            v38 = v41->f0x8_f32;
            v39 = v41->f0xc_f32;
        }
        if (a1->f0x240_32 != 0) {
            v42 = 0;
            do {
                v43 = a1->f0x2a8_64 + (uint64_t)*(uint32_u *)(a1->f0x3b8_64 + ((uint64_t)v42 << 2)) * 12;
                v44 = *(float_u *)v43;
                v45 = *(float_u *)(v43 + 4);
                v46 = *(float_u *)(v43 + 8);
                if (a1->f0x558_64 != 0) {
                    v47 = v36 * v45 + v37 * v44 + v38 * v46;
                    v48 = v39 * v39 - 0.5f;
                    v49 = ((v36 * v46 - v38 * v45) * v39 + v48 * v44 + v37 * v47) * 2.0f;
                    v50 = ((v38 * v44 - v37 * v46) * v39 + v48 * v45 + v36 * v47) * 2.0f;
                    v46 = ((v37 * v45 - v36 * v44) * v39 + v48 * v46 + v38 * v47) * 2.0f;
                    v44 = v49;
                    v45 = v50;
                }
                v18->f0x0_f32 = v44;
                v51 = v42 + 1;
                v18->f0x4_f32 = v45;
                v18->f0x8_f32 = v46;
                v42 = v51;
                v18 = (void *)v18 + (int32_t)a1->f0x194_32;
            } while (v42 < a1->f0x240_32);
        }
        *(uint32_u *)a1->f0x1a0_64 = a1->f0x240_32;
        v52 = (void *)a1->f0x1d8_64;
        if (v52 != NULL) {
            *(uint32_u *)v52 = *(uint32_u *)v52 | 2;
        }
    }
    v53 = (void *)a1->f0x1c0_64;
    if (v53 != NULL) {
        v54 = (void *)a1->f0x3d0_64;
        v55 = (uint32_t)((a1->f0x3d8_64 - a1->f0x3d0_64) >> 2);
        v56 = v55 > v21 ? v21 : v55;
        if ((a1->f0x1e0_8 & 1) == 0) {
            if (v56 != 0) {
                v57 = v56;
                do {
                    *(uint32_u *)v53 = *(uint32_u *)v54;
                    v54 = v54 + 4;
                    v53 = v53 + (int32_t)a1->f0x1c8_32;
                    v57 = v57 - 1;
                } while (v57 != 0);
            }
        } else if (v56 != 0) {
            v58 = v56;
            do {
                *(uint16_u *)v53 = *(uint16_u *)v54;
                v54 = v54 + 4;
                v53 = v53 + (int32_t)a1->f0x1c8_32;
                v58 = v58 - 1;
            } while (v58 != 0);
        }
        *(uint32_u *)a1->f0x1d0_64 = v56;
        if (a1->f0x232_8 != 0) {
            v59 = (void *)a1->f0x1d8_64;
            if (v59 != NULL) {
                *(uint32_u *)v59 = *(uint32_u *)v59 | 8;
            }
        }
        a1->f0x232_8 = 0;
    }
    if (a1->f0x8_32 == 2) {
        if (a1->f0x200_64 != 0) {
            if ((uint32_t)((int64_t)(a1->f0x488_64 - a1->f0x480_64) / 12) == 0) {
                v60 = 0;
            } else {
                v60 = 0;
                for (;;) {
                    if (v60 == a1->f0x1f0_32) break;
                    v61 = v60 + 1;
                    v62 = (uint64_t)v60 * 12;
                    v63 = a1->f0x480_64 + v62;
                    v64 = a1->f0x200_64 + v62;
                    *(uint64_u *)v64 = *(uint64_u *)v63;
                    *(uint32_u *)(v64 + 8) = *(uint32_u *)(v63 + 8);
                    if (v61 >= (uint32_t)((int64_t)(a1->f0x488_64 - a1->f0x480_64) / 12)) {
                        v60 = v61;
                        break;
                    }
                    v60 = v61;
                }
            }
            *(uint32_u *)a1->f0x1f8_64 = v60;
            a1->f0x488_64 = a1->f0x480_64;
        }
    }
    if (a1->f0x8_32 != 1) {
        a1->f0x230_8 = 0;
        return;
    }
    if (a1->f0x220_64 == 0) {
        a1->f0x230_8 = 0;
        return;
    }
    if ((uint32_t)((int64_t)(a1->f0x470_64 - a1->f0x468_64) / 12) == 0) {
        v65 = 0;
    } else {
        v65 = 0;
        for (;;) {
            if ((uint32_t)v65 == a1->f0x210_32) break;
            v66 = (uint32_t)v65 + 1;
            v67 = v65 * 12;
            v68 = a1->f0x468_64 + v67;
            v69 = a1->f0x220_64 + v67;
            *(uint64_u *)v69 = *(uint64_u *)v68;
            *(uint32_u *)(v69 + 8) = *(uint32_u *)(v68 + 8);
            if (v66 >= (uint32_t)((int64_t)(a1->f0x470_64 - a1->f0x468_64) / 12)) {
                v65 = v66;
                break;
            }
            v65 = v66;
        }
    }
    *(uint32_u *)a1->f0x218_64 = v65;
    a1->f0x470_64 = a1->f0x468_64;
    a1->f0x230_8 = 0;
    return;
}
