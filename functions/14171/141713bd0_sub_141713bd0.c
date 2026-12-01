/* sub_141713bd0 @ 0x141713bd0
 * 795 bytes, 42 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * structure: 26 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141713bd0(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141713bd0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141713bd0_0) == 20, "");

// 0x141713bd0 sub_141713bd0 (795 bytes)
// likely: the result (heuristic)
uint64_t sub_141713bd0(struct s_141713bd0_0 *a1, void *a2, uint16_t a3, int8_t a4)
{
    uint8_t v1, v3, v8, v11, v19, v23, v24, v31, v37, v44, v49;
    uint32_t v2;
    void *v4, *v5, *v13, *v14, *v17, *v18, *v22, *v25, *v27, *v29, *v30, *v32, *v33, *v36, *v39, *v40,
        *v42, *v43, *v45, *v46, *v48;
    uint64_t v6, v7, v9, v10, v12, v15, v16, v20, v21, v26, v28, v34, v35, v38, v41, v47;

    v1 = a1->f0x10_8;
    v2 = a1->f0x0_32;
    if (v1 == 0) {
        v3 = a1->f0x11_8;
        if (v3 == 8) {
            v4 = a2 + v2;
            v5 = v4 + v2;
            if (a4 > -1) {
                if (v2 == 0) {
                    v6 = v3;
                } else {
                    v7 = v2;
                    do {
                        v4 = v4 - 1;
                        v8 = *(uint8_t *)v4;
                        *(uint8_t *)(v5 - 1) = v8;
                        v5 = v5 - 2;
                        *(uint8_t *)v5 = a3;
                        v7 = v7 - 1;
                    } while (v7 != 0);
                    v6 = v8;
                }
                a1->f0x12_16 = 4098;
                a1->f0x8_64 = v2 << 1;
                return v6;
            }
            if (v2 < 2) {
                v9 = v3;
            } else {
                v10 = v2 - 1;
                do {
                    *(uint8_t *)(v5 - 1) = a3;
                    v4 = v4 - 1;
                    v11 = *(uint8_t *)v4;
                    v5 = v5 - 2;
                    *(uint8_t *)v5 = v11;
                    v10 = v10 - 1;
                } while (v10 != 0);
                v9 = v11;
            }
            *(uint8_t *)(v5 - 1) = a3;
            a1->f0x8_64 = v2 << 1;
            a1->f0x12_16 = 4098;
            return v9;
        }
        if (v3 != 16) {
            return v3;
        }
        v12 = (uint64_t)v2 << 1;
        v13 = a2 + v12;
        v14 = v13 + v12;
        if (a4 > -1) {
            if (v2 == 0) {
                v15 = v3;
            } else {
                v16 = v2;
                do {
                    v17 = v13 - 2;
                    *(uint8_t *)(v14 - 1) = *(uint8_t *)(v13 - 1);
                    v18 = v14 - 4;
                    v19 = *(uint8_t *)v17;
                    *(uint8_t *)(v14 - 2) = v19;
                    *(uint8_t *)(v14 - 3) = (uint8_t)(a3 >> 8);
                    *(uint8_t *)v18 = a3;
                    v13 = v17;
                    v14 = v18;
                    v16 = v16 - 1;
                } while (v16 != 0);
                v15 = v19;
            }
            a1->f0x12_16 = 8194;
            a1->f0x8_64 = v2 << 2;
            return v15;
        }
        if (v2 < 2) {
            v20 = v3;
        } else {
            v21 = v2 - 1;
            do {
                *(uint8_t *)(v14 - 1) = (uint8_t)(a3 >> 8);
                v22 = v13 - 2;
                *(uint8_t *)(v14 - 2) = a3;
                *(uint8_t *)(v14 - 3) = *(uint8_t *)(v13 - 1);
                v14 = v14 - 4;
                v23 = *(uint8_t *)v22;
                *(uint8_t *)v14 = v23;
                v13 = v22;
                v21 = v21 - 1;
            } while (v21 != 0);
            v20 = v23;
        }
        *(uint8_t *)(v14 - 1) = (uint8_t)(a3 >> 8);
        *(uint8_t *)(v14 - 2) = a3;
        a1->f0x8_64 = v2 << 2;
        a1->f0x12_16 = 8194;
        return v20;
    }
    if (v1 != 2) {
        return v1;
    }
    v24 = a1->f0x11_8;
    if (v24 == 8) {
        if (a4 > -1) {
            v25 = a2 + ((uint64_t)v2 << 1) + v2;
            if (v2 == 0) {
                v26 = v24;
            } else {
                v27 = v25 + v2;
                v28 = v2;
                do {
                    v29 = v25 - 3;
                    *(uint8_t *)(v27 - 1) = *(uint8_t *)(v25 - 1);
                    v30 = v27 - 4;
                    *(uint8_t *)(v27 - 2) = *(uint8_t *)(v25 - 2);
                    v31 = *(uint8_t *)v29;
                    *(uint8_t *)(v27 - 3) = v31;
                    *(uint8_t *)v30 = a3;
                    v25 = v29;
                    v27 = v30;
                    v28 = v28 - 1;
                } while (v28 != 0);
                v26 = v31;
            }
            a1->f0x12_16 = 8196;
            a1->f0x8_64 = v2 << 2;
            return v26;
        }
        v32 = a2 + ((uint64_t)v2 << 1) + v2;
        v33 = v32 + v2;
        if (v2 < 2) {
            v34 = v24;
        } else {
            v35 = v2 - 1;
            do {
                *(uint8_t *)(v33 - 1) = a3;
                v36 = v32 - 3;
                *(uint8_t *)(v33 - 2) = *(uint8_t *)(v32 - 1);
                *(uint8_t *)(v33 - 3) = *(uint8_t *)(v32 - 2);
                v33 = v33 - 4;
                v37 = *(uint8_t *)v36;
                *(uint8_t *)v33 = v37;
                v32 = v36;
                v35 = v35 - 1;
            } while (v35 != 0);
            v34 = v37;
        }
        *(uint8_t *)(v33 - 1) = a3;
        a1->f0x8_64 = v2 << 2;
        a1->f0x12_16 = 8196;
        return v34;
    }
    if (v24 != 16) {
        return v24;
    }
    v38 = (uint64_t)v2 * 3;
    if (a4 > -1) {
        v39 = a2 + (uint64_t)v2 * 6;
        if (v2 != 0) {
            v40 = v39 + ((uint64_t)v2 << 1);
            v41 = v2;
            do {
                v42 = v39 - 6;
                *(uint8_t *)(v40 - 1) = *(uint8_t *)(v39 - 1);
                v43 = v40 - 8;
                *(uint8_t *)(v40 - 2) = *(uint8_t *)(v39 - 2);
                *(uint8_t *)(v40 - 3) = *(uint8_t *)(v39 - 3);
                *(uint8_t *)(v40 - 4) = *(uint8_t *)(v39 - 4);
                *(uint8_t *)(v40 - 5) = *(uint8_t *)(v39 - 5);
                v44 = *(uint8_t *)v42;
                *(uint8_t *)(v40 - 6) = v44;
                *(uint8_t *)(v40 - 7) = (uint8_t)(a3 >> 8);
                *(uint8_t *)v43 = a3;
                v39 = v42;
                v40 = v43;
                v41 = v41 - 1;
            } while (v41 != 0);
            v38 = v44;
        }
    } else {
        v45 = a2 + (uint64_t)v2 * 6;
        v46 = v45 + ((uint64_t)v2 << 1);
        if (v2 >= 2) {
            v47 = v2 - 1;
            do {
                *(uint8_t *)(v46 - 1) = (uint8_t)(a3 >> 8);
                v48 = v45 - 6;
                *(uint8_t *)(v46 - 2) = a3;
                *(uint8_t *)(v46 - 3) = *(uint8_t *)(v45 - 1);
                *(uint8_t *)(v46 - 4) = *(uint8_t *)(v45 - 2);
                *(uint8_t *)(v46 - 5) = *(uint8_t *)(v45 - 3);
                *(uint8_t *)(v46 - 6) = *(uint8_t *)(v45 - 4);
                *(uint8_t *)(v46 - 7) = *(uint8_t *)(v45 - 5);
                v46 = v46 - 8;
                v49 = *(uint8_t *)v48;
                *(uint8_t *)v46 = v49;
                v45 = v48;
                v47 = v47 - 1;
            } while (v47 != 0);
            v38 = v49;
        }
        *(uint8_t *)(v46 - 1) = (uint8_t)(a3 >> 8);
        *(uint8_t *)(v46 - 2) = a3;
    }
    a1->f0x12_16 = 0x4004;
    a1->f0x8_64 = v2 << 3;
    return v38;
}
