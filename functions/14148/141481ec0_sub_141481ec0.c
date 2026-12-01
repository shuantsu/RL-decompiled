/* sub_141481ec0 @ 0x141481ec0
 * 1677 bytes, 76 blocks, 425 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141481f10 (indirect)
 *   0x141481fa9 sub_14143f9d0
 *   0x141482006 sub_141483030
 *   0x141482051 sub_1414403a0
 *   0x141482062 floor (import)
 *   0x14148211c (indirect)
 *   0x141482131 (indirect)
 *   0x14148216a (indirect)
 *   0x141482205 sub_141440340
 *   0x14148223b sub_141482ca0
 *   0x141482261 sub_1414406e0
 *   0x141482288 sub_141440b20
 *   0x141482324 sub_141482f90
 *   0x141482352 (indirect)
 *   0x14148238c (indirect)
 *   0x1414823b8 (indirect)
 *   0x141482402 sub_1414834f0
 *   0x14148249a sub_141440450
 *   0x1414824ab floor (import)
 *   0x1414824cb sub_141440340
 *   0x1414824f5 sub_141440b20
 *   0x14148252a sub_141482ca0
 * structure: 40 ifs, 0 switches, 0 loops, 11 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141481ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30, i8 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141481ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141481ec0_34 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ec0_0) == 36, "");

struct s_141481ec0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64; /* struct s_141481ec0_32 * */
    uint64_t f0x58_64; /* struct s_1414834f0_3 * */
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[92];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64; /* pointer */
    uint64_t f0xf0_64; /* struct s_141440450_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ec0_2) == 248, "");

struct s_141482ca0_1; /* likely: accessed elsewhere (types.h) */

struct s_141481ec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ec0_32) == 32, "");

struct s_141481ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ec0_33) == 24, "");

struct s_141481ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[28];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[4204];
    uint32_t f0x10ac_32;
    uint8_t _pad_0x10b0[768];
    uint32_t f0x13b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ec0_34) == 5044, "");

struct s_141481ec0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ec0_35) == 24, "");

struct s_141481ec0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141481ec0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ec0_36) == 32, "");

struct s_141481ec0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ec0_37) == 32, "");

struct s_141481ec0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ec0_38) == 32, "");

struct s_141481ec0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ec0_39) == 53, "");

struct s_141481ec0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141481ec0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ec0_40) == 32, "");

struct s_141481ec0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ec0_41) == 32, "");

struct s_141481ec0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[53];
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481ec0_42) == 54, "");

struct s_1414834f0_3; /* likely: accessed elsewhere (types.h) */

struct s_141440450_2; /* likely: accessed elsewhere (types.h) */

// 0x141481ec0 sub_141481ec0 (1677 bytes)
// likely: the result (heuristic)
int8_t sub_141481ec0(struct s_141481ec0_0 *a1, struct s_141482ca0_1 *a2, struct s_141481ec0_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_141481ec0_32 *v1;
    uint64_t v2, v11, v12, v39, v55, v62;
    float v3, v27, v28, v29, v42, v43, v44, v45, v47, v48, v49;
    struct s_141481ec0_33 *v4;
    uint8_t v5, v6, v8, v10, v13, v34, v37, v50, v54;
    uint16_t v7, v14, v15, v16, v21, v24, v25, v35, v36, v56, v57;
    struct s_141481ec0_35 *v9;
    struct s_141481ec0_34 *v17, *v40, *v61;
    bool v18, v23;
    uint128_t v19, v20, v31, v53, v59, v60;
    uint32_t v22, v38, v41, v46, v52;
    struct s_141481ec0_37 *v26;
    void *v30, *v32, *v51;
    struct s_141481ec0_39 *v33;
    struct s_141440450_2 *v58;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (struct s_141481ec0_32 *)a3->f0x50_64;
    v2 = a4;
    v3 = a3->f0xe0_f32 * a3->f0x60_f32;
    v4 = (struct s_141481ec0_33 *)VCALL(v1, 10)(v1, v2) /* likely */;
    if (v4 != NULL) {
        if (((uint8_t)(*(uint32_u *)(a3->f0x50_64 + 28) >> 12) & 1) == 0) {
            if (!(*(float_u *)(a1->f0x18_64 + 60) * a3->f0x74_f32 >= v3)) {
                v5 = 1;
                v6 = 0;
                goto L_b4;
            }
        }
        if (v4->f0x10_64 != 0) {
            sub_141483030(a1, a2, v4, a3, a3->f0x78_32, /*out rax*/ &v4);
        }
        return 1;
    }
    v5 = 0;
    v6 = 1;
L_b4:
    v7 = a3->f0xc_16;
    v8 = (a8 & 2) != 0 ? 1 : (uint32_t)v5;
    v9 = (struct s_141481ec0_35 *)sub_14143f9d0(a1->f0x18_64, a3, v2, v3, (((uint8_t)v7 >> 3) & 1) | a5, (((uint8_t)v7 >> 4) & 1) | a6, (uint32_t)v7 >> 12, 0);
    v10 = a3->f0xc_16;
    v11 = a3->f0x58_64;
    v12 = a3->f0x10_64;
    *(uint128_u *)local_78 = *(uint128_u *)a3;
    *(uint64_u *)local_78 = v11;
    *(uint64_u *)local_68 = v12;
    v13 = ((v10 >> 3) & 1) | a5;
    v14 = *(uint16_u *)&local_78[12];
    *(uint16_u *)&local_78[8] = a4;
    if (v13 == 0) {
        v15 = v14 & 0xfff7;
    } else {
        v15 = v14 | 8;
    }
    if ((((v10 >> 4) & 1) | a6) == 0) {
        v16 = v15 & 0xffef;
    } else {
        v16 = v15 | 0x10;
    }
    v17 = (struct s_141481ec0_34 *)a1->f0x18_64;
    v18 = a3->f0xf0_64 != 0;
    *(uint16_u *)&local_78[12] = v16;
    sub_1414403a0(v17, local_78, v3, v18, /*out xmm0*/ &v19);
    v20 = floor(insert128(v19, as_u64((double)as_f32((uint32_t)v19) * 16.0), 0, 64)) /* likely */;
    v21 = *(uint16_u *)&local_78[12];
    v22 = a3->f0x68_32;
    *(uint16_u *)&local_78[10] = f64_to_i64_trunc(as_f64((uint64_t)v20));
    v23 = v22 != 0;
    v24 = v23 ? v21 | 0x200 : v21 & 0xfdff;
    v25 = v24 & 0xfffb;
    *(uint16_u *)&local_78[12] = v25;
    if (((uint8_t)v25 & 1) != 0 && ((uint8_t)(v24 >> 8) & 1) == 0 && a3->f0x64_32 == 0 && !v23) {
        v26 = *(ptr_u *)(*(uint64_u *)local_78 + 24);
        if (((uint8_t)(v26->f0x1c_32 >> 7) & 1) == 0) {
            v27 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)&local_78[14])) * 0.0625f;
            if (!f32_unordered(v27, 0.0f) && !f32_lessgreater(v27, 0.0f)) {
                v28 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)local_68)) * 0.0625f;
                if (!f32_unordered(v28, 0.0f) && !f32_lessgreater(v28, 0.0f)) {
                    v29 = as_f32((uint32_t)VCALL(v26, 5)(v26, *(uint16_u *)&local_78[8], 0xfdff) /* likely */) * v3;
                    v30 = *(ptr_u *)(*(uint64_u *)local_78 + 24);
                    v31 = VCALL(v30, 22)(v30) /* likely */;
                    if ((float)(int64_t)(uint64_t)*(uint32_u *)(a1->f0x18_64 + 4268) > v29 / as_f32((uint32_t)v31) * 3.0f) {
                        *(uint16_u *)&local_78[12] = *(uint16_u *)&local_78[12] | 4;
                    }
                }
            }
        }
    }
    v32 = (void *)(a1->f0x18_64 + 24);
    v33 = (struct s_141481ec0_39 *)VCALL(v32, 2)(v32) /* likely */;
    v34 = a7;
    v35 = *(uint16_u *)&local_78[12];
    if (v33->f0x34_8 == 0) {
        v36 = v35 & 0xfffd;
    } else if (v34 == 0) {
        v36 = v35 & 0xfffd;
    } else if ((v35 & 0xf000) != 0) {
        v36 = v35 & 0xfffd;
    } else if (((uint8_t)v35 & 1) == 0) {
        v36 = v35 & 0xfffd;
    } else if ((((uint8_t)v35 >> 1) & 1) == 0) {
        v36 = v35 & 0xfffd;
    } else if (!(v3 > 6.0f)) {
        v36 = v35 & 0xfffd;
    } else if ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_78 + 24) + 28) & 0x2010) == 0) {
        v36 = v35 & 0xfffd;
    } else {
        v36 = v35 | 2;
    }
    v37 = a3->f0x24_8 >> 5;
    *(uint16_u *)&local_78[12] = v36;
    if ((v37 & 1) != 0) {
        if (v8 == 0) goto L_b62;
    } else if (v8 == 0) {
        if (((uint8_t)v36 & 4) == 0) {
            v38 = 0x3f800000;
        } else {
            v38 = 0x40200000;
        }
        v39 = sub_141440340(a1->f0x18_64, a1, local_78);
        if (v39 == 0) {
            if (*(uint16_u *)&local_78[14] != 0 || *(uint16_u *)local_68 != 0) {
                v39 = sub_141440b20(a1->f0x18_64, a3, a1, local_78, v3, a3->f0xf0_64);
            } else {
                v39 = sub_1414406e0(a1->f0x18_64, a3, a1, local_78);
            }
            if (v39 == 0) {
                v40 = (struct s_141481ec0_34 *)a1->f0x18_64;
                v41 = v40->f0x13b0_32;
                if (v41 == 2) {
                    v42 = a3->f0x60_f32;
                    v43 = a3->f0x7c_f32;
                    v44 = a3->f0x80_f32;
                    v45 = v42 * 0.25f;
                    v46 = a3->f0x78_32;
                    v47 = v42 * 0.5f;
                    v48 = v45 * 0.5f;
                    v49 = v47 * 0.25f;
                    local_88 = as_u32(v43 + v48);
                    local_80 = as_u32(v43 + v45 + v48);
                    local_7c = as_u32(v44 - v49);
                    local_84 = as_u32(v44 - v47 - v49);
                    sub_141482f90(a1, a2, v46, &local_88);
                    v50 = 1;
                    goto L_b48;
                }
                if (v41 == 1) {
                    v50 = 1;
                    goto L_b48;
                }
                if (v41 != 5) {
                    if (v41 - 3 > 1) goto L_b62;
                    goto L_b59;
                }
                if (*(uint8_t *)(VCALL(&v40->f0x18_64, 2)((void *)v40 + 24) /* likely */ + 53) != 0) goto L_b59;
                v50 = 0;
                goto L_b48;
            }
        }
        sub_141482ca0(a1, a2, 4, a3, a3->f0x78_32, v39, v3, v34, v38);
        goto L_b62;
    }
L_b59:
    v51 = (void *)a3->f0xe8_64;
    if (v51 != NULL) {
        if ((uint8_t)VCALL(v51, 1)(v51) /* likely */ == 0) {
            sub_1414834f0(a1, a2, a3->f0x78_32, a3->f0x58_64, (uint16_t)shadow_3, *(uint16_u *)&local_78[12], a3->f0x60_32, a3->f0x7c_32, a3->f0x80_32);
            a1->f0x20_32 = a1->f0x20_32 | 0x40;
        }
    }
L_b62:
    v52 = a3->f0x30_32;
    if (v52 == 0) {
        v50 = 1;
    } else if (v6 == 0) {
        v50 = 1;
    } else {
        v53 = *(uint128_u *)((void *)a3 + 24);
        v54 = a3->f0xc_16;
        v55 = a3->f0x28_64;
        *(uint128_u *)local_78 = v53;
        *(uint64_u *)local_68 = v55;
        *(uint64_u *)local_78 = a3->f0x58_64;
        if ((((v54 >> 3) & 1) | a5) == 0) {
            v56 = (uint16_t)(v53 >> 96) & 0xfff4;
        } else {
            v56 = ((uint16_t)(v53 >> 96) & 0xfffc) | 8;
        }
        if ((((v54 >> 4) & 1) | a6) == 0) {
            v57 = v56 & 0xffef;
        } else {
            v57 = v56 | 0x10;
        }
        v58 = (struct s_141440450_2 *)a3->f0xf0_64;
        *(uint16_u *)&local_78[12] = v57;
        sub_141440450(a1->f0x18_64, v3, v58, /*out xmm0*/ &v59);
        v60 = floor(insert128(v59, as_u64((double)as_f32((uint32_t)v59) * 16.0), 0, 64)) /* likely */;
        v61 = (struct s_141481ec0_34 *)a1->f0x18_64;
        *(uint16_u *)&local_78[10] = f64_to_i64_trunc(as_f64((uint64_t)v60));
        *(uint16_u *)&local_78[8] = shadow_3;
        v62 = sub_141440340(v61, a1, local_78);
        if (v62 == 0) {
            v62 = sub_141440b20(a1->f0x18_64, a3, a1, local_78, v3, a3->f0xf0_64);
            if (v62 == 0) {
                if (*(uint32_u *)(a1->f0x18_64 + 5040) != 5) {
                    v50 = 1;
                    goto L_b48;
                }
                v50 = 0;
                goto L_b48;
            }
        }
        sub_141482ca0(a1, a2, 2, a3, v52, v62, v3, v34, 0x3f800000);
        v50 = 1;
    }
L_b48:
    if (v9 != NULL) {
        VCALL(&v9->f0x10_64, 2)((void *)v9 + 16) /* likely */;
    }
    return v50;
}
