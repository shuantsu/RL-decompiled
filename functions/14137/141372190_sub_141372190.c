/* sub_141372190 @ 0x141372190
 * 1459 bytes, 44 blocks, 389 instructions; found by UnwindHint (High confidence); state ok
 * structure: 29 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141372190(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141372190_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141372190_1) == 32, "");

struct s_141372190_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141372190_0) == 32, "");

// 0x141372190 sub_141372190 (1459 bytes)
// likely: the result (heuristic)
uint64_t sub_141372190(struct s_141372190_0 *a1, struct s_141372190_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v15, v17, v27, v35, v47, v56, v64, v65, v74;
    uint32_t v3, v4, v5, v6, v7, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v51, v52,
        v53, v54, v57, v58, v59, v60, v61, v62, v63, v66, v67, v68, v69, v70, v71, v72, v73, v75, v76,
        v77, v79;
    void *v8, *v9, *v29, *v30, *v55, *v78;
    int32_t v10, v31, v50;

    v1 = a2->f0x8_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x0_32;
    v4 = a2->f0x4_32;
    v5 = a1->f0x4_32;
    v6 = (a2->f0x0_32 << 10) / v3;
    v7 = (v4 << 10) / v5;
    if (a2->f0x0_32 == 1) {
        if (v4 == 1) {
            a2 = (struct s_141372190_1 *)(uint64_t)v7;
            return (uint64_t)a2;
        }
        v8 = (void *)a1->f0x18_64;
        v9 = (void *)a2->f0x18_64;
        v10 = a3 & 0xffefffff;
        if (v10 < 1) {
            return (uint64_t)a2;
        }
        if (v10 < 3) {
            if (v5 != 0) {
                v11 = (v7 - 1) >> 2;
                v12 = 0;
                do {
                    v13 = v11 & 0x3ff;
                    v14 = v12 + 1;
                    v15 = ((uint64_t)v11 >> 10) * v1 + (uint64_t)v9;
                    v16 = 1023 - v13;
                    v17 = v1 + v15;
                    v18 = *(uint8_t *)v17 * v16;
                    v19 = *(uint8_t *)(v17 + 2) * v16 + *(uint8_t *)(v15 + 2) * v13;
                    v20 = *(uint8_t *)(v17 + 3) * v16 + *(uint8_t *)(v15 + 3) * v13;
                    v21 = *(uint8_t *)v15 * v13;
                    *(uint8_t *)(v8 + 1) = (uint8_t)((*(uint8_t *)(v17 + 1) * v16 + *(uint8_t *)(v15 + 1) * v13) >> 10);
                    *(uint8_t *)(v8 + 2) = (uint8_t)(v19 >> 10);
                    *(uint8_t *)(v8 + 3) = (uint8_t)(v20 >> 10);
                    *(uint8_t *)v8 = (uint8_t)((v18 + v21) >> 10);
                    v11 = v11 + v7;
                    v12 = v14;
                    v8 = v8 + v2;
                } while (v12 < a1->f0x4_32);
                a2 = (struct s_141372190_1 *)(uint64_t)v21;
            }
        } else {
            if (v10 != 9) {
                v22 = v10 - 200;
                if (v22 > 1) {
                    a2 = (struct s_141372190_1 *)(uint64_t)v22;
                    return (uint64_t)a2;
                }
                a2 = (struct s_141372190_1 *)(uint64_t)v22;
            }
            if (v5 != 0) {
                v23 = (v7 - 1) >> 2;
                v24 = 0;
                do {
                    v25 = v23 & 0x3ff;
                    v26 = v24 + 1;
                    v27 = ((uint64_t)v23 >> 10) * v1 + (uint64_t)v9;
                    v28 = *(uint8_t *)v27 * v25;
                    *(uint8_t *)v8 = (uint8_t)((*(uint8_t *)(v27 + v1) * (1023 - v25) + v28) >> 10);
                    v23 = v23 + v7;
                    v24 = v26;
                    v8 = v8 + v2;
                } while (v24 < a1->f0x4_32);
                a2 = (struct s_141372190_1 *)(uint64_t)v28;
            }
        }
    } else if (v4 == 1) {
        v29 = (void *)a1->f0x18_64;
        v30 = (void *)a2->f0x18_64;
        v31 = a3 & 0xffefffff;
        if (v31 < 1) {
            return (uint64_t)a2;
        }
        if (v31 < 3) {
            if (v3 != 0) {
                v32 = (v6 - 1) >> 2;
                v33 = 0;
                do {
                    v34 = v32 & 0x3ff;
                    v35 = (v32 >> 10 << 2) + (uint64_t)v30;
                    v36 = 1023 - v34;
                    v37 = v33 + 1;
                    v38 = *(uint8_t *)(v35 + 4) * v36;
                    v39 = *(uint8_t *)(v35 + 6) * v36 + *(uint8_t *)(v35 + 2) * v34;
                    v40 = *(uint8_t *)(v35 + 7) * v36 + *(uint8_t *)(v35 + 3) * v34;
                    v41 = *(uint8_t *)v35 * v34;
                    *(uint8_t *)(v29 + 1) = (uint8_t)((*(uint8_t *)(v35 + 5) * v36 + *(uint8_t *)(v35 + 1) * v34) >> 10);
                    *(uint8_t *)(v29 + 2) = (uint8_t)(v39 >> 10);
                    *(uint8_t *)(v29 + 3) = (uint8_t)(v40 >> 10);
                    *(uint8_t *)v29 = (uint8_t)((v38 + v41) >> 10);
                    v32 = v32 + v6;
                    v29 = v29 + 4;
                    v33 = v37;
                } while (v33 < a1->f0x0_32);
                a2 = (struct s_141372190_1 *)(uint64_t)v41;
            }
        } else {
            if (v31 != 9) {
                v42 = v31 - 200;
                if (v42 > 1) {
                    a2 = (struct s_141372190_1 *)(uint64_t)v42;
                    return (uint64_t)a2;
                }
                a2 = (struct s_141372190_1 *)(uint64_t)v42;
            }
            if (v3 != 0) {
                v43 = (v6 - 1) >> 2;
                v44 = 0;
                do {
                    v45 = v43 & 0x3ff;
                    v46 = v44 + 1;
                    v47 = ((uint64_t)v43 >> 10) + (uint64_t)v30;
                    v48 = *(uint8_t *)v47 * v45;
                    *(uint8_t *)v29 = (uint8_t)((*(uint8_t *)(v47 + 1) * (1023 - v45) + v48) >> 10);
                    v43 = v43 + v6;
                    v29 = v29 + 1;
                    v44 = v46;
                } while (v44 < a1->f0x0_32);
                a2 = (struct s_141372190_1 *)(uint64_t)v48;
            }
        }
    } else {
        v49 = (v7 - 1) >> 2;
        if (v5 == 0) {
            a2 = (struct s_141372190_1 *)(uint64_t)v49;
            return (uint64_t)a2;
        }
        v50 = a3 & 0xffefffff;
        v51 = 0;
        v52 = v49;
        v53 = v3;
        v54 = 0;
        do {
            v55 = (void *)(v51 * v2 + a1->f0x18_64);
            v56 = ((uint64_t)v52 >> 10) * v1 + a2->f0x18_64;
            v57 = v52 & 0x3ff;
            v58 = 1023 - v57;
            if (v50 < 1) goto continue_b17;
            if (v50 < 3) {
                v59 = (v6 - 1) >> 2;
                if (v53 != 0) {
                    v60 = v59;
                    v61 = 0;
                    do {
                        v62 = v60 & 0x3ff;
                        v63 = 1023 - v62;
                        v64 = (v60 >> 10 << 2) + v56;
                        v65 = v1 + v64;
                        v66 = (*(uint8_t *)(v65 + 2) * v62 + *(uint8_t *)(v65 + 6) * v63) * v58 + (*(uint8_t *)(v64 + 6) * v63 + *(uint8_t *)(v64 + 2) * v62) * v57;
                        v67 = (*(uint8_t *)(v65 + 3) * v62 + *(uint8_t *)(v65 + 7) * v63) * v58 + (*(uint8_t *)(v64 + 7) * v63 + *(uint8_t *)(v64 + 3) * v62) * v57;
                        v68 = *(uint8_t *)(v64 + 4) * v63;
                        v69 = (*(uint8_t *)(v65 + 4) * v63 + *(uint8_t *)v65 * v62) * v58;
                        v70 = *(uint8_t *)v64 * v62;
                        *(uint8_t *)(v55 + 1) = (uint8_t)(((*(uint8_t *)(v65 + 1) * v62 + *(uint8_t *)(v65 + 5) * v63) * v58 + (*(uint8_t *)(v64 + 5) * v63 + *(uint8_t *)(v64 + 1) * v62) * v57) >> 20);
                        *(uint8_t *)(v55 + 2) = (uint8_t)(v66 >> 20);
                        *(uint8_t *)(v55 + 3) = (uint8_t)(v67 >> 20);
                        v59 = v59 + v6;
                        *(uint8_t *)v55 = (uint8_t)((v69 + (v68 + v70) * v57) >> 20);
                        v71 = a1->f0x0_32;
                        v61 = v61 + 1;
                        v60 = v59;
                        v55 = v55 + 4;
                    } while (v61 < v71);
                    v53 = v71;
                }
                v52 = v49;
            } else {
                if (v50 != 9) {
                    if ((uint32_t)(v50 - 200) > 1) {
                        v52 = v49;
                        goto continue_b17;
                    }
                    v52 = v49;
                }
                if (v53 == 0) goto continue_b17;
                v72 = (v6 - 1) >> 2;
                v73 = 0;
                do {
                    v74 = ((uint64_t)v72 >> 10) + v56;
                    v75 = v72 & 0x3ff;
                    v76 = v73 + 1;
                    v77 = 1023 - v75;
                    v78 = (void *)(v74 + v1);
                    *(uint8_t *)v55 = (uint8_t)(((*(uint8_t *)v78 * v75 + *(uint8_t *)(v78 + 1) * v77) * v58 + (*(uint8_t *)(v74 + 1) * v77 + *(uint8_t *)v74 * v75) * v57) >> 20);
                    v79 = a1->f0x0_32;
                    v72 = v72 + v6;
                    v55 = v55 + 1;
                    v73 = v76;
                } while (v73 < v79);
                v53 = v79;
                v52 = v49;
            }
        continue_b17:
            v49 = v52 + v7;
            v54 = v54 + 1;
            v51 = v54;
            v52 = v49;
        } while (v51 < a1->f0x4_32);
        a2 = (struct s_141372190_1 *)(uint64_t)v49;
    }
    return (uint64_t)a2;
}
