/* sub_14107fa80 @ 0x14107fa80
 * 1002 bytes, 29 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14107fa80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107fa80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107fa80_1) == 20, "");

struct s_14107fa80_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            uint64_t f0x50_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107fa80_3) == 88, "");

struct s_14107fa80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107fa80_0) == 20, "");

// 0x14107fa80 sub_14107fa80 (1002 bytes)
// likely: the result (heuristic)
int32_t sub_14107fa80(struct s_14107fa80_0 *a1, struct s_14107fa80_1 *a2, uint32_t a3, struct s_14107fa80_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v19, v20, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v43, v44, v51;
    uint8_t v6;
    uint64_t v15, v16, v22, v41, v42, v45, v46, v47, v48, v49, v50;
    void *v17, *v21;
    float v18, v35;

    v1 = a3 - a4->f0x2c_32;
    v2 = a4->f0x34_32;
    v3 = a4->f0x40_32;
    v4 = a1->f0x12_16;
    v5 = a4->f0x30_32;
    v6 = a1->f0x8_8;
    v7 = a4->f0x38_32 - v2;
    v8 = v2 << 10;
    v9 = v5 >> 16;
    v10 = v4 - 1;
    v11 = 0;
    v12 = 0;
    for (;;) {
        v13 = a4->f0x3c_32;
        v14 = (uint16_t)v5;
        v15 = v11;
        v16 = a1->f0x0_64 + ((a1->f0x10_16 * v15 + a4->f0x28_32) << 2);
        v17 = (void *)(a2->f0x0_64 + ((*(uint8_t *)(v15 + a4->f0x50_64) * (uint64_t)a2->f0x10_16 + a4->f0x2c_32) << 2));
        v18 = *(float_u *)(a4->f0x20_64 + (v15 << 2));
        v19 = (1024 - v13) / v3;
        if (v9 != 0) {
            v20 = v13;
            v21 = v17;
            v22 = v9;
            v23 = v5;
        } else {
            v24 = v1 < v19 ? v1 : v19;
            v25 = v7 * v13 + v8;
            v20 = v13;
            v23 = v5;
            v21 = v17;
            v22 = v9;
            for (;;) {
                if (v24 == 0) break;
                v26 = v25 + v7 * v3;
                v20 = v20 + v3;
                v27 = v23 + (v26 >> 10);
                v28 = (uint16_t)v27;
                v29 = v27 >> 16;
                *(float_u *)v21 = (*(float_u *)v16 - v18) * (float)(int64_t)(uint64_t)v14 * 1.5258789e-5f + v18;
                v21 = v21 + 4;
                if (v29 != 0) {
                    v22 = v29;
                    v14 = v28;
                    v23 = v27;
                    break;
                }
                v24 = v24 - 1;
                v25 = v26;
                v14 = v28;
                v23 = v27;
                v22 = v29;
            }
        }
        v30 = (1024 - v20) / v3;
        if ((uint32_t)v22 <= v10) {
            v31 = (uint32_t)(((uint64_t)v17 + ((uint64_t)v1 << 2) - (uint64_t)v21) >> 2);
            v32 = v31 < v30 ? v31 : v30;
            v33 = v7 * v20 + v8;
            for (;;) {
                if (v32 == 0) break;
                v34 = v33 + v7 * v3;
                v20 = v20 + v3;
                v35 = *(float_u *)(v16 + ((uint64_t)(uint32_t)v22 << 2) - 4);
                v36 = v23 + (v34 >> 10);
                v37 = v36 >> 16;
                *(float_u *)v21 = (*(float_u *)(v16 + ((uint64_t)(uint32_t)(v22 + 1) << 2) - 4) - v35) * (float)(int64_t)(uint64_t)v14 * 1.5258789e-5f + v35;
                v21 = v21 + 4;
                if (v37 > v10) {
                    v23 = v36;
                    break;
                }
                v32 = v32 - 1;
                v22 = v37;
                v33 = v34;
                v14 = (uint16_t)v36;
                v23 = v36;
            }
        }
        v12 = v12 + 1;
        if (v12 < v6) goto continue_14107fb1d;
        a4->f0x3c_32 = v20;
        v38 = v23 >> 16;
        v39 = v38 >= v4 ? v4 : v38;
        if (v39 != 0) {
            if (v6 < 4) {
                if (v6 == 0) goto L_14107fe03;
                v40 = 0;
                v41 = 0;
                v42 = v39;
            } else {
                v43 = ((uint32_t)((uint64_t)v6 - 4) >> 2) + 1;
                v44 = v43 << 2;
                v45 = 0;
                v41 = 0;
                v46 = 2;
                v47 = v43;
                do {
                    v45 = v45 + 16;
                    *(uint32_u *)(v45 + a4->f0x20_64 - 16) = *(uint32_u *)(a1->f0x0_64 + ((a4->f0x28_32 + (a1->f0x10_16 * v41 + v39)) << 2) - 4);
                    v48 = v41 << 2;
                    *(uint32_u *)(a4->f0x20_64 + v48 + 4) = *(uint32_u *)(a1->f0x0_64 + ((a4->f0x28_32 + (a1->f0x10_16 * (v46 - 1) + v39)) << 2) - 4);
                    *(uint32_u *)(a4->f0x20_64 + v48 + 8) = *(uint32_u *)(a1->f0x0_64 + ((a4->f0x28_32 + (a1->f0x10_16 * v46 + v39)) << 2) - 4);
                    *(uint32_u *)(a4->f0x20_64 + v48 + 12) = *(uint32_u *)(a1->f0x0_64 + ((a4->f0x28_32 + (a1->f0x10_16 * (v46 + 1) + v39)) << 2) - 4);
                    v41 = v41 + 4;
                    v46 = v46 + 4;
                    v47 = v47 - 1;
                } while (v47 != 0);
                if (v44 >= v6) goto L_14107fe03;
                v40 = v44;
                v42 = v39;
            }
            v49 = v6 - v40;
            do {
                *(uint32_u *)(a4->f0x20_64 + (v41 << 2)) = *(uint32_u *)(a1->f0x0_64 + ((a4->f0x28_32 + (a1->f0x10_16 * v41 + v42)) << 2) - 4);
                v41 = v41 + 1;
                v49 = v49 - 1;
            } while (v49 != 0);
        }
    L_14107fe03:
        v50 = (uint64_t)v21 - (uint64_t)v17;
        a4->f0x30_32 = v23 - (v39 << 16);
        a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v39;
        a2->f0x12_16 = (uint16_t)(v50 >> 2) + a4->f0x2c_16;
        if (v39 != v4) {
            a4->f0x28_32 = a4->f0x28_32 + v39;
        } else {
            a4->f0x28_32 = 0;
        }
        if ((uint32_t)(v50 >> 2) != v1) {
            a4->f0x2c_32 = a4->f0x2c_32 + (uint32_t)(v50 >> 2);
            v51 = 43;
        } else {
            v51 = 45;
        }
        return v51;
    continue_14107fb1d:
        v11 = v12;
    }
}
