/* sub_140cf6410 @ 0x140cf6410
 * 2087 bytes, 109 blocks, 487 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf64a9 sub_1403a9c70
 *   0x140cf64bb (indirect)
 *   0x140cf64c4 sub_14094ce20
 *   0x140cf6564 (indirect)
 *   0x140cf6657 sub_14094d1d0
 *   0x140cf667c sub_14094ec20
 *   0x140cf6694 (indirect)
 *   0x140cf66ca (indirect)
 *   0x140cf66dc sub_140d00ba0
 *   0x140cf6713 (indirect)
 *   0x140cf673c (indirect)
 *   0x140cf67c9 (indirect)
 *   0x140cf67db sub_140d00ba0
 *   0x140cf68e4 (indirect)
 *   0x140cf68f9 (indirect)
 *   0x140cf69e5 (indirect)
 *   0x140cf69fa (indirect)
 *   0x140cf6ae6 (indirect)
 *   0x140cf6afb (indirect)
 *   0x140cf6be7 (indirect)
 *   0x140cf6bfc (indirect)
 * structure: 56 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141dfc970 "onGameFrameTick"
 * globals:
 *   0x1422cf554 g_1422cf554 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250b830 g_14250b830 read 8
 *   0x14250b8e0 g_14250b8e0 read 4
 *   0x14250b8f0 g_14250b8f0 read 8
 * interface:
 *   signature: void sub_140cf6410(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf6410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint8_t _pad_0x54[36];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[112];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[300];
    union { uint64_t f0x228_64; double f0x228_f64; };
    uint8_t _pad_0x230[216];
    uint64_t f0x308_64; /* pointer */
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_0) == 788, "");

struct s_140cf6410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140cf6410_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_32) == 40, "");

struct s_140cf6410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_33) == 92, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf6410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cf6410_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_34) == 128, "");

struct s_140cf6410_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1272];
    uint64_t f0x4f8_64; /* struct s_140cf6410_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_35) == 1280, "");

struct s_140cf6410_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_36) == 641, "");

struct s_140cf6410_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    union { uint64_t f0x50_64; double f0x50_f64; };
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* struct s_140cf6410_38 * */
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_37) == 168, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ec20_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf6410_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_38) == 297, "");

struct s_140cf6410_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    union { uint64_t f0x50_64; double f0x50_f64; };
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* struct s_140d00ba0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_39) == 128, "");

struct s_140d00ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf6410_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_40) == 204, "");

struct s_140cf6410_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[36];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_41) == 112, "");

struct s_140cf6410_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_42) == 72, "");

struct s_140cf6410_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_43) == 204, "");

struct s_140cf6410_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[36];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_44) == 112, "");

struct s_140cf6410_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_45) == 72, "");

struct s_140cf6410_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_46) == 204, "");

struct s_140cf6410_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[36];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_47) == 112, "");

struct s_140cf6410_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_48) == 72, "");

struct s_140cf6410_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_49) == 204, "");

struct s_140cf6410_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[36];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_50) == 112, "");

struct s_140cf6410_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6410_51) == 72, "");

// 0x140cf6410 sub_140cf6410 (2087 bytes)
// likely: that there is no result (heuristic)
void sub_140cf6410(struct s_140cf6410_0 *a1, float a2)
{
    double v1, v5, v22, v23, v24, v25, v39, v40, v41;
    struct s_140cf6410_32 *v2;
    struct s_140cf6410_33 *v3;
    uint64_t v4, v6, v7, v8, v10, v19, v29, v36, v50, v58, v66, v74;
    int32_t v9, v13, v14, v20, v34, v37, v45, v46, v47, v54, v55, v62, v63, v70, v71;
    uint32_t v11;
    void *v12, *v28, *v31, *v35, *v42, *v48, *v52, *v53, *v56, *v60, *v61, *v64, *v68, *v69, *v72, *v76,
        *v77;
    int64_t v15, v49, v57, v65, v73;
    uint8_t v16;
    struct s_140cf6410_35 *v17;
    struct s_140cf6410_36 *v18;
    struct s_140cf6410_37 *v21;
    struct s_14094d1d0_0 *v26;
    struct s_14094ec20_0 *v27;
    struct s_140cf6410_38 *v30, *v33;
    uint128_t v32, v43;
    struct s_140cf6410_39 *v38;
    struct s_140d00ba0_0 *v44;
    struct s_140cf6410_41 *v51;
    struct s_140cf6410_44 *v59;
    struct s_140cf6410_47 *v67;
    struct s_140cf6410_50 *v75;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc;
    uint32_t local_d8;
    uint8_t local_d4;
    uint8_t local_d0[8];
    uint8_t local_c8[4];
    uint64_t local_c0;
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint8_t local_98[4];
    uint64_t local_90;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (double)a2;
    a1->f0x228_f64 = v1 + a1->f0x228_f64;
    v2 = *(ptr_u *)&g_14250b8f0;
    if (v2 != NULL) {
        v3 = (struct s_140cf6410_33 *)v2->f0x20_64;
        if (v3 == NULL || (v3->f0x58_32 >> 17) & 1) {
            shadow_1 = as_u32(a2);
            v4 = *(uint64_u *)(v2->f0x0_64 + 536);
            ((fn_t)v4)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_14250b830, 0), &shadow_1, 0) /* likely */;
        }
    }
    v5 = (double)as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98));
    v6 = a1->f0x228_64;
    local_a0 = 0;
    *(uint32_u *)local_98 = 5;
    local_90 = as_u64(v1);
    *(uint64_u *)local_d0 = 0;
    *(uint32_u *)local_c8 = 0;
    if ((int32_t)a1->f0x310_32 < 1) {
        v7 = 0;
    } else {
        v8 = 0;
        v9 = 0;
        do {
            v10 = v8 + a1->f0x308_64;
            v11 = *(uint32_u *)(v10 + 24) & 0x8f;
            if (v11 == 8 || v11 - 9 <= 1) {
                v12 = *(ptr_u *)(v10 + 16);
                VCALL(v12, 6)(v12, *(uint64_u *)(v10 + 32), &local_e0, "onGameFrameTick", local_b0, 1, v11 == 10) /* likely */;
            }
            v13 = v9 + 1;
            v8 = v8 + 48;
            v9 = v13;
        } while (v9 < (int32_t)a1->f0x310_32);
        v7 = *(uint64_u *)local_d0;
    }
    v14 = a1->f0x30_32;
    v15 = *(uint64_u *)&g_1424fb810;
    if (v14 != 0) {
        if (*(uint32_u *)(v15 + 1896) == 0) {
            v16 = 0;
        } else {
            v17 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v15 + 1888) + 120);
            if (v17 == NULL) {
                v16 = 0;
            } else {
                v18 = (struct s_140cf6410_36 *)v17->f0x4f8_64;
                if (v18 == NULL) {
                    v16 = 0;
                } else if ((v18->f0x280_8 & 2) == 0) {
                    v16 = 0;
                } else {
                    v16 = 1;
                }
            }
        }
        if (v14 >= 1) {
            v19 = 0;
            v20 = 0;
            do {
                v21 = *(ptr_u *)(v19 + a1->f0x28_64);
                if (v21->f0x70_32 != 1) {
                    v22 = v5;
                } else {
                    v22 = as_f64(v6);
                }
                v23 = v21->f0x50_f64;
                if (f64_unordered(v23, 0.0) || f64_lessgreater(v23, 0.0)) {
                    v24 = v22 - v23;
                } else {
                    v24 = 0.0;
                }
                v25 = f64_min_x86(1.0, v24);
                v21->f0x50_f64 = v22;
                if (v21->f0x60_32 == 0) goto continue_b42;
                if (a1->f0x78_64 == 0 || *(uint32_u *)&g_1422cf554 == 0) goto continue_b42;
                if (*(uint32_u *)&g_14250b8e0 == 0) {
                    v26 = *(ptr_u *)&g_1424ffc98;
                    if (v26 != NULL) {
                        v27 = (struct s_14094ec20_0 *)sub_14094d1d0(v26, 0);
                        if (v27 == NULL) {
                            v7 = __clobbered_r9;
                        } else {
                            shadow_0 = (uint64_t)local_f8;
                            *(uint64_u *)local_f8 = 0;
                            *(uint64_u *)local_f0 = 0;
                            if ((uint32_t)sub_14094ec20(v27, local_f8) == 0) {
                                v7 = __clobbered_r9;
                            } else {
                                v28 = (void *)v21->f0xa0_64;
                                VCALL(v28, 5)(v28, 5) /* likely */;
                                v7 = __clobbered_r9;
                            }
                        }
                    }
                }
                if (v16 != 0) {
                    v29 = (v7 & 0xffffffffffffff00) | 1;
                } else {
                    v30 = (struct s_140cf6410_38 *)v21->f0x78_64;
                    if (v30 == NULL || (v30->f0x128_8 & 2) == 0) {
                        v29 = 0;
                    } else {
                        v29 = (v7 & 0xffffffffffffff00) | 1;
                    }
                }
                v31 = (void *)v21->f0x40_64;
                v32 = insert128(insert128(0x3ff0000000000000, as_u64(v25), 0, 64), as_u32((float)v25), 0, 32);
                VCALL(v31, 24)(v31, v32, 2, v29) /* likely */;
                v33 = (struct s_140cf6410_38 *)v21->f0x78_64;
                if (v33 == NULL) {
                    v7 = __clobbered_r9;
                } else {
                    sub_140d00ba0(v33, v32);
                    v7 = __clobbered_r9;
                }
            continue_b42:
                v34 = v20 + 1;
                v19 = v19 + 8;
                v20 = v34;
            } while (v20 < (int32_t)a1->f0x30_32);
            v7 = *(uint64_u *)local_d0;
            v15 = *(uint64_u *)&g_1424fb810;
        }
    }
    if ((*(uint8_t *)local_c8 & 0x40) != 0) {
        VCALL(v7, 2)(v7, &local_e0, local_c0) /* likely */;
        *(uint64_u *)local_d0 = 0;
        v15 = *(uint64_u *)&g_1424fb810;
    }
    *(uint32_u *)local_c8 = 0;
    if ((*(uint8_t *)local_98 & 0x40) != 0) {
        v35 = (void *)local_a0;
        VCALL(v35, 2)(v35, local_b0, local_90) /* likely */;
        v15 = *(uint64_u *)&g_1424fb810;
    }
    if ((int32_t)a1->f0xf8_32 >= 1) {
        v36 = 0;
        v37 = 0;
        do {
            v38 = *(ptr_u *)(v36 + a1->f0xf0_64);
            if (v38->f0x70_32 != 1) {
                v39 = v5;
            } else {
                v39 = as_f64(v6);
            }
            v40 = v38->f0x50_f64;
            if (f64_unordered(v40, 0.0) || f64_lessgreater(v40, 0.0)) {
                v41 = v39 - v40;
            } else {
                v41 = 0.0;
            }
            v38->f0x50_f64 = v39;
            if (v38->f0x60_32 == 0) goto continue_b62;
            if (a1->f0x78_64 == 0 || *(uint32_u *)&g_1422cf554 == 0) goto continue_b62;
            v42 = (void *)v38->f0x40_64;
            v43 = (uint128_t)as_u32((float)v41);
            VCALL(v42, 24)(v42, v43, 2, 1) /* likely */;
            v44 = (struct s_140d00ba0_0 *)v38->f0x78_64;
            if (v44 != NULL) {
                sub_140d00ba0(v44, v43);
            }
        continue_b62:
            v45 = v37 + 1;
            v36 = v36 + 8;
            v37 = v45;
        } while (v37 < (int32_t)a1->f0xf8_32);
        v15 = *(uint64_u *)&g_1424fb810;
    }
    v46 = *(uint32_u *)(v15 + 1896);
    if (v46 < 1) {
        v47 = 0xffffffff;
    } else {
        v48 = *(ptr_u *)(v15 + 1888);
        v49 = 0;
        v47 = 0;
        while (*(uint32_u *)(*(uint64_u *)(v48 + (v49 << 3)) + 200) != 0) {
            v49 = v49 + 1;
            if (v49 >= v46) {
                v47 = 0xffffffff;
                break;
            }
            v47 = v47 + 1;
        }
    }
    if (v47 < (int32_t)a1->f0x50_32 && v47 >= 0) {
        v50 = a1->f0x48_64 + (int64_t)v47 * 24;
        if (v50 != 0) {
            v51 = *(ptr_u *)v50;
            if (v51 != NULL && v51->f0x6c_32 != 0) {
                *(uint8_t *)&local_f8[4] = 0;
                *(uint32_u *)local_f8 = 18;
                *(uint32_u *)local_f0 = 0;
                *(uint8_t *)&local_f0[4] = 0;
                local_e8 = *(uint32_u *)(v50 + 8);
                local_e4 = *(uint32_u *)(v50 + 12);
                local_dc = 0;
                local_e0 = 18;
                local_d8 = 1;
                local_d4 = 0;
                *(uint32_u *)local_d0 = *(uint32_u *)(v50 + 16);
                *(uint32_u *)&local_d0[4] = *(uint32_u *)(v50 + 20);
                v52 = (void *)v51->f0x40_64;
                VCALL(v52, 35)(v52, local_f8, v15) /* likely */;
                v53 = *(ptr_u *)(*(uint64_u *)v50 + 64);
                VCALL(v53, 35)(v53, &local_e0) /* likely */;
                v15 = *(uint64_u *)&g_1424fb810;
            }
        }
    }
    v54 = *(uint32_u *)(v15 + 1896);
    if (v54 < 1) {
        v55 = 0xffffffff;
    } else {
        v56 = *(ptr_u *)(v15 + 1888);
        v57 = 0;
        v55 = 0;
        while (*(uint32_u *)(*(uint64_u *)(v56 + (v57 << 3)) + 200) != 1) {
            v57 = v57 + 1;
            if (v57 >= v54) {
                v55 = 0xffffffff;
                break;
            }
            v55 = v55 + 1;
        }
    }
    if (v55 < (int32_t)a1->f0x50_32 && v55 >= 0) {
        v58 = a1->f0x48_64 + (int64_t)v55 * 24;
        if (v58 != 0) {
            v59 = *(ptr_u *)v58;
            if (v59 != NULL && v59->f0x6c_32 != 0) {
                *(uint8_t *)&local_f8[4] = 0;
                *(uint32_u *)local_f8 = 18;
                *(uint32_u *)local_f0 = 0;
                *(uint8_t *)&local_f0[4] = 1;
                local_e8 = *(uint32_u *)(v58 + 8);
                local_e4 = *(uint32_u *)(v58 + 12);
                local_dc = 0;
                local_e0 = 18;
                local_d8 = 1;
                local_d4 = 1;
                *(uint32_u *)local_d0 = *(uint32_u *)(v58 + 16);
                *(uint32_u *)&local_d0[4] = *(uint32_u *)(v58 + 20);
                v60 = (void *)v59->f0x40_64;
                VCALL(v60, 35)(v60, local_f8, v15) /* likely */;
                v61 = *(ptr_u *)(*(uint64_u *)v58 + 64);
                VCALL(v61, 35)(v61, &local_e0) /* likely */;
                v15 = *(uint64_u *)&g_1424fb810;
            }
        }
    }
    v62 = *(uint32_u *)(v15 + 1896);
    if (v62 < 1) {
        v63 = 0xffffffff;
    } else {
        v64 = *(ptr_u *)(v15 + 1888);
        v65 = 0;
        v63 = 0;
        while (*(uint32_u *)(*(uint64_u *)(v64 + (v65 << 3)) + 200) != 2) {
            v65 = v65 + 1;
            if (v65 >= v62) {
                v63 = 0xffffffff;
                break;
            }
            v63 = v63 + 1;
        }
    }
    if (v63 < (int32_t)a1->f0x50_32 && v63 >= 0) {
        v66 = a1->f0x48_64 + (int64_t)v63 * 24;
        if (v66 != 0) {
            v67 = *(ptr_u *)v66;
            if (v67 != NULL && v67->f0x6c_32 != 0) {
                *(uint8_t *)&local_f8[4] = 0;
                *(uint32_u *)local_f8 = 18;
                *(uint32_u *)local_f0 = 0;
                *(uint8_t *)&local_f0[4] = 2;
                local_e8 = *(uint32_u *)(v66 + 8);
                local_e4 = *(uint32_u *)(v66 + 12);
                local_dc = 0;
                local_e0 = 18;
                local_d8 = 1;
                local_d4 = 2;
                *(uint32_u *)local_d0 = *(uint32_u *)(v66 + 16);
                *(uint32_u *)&local_d0[4] = *(uint32_u *)(v66 + 20);
                v68 = (void *)v67->f0x40_64;
                VCALL(v68, 35)(v68, local_f8, v15) /* likely */;
                v69 = *(ptr_u *)(*(uint64_u *)v66 + 64);
                VCALL(v69, 35)(v69, &local_e0) /* likely */;
                v15 = *(uint64_u *)&g_1424fb810;
            }
        }
    }
    v70 = *(uint32_u *)(v15 + 1896);
    if (v70 < 1) {
        v71 = 0xffffffff;
    } else {
        v72 = *(ptr_u *)(v15 + 1888);
        v73 = 0;
        v71 = 0;
        for (;;) {
            if (*(uint32_u *)(*(uint64_u *)(v72 + (v73 << 3)) + 200) == 3) {
                v15 = v70;
                break;
            }
            v73 = v73 + 1;
            if (v73 >= v70) {
                v15 = v70;
                v71 = 0xffffffff;
                break;
            }
            v71 = v71 + 1;
        }
    }
    if (v71 >= (int32_t)a1->f0x50_32 || v71 < 0) {
        return;
    }
    v74 = a1->f0x48_64 + (int64_t)v71 * 24;
    if (v74 != 0) {
        v75 = *(ptr_u *)v74;
        if (v75 != NULL && v75->f0x6c_32 != 0) {
            *(uint8_t *)&local_f8[4] = 0;
            *(uint32_u *)local_f8 = 18;
            *(uint32_u *)local_f0 = 0;
            *(uint8_t *)&local_f0[4] = 3;
            local_e8 = *(uint32_u *)(v74 + 8);
            local_e4 = *(uint32_u *)(v74 + 12);
            local_dc = 0;
            local_e0 = 18;
            local_d8 = 1;
            local_d4 = 3;
            *(uint32_u *)local_d0 = *(uint32_u *)(v74 + 16);
            *(uint32_u *)&local_d0[4] = *(uint32_u *)(v74 + 20);
            v76 = (void *)v75->f0x40_64;
            VCALL(v76, 35)(v76, local_f8, v15) /* likely */;
            v77 = *(ptr_u *)(*(uint64_u *)v74 + 64);
            VCALL(v77, 35)(v77, &local_e0) /* likely */;
        }
    }
    return;
}
