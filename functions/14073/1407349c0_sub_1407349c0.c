/* sub_1407349c0 @ 0x1407349c0
 * 965 bytes, 60 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * structure: 29 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1407349c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_1407349c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[60];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[8780];
    uint32_t f0x2508_32;
    uint8_t _pad_0x250c[92];
    uint64_t f0x2568_64;
    uint8_t _pad_0x2570[4096];
    uint64_t f0x3570_64; /* pointer */
    uint64_t f0x3578_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407349c0_0) == 13696, "");

// 0x1407349c0 sub_1407349c0 (965 bytes)
// likely: that there is no result (heuristic)
void sub_1407349c0(struct s_1407349c0_0 *a1)
{
    int32_t v1, v6, v9, v81;
    void *v2, *v3, *v7, *v8, *v10, *v12, *v13, *v15, *v16, *v48, *v49;
    uint64_t v4, v5, v11, v14, v17, v18, v19, v20, v27, v34, v41, v50, v51, v52, v53, v60, v67, v74;
    uint32_t v21, v23, v25, v28, v30, v32, v35, v37, v39, v42, v44, v46, v54, v56, v58, v61, v63, v65,
        v68, v70, v72, v75, v77, v79;
    uint8_t v22, v24, v26, v29, v31, v33, v36, v38, v40, v43, v45, v47, v55, v57, v59, v62, v64, v66,
        v69, v71, v73, v76, v78, v80;

    v1 = a1->f0x278_32 - a1->f0x2b8_32;
    v2 = (void *)a1->f0x3570_64;
    v3 = (void *)a1->f0x3578_64;
    v4 = a1->f0x2568_64;
    if (v1 > 7) {
        v5 = (uint64_t)(((uint32_t)v1 & 7) << 3) + 128;
    } else {
        v5 = v1 << 3;
    }
    v6 = a1->f0x2508_32;
    if (v6 < 1) {
        return;
    }
    v7 = (void *)(v5 + v4);
    v8 = (void *)((int64_t)(v1 >> 1 << 3) + 256 + v4);
    v9 = v6;
    do {
        v10 = v7 + 8;
        v11 = 2;
        for (;;) {
            v12 = v8;
            v13 = v10;
            v14 = 2;
            for (;;) {
                v15 = (void *)a1 + ((uint64_t)*(uint8_t *)v12 << 2);
                v16 = (void *)a1 + ((uint64_t)*(uint8_t *)(v12 + 64) << 2);
                v17 = *(uint32_u *)(v15 + 0x2970);
                v18 = *(uint8_t *)(v13 - 8);
                v19 = *(uint32_u *)(v16 + 9584);
                v20 = (uint32_t)((int32_t)(*(uint32_u *)(v15 + 0x3170) + *(uint32_u *)(v16 + 0x2d70)) >> 16);
                v21 = v18 + v17;
                if (v21 < 256) {
                    v22 = v21;
                } else {
                    v22 = (int32_t)~v21 >> 31;
                }
                *(uint8_t *)v2 = v22;
                v23 = v18 + v20;
                if (v23 < 256) {
                    v24 = v23;
                } else {
                    v24 = (int32_t)~v23 >> 31;
                }
                *(uint8_t *)(v2 + 1) = v24;
                v25 = v18 + v19;
                if (v25 < 256) {
                    v26 = v25;
                } else {
                    v26 = (int32_t)~v25 >> 31;
                }
                *(uint8_t *)(v2 + 2) = v26;
                *(uint8_t *)(v2 + 3) = 255;
                v27 = *(uint8_t *)(v13 - 7);
                v28 = v27 + v17;
                if (v28 < 256) {
                    v29 = v28;
                } else {
                    v29 = (int32_t)~v28 >> 31;
                }
                *(uint8_t *)(v2 + 4) = v29;
                v30 = v27 + v20;
                if (v30 < 256) {
                    v31 = v30;
                } else {
                    v31 = (int32_t)~v30 >> 31;
                }
                *(uint8_t *)(v2 + 5) = v31;
                v32 = v27 + v19;
                if (v32 < 256) {
                    v33 = v32;
                } else {
                    v33 = (int32_t)~v32 >> 31;
                }
                *(uint8_t *)(v2 + 6) = v33;
                *(uint8_t *)(v2 + 7) = 255;
                v34 = *(uint8_t *)v13;
                v35 = v34 + v17;
                if (v35 < 256) {
                    v36 = v35;
                } else {
                    v36 = (int32_t)~v35 >> 31;
                }
                *(uint8_t *)v3 = v36;
                v37 = v34 + v20;
                if (v37 < 256) {
                    v38 = v37;
                } else {
                    v38 = (int32_t)~v37 >> 31;
                }
                *(uint8_t *)(v3 + 1) = v38;
                v39 = v34 + v19;
                if (v39 < 256) {
                    v40 = v39;
                } else {
                    v40 = (int32_t)~v39 >> 31;
                }
                *(uint8_t *)(v3 + 2) = v40;
                *(uint8_t *)(v3 + 3) = 255;
                v41 = *(uint8_t *)(v13 + 1);
                v42 = v41 + v17;
                if (v42 < 256) {
                    v43 = v42;
                } else {
                    v43 = (int32_t)~v42 >> 31;
                }
                *(uint8_t *)(v3 + 4) = v43;
                v44 = v41 + v20;
                if (v44 < 256) {
                    v45 = v44;
                } else {
                    v45 = (int32_t)~v44 >> 31;
                }
                *(uint8_t *)(v3 + 5) = v45;
                v46 = v41 + v19;
                if (v46 < 256) {
                    v47 = v46;
                } else {
                    v47 = (int32_t)~v46 >> 31;
                }
                *(uint8_t *)(v3 + 6) = v47;
                *(uint8_t *)(v3 + 7) = 255;
                v48 = (void *)a1 + ((uint64_t)*(uint8_t *)(v12 + 1) << 2);
                v49 = (void *)a1 + ((uint64_t)*(uint8_t *)(v12 + 65) << 2);
                v50 = *(uint32_u *)(v48 + 0x2970);
                v51 = *(uint8_t *)(v13 - 6);
                v52 = *(uint32_u *)(v49 + 9584);
                v53 = (uint32_t)((int32_t)(*(uint32_u *)(v48 + 0x3170) + *(uint32_u *)(v49 + 0x2d70)) >> 16);
                v54 = v51 + v50;
                if (v54 < 256) {
                    v55 = v54;
                } else {
                    v55 = (int32_t)~v54 >> 31;
                }
                *(uint8_t *)(v2 + 8) = v55;
                v56 = v51 + v53;
                if (v56 < 256) {
                    v57 = v56;
                } else {
                    v57 = (int32_t)~v56 >> 31;
                }
                *(uint8_t *)(v2 + 9) = v57;
                v58 = v51 + v52;
                if (v58 < 256) {
                    v59 = v58;
                } else {
                    v59 = (int32_t)~v58 >> 31;
                }
                *(uint8_t *)(v2 + 10) = v59;
                *(uint8_t *)(v2 + 11) = 255;
                v60 = *(uint8_t *)(v13 - 5);
                v61 = v60 + v50;
                if (v61 < 256) {
                    v62 = v61;
                } else {
                    v62 = (int32_t)~v61 >> 31;
                }
                *(uint8_t *)(v2 + 12) = v62;
                v63 = v60 + v53;
                if (v63 < 256) {
                    v64 = v63;
                } else {
                    v64 = (int32_t)~v63 >> 31;
                }
                *(uint8_t *)(v2 + 13) = v64;
                v65 = v60 + v52;
                if (v65 < 256) {
                    v66 = v65;
                } else {
                    v66 = (int32_t)~v65 >> 31;
                }
                *(uint8_t *)(v2 + 14) = v66;
                *(uint8_t *)(v2 + 15) = 255;
                v67 = *(uint8_t *)(v13 + 2);
                v68 = v67 + v50;
                if (v68 < 256) {
                    v69 = v68;
                } else {
                    v69 = (int32_t)~v68 >> 31;
                }
                *(uint8_t *)(v3 + 8) = v69;
                v70 = v67 + v53;
                if (v70 < 256) {
                    v71 = v70;
                } else {
                    v71 = (int32_t)~v70 >> 31;
                }
                *(uint8_t *)(v3 + 9) = v71;
                v72 = v67 + v52;
                if (v72 < 256) {
                    v73 = v72;
                } else {
                    v73 = (int32_t)~v72 >> 31;
                }
                *(uint8_t *)(v3 + 10) = v73;
                *(uint8_t *)(v3 + 11) = 255;
                v74 = *(uint8_t *)(v13 + 3);
                v75 = v74 + v50;
                if (v75 < 256) {
                    v76 = v75;
                } else {
                    v76 = (int32_t)~v75 >> 31;
                }
                *(uint8_t *)(v3 + 12) = v76;
                v77 = v74 + v53;
                if (v77 < 256) {
                    v78 = v77;
                } else {
                    v78 = (int32_t)~v77 >> 31;
                }
                *(uint8_t *)(v3 + 13) = v78;
                v79 = v74 + v52;
                if (v79 < 256) {
                    v80 = v79;
                } else {
                    v80 = (int32_t)~v79 >> 31;
                }
                *(uint8_t *)(v3 + 14) = v80;
                v2 = v2 + 16;
                *(uint8_t *)(v3 + 15) = 255;
                v8 = v12 + 2;
                v3 = v3 + 16;
                if (v14 != 1) {
                    v12 = v8;
                    v13 = v13 + 4;
                    v14 = v14 - 1;
                } else {
                    break;
                }
            }
            if (v11 != 1) {
                v10 = v10 + 64;
                v7 = v7 + 64;
                v11 = v11 - 1;
            } else {
                break;
            }
        }
        v81 = v9 - 1;
        v7 = v7 + 320;
        v8 = v12 + 378;
        v9 = v81;
    } while (v9 > 0);
    return;
}
