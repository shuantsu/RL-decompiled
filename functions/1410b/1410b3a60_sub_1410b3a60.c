/* sub_1410b3a60 @ 0x1410b3a60
 * 1154 bytes, 43 blocks, 342 instructions; found by UnwindHint (High confidence); state ok
 * structure: 24 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423963b0 g_1423963b0 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1410b3a60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b3a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3a60_1) == 24, "");

struct s_1410b3a60_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3a60_0) == 40, "");

struct s_1410b3a60_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3a60_3) == 16, "");

struct s_1410b3a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3a60_32) == 88, "");

// 0x1410b3a60 sub_1410b3a60 (1154 bytes)
// likely: the result (heuristic)
int32_t sub_1410b3a60(struct s_1410b3a60_0 *a1, struct s_1410b3a60_1 *a2, int32_t a3, struct s_1410b3a60_3 *a4, uint64_t a5)
{
    struct s_1410b3a60_32 *v1;
    int8_t v2, v12, v34, v42, v47, v55, v70;
    void *v3, *v8, *v13, *v18, *v33, *v41, *v46, *v54, *v67, *v69;
    int64_t v4, v53, v64;
    uint8_t v5, v6, v14, v16, v36, v44, v57, v65, v71;
    uint32_t v7, v9, v11, v17, v19, v20, v22, v23, v29, v31, v32, v37, v39, v40, v48, v51, v52, v58, v60,
        v61, v66;
    uint64_t v10, v21, v27, v30, v38, v50, v59, v62;
    int32_t v15, v24, v26, v28, v35, v43, v45, v49, v56, v63, v72, v73;
    bool v25;
    int16_t v68;

    v1 = (struct s_1410b3a60_32 *)a5;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)&a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    v2 = a4->f0x8_8;
    v3 = (void *)a4->f0x0_64;
    v4 = (int64_t)v2 + 1;
    v5 = (uint32_t)*(uint8_t *)v3 >> (v2 & 0x1f);
    v6 = (uint8_t)v4 & 7;
    v7 = a4->f0xc_32 - ((int32_t)v4 >> 3);
    a4->f0x8_8 = v6;
    a4->f0xc_32 = v7;
    v8 = v3 + (v4 >> 3);
    a4->f0x0_64 = (uint64_t)v8;
    if (v5 & 1) {
        v9 = lshr32((uint32_t)*(uint16_u *)v8, v6) & 0xf;
        v10 = (uint64_t)v6 + 4;
        a4->f0x8_8 = (uint8_t)v10 & 7;
        a4->f0xc_32 = v7 - ((uint32_t)v10 >> 3);
        a4->f0x0_64 = (v10 >> 3) + (uint64_t)v8;
        v11 = v9 + 1;
    } else {
        v11 = 1;
    }
    a1->f0x0_32 = v11;
    v12 = a4->f0x8_8;
    v13 = (void *)a4->f0x0_64;
    v14 = (uint32_t)*(uint8_t *)v13 >> (v12 & 0x1f);
    v15 = (int32_t)v12 + 1;
    v16 = (uint8_t)v15 & 7;
    v17 = a4->f0xc_32 - (v15 >> 3);
    v18 = v13 + (((int64_t)v12 + 1) >> 3);
    a4->f0x8_8 = v16;
    a4->f0xc_32 = v17;
    a4->f0x0_64 = (uint64_t)v18;
    if (v14 & 1) {
        v19 = (int8_t)ashr16(*(uint16_u *)v18, v16);
        a4->f0x8_8 = (v16 + 8) & 7;
        v20 = ((uint64_t)v19 << 1) + 2;
        a4->f0xc_32 = v17 - 1;
        a4->f0x0_64 = (uint64_t)v18 + 1;
        a1->f0x18_32 = v19 + 1;
        if (v20 == 0) {
            v21 = 0;
        } else {
            v22 = (v20 + 3) & 0xfffffffc;
            v23 = v1->f0x50_32 + v22;
            if (v23 > v1->f0x54_32) {
                v21 = 0;
            } else {
                v21 = v1->f0x48_64;
                v1->f0x50_32 = v23;
                v1->f0x48_64 = v22 + v21;
            }
        }
        a1->f0x20_64 = v21;
        if ((int32_t)a1->f0x18_32 >= 1) {
            v24 = a3 - 1;
            v25 = a3 == 0;
            v26 = v25 ? a3 : v24;
            v27 = 0;
            v28 = 0;
            do {
                if (v25 || a3 == 1) {
                    v29 = 0;
                    v30 = 0;
                } else {
                    v29 = 0;
                    v30 = 0;
                    v31 = v24;
                    do {
                        v29 = v29 + 1;
                        v30 = v30 + 1;
                        v32 = v31 >> 1;
                        v31 = v32;
                    } while (v31 != 0);
                }
                v33 = (void *)a4->f0x0_64;
                v34 = a4->f0x8_8;
                v35 = v34 + v29;
                v36 = (uint32_t)(*(int64_u *)v33 >> (v34 & 0x3f)) & *(uint32_u *)(g_1423963b0 + (v30 << 2));
                a4->f0x8_8 = (uint8_t)v35 & 7;
                a4->f0xc_32 = a4->f0xc_32 - (v35 >> 3);
                a4->f0x0_64 = ((int64_t)v35 >> 3) + (uint64_t)v33;
                *(uint8_t *)(v27 + a1->f0x20_64) = v36;
                v37 = 0;
                v38 = 0;
                v39 = v26;
                while (v39 != 0) {
                    v37 = v37 + 1;
                    v38 = v38 + 1;
                    v40 = v39 >> 1;
                    v39 = v40;
                }
                v41 = (void *)a4->f0x0_64;
                v42 = a4->f0x8_8;
                v43 = v42 + v37;
                v44 = (uint32_t)(*(int64_u *)v41 >> (v42 & 0x3f)) & *(uint32_u *)(g_1423963b0 + (v38 << 2));
                a4->f0x8_8 = (uint8_t)v43 & 7;
                a4->f0xc_32 = a4->f0xc_32 - (v43 >> 3);
                a4->f0x0_64 = ((int64_t)v43 >> 3) + (uint64_t)v41;
                *(uint8_t *)(a1->f0x20_64 + v27 + 1) = v44;
                if (v36 == v44 || v36 >= a3 || v44 >= a3) {
                    return 0xffffffff;
                }
                v45 = v28 + 1;
                v27 = v27 + 2;
                v28 = v45;
            } while (v28 < (int32_t)a1->f0x18_32);
        }
    }
    v46 = (void *)a4->f0x0_64;
    v47 = a4->f0x8_8;
    v48 = (uint32_t)*(uint16_u *)v46 >> (v47 & 0x1f);
    v49 = (int32_t)v47 + 2;
    a4->f0x8_8 = (uint8_t)v49 & 7;
    a4->f0xc_32 = a4->f0xc_32 - (v49 >> 3);
    a4->f0x0_64 = ((int64_t)v49 >> 3) + (uint64_t)v46;
    if ((v48 & 3) != 0) {
        return 0xffffffff;
    }
    if ((int32_t)a1->f0x0_32 >= 2) {
        if (a3 == 0) {
            v50 = 0;
        } else {
            v51 = (uint32_t)(a3 + 3) & 0xfffffffc;
            v52 = v1->f0x50_32 + v51;
            if (v52 > v1->f0x54_32) {
                v50 = 0;
            } else {
                v50 = v1->f0x48_64;
                v1->f0x50_32 = v52;
                v1->f0x48_64 = v51 + v50;
            }
        }
        a1->f0x8_64 = v50;
        if (a3 >= 1) {
            v53 = 0;
            do {
                v54 = (void *)a4->f0x0_64;
                v55 = a4->f0x8_8;
                v56 = (int32_t)v55 + 4;
                v57 = ((uint32_t)*(uint16_u *)v54 >> (v55 & 0x1f)) & 0xf;
                a4->f0x8_8 = (uint8_t)v56 & 7;
                a4->f0xc_32 = a4->f0xc_32 - (v56 >> 3);
                a4->f0x0_64 = ((int64_t)v56 >> 3) + (uint64_t)v54;
                *(uint8_t *)(v53 + a1->f0x8_64) = v57;
                if (*(uint8_t *)(v53 + a1->f0x8_64) >= (int32_t)a1->f0x0_32) {
                    return 0xffffffff;
                }
                v53 = v53 + 1;
            } while (v53 < a3);
        }
    }
    v58 = a1->f0x0_32 << 1;
    if (v58 == 0) {
        v59 = 0;
    } else {
        v60 = (v58 + 3) & 0xfffffffc;
        v61 = v1->f0x50_32 + v60;
        if (v61 > v1->f0x54_32) {
            v59 = 0;
        } else {
            v59 = v1->f0x48_64;
            v1->f0x50_32 = v61;
            v1->f0x48_64 = v60 + v59;
        }
    }
    a1->f0x10_64 = v59;
    if ((int32_t)a1->f0x0_32 < 1) {
        return 0;
    }
    v62 = 0;
    v63 = 0;
    do {
        v64 = (int64_t)(int8_t)a4->f0x8_8 + 8;
        a4->f0xc_32 = a4->f0xc_32 - ((int32_t)v64 >> 3);
        v65 = (uint8_t)v64 & 7;
        v66 = a4->f0xc_32;
        a4->f0x0_64 = a4->f0x0_64 + (v64 >> 3);
        v67 = (void *)a4->f0x0_64;
        a4->f0x8_8 = v65;
        v68 = *(uint16_u *)v67;
        a4->f0xc_32 = v66 - 1;
        a4->f0x0_64 = (uint64_t)v67 + 1;
        *(uint8_t *)(v62 + a1->f0x10_64) = ashr16((uint16_t)v68, v65);
        if (*(int8_t *)(a1->f0x10_64 + v62) >= (int32_t)a2->f0x10_32) {
            return 0xffffffff;
        }
        v69 = (void *)a4->f0x0_64;
        v70 = a4->f0x8_8;
        v71 = ashr16(*(uint16_u *)v69, v70 & 0x1f);
        v72 = (int32_t)v70 + 8;
        a4->f0x8_8 = (uint8_t)v72 & 7;
        a4->f0xc_32 = a4->f0xc_32 - (v72 >> 3);
        a4->f0x0_64 = ((int64_t)v72 >> 3) + (uint64_t)v69;
        *(uint8_t *)(a1->f0x10_64 + v62 + 1) = v71;
        if (*(int8_t *)(a1->f0x10_64 + v62 + 1) >= (int32_t)a2->f0x14_32) {
            return 0xffffffff;
        }
        v73 = v63 + 1;
        v62 = v62 + 2;
        v63 = v73;
    } while (v63 < (int32_t)a1->f0x0_32);
    return 0;
}
