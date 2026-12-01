/* sub_1410b8100 @ 0x1410b8100
 * 1020 bytes, 29 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * globals:
 *   0x142396410 g_142396410 read 4
 * interface:
 *   signature: i32@rax sub_1410b8100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b8100_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b8100_2) == 16, "");

struct s_1410b8100_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
            uint8_t _pad_0x27[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b8100_0) == 40, "");

struct s_1410b8100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b8100_1) == 28, "");

struct s_1410b8100_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b8100_3) == 88, "");

// 0x1410b8100 sub_1410b8100 (1020 bytes)
// likely: the result (heuristic)
int32_t sub_1410b8100(struct s_1410b8100_0 *a1, struct s_1410b8100_1 *a2, struct s_1410b8100_2 *a3, struct s_1410b8100_3 *a4)
{
    void *v1, *v5, *v9, *v13, *v17, *v21, *v37, *v46, *v59;
    int8_t v2, v6, v10, v14, v18, v22, v25, v32, v33, v36, v58;
    int32_t v3, v7, v11, v15, v19, v23, v34, v52, v53, v56, v61, v62, v63;
    uint32_t v4, v8, v12, v16, v27, v28, v29, v31, v39, v41, v42, v45, v49;
    uint8_t v20, v24, v40, v47, v48, v51, v60;
    uint64_t v26, v30, v35, v43, v44, v50, v54, v55, v57;
    int64_t v38;

    *(uint128_u *)a1 = 0;
    *(uint128_u *)&a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    v1 = (void *)a3->f0x0_64;
    v2 = a3->f0x8_8;
    v3 = (int32_t)v2 + 2;
    v4 = ((uint32_t)*(uint16_u *)v1 >> (v2 & 0x1f)) & 3;
    a3->f0x8_8 = (uint8_t)v3 & 7;
    a3->f0xc_32 = a3->f0xc_32 - (v3 >> 3);
    a3->f0x0_64 = ((int64_t)v3 >> 3) + (uint64_t)v1;
    a1->f0x0_32 = v4;
    v5 = (void *)a3->f0x0_64;
    v6 = a3->f0x8_8;
    v7 = (int32_t)v6 + 24;
    v8 = (uint32_t)(*(int64_u *)v5 >> (v6 & 0x3f)) & *(uint32_u *)&g_142396410;
    a3->f0x8_8 = (uint8_t)v7 & 7;
    a3->f0xc_32 = a3->f0xc_32 - (v7 >> 3);
    a3->f0x0_64 = ((int64_t)v7 >> 3) + (uint64_t)v5;
    a1->f0x18_32 = v8;
    v9 = (void *)a3->f0x0_64;
    v10 = a3->f0x8_8;
    v11 = (int32_t)v10 + 24;
    v12 = (uint32_t)(*(int64_u *)v9 >> (v10 & 0x3f)) & *(uint32_u *)&g_142396410;
    a3->f0x8_8 = (uint8_t)v11 & 7;
    a3->f0xc_32 = a3->f0xc_32 - (v11 >> 3);
    a3->f0x0_64 = ((int64_t)v11 >> 3) + (uint64_t)v9;
    a1->f0x1c_32 = v12;
    v13 = (void *)a3->f0x0_64;
    v14 = a3->f0x8_8;
    v15 = (int32_t)v14 + 24;
    v16 = (uint32_t)(*(int64_u *)v13 >> (v14 & 0x3f)) & *(uint32_u *)&g_142396410;
    a3->f0x8_8 = (uint8_t)v15 & 7;
    a3->f0xc_32 = a3->f0xc_32 - (v15 >> 3);
    a3->f0x0_64 = ((int64_t)v15 >> 3) + (uint64_t)v13;
    a1->f0x20_32 = v16 + 1;
    v17 = (void *)a3->f0x0_64;
    v18 = a3->f0x8_8;
    v19 = (int32_t)v18 + 6;
    v20 = (uint8_t)(((uint32_t)*(uint16_u *)v17 >> (v18 & 0x1f)) & 0x3f) + 1;
    a3->f0x8_8 = (uint8_t)v19 & 7;
    a3->f0xc_32 = a3->f0xc_32 - (v19 >> 3);
    a3->f0x0_64 = ((int64_t)v19 >> 3) + (uint64_t)v17;
    a1->f0x24_8 = v20;
    v21 = (void *)a3->f0x0_64;
    v22 = a3->f0x8_8;
    v23 = (int32_t)v22 + 8;
    v24 = ashr16(*(uint16_u *)v21, v22 & 0x1f);
    a3->f0x8_8 = (uint8_t)v23 & 7;
    a3->f0xc_32 = a3->f0xc_32 - (v23 >> 3);
    a3->f0x0_64 = ((int64_t)v23 >> 3) + (uint64_t)v21;
    a1->f0x25_8 = v24;
    if (v24 >= (int32_t)a2->f0x18_32) {
        return 1;
    }
    v25 = a1->f0x24_8;
    if (v25 == 0) {
        v26 = 0;
    } else {
        v27 = (uint32_t)((int32_t)v25 + 3) & 0xfffffffc;
        v28 = a4->f0x50_32 + v27;
        if (v28 > a4->f0x54_32) {
            v26 = 0;
        } else {
            v26 = a4->f0x48_64;
            a4->f0x50_32 = v28;
            a4->f0x48_64 = v27 + v26;
        }
    }
    v29 = (int32_t)(int8_t)a1->f0x24_8 << 3;
    a1->f0x8_64 = v26;
    if (v29 == 0) {
        v30 = 0;
    } else {
        v31 = a4->f0x50_32 + v29;
        if (v31 > a4->f0x54_32) {
            v30 = 0;
        } else {
            v30 = a4->f0x48_64;
            a4->f0x50_32 = v31;
            a4->f0x48_64 = v29 + v30;
        }
    }
    v32 = a1->f0x24_8;
    a1->f0x10_64 = v30;
    if (v32 < 1) {
        v33 = v32;
    } else {
        v34 = 0;
        v35 = 0;
        do {
            v36 = a3->f0x8_8;
            v37 = (void *)a3->f0x0_64;
            v38 = (int64_t)v36 + 3;
            v39 = *(uint16_u *)v37;
            v40 = (uint8_t)v38 & 7;
            a3->f0xc_32 = a3->f0xc_32 - ((int32_t)v38 >> 3);
            v41 = a3->f0xc_32;
            v42 = (v39 >> (v36 & 0x1f)) & 7;
            v43 = (v38 >> 3) + (uint64_t)v37;
            a3->f0x8_8 = v40;
            a3->f0x0_64 = v43;
            v44 = (uint64_t)v40 + 1;
            v45 = v41 - ((uint32_t)v44 >> 3);
            v46 = (void *)(v43 + (v44 >> 3));
            v47 = lshr32((uint32_t)*(uint8_t *)v43, v40);
            v48 = (v40 + 1) & 7;
            a3->f0xc_32 = v45;
            a3->f0x8_8 = v48;
            a3->f0x0_64 = (uint64_t)v46;
            if (v47 & 1) {
                v49 = lshr32((uint32_t)*(uint16_u *)v46, v48) & 0x1f;
                a3->f0x8_8 = (v48 - 3) & 7;
                v50 = (uint64_t)v48 + 5;
                a3->f0xc_32 = v45 - ((uint32_t)v50 >> 3);
                a3->f0x0_64 = (v50 >> 3) + (uint64_t)v46;
                v51 = v42 | (v49 << 3);
            } else {
                v51 = v42;
            }
            v52 = v34 + 1;
            *(uint8_t *)(v35 + a1->f0x8_64) = v51;
            v53 = (int8_t)a1->f0x24_8;
            v34 = v52;
            v35 = v35 + 1;
        } while (v34 < v53);
        v33 = v53;
    }
    if (v33 < 1) {
        return (uint32_t)((int32_t)a3->f0xc_32 < 0);
    }
    v54 = 0;
    v55 = 0;
    v56 = 0;
    do {
        v57 = 0;
        do {
            if ((lshr8(*(uint8_t *)(v54 + a1->f0x8_64), (uint8_t)v57 & 0x1f) & 1) == 0) {
                *(uint8_t *)((int32_t)(v55 + v57) + a1->f0x10_64) = 255;
                v57 = (uint32_t)v57 + 1;
            } else {
                v58 = a3->f0x8_8;
                v59 = (void *)a3->f0x0_64;
                v60 = ashr16(*(uint16_u *)v59, v58 & 0x1f);
                v61 = (int32_t)v58 + 8;
                a3->f0x8_8 = (uint8_t)v61 & 7;
                a3->f0xc_32 = a3->f0xc_32 - (v61 >> 3);
                a3->f0x0_64 = ((int64_t)v61 >> 3) + (uint64_t)v59;
                if (v60 >= (int32_t)a2->f0x18_32) {
                    return 1;
                }
                *(uint8_t *)((int32_t)(v55 + v57) + a1->f0x10_64) = v60;
                v62 = v57 + 1;
                if (v62 <= (int8_t)a1->f0x26_8) {
                    v57 = (uint32_t)v62;
                } else {
                    a1->f0x26_8 = (uint8_t)v57 + 1;
                    v57 = (uint32_t)v62;
                }
            }
        } while ((int32_t)v57 < 8);
        v63 = v56 + 1;
        v54 = v54 + 1;
        v55 = (uint32_t)v55 + 8;
        v56 = v63;
    } while (v56 < (int8_t)a1->f0x24_8);
    return (uint32_t)((int32_t)a3->f0xc_32 < 0);
}
