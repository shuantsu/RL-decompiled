/* sub_140734600 @ 0x140734600
 * 953 bytes, 55 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * structure: 27 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140734600(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140734600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[60];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[8780];
    uint32_t f0x2508_32;
    uint8_t _pad_0x250c[92];
    uint64_t f0x2568_64; /* pointer */
    uint8_t _pad_0x2570[4096];
    uint64_t f0x3570_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140734600_0) == 13688, "");

// 0x140734600 sub_140734600 (953 bytes)
// likely: that there is no result (heuristic)
void sub_140734600(struct s_140734600_0 *a1)
{
    int32_t v1, v5, v83;
    void *v2, *v3, *v4, *v7, *v8, *v26, *v27, *v45, *v46, *v64, *v65;
    uint64_t v6, v9, v10, v11, v12, v19, v28, v29, v30, v31, v38, v47, v48, v49, v50, v57, v66, v67, v68,
        v69, v76;
    uint32_t v13, v15, v17, v20, v22, v24, v32, v34, v36, v39, v41, v43, v51, v53, v55, v58, v60, v62,
        v70, v72, v74, v77, v79, v81;
    uint8_t v14, v16, v18, v21, v23, v25, v33, v35, v37, v40, v42, v44, v52, v54, v56, v59, v61, v63,
        v71, v73, v75, v78, v80, v82;

    v1 = a1->f0x2508_32;
    v2 = (void *)a1->f0x3570_64;
    v3 = (void *)((int32_t)((a1->f0x278_32 - a1->f0x2b8_32) << 3) + a1->f0x2568_64);
    if (v1 < 1) {
        return;
    }
    v4 = v3 + 128;
    v5 = v1;
    do {
        v6 = 2;
        for (;;) {
            v7 = (void *)a1 + ((uint64_t)*(uint8_t *)v4 << 2);
            v8 = (void *)a1 + ((uint64_t)*(uint8_t *)(v4 + 64) << 2);
            v9 = *(uint32_u *)(v7 + 0x2970);
            v10 = *(uint8_t *)v3;
            v11 = *(uint32_u *)(v8 + 9584);
            v12 = (uint32_t)((int32_t)(*(uint32_u *)(v7 + 0x3170) + *(uint32_u *)(v8 + 0x2d70)) >> 16);
            v13 = v10 + v9;
            if (v13 < 256) {
                v14 = v13;
            } else {
                v14 = (int32_t)~v13 >> 31;
            }
            *(uint8_t *)v2 = v14;
            v15 = v10 + v12;
            if (v15 < 256) {
                v16 = v15;
            } else {
                v16 = (int32_t)~v15 >> 31;
            }
            *(uint8_t *)(v2 + 1) = v16;
            v17 = v10 + v11;
            if (v17 < 256) {
                v18 = v17;
            } else {
                v18 = (int32_t)~v17 >> 31;
            }
            *(uint8_t *)(v2 + 2) = v18;
            *(uint8_t *)(v2 + 3) = 255;
            v19 = *(uint8_t *)(v3 + 1);
            v20 = v19 + v9;
            if (v20 < 256) {
                v21 = v20;
            } else {
                v21 = (int32_t)~v20 >> 31;
            }
            *(uint8_t *)(v2 + 4) = v21;
            v22 = v19 + v12;
            if (v22 < 256) {
                v23 = v22;
            } else {
                v23 = (int32_t)~v22 >> 31;
            }
            *(uint8_t *)(v2 + 5) = v23;
            v24 = v19 + v11;
            if (v24 < 256) {
                v25 = v24;
            } else {
                v25 = (int32_t)~v24 >> 31;
            }
            *(uint8_t *)(v2 + 6) = v25;
            *(uint8_t *)(v2 + 7) = 255;
            v26 = (void *)a1 + ((uint64_t)*(uint8_t *)(v4 + 1) << 2);
            v27 = (void *)a1 + ((uint64_t)*(uint8_t *)(v4 + 65) << 2);
            v28 = *(uint32_u *)(v26 + 0x2970);
            v29 = *(uint8_t *)(v3 + 2);
            v30 = *(uint32_u *)(v27 + 9584);
            v31 = (uint32_t)((int32_t)(*(uint32_u *)(v26 + 0x3170) + *(uint32_u *)(v27 + 0x2d70)) >> 16);
            v32 = v29 + v28;
            if (v32 < 256) {
                v33 = v32;
            } else {
                v33 = (int32_t)~v32 >> 31;
            }
            *(uint8_t *)(v2 + 8) = v33;
            v34 = v29 + v31;
            if (v34 < 256) {
                v35 = v34;
            } else {
                v35 = (int32_t)~v34 >> 31;
            }
            *(uint8_t *)(v2 + 9) = v35;
            v36 = v29 + v30;
            if (v36 < 256) {
                v37 = v36;
            } else {
                v37 = (int32_t)~v36 >> 31;
            }
            *(uint8_t *)(v2 + 10) = v37;
            *(uint8_t *)(v2 + 11) = 255;
            v38 = *(uint8_t *)(v3 + 3);
            v39 = v38 + v28;
            if (v39 < 256) {
                v40 = v39;
            } else {
                v40 = (int32_t)~v39 >> 31;
            }
            *(uint8_t *)(v2 + 12) = v40;
            v41 = v38 + v31;
            if (v41 < 256) {
                v42 = v41;
            } else {
                v42 = (int32_t)~v41 >> 31;
            }
            *(uint8_t *)(v2 + 13) = v42;
            v43 = v38 + v30;
            if (v43 < 256) {
                v44 = v43;
            } else {
                v44 = (int32_t)~v43 >> 31;
            }
            *(uint8_t *)(v2 + 14) = v44;
            *(uint8_t *)(v2 + 15) = 255;
            v45 = (void *)a1 + ((uint64_t)*(uint8_t *)(v4 + 2) << 2);
            v46 = (void *)a1 + ((uint64_t)*(uint8_t *)(v4 + 66) << 2);
            v47 = *(uint32_u *)(v45 + 0x2970);
            v48 = *(uint8_t *)(v3 + 4);
            v49 = *(uint32_u *)(v46 + 9584);
            v50 = (uint32_t)((int32_t)(*(uint32_u *)(v45 + 0x3170) + *(uint32_u *)(v46 + 0x2d70)) >> 16);
            v51 = v48 + v47;
            if (v51 < 256) {
                v52 = v51;
            } else {
                v52 = (int32_t)~v51 >> 31;
            }
            *(uint8_t *)(v2 + 16) = v52;
            v53 = v48 + v50;
            if (v53 < 256) {
                v54 = v53;
            } else {
                v54 = (int32_t)~v53 >> 31;
            }
            *(uint8_t *)(v2 + 17) = v54;
            v55 = v48 + v49;
            if (v55 < 256) {
                v56 = v55;
            } else {
                v56 = (int32_t)~v55 >> 31;
            }
            *(uint8_t *)(v2 + 18) = v56;
            *(uint8_t *)(v2 + 19) = 255;
            v57 = *(uint8_t *)(v3 + 5);
            v58 = v57 + v47;
            if (v58 < 256) {
                v59 = v58;
            } else {
                v59 = (int32_t)~v58 >> 31;
            }
            *(uint8_t *)(v2 + 20) = v59;
            v60 = v57 + v50;
            if (v60 < 256) {
                v61 = v60;
            } else {
                v61 = (int32_t)~v60 >> 31;
            }
            *(uint8_t *)(v2 + 21) = v61;
            v62 = v57 + v49;
            if (v62 < 256) {
                v63 = v62;
            } else {
                v63 = (int32_t)~v62 >> 31;
            }
            *(uint8_t *)(v2 + 22) = v63;
            *(uint8_t *)(v2 + 23) = 255;
            v64 = (void *)a1 + ((uint64_t)*(uint8_t *)(v4 + 3) << 2);
            v65 = (void *)a1 + ((uint64_t)*(uint8_t *)(v4 + 67) << 2);
            v66 = *(uint32_u *)(v64 + 0x2970);
            v67 = *(uint8_t *)(v3 + 6);
            v68 = *(uint32_u *)(v65 + 9584);
            v69 = (uint32_t)((int32_t)(*(uint32_u *)(v64 + 0x3170) + *(uint32_u *)(v65 + 0x2d70)) >> 16);
            v70 = v67 + v66;
            if (v70 < 256) {
                v71 = v70;
            } else {
                v71 = (int32_t)~v70 >> 31;
            }
            *(uint8_t *)(v2 + 24) = v71;
            v72 = v67 + v69;
            if (v72 < 256) {
                v73 = v72;
            } else {
                v73 = (int32_t)~v72 >> 31;
            }
            *(uint8_t *)(v2 + 25) = v73;
            v74 = v67 + v68;
            if (v74 < 256) {
                v75 = v74;
            } else {
                v75 = (int32_t)~v74 >> 31;
            }
            *(uint8_t *)(v2 + 26) = v75;
            *(uint8_t *)(v2 + 27) = 255;
            v76 = *(uint8_t *)(v3 + 7);
            v77 = v76 + v66;
            if (v77 < 256) {
                v78 = v77;
            } else {
                v78 = (int32_t)~v77 >> 31;
            }
            *(uint8_t *)(v2 + 28) = v78;
            v79 = v76 + v69;
            if (v79 < 256) {
                v80 = v79;
            } else {
                v80 = (int32_t)~v79 >> 31;
            }
            *(uint8_t *)(v2 + 29) = v80;
            v81 = v76 + v68;
            if (v81 < 256) {
                v82 = v81;
            } else {
                v82 = (int32_t)~v81 >> 31;
            }
            *(uint8_t *)(v2 + 30) = v82;
            *(uint8_t *)(v2 + 31) = 255;
            v2 = v2 + 32;
            if (v6 != 1) {
                v4 = v4 + 4;
                v3 = v3 + 64;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
        v83 = v5 - 1;
        v4 = v4 + 252;
        v3 = v3 + 192;
        v5 = v83;
    } while (v5 > 0);
    return;
}
