/* sub_140f8fc50 @ 0x140f8fc50
 * 1325 bytes, 67 blocks, 335 instructions; found by UnwindHint (High confidence); state ok
 * structure: 28 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140f8fc50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ded0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f8fc50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140f8fc50_33 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* struct s_140f8fc50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8fc50_1) == 72, "");

struct s_140f8fc50_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8fc50_3) == 12, "");

struct s_140f8fc50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8fc50_2) == 12, "");

struct s_140f8fc50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8fc50_0) == 100, "");

struct s_140f8fc50_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8fc50_32) == 16, "");

struct s_140f8fc50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[20];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8fc50_33) == 96, "");

struct s_140f8fc50_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8fc50_34) == 4, "");

// 0x140f8fc50 sub_140f8fc50 (1325 bytes)
// likely: the result (heuristic)
int32_t sub_140f8fc50(struct s_140f8fc50_0 *a1, struct s_140f8fc50_1 *a2, struct s_140f8fc50_2 *a3, struct s_140f8fc50_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v11, *v15, *v30, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v46, *v47, *v48;
    int32_t v2, v8, v51;
    struct s_140f8fc50_34 *v3;
    struct s_140f8fc50_32 *v4;
    uint32_t v5, v9, v71, v74;
    uint64_t v6, v10, v12, v13, v29, v31, v45, v56, v77;
    int64_t v7, v22, v70, v73;
    uint8_t v14, v49, v72, v75;
    float v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v53, v54, v55, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69;
    uint16_t v50, v76;
    struct s_140f8fc50_33 *v52;

    v1 = (void *)a6;
    v2 = a7;
    v3 = (struct s_140f8fc50_34 *)a5;
    v4 = (struct s_140f8fc50_32 *)a2->f0x40_64;
    if (v4 == NULL) {
        v5 = (((uint32_t)((int64_t)((uint64_t)a2 - a1->f0x50_64) / 104) + 1) << ((uint8_t)a1->f0x60_32 & 0x1f)) | (a2->f0x0_32 << ((uint8_t)(a1->f0x5c_32 + a1->f0x60_32) & 0x1f));
        if (*(int32_u *)(a2->f0x8_64 + 20) < 1) {
            return 0;
        }
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = (void *)a2->f0x18_64;
            v12 = a2->f0x10_64 + v6;
            v13 = *(uint16_u *)(v12 + 4);
            v14 = *(uint8_t *)(v12 + 30);
            v15 = v11 + v13 * 12;
            v16 = *(float_u *)v15;
            v17 = *(float_u *)(v15 + 4);
            v18 = *(float_u *)(v15 + 8);
            if (v14 < 2) {
                v19 = v16;
                v20 = v17;
                v21 = v18;
            } else {
                if (v14 < 5) {
                    v22 = 1;
                    v23 = v16;
                    v24 = v17;
                    v25 = v18;
                    v26 = v16;
                    v27 = v17;
                    v28 = v18;
                } else {
                    v29 = (((uint64_t)v14 - 5) >> 2) + 1;
                    v30 = (void *)(v12 + 8);
                    v23 = v16;
                    v24 = v17;
                    v25 = v18;
                    v26 = v16;
                    v27 = v17;
                    v28 = v18;
                    v31 = v29;
                    do {
                        v32 = v11 + (uint64_t)*(uint16_u *)(v30 - 2) * 12;
                        v33 = v32 + 4;
                        v34 = v32 + 8;
                        v35 = v11 + (uint64_t)*(uint16_u *)v30 * 12;
                        v36 = v35 + 4;
                        v37 = v35 + 8;
                        v13 = *(uint16_u *)(v30 + 4);
                        v38 = v11 + (uint64_t)*(uint16_u *)(v30 + 2) * 12;
                        v39 = v38 + 4;
                        v40 = v38 + 8;
                        v41 = v11 + v13 * 12;
                        v23 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v23, *(float_u *)v32), *(float_u *)v35), *(float_u *)v38), *(float_u *)v41);
                        v42 = v41 + 4;
                        v24 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v24, *(float_u *)v33), *(float_u *)v36), *(float_u *)v39), *(float_u *)v42);
                        v43 = v41 + 8;
                        v25 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v25, *(float_u *)v34), *(float_u *)v37), *(float_u *)v40), *(float_u *)v43);
                        v26 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v26, *(float_u *)v32), *(float_u *)v35), *(float_u *)v38), *(float_u *)v41);
                        v27 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v27, *(float_u *)v33), *(float_u *)v36), *(float_u *)v39), *(float_u *)v42);
                        v28 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v28, *(float_u *)v34), *(float_u *)v37), *(float_u *)v40), *(float_u *)v43);
                        v30 = v30 + 8;
                        v31 = v31 - 1;
                    } while (v31 != 0);
                    v22 = (v29 << 2) + 1;
                    v6 = v10;
                }
                if (v22 >= v14) {
                    v16 = v26;
                    v19 = v23;
                    v17 = v27;
                    v20 = v24;
                    v18 = v28;
                    v21 = v25;
                } else {
                    v44 = (void *)(v12 + ((v22 + 2) << 1));
                    v45 = v14 - (uint64_t)v22;
                    do {
                        v13 = *(uint16_u *)v44;
                        v46 = v11 + v13 * 12;
                        v19 = f32_min_x86(v23, *(float_u *)v46);
                        v47 = v46 + 4;
                        v20 = f32_min_x86(v24, *(float_u *)v47);
                        v48 = v46 + 8;
                        v21 = f32_min_x86(v25, *(float_u *)v48);
                        v16 = f32_max_x86(v26, *(float_u *)v46);
                        v17 = f32_max_x86(v27, *(float_u *)v47);
                        v18 = f32_max_x86(v28, *(float_u *)v48);
                        v44 = v44 + 2;
                        v23 = v19;
                        v24 = v20;
                        v25 = v21;
                        v26 = v16;
                        v27 = v17;
                        v28 = v18;
                        v45 = v45 - 1;
                    } while (v45 != 0);
                }
            }
            if (a3->f0x0_f32 > v16 || v19 > a4->f0x0_f32) {
                v49 = 0;
            } else {
                v49 = 1;
            }
            if (a3->f0x4_f32 > v17 || v20 > a4->f0x4_f32) {
                v49 = 0;
            }
            if (a3->f0x8_f32 > v18 || v21 > a4->f0x8_f32 || v49 == 0) goto continue_b65;
            v50 = *(uint16_u *)(v12 + 28);
            if ((v3->f0x0_16 & v50) != 0 && (v3->f0x2_16 & v50) == 0 && v7 < v2) {
                *(uint32_u *)(v1 + (v7 << 2)) = v8 | v5;
                v7 = v7 + 1;
                v9 = v9 + 1;
            }
        continue_b65:
            v6 = v6 + 32;
            v51 = v8 + 1;
            v8 = v51;
            v10 = v6;
        } while (v8 < *(int32_u *)(a2->f0x8_64 + 20));
    } else {
        v52 = (struct s_140f8fc50_33 *)a2->f0x8_64;
        v53 = a3->f0x0_f32;
        v54 = v52->f0x44_f32;
        v55 = v52->f0x5c_f32;
        v56 = ((int64_t)(int32_t)v52->f0x2c_32 << 4) + (uint64_t)v4;
        if (!(v54 > v53)) {
            v57 = f32_min_x86(v52->f0x50_f32, v53);
        } else {
            v57 = v54;
        }
        v58 = v52->f0x48_f32;
        v59 = a3->f0x4_f32;
        if (!(v58 > v59)) {
            v60 = f32_min_x86(v52->f0x54_f32, v59);
        } else {
            v60 = v58;
        }
        v61 = v52->f0x4c_f32;
        v62 = a3->f0x8_f32;
        if (!(v61 > v62)) {
            v63 = f32_min_x86(v52->f0x58_f32, v62);
        } else {
            v63 = v61;
        }
        v64 = a4->f0x0_f32;
        if (!(v54 > v64)) {
            v65 = f32_min_x86(v52->f0x50_f32, v64);
        } else {
            v65 = v54;
        }
        v66 = a4->f0x4_f32;
        if (!(v58 > v66)) {
            v67 = f32_min_x86(v52->f0x54_f32, v66);
        } else {
            v67 = v58;
        }
        v68 = a4->f0x8_f32;
        if (!(v61 > v68)) {
            v69 = f32_min_x86(v52->f0x58_f32, v68);
        } else {
            v69 = v61;
        }
        v70 = (uint64_t)a2 - a1->f0x50_64;
        v71 = (((uint32_t)(v70 / 104) + 1) << ((uint8_t)a1->f0x60_32 & 0x1f)) | (a2->f0x0_32 << ((uint8_t)(a1->f0x5c_32 + a1->f0x60_32) & 0x1f));
        if ((uint64_t)v4 >= v56) {
            return 0;
        }
        v72 = mulhi_s64((uint64_t)v70, 0x4ec4ec4ec4ec4ec5);
        v73 = 0;
        v9 = 0;
        do {
            if (((uint16_t)f32_to_i64_trunc((v57 - v54) * v55) & 0xfffe) > v4->f0x6_16 || ((uint16_t)f32_to_i64_trunc((v65 - v54) * v55 + 1.0f) | 1) < v4->f0x0_16) {
                v72 = 0;
            } else {
                v72 = 1;
            }
            if (((uint16_t)f32_to_i64_trunc((v60 - v58) * v55) & 0xfffe) > v4->f0x8_16 || ((uint16_t)f32_to_i64_trunc((v67 - v58) * v55 + 1.0f) | 1) < v4->f0x2_16) {
                v72 = 0;
            }
            if (((uint16_t)f32_to_i64_trunc((v63 - v61) * v55) & 0xfffe) > v4->f0xa_16 || ((uint16_t)f32_to_i64_trunc((v69 - v61) * v55 + 1.0f) | 1) < v4->f0x4_16) {
                v72 = 0;
            }
            v74 = v4->f0xc_32;
            v75 = v74 >> 31;
            if (v75 != 1) {
                if (v72 == 0) goto L_b37;
                v76 = *(uint16_u *)(((int64_t)(int32_t)v74 << 5) + a2->f0x10_64 + 28);
                if ((v3->f0x0_16 & v76) != 0 && (v3->f0x2_16 & v76) == 0 && v73 < v2) {
                    *(uint32_u *)(v1 + (v73 << 2)) = v74 | v71;
                    v73 = v73 + 1;
                    v9 = v9 + 1;
                }
            }
            if (v72 == 0) {
            L_b37:
                if (v75 == 1) {
                    v77 = (int64_t)(int32_t)-v4->f0xc_32 << 4;
                    goto continue_b40;
                }
            }
            v77 = 16;
        continue_b40:
            v4 = (void *)v4 + v77;
        } while ((uint64_t)v4 < v56);
    }
    return v9;
}
