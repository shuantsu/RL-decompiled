/* sub_1407341f0 @ 0x1407341f0
 * 1031 bytes, 58 blocks, 268 instructions; found by UnwindHint (High confidence); state ok
 * structure: 28 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1407341f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_1407341f0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407341f0_0) == 13696, "");

// 0x1407341f0 sub_1407341f0 (1031 bytes)
// likely: that there is no result (heuristic)
void sub_1407341f0(struct s_1407341f0_0 *a1)
{
    int32_t v1, v6, v9, v89;
    void *v2, *v3, *v10, *v12, *v13, *v14, *v32, *v33, *v51, *v52, *v70, *v71;
    uint64_t v4, v5, v7, v8, v11, v15, v16, v17, v18, v25, v34, v35, v36, v37, v44, v53, v54, v55, v56,
        v63, v72, v73, v74, v75, v82;
    uint32_t v19, v21, v23, v26, v28, v30, v38, v40, v42, v45, v47, v49, v57, v59, v61, v64, v66, v68,
        v76, v78, v80, v83, v85, v87;
    uint8_t v20, v22, v24, v27, v29, v31, v39, v41, v43, v46, v48, v50, v58, v60, v62, v65, v67, v69,
        v77, v79, v81, v84, v86, v88;

    v1 = a1->f0x278_32 - a1->f0x2b8_32;
    v2 = (void *)a1->f0x3570_64;
    v3 = (void *)a1->f0x3578_64;
    v4 = a1->f0x2568_64;
    if (v1 > 7) {
        v5 = (uint64_t)(((uint32_t)v1 & 7) << 3) + 64;
    } else {
        v5 = v1 << 3;
    }
    v6 = a1->f0x2508_32;
    if (v6 < 1) {
        return;
    }
    v7 = (int64_t)(v1 >> 1 << 3) + 128 + v4;
    v8 = v5 + v4;
    v9 = v6;
    do {
        v10 = (void *)(v8 + 8);
        v11 = 2;
        do {
            v12 = v10 + (v7 - v8);
            v13 = (void *)a1 + ((uint64_t)*(uint8_t *)(v12 - 8) << 2);
            v14 = (void *)a1 + ((uint64_t)*(uint8_t *)(v12 + 56) << 2);
            v15 = *(uint32_u *)(v13 + 0x2970);
            v16 = *(uint8_t *)(v10 - 8);
            v17 = *(uint32_u *)(v14 + 9584);
            v18 = (uint32_t)((int32_t)(*(uint32_u *)(v13 + 0x3170) + *(uint32_u *)(v14 + 0x2d70)) >> 16);
            v19 = v16 + v15;
            if (v19 < 256) {
                v20 = v19;
            } else {
                v20 = (int32_t)~v19 >> 31;
            }
            *(uint8_t *)v2 = v20;
            v21 = v16 + v18;
            if (v21 < 256) {
                v22 = v21;
            } else {
                v22 = (int32_t)~v21 >> 31;
            }
            *(uint8_t *)(v2 + 1) = v22;
            v23 = v16 + v17;
            if (v23 < 256) {
                v24 = v23;
            } else {
                v24 = (int32_t)~v23 >> 31;
            }
            *(uint8_t *)(v2 + 2) = v24;
            *(uint8_t *)(v2 + 3) = 255;
            v25 = *(uint8_t *)v10;
            v26 = v25 + v15;
            if (v26 < 256) {
                v27 = v26;
            } else {
                v27 = (int32_t)~v26 >> 31;
            }
            *(uint8_t *)v3 = v27;
            v28 = v25 + v18;
            if (v28 < 256) {
                v29 = v28;
            } else {
                v29 = (int32_t)~v28 >> 31;
            }
            *(uint8_t *)(v3 + 1) = v29;
            v30 = v25 + v17;
            if (v30 < 256) {
                v31 = v30;
            } else {
                v31 = (int32_t)~v30 >> 31;
            }
            *(uint8_t *)(v3 + 2) = v31;
            *(uint8_t *)(v3 + 3) = 255;
            v32 = (void *)a1 + ((uint64_t)*(uint8_t *)(v12 - 7) << 2);
            v33 = (void *)a1 + ((uint64_t)*(uint8_t *)(v12 + 57) << 2);
            v34 = *(uint32_u *)(v32 + 0x2970);
            v35 = *(uint8_t *)(v10 - 7);
            v36 = *(uint32_u *)(v33 + 9584);
            v37 = (uint32_t)((int32_t)(*(uint32_u *)(v32 + 0x3170) + *(uint32_u *)(v33 + 0x2d70)) >> 16);
            v38 = v35 + v34;
            if (v38 < 256) {
                v39 = v38;
            } else {
                v39 = (int32_t)~v38 >> 31;
            }
            *(uint8_t *)(v2 + 4) = v39;
            v40 = v35 + v37;
            if (v40 < 256) {
                v41 = v40;
            } else {
                v41 = (int32_t)~v40 >> 31;
            }
            *(uint8_t *)(v2 + 5) = v41;
            v42 = v35 + v36;
            if (v42 < 256) {
                v43 = v42;
            } else {
                v43 = (int32_t)~v42 >> 31;
            }
            *(uint8_t *)(v2 + 6) = v43;
            *(uint8_t *)(v2 + 7) = 255;
            v44 = *(uint8_t *)(v10 + 1);
            v45 = v44 + v34;
            if (v45 < 256) {
                v46 = v45;
            } else {
                v46 = (int32_t)~v45 >> 31;
            }
            *(uint8_t *)(v3 + 4) = v46;
            v47 = v44 + v37;
            if (v47 < 256) {
                v48 = v47;
            } else {
                v48 = (int32_t)~v47 >> 31;
            }
            *(uint8_t *)(v3 + 5) = v48;
            v49 = v44 + v36;
            if (v49 < 256) {
                v50 = v49;
            } else {
                v50 = (int32_t)~v49 >> 31;
            }
            *(uint8_t *)(v3 + 6) = v50;
            *(uint8_t *)(v3 + 7) = 255;
            v51 = (void *)a1 + ((uint64_t)*(uint8_t *)(v12 - 6) << 2);
            v52 = (void *)a1 + ((uint64_t)*(uint8_t *)(v12 + 58) << 2);
            v53 = *(uint32_u *)(v51 + 0x2970);
            v54 = *(uint8_t *)(v10 - 6);
            v55 = *(uint32_u *)(v52 + 9584);
            v56 = (uint32_t)((int32_t)(*(uint32_u *)(v51 + 0x3170) + *(uint32_u *)(v52 + 0x2d70)) >> 16);
            v57 = v54 + v53;
            if (v57 < 256) {
                v58 = v57;
            } else {
                v58 = (int32_t)~v57 >> 31;
            }
            *(uint8_t *)(v2 + 8) = v58;
            v59 = v54 + v56;
            if (v59 < 256) {
                v60 = v59;
            } else {
                v60 = (int32_t)~v59 >> 31;
            }
            *(uint8_t *)(v2 + 9) = v60;
            v61 = v54 + v55;
            if (v61 < 256) {
                v62 = v61;
            } else {
                v62 = (int32_t)~v61 >> 31;
            }
            *(uint8_t *)(v2 + 10) = v62;
            *(uint8_t *)(v2 + 11) = 255;
            v63 = *(uint8_t *)(v10 + 2);
            v64 = v63 + v53;
            if (v64 < 256) {
                v65 = v64;
            } else {
                v65 = (int32_t)~v64 >> 31;
            }
            *(uint8_t *)(v3 + 8) = v65;
            v66 = v63 + v56;
            if (v66 < 256) {
                v67 = v66;
            } else {
                v67 = (int32_t)~v66 >> 31;
            }
            *(uint8_t *)(v3 + 9) = v67;
            v68 = v63 + v55;
            if (v68 < 256) {
                v69 = v68;
            } else {
                v69 = (int32_t)~v68 >> 31;
            }
            *(uint8_t *)(v3 + 10) = v69;
            *(uint8_t *)(v3 + 11) = 255;
            v70 = (void *)a1 + ((uint64_t)*(uint8_t *)(v12 - 5) << 2);
            v71 = (void *)a1 + ((uint64_t)*(uint8_t *)(v12 + 59) << 2);
            v72 = *(uint32_u *)(v70 + 0x2970);
            v73 = *(uint8_t *)(v10 - 5);
            v74 = *(uint32_u *)(v71 + 9584);
            v75 = (uint32_t)((int32_t)(*(uint32_u *)(v70 + 0x3170) + *(uint32_u *)(v71 + 0x2d70)) >> 16);
            v76 = v73 + v72;
            if (v76 < 256) {
                v77 = v76;
            } else {
                v77 = (int32_t)~v76 >> 31;
            }
            *(uint8_t *)(v2 + 12) = v77;
            v78 = v73 + v75;
            if (v78 < 256) {
                v79 = v78;
            } else {
                v79 = (int32_t)~v78 >> 31;
            }
            *(uint8_t *)(v2 + 13) = v79;
            v80 = v73 + v74;
            if (v80 < 256) {
                v81 = v80;
            } else {
                v81 = (int32_t)~v80 >> 31;
            }
            *(uint8_t *)(v2 + 14) = v81;
            *(uint8_t *)(v2 + 15) = 255;
            v82 = *(uint8_t *)(v10 + 3);
            v83 = v82 + v72;
            if (v83 < 256) {
                v84 = v83;
            } else {
                v84 = (int32_t)~v83 >> 31;
            }
            *(uint8_t *)(v3 + 12) = v84;
            v85 = v82 + v75;
            if (v85 < 256) {
                v86 = v85;
            } else {
                v86 = (int32_t)~v85 >> 31;
            }
            *(uint8_t *)(v3 + 13) = v86;
            v87 = v82 + v74;
            if (v87 < 256) {
                v88 = v87;
            } else {
                v88 = (int32_t)~v87 >> 31;
            }
            *(uint8_t *)(v3 + 14) = v88;
            v2 = v2 + 16;
            *(uint8_t *)(v3 + 15) = 255;
            v3 = v3 + 16;
            v10 = v10 + 4;
            v11 = v11 - 1;
        } while (v11 != 0);
        v89 = v9 - 1;
        v7 = v7 + 256;
        v8 = v8 + 256;
        v9 = v89;
    } while (v9 > 0);
    return;
}
