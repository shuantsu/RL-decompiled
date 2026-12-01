/* sub_140733f70 @ 0x140733f70
 * 626 bytes, 31 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140733f70(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140733f70_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140733f70_0) == 13688, "");

// 0x140733f70 sub_140733f70 (626 bytes)
// likely: that there is no result (heuristic)
void sub_140733f70(struct s_140733f70_0 *a1)
{
    void *v1, *v4, *v6, *v10, *v13, *v20, *v23, *v30, *v33, *v40, *v43;
    int32_t v2, v5, v48;
    uint64_t v3, v7, v9, v19, v29, v39;
    uint32_t v8, v11, v14, v16, v18, v21, v24, v26, v28, v31, v34, v36, v38, v41, v44, v46;
    uint8_t v12, v15, v17, v22, v25, v27, v32, v35, v37, v42, v45, v47;

    v1 = (void *)a1->f0x3570_64;
    v2 = a1->f0x2508_32;
    v3 = (int32_t)((a1->f0x278_32 - a1->f0x2b8_32) << 3) + a1->f0x2568_64;
    if (v2 < 1) {
        return;
    }
    v4 = (void *)(v3 + 128);
    v5 = v2;
    do {
        v6 = v4;
        v7 = 2;
        do {
            v8 = *(uint8_t *)(v6 - 128);
            v9 = *(uint8_t *)v6;
            v10 = (void *)a1 + ((uint64_t)*(uint8_t *)(v6 - 64) << 2);
            v11 = *(uint32_u *)(v10 + 0x2970) + v8;
            if (v11 < 256) {
                v12 = v11;
            } else {
                v12 = (int32_t)~v11 >> 31;
            }
            *(uint8_t *)v1 = v12;
            v13 = (void *)a1 + (v9 << 2);
            v14 = ((int32_t)(*(uint32_u *)(v13 + 0x2d70) + *(uint32_u *)(v10 + 0x3170)) >> 16) + v8;
            if (v14 < 256) {
                v15 = v14;
            } else {
                v15 = (int32_t)~v14 >> 31;
            }
            *(uint8_t *)(v1 + 1) = v15;
            v16 = *(uint32_u *)(v13 + 9584) + v8;
            if (v16 < 256) {
                v17 = v16;
            } else {
                v17 = (int32_t)~v16 >> 31;
            }
            *(uint8_t *)(v1 + 2) = v17;
            *(uint8_t *)(v1 + 3) = 255;
            v18 = *(uint8_t *)(v6 - 127);
            v19 = *(uint8_t *)(v6 + 1);
            v20 = (void *)a1 + ((uint64_t)*(uint8_t *)(v6 - 63) << 2);
            v21 = *(uint32_u *)(v20 + 0x2970) + v18;
            if (v21 < 256) {
                v22 = v21;
            } else {
                v22 = (int32_t)~v21 >> 31;
            }
            *(uint8_t *)(v1 + 4) = v22;
            v23 = (void *)a1 + (v19 << 2);
            v24 = ((int32_t)(*(uint32_u *)(v23 + 0x2d70) + *(uint32_u *)(v20 + 0x3170)) >> 16) + v18;
            if (v24 < 256) {
                v25 = v24;
            } else {
                v25 = (int32_t)~v24 >> 31;
            }
            *(uint8_t *)(v1 + 5) = v25;
            v26 = *(uint32_u *)(v23 + 9584) + v18;
            if (v26 < 256) {
                v27 = v26;
            } else {
                v27 = (int32_t)~v26 >> 31;
            }
            *(uint8_t *)(v1 + 6) = v27;
            *(uint8_t *)(v1 + 7) = 255;
            v28 = *(uint8_t *)(v6 - 126);
            v29 = *(uint8_t *)(v6 + 2);
            v30 = (void *)a1 + ((uint64_t)*(uint8_t *)(v6 - 62) << 2);
            v31 = *(uint32_u *)(v30 + 0x2970) + v28;
            if (v31 < 256) {
                v32 = v31;
            } else {
                v32 = (int32_t)~v31 >> 31;
            }
            *(uint8_t *)(v1 + 8) = v32;
            v33 = (void *)a1 + (v29 << 2);
            v34 = ((int32_t)(*(uint32_u *)(v33 + 0x2d70) + *(uint32_u *)(v30 + 0x3170)) >> 16) + v28;
            if (v34 < 256) {
                v35 = v34;
            } else {
                v35 = (int32_t)~v34 >> 31;
            }
            *(uint8_t *)(v1 + 9) = v35;
            v36 = *(uint32_u *)(v33 + 9584) + v28;
            if (v36 < 256) {
                v37 = v36;
            } else {
                v37 = (int32_t)~v36 >> 31;
            }
            *(uint8_t *)(v1 + 10) = v37;
            *(uint8_t *)(v1 + 11) = 255;
            v38 = *(uint8_t *)(v6 - 125);
            v39 = *(uint8_t *)(v6 + 3);
            v40 = (void *)a1 + ((uint64_t)*(uint8_t *)(v6 - 61) << 2);
            v41 = *(uint32_u *)(v40 + 0x2970) + v38;
            if (v41 < 256) {
                v42 = v41;
            } else {
                v42 = (int32_t)~v41 >> 31;
            }
            *(uint8_t *)(v1 + 12) = v42;
            v43 = (void *)a1 + (v39 << 2);
            v44 = ((int32_t)(*(uint32_u *)(v43 + 0x2d70) + *(uint32_u *)(v40 + 0x3170)) >> 16) + v38;
            if (v44 < 256) {
                v45 = v44;
            } else {
                v45 = (int32_t)~v44 >> 31;
            }
            *(uint8_t *)(v1 + 13) = v45;
            v46 = *(uint32_u *)(v43 + 9584) + v38;
            if (v46 < 256) {
                v47 = v46;
            } else {
                v47 = (int32_t)~v46 >> 31;
            }
            *(uint8_t *)(v1 + 14) = v47;
            *(uint8_t *)(v1 + 15) = 255;
            v1 = v1 + 16;
            v6 = v6 + 4;
            v7 = v7 - 1;
        } while (v7 != 0);
        v48 = v5 - 1;
        v4 = v4 + 192;
        v5 = v48;
    } while (v5 > 0);
    return;
}
