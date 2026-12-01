/* sub_140747980 @ 0x140747980
 * 799 bytes, 34 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140747980(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140747980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[160];
    uint32_t f0x274_32;
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[60];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[8780];
    uint32_t f0x2508_32;
    uint8_t _pad_0x250c[4];
    uint32_t f0x2510_32;
    uint8_t _pad_0x2514[4];
    uint32_t f0x2518_32;
    uint8_t _pad_0x251c[76];
    uint64_t f0x2568_64;
    uint8_t _pad_0x2570[4096];
    uint64_t f0x3570_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747980_0) == 13688, "");

// 0x140747980 sub_140747980 (799 bytes)
// likely: that there is no result (heuristic)
void sub_140747980(struct s_140747980_0 *a1)
{
    int32_t v1, v3, v7, v54;
    void *v2, *v10, *v12, *v14, *v16, *v19, *v26, *v29, *v36, *v39, *v46, *v49;
    uint64_t v4, v5, v9, v11, v15, v25, v35, v45;
    uint32_t v6, v8, v13, v17, v20, v22, v24, v27, v30, v32, v34, v37, v40, v42, v44, v47, v50, v52;
    uint8_t v18, v21, v23, v28, v31, v33, v38, v41, v43, v48, v51, v53;

    v1 = a1->f0x278_32 - a1->f0x2b8_32;
    v2 = (void *)a1->f0x3570_64;
    v3 = a1->f0x2508_32;
    v4 = (int32_t)((v1 / 8 * a1->f0x1d0_32) << 6) + (uint64_t)(((uint32_t)v1 & 7) << 3) + a1->f0x2568_64;
    if (v3 < 1) {
        return;
    }
    do {
        if ((int32_t)a1->f0x274_32 < 1) goto continue_b31;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = a1->f0x2518_32;
            v9 = (int32_t)((v8 << 6) + v6);
            v10 = (void *)(v9 + 1 + v4);
            v11 = 2;
            do {
                v12 = v10 + (v5 - v9);
                v13 = *(uint8_t *)(v12 - 1);
                v14 = v10 + ((int32_t)((v8 << 7) + v6) - v9);
                v15 = *(uint8_t *)(v14 - 1);
                v16 = (void *)a1 + ((uint64_t)*(uint8_t *)(v10 - 1) << 2);
                v17 = *(uint32_u *)(v16 + 0x2970) + v13;
                if (v17 < 256) {
                    v18 = v17;
                } else {
                    v18 = (int32_t)~v17 >> 31;
                }
                *(uint8_t *)v2 = v18;
                v19 = (void *)a1 + (v15 << 2);
                v20 = ((int32_t)(*(uint32_u *)(v19 + 0x2d70) + *(uint32_u *)(v16 + 0x3170)) >> 16) + v13;
                if (v20 < 256) {
                    v21 = v20;
                } else {
                    v21 = (int32_t)~v20 >> 31;
                }
                *(uint8_t *)(v2 + 1) = v21;
                v22 = *(uint32_u *)(v19 + 9584) + v13;
                if (v22 < 256) {
                    v23 = v22;
                } else {
                    v23 = (int32_t)~v22 >> 31;
                }
                *(uint8_t *)(v2 + 2) = v23;
                *(uint8_t *)(v2 + 3) = 255;
                v24 = *(uint8_t *)v12;
                v25 = *(uint8_t *)v14;
                v26 = (void *)a1 + ((uint64_t)*(uint8_t *)v10 << 2);
                v27 = *(uint32_u *)(v26 + 0x2970) + v24;
                if (v27 < 256) {
                    v28 = v27;
                } else {
                    v28 = (int32_t)~v27 >> 31;
                }
                *(uint8_t *)(v2 + 4) = v28;
                v29 = (void *)a1 + (v25 << 2);
                v30 = ((int32_t)(*(uint32_u *)(v29 + 0x2d70) + *(uint32_u *)(v26 + 0x3170)) >> 16) + v24;
                if (v30 < 256) {
                    v31 = v30;
                } else {
                    v31 = (int32_t)~v30 >> 31;
                }
                *(uint8_t *)(v2 + 5) = v31;
                v32 = *(uint32_u *)(v29 + 9584) + v24;
                if (v32 < 256) {
                    v33 = v32;
                } else {
                    v33 = (int32_t)~v32 >> 31;
                }
                *(uint8_t *)(v2 + 6) = v33;
                *(uint8_t *)(v2 + 7) = 255;
                v34 = *(uint8_t *)(v12 + 1);
                v35 = *(uint8_t *)(v14 + 1);
                v36 = (void *)a1 + ((uint64_t)*(uint8_t *)(v10 + 1) << 2);
                v37 = *(uint32_u *)(v36 + 0x2970) + v34;
                if (v37 < 256) {
                    v38 = v37;
                } else {
                    v38 = (int32_t)~v37 >> 31;
                }
                *(uint8_t *)(v2 + 8) = v38;
                v39 = (void *)a1 + (v35 << 2);
                v40 = ((int32_t)(*(uint32_u *)(v39 + 0x2d70) + *(uint32_u *)(v36 + 0x3170)) >> 16) + v34;
                if (v40 < 256) {
                    v41 = v40;
                } else {
                    v41 = (int32_t)~v40 >> 31;
                }
                *(uint8_t *)(v2 + 9) = v41;
                v42 = *(uint32_u *)(v39 + 9584) + v34;
                if (v42 < 256) {
                    v43 = v42;
                } else {
                    v43 = (int32_t)~v42 >> 31;
                }
                *(uint8_t *)(v2 + 10) = v43;
                *(uint8_t *)(v2 + 11) = 255;
                v44 = *(uint8_t *)(v12 + 2);
                v45 = *(uint8_t *)(v14 + 2);
                v46 = (void *)a1 + ((uint64_t)*(uint8_t *)(v10 + 2) << 2);
                v47 = *(uint32_u *)(v46 + 0x2970) + v44;
                if (v47 < 256) {
                    v48 = v47;
                } else {
                    v48 = (int32_t)~v47 >> 31;
                }
                *(uint8_t *)(v2 + 12) = v48;
                v49 = (void *)a1 + (v45 << 2);
                v50 = ((int32_t)(*(uint32_u *)(v49 + 0x2d70) + *(uint32_u *)(v46 + 0x3170)) >> 16) + v44;
                if (v50 < 256) {
                    v51 = v50;
                } else {
                    v51 = (int32_t)~v50 >> 31;
                }
                *(uint8_t *)(v2 + 13) = v51;
                v52 = *(uint32_u *)(v49 + 9584) + v44;
                if (v52 < 256) {
                    v53 = v52;
                } else {
                    v53 = (int32_t)~v52 >> 31;
                }
                *(uint8_t *)(v2 + 14) = v53;
                *(uint8_t *)(v2 + 15) = 255;
                v2 = v2 + 16;
                v10 = v10 + 4;
                v11 = v11 - 1;
            } while (v11 != 0);
            v54 = v7 + 8;
            v5 = v5 + 64;
            v6 = v6 + 64;
            v7 = v54;
        } while (v7 < (int32_t)a1->f0x274_32);
    continue_b31:
        v3 = v3 - 1;
        v4 = v4 + (int32_t)(a1->f0x2510_32 << 6);
    } while (v3 > 0);
    return;
}
