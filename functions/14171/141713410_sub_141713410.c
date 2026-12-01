/* sub_141713410 @ 0x141713410
 * 1177 bytes, 57 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * structure: 30 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i16@rax sub_141713410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141713410_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141713410_0) == 18, "");

struct s_141713410_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[12];
    uint64_t f0x2c0_64; /* pointer */
    uint64_t f0x2c8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141713410_2) == 720, "");

// 0x141713410 sub_141713410 (1177 bytes)
// likely: the result (heuristic)
int16_t sub_141713410(struct s_141713410_0 *a1, void *a2, struct s_141713410_2 *a3)
{
    uint8_t v1, v4, v6, v14, v15, v21, v26, v29, v40, v45, v48, v59;
    void *v2, *v3, *v7, *v18, *v28, *v31, *v32, *v34, *v35, *v38, *v39, *v42, *v47, *v50, *v51, *v53,
        *v54, *v57, *v58;
    uint32_t v5, v9, v10, v11, v12, v23, v25;
    uint64_t v8, v13, v17, v20, v22, v24, v27, v37, v41, v44, v46, v56;
    uint16_t v16, v19, v30, v33, v36, v43, v49, v52, v55;

    v1 = a1->f0x11_8;
    v2 = (void *)a3->f0x2c0_64;
    v3 = (void *)a3->f0x2c8_64;
    v4 = a3->f0x2b0_32;
    v5 = a1->f0x0_32;
    if ((v1 > 8 || v2 == NULL) && (v1 != 16 || v3 == NULL)) {
        return v1;
    }
    v6 = a1->f0x10_8;
    if (v6 == 0) {
        if (v1 == 2 && v5 != 0) {
            v7 = a2;
            v8 = ((v5 - 1) >> 2) + 1;
            do {
                v9 = *(uint8_t *)v7;
                v10 = v9 & 0xc;
                v11 = v9 & 0x30;
                v12 = v9 & 3;
                v13 = v9 & 0xc0;
                v14 = (((*(uint8_t *)(v2 + ((((v10 << 2) | v10) << 2) | ((uint64_t)v10 >> 2) | v10)) & 0xcf) | (*(uint8_t *)(v2 + ((((((v12 << 2) | v12) << 2) | v12) << 2) | (uint64_t)v12)) >> 2)) >> 2) | (*(uint8_t *)(v2 + ((v11 << 2) | ((((uint64_t)v11 >> 2) | v11) >> 2) | v11)) & 0xc3);
                *(uint8_t *)v7 = (v14 >> 2) | (*(uint8_t *)(v2 + ((((((v13 >> 2) | v13) >> 2) | v13) >> 2) | v13)) & 0xc0);
                v7 = v7 + 1;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        v15 = a1->f0x11_8;
        if (v15 != 4) {
            if (v15 != 8) {
                if (v15 != 16 || v5 == 0) {
                    v16 = v15;
                } else {
                    v17 = v5;
                    do {
                        v18 = a2 + 1;
                        v19 = *(uint16_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint8_t *)v18 >> (v4 & 0x3f) << 3)) + ((uint64_t)*(uint8_t *)a2 << 1));
                        *(uint8_t *)v18 = v19;
                        *(uint8_t *)a2 = (uint8_t)(v19 >> 8);
                        a2 = a2 + 2;
                        v17 = v17 - 1;
                    } while (v17 != 0);
                    v16 = v19 >> 8;
                }
            } else {
                if (v5 != 0) {
                    v20 = v5;
                    do {
                        v21 = *(uint8_t *)a2;
                        *(uint8_t *)a2 = *(uint8_t *)(v2 + v21);
                        a2 = a2 + 1;
                        v20 = v20 - 1;
                    } while (v20 != 0);
                    return v21;
                }
                v16 = v15;
            }
        } else {
            if (v5 != 0) {
                v22 = ((v5 - 1) >> 1) + 1;
                do {
                    v23 = *(uint8_t *)a2;
                    v24 = v23 & 0xf0;
                    v25 = v23 & 0xf;
                    v26 = *(uint8_t *)(v2 + ((v24 >> 4) | v24)) & 0xf0;
                    *(uint8_t *)a2 = (*(uint8_t *)(v2 + ((v25 << 4) | (uint64_t)v25)) >> 4) | v26;
                    a2 = a2 + 1;
                    v22 = v22 - 1;
                } while (v22 != 0);
                return v26;
            }
            v16 = v15;
        }
    } else if (v6 == 2) {
        if (v1 != 8) {
            if (v5 != 0) {
                v27 = v5;
                do {
                    v28 = a2 + 1;
                    v29 = v4 & 0x3f;
                    v30 = *(uint16_u *)(*(uint64_u *)(v3 + (lshr64((uint64_t)*(uint8_t *)v28, v29) << 3)) + ((uint64_t)*(uint8_t *)a2 << 1));
                    *(uint8_t *)v28 = v30;
                    *(uint8_t *)a2 = (uint8_t)(v30 >> 8);
                    v31 = a2 + 3;
                    v32 = a2 + 2;
                    v33 = *(uint16_u *)(*(uint64_u *)(v3 + (lshr64((uint64_t)*(uint8_t *)v31, v29) << 3)) + ((uint64_t)*(uint8_t *)v32 << 1));
                    *(uint8_t *)v31 = v33;
                    *(uint8_t *)v32 = (uint8_t)(v33 >> 8);
                    v34 = a2 + 5;
                    v35 = a2 + 4;
                    v36 = *(uint16_u *)(*(uint64_u *)(v3 + (lshr64((uint64_t)*(uint8_t *)v34, v29) << 3)) + ((uint64_t)*(uint8_t *)v35 << 1));
                    *(uint8_t *)v34 = v36;
                    *(uint8_t *)v35 = (uint8_t)(v36 >> 8);
                    a2 = a2 + 6;
                    v27 = v27 - 1;
                } while (v27 != 0);
                return v36 >> 8;
            }
            v16 = v1;
        } else {
            if (v5 != 0) {
                v37 = v5;
                do {
                    *(uint8_t *)a2 = *(uint8_t *)(v2 + *(uint8_t *)a2);
                    v38 = a2 + 1;
                    *(uint8_t *)v38 = *(uint8_t *)(v2 + *(uint8_t *)v38);
                    v39 = a2 + 2;
                    v40 = *(uint8_t *)v39;
                    *(uint8_t *)v39 = *(uint8_t *)(v2 + v40);
                    a2 = a2 + 3;
                    v37 = v37 - 1;
                } while (v37 != 0);
                return v40;
            }
            v16 = v1;
        }
    } else if (v6 == 4) {
        if (v1 != 8) {
            if (v5 != 0) {
                v41 = v5;
                do {
                    v42 = a2 + 1;
                    v43 = *(uint16_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint8_t *)v42 >> (v4 & 0x3f) << 3)) + ((uint64_t)*(uint8_t *)a2 << 1));
                    *(uint8_t *)v42 = v43;
                    *(uint8_t *)a2 = (uint8_t)(v43 >> 8);
                    a2 = a2 + 4;
                    v41 = v41 - 1;
                } while (v41 != 0);
                return v43 >> 8;
            }
            v16 = v1;
        } else {
            if (v5 != 0) {
                v44 = v5;
                do {
                    v45 = *(uint8_t *)a2;
                    *(uint8_t *)a2 = *(uint8_t *)(v2 + v45);
                    a2 = a2 + 2;
                    v44 = v44 - 1;
                } while (v44 != 0);
                return v45;
            }
            v16 = v1;
        }
    } else {
        if (v6 != 6) {
            return v1;
        }
        if (v1 != 8) {
            if (v5 != 0) {
                v46 = v5;
                do {
                    v47 = a2 + 1;
                    v48 = v4 & 0x3f;
                    v49 = *(uint16_u *)(*(uint64_u *)(v3 + (lshr64((uint64_t)*(uint8_t *)v47, v48) << 3)) + ((uint64_t)*(uint8_t *)a2 << 1));
                    *(uint8_t *)v47 = v49;
                    *(uint8_t *)a2 = (uint8_t)(v49 >> 8);
                    v50 = a2 + 3;
                    v51 = a2 + 2;
                    v52 = *(uint16_u *)(*(uint64_u *)(v3 + (lshr64((uint64_t)*(uint8_t *)v50, v48) << 3)) + ((uint64_t)*(uint8_t *)v51 << 1));
                    *(uint8_t *)v50 = v52;
                    *(uint8_t *)v51 = (uint8_t)(v52 >> 8);
                    v53 = a2 + 5;
                    v54 = a2 + 4;
                    v55 = *(uint16_u *)(*(uint64_u *)(v3 + (lshr64((uint64_t)*(uint8_t *)v53, v48) << 3)) + ((uint64_t)*(uint8_t *)v54 << 1));
                    *(uint8_t *)v53 = v55;
                    *(uint8_t *)v54 = (uint8_t)(v55 >> 8);
                    a2 = a2 + 8;
                    v46 = v46 - 1;
                } while (v46 != 0);
                return v55 >> 8;
            }
            v16 = v1;
        } else {
            if (v5 != 0) {
                v56 = v5;
                do {
                    *(uint8_t *)a2 = *(uint8_t *)(v2 + *(uint8_t *)a2);
                    v57 = a2 + 1;
                    *(uint8_t *)v57 = *(uint8_t *)(v2 + *(uint8_t *)v57);
                    v58 = a2 + 2;
                    v59 = *(uint8_t *)v58;
                    *(uint8_t *)v58 = *(uint8_t *)(v2 + v59);
                    a2 = a2 + 4;
                    v56 = v56 - 1;
                } while (v56 != 0);
                return v59;
            }
            v16 = v1;
        }
    }
    return v16;
}
