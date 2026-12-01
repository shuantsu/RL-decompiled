/* sub_14000a000 @ 0x14000a000
 * 1357 bytes, 35 blocks, 377 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14000a000(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14000a000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000a000_0) == 144, "");

struct s_14000a000_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7];
            uint8_t f0x7_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000a000_32) == 8, "");

struct s_14000a000_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7];
            uint8_t f0x7_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000a000_33) == 8, "");

// 0x14000a000 sub_14000a000 (1357 bytes)
// likely: the result (heuristic)
int32_t sub_14000a000(struct s_14000a000_0 *a1)
{
    void *v1, *v2, *v4, *v5, *v17, *v85, *v86;
    uint64_t v3, v6, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v26, v28, v30, v32,
        v34, v36, v38, v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70,
        v72, v74, v76, v78, v80, v82, v84;
    struct s_14000a000_32 *v7;
    uint128_t v8, v9;
    struct s_14000a000_33 *v10;
    uint16_t v25, v27, v29, v31, v33, v35, v37, v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59,
        v61, v63, v65, v67, v69, v71, v73, v75, v77, v79, v81, v83;

    if (a1->f0x18_64 - a1->f0x8_64 < 15) {
        return 1;
    }
    v1 = (void *)a1->f0x30_64;
    v2 = (void *)a1->f0x38_64;
    v3 = a1->f0x40_64;
    if ((uint64_t)v2 - v3 < 8) {
        return 1;
    }
    v4 = (void *)a1->f0x48_64;
    v5 = (void *)a1->f0x50_64;
    v6 = a1->f0x58_64;
    if ((uint64_t)v5 - v6 < 8) {
        return 1;
    }
    a1->f0x18_64 = a1->f0x18_64 - 14;
    v7 = v2 - 8;
    v8 = a1->f0x0_64;
    v9 = a1->f0x8_64;
    v10 = v5 - 8;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = (void *)a1->f0x30_64;
    for (;;) {
        if ((uint64_t)v1 > v3 || v3 > (uint64_t)v7) {
            v18 = v9;
            break;
        }
        v8 = v_add64x2(v8, 15);
        v9 = v_add64x2(v9, 15);
        if ((uint64_t)v4 > v6 || v6 > (uint64_t)v10) {
            v8 = v_sub64x2(v8, 15);
            v18 = v_sub64x2(v9, 15);
            break;
        }
        v19 = (*(uint64_u *)v1 | 0x8000000000000000) >> ((uint8_t)v11 & 0x3f);
        v20 = bswap64(v7->f0x0_64 | 0x80) >> ((uint8_t)v12 & 0x3f);
        v21 = (*(uint64_u *)v3 | 0x8000000000000000) >> ((uint8_t)v13 & 0x3f);
        v22 = (*(uint64_u *)v4 | 0x8000000000000000) >> ((uint8_t)v14 & 0x3f);
        v23 = bswap64(v10->f0x0_64 | 0x80) >> ((uint8_t)v15 & 0x3f);
        v24 = (*(uint64_u *)v6 | 0x8000000000000000) >> ((uint8_t)v16 & 0x3f);
        v25 = *(uint16_u *)((void *)a1 + 112 + ((v19 & 0x7ff) << 1) + 32);
        v26 = v19 >> ((uint8_t)v25 & 0x3f);
        *(uint8_t *)((uint64_t)v8 - 15) = (uint8_t)(v25 >> 8);
        v27 = *(uint16_u *)((void *)a1 + 112 + ((v20 & 0x7ff) << 1) + 32);
        v28 = v20 >> ((uint8_t)v27 & 0x3f);
        *(uint8_t *)((uint64_t)v8 - 14) = (uint8_t)(v27 >> 8);
        v29 = *(uint16_u *)((void *)a1 + 112 + ((v21 & 0x7ff) << 1) + 32);
        v30 = v21 >> ((uint8_t)v29 & 0x3f);
        *(uint8_t *)((uint64_t)v8 - 13) = (uint8_t)(v29 >> 8);
        v31 = *(uint16_u *)((void *)a1 + 112 + ((v22 & 0x7ff) << 1) + 32);
        v32 = v22 >> ((uint8_t)v31 & 0x3f);
        *(uint8_t *)((uint64_t)v9 - 15) = (uint8_t)(v31 >> 8);
        v33 = *(uint16_u *)((void *)a1 + 112 + ((v23 & 0x7ff) << 1) + 32);
        v34 = v23 >> ((uint8_t)v33 & 0x3f);
        *(uint8_t *)((uint64_t)v9 - 14) = (uint8_t)(v33 >> 8);
        v35 = *(uint16_u *)((void *)a1 + 112 + ((v24 & 0x7ff) << 1) + 32);
        v36 = v24 >> ((uint8_t)v35 & 0x3f);
        *(uint8_t *)((uint64_t)v9 - 13) = (uint8_t)(v35 >> 8);
        v37 = *(uint16_u *)((void *)a1 + 112 + ((v26 & 0x7ff) << 1) + 32);
        v38 = v26 >> ((uint8_t)v37 & 0x3f);
        *(uint8_t *)((uint64_t)v8 - 12) = (uint8_t)(v37 >> 8);
        v39 = *(uint16_u *)((void *)a1 + 112 + ((v28 & 0x7ff) << 1) + 32);
        v40 = v28 >> ((uint8_t)v39 & 0x3f);
        *(uint8_t *)((uint64_t)v8 - 11) = (uint8_t)(v39 >> 8);
        v41 = *(uint16_u *)((void *)a1 + 112 + ((v30 & 0x7ff) << 1) + 32);
        v42 = v30 >> ((uint8_t)v41 & 0x3f);
        *(uint8_t *)((uint64_t)v8 - 10) = (uint8_t)(v41 >> 8);
        v43 = *(uint16_u *)((void *)a1 + 112 + ((v32 & 0x7ff) << 1) + 32);
        v44 = v32 >> ((uint8_t)v43 & 0x3f);
        *(uint8_t *)((uint64_t)v9 - 12) = (uint8_t)(v43 >> 8);
        v45 = *(uint16_u *)((void *)a1 + 112 + ((v34 & 0x7ff) << 1) + 32);
        v46 = v34 >> ((uint8_t)v45 & 0x3f);
        *(uint8_t *)((uint64_t)v9 - 11) = (uint8_t)(v45 >> 8);
        v47 = *(uint16_u *)((void *)a1 + 112 + ((v36 & 0x7ff) << 1) + 32);
        v48 = v36 >> ((uint8_t)v47 & 0x3f);
        *(uint8_t *)((uint64_t)v9 - 10) = (uint8_t)(v47 >> 8);
        v49 = *(uint16_u *)((void *)a1 + 112 + ((v38 & 0x7ff) << 1) + 32);
        v50 = v38 >> ((uint8_t)v49 & 0x3f);
        *(uint8_t *)((uint64_t)v8 - 9) = (uint8_t)(v49 >> 8);
        v51 = *(uint16_u *)((void *)a1 + 112 + ((v40 & 0x7ff) << 1) + 32);
        v52 = v40 >> ((uint8_t)v51 & 0x3f);
        *(uint8_t *)((uint64_t)v8 - 8) = (uint8_t)(v51 >> 8);
        v53 = *(uint16_u *)((void *)a1 + 112 + ((v42 & 0x7ff) << 1) + 32);
        v54 = v42 >> ((uint8_t)v53 & 0x3f);
        *(uint8_t *)((uint64_t)v8 - 7) = (uint8_t)(v53 >> 8);
        v55 = *(uint16_u *)((void *)a1 + 112 + ((v44 & 0x7ff) << 1) + 32);
        v56 = v44 >> ((uint8_t)v55 & 0x3f);
        *(uint8_t *)((uint64_t)v9 - 9) = (uint8_t)(v55 >> 8);
        v57 = *(uint16_u *)((void *)a1 + 112 + ((v46 & 0x7ff) << 1) + 32);
        v58 = v46 >> ((uint8_t)v57 & 0x3f);
        *(uint8_t *)((uint64_t)v9 - 8) = (uint8_t)(v57 >> 8);
        v59 = *(uint16_u *)((void *)a1 + 112 + ((v48 & 0x7ff) << 1) + 32);
        v60 = v48 >> ((uint8_t)v59 & 0x3f);
        *(uint8_t *)((uint64_t)v9 - 7) = (uint8_t)(v59 >> 8);
        v61 = *(uint16_u *)((void *)a1 + 112 + ((v50 & 0x7ff) << 1) + 32);
        v62 = v50 >> ((uint8_t)v61 & 0x3f);
        *(uint8_t *)((uint64_t)v8 - 6) = (uint8_t)(v61 >> 8);
        v63 = *(uint16_u *)((void *)a1 + 112 + ((v52 & 0x7ff) << 1) + 32);
        v64 = v52 >> ((uint8_t)v63 & 0x3f);
        *(uint8_t *)((uint64_t)v8 - 5) = (uint8_t)(v63 >> 8);
        v65 = *(uint16_u *)((void *)a1 + 112 + ((v54 & 0x7ff) << 1) + 32);
        v66 = v54 >> ((uint8_t)v65 & 0x3f);
        *(uint8_t *)((uint64_t)v8 - 4) = (uint8_t)(v65 >> 8);
        v67 = *(uint16_u *)((void *)a1 + 112 + ((v56 & 0x7ff) << 1) + 32);
        v68 = v56 >> ((uint8_t)v67 & 0x3f);
        *(uint8_t *)((uint64_t)v9 - 6) = (uint8_t)(v67 >> 8);
        v69 = *(uint16_u *)((void *)a1 + 112 + ((v58 & 0x7ff) << 1) + 32);
        v70 = v58 >> ((uint8_t)v69 & 0x3f);
        *(uint8_t *)((uint64_t)v9 - 5) = (uint8_t)(v69 >> 8);
        v71 = *(uint16_u *)((void *)a1 + 112 + ((v60 & 0x7ff) << 1) + 32);
        v72 = v60 >> ((uint8_t)v71 & 0x3f);
        *(uint8_t *)((uint64_t)v9 - 4) = (uint8_t)(v71 >> 8);
        v73 = *(uint16_u *)((void *)a1 + 112 + ((v62 & 0x7ff) << 1) + 32);
        v74 = ((v62 == 0 ? v62 : 63 - clz64(v62)) ^ 0x3f) + v73;
        *(uint8_t *)((uint64_t)v8 - 3) = (uint8_t)(v73 >> 8);
        v75 = *(uint16_u *)((void *)a1 + 112 + ((v64 & 0x7ff) << 1) + 32);
        v76 = ((v64 == 0 ? v64 : 63 - clz64(v64)) ^ 0x3f) + v75;
        *(uint8_t *)((uint64_t)v8 - 2) = (uint8_t)(v75 >> 8);
        v77 = *(uint16_u *)((void *)a1 + 112 + ((v66 & 0x7ff) << 1) + 32);
        v78 = ((v66 == 0 ? v66 : 63 - clz64(v66)) ^ 0x3f) + v77;
        *(uint8_t *)((uint64_t)v8 - 1) = (uint8_t)(v77 >> 8);
        v79 = *(uint16_u *)((void *)a1 + 112 + ((v68 & 0x7ff) << 1) + 32);
        v80 = ((v68 == 0 ? v68 : 63 - clz64(v68)) ^ 0x3f) + v79;
        *(uint8_t *)((uint64_t)v9 - 3) = (uint8_t)(v79 >> 8);
        v81 = *(uint16_u *)((void *)a1 + 112 + ((v70 & 0x7ff) << 1) + 32);
        v82 = ((v70 == 0 ? v70 : 63 - clz64(v70)) ^ 0x3f) + v81;
        *(uint8_t *)((uint64_t)v9 - 2) = (uint8_t)(v81 >> 8);
        v83 = *(uint16_u *)((void *)a1 + 112 + ((v72 & 0x7ff) << 1) + 32);
        v84 = ((v72 == 0 ? v72 : 63 - clz64(v72)) ^ 0x3f) + v83;
        *(uint8_t *)((uint64_t)v9 - 1) = (uint8_t)(v83 >> 8);
        v1 = v17 + ((uint64_t)(uint8_t)v74 >> 3);
        v11 = v74 & 7;
        v7 = (void *)v7 - ((uint64_t)(uint8_t)v76 >> 3);
        v12 = v76 & 7;
        v3 = v3 + ((uint64_t)(uint8_t)v78 >> 3);
        v13 = v78 & 7;
        v4 = v4 + ((uint64_t)(uint8_t)v80 >> 3);
        v14 = v80 & 7;
        v10 = (void *)v10 - ((uint64_t)(uint8_t)v82 >> 3);
        v15 = v82 & 7;
        v6 = v6 + ((uint64_t)(uint8_t)v84 >> 3);
        v16 = v84 & 7;
        if ((uint64_t)v9 >= a1->f0x18_64) {
            v18 = v9;
            break;
        }
        v17 = v1;
    }
    a1->f0x0_64 = v8;
    a1->f0x8_64 = v18;
    a1->f0x18_64 = a1->f0x18_64 + 14;
    v85 = (void *)v7 + 8;
    if ((uint64_t)v1 > v3 || (v3 >= (uint64_t)v85 && (v3 != (uint64_t)v85 || (v12 | v13) != 0))) {
        return 0;
    }
    v86 = (void *)v10 + 8;
    if ((uint64_t)v4 > v6 || (v6 >= (uint64_t)v86 && (v6 != (uint64_t)v86 || (v15 | v16) != 0))) {
        return 0;
    }
    if (v11 != 0) {
        a1->f0x60_32 = (uint32_t)*(uint8_t *)v1 >> ((uint8_t)v11 & 0x1f);
        v1 = v1 + 1;
        v11 = 8 - (uint32_t)v11;
    }
    a1->f0x30_64 = (uint64_t)v1;
    a1->f0x78_32 = v11;
    if (v12 != 0) {
        a1->f0x64_32 = (uint32_t)v7->f0x7_8 >> ((uint8_t)v12 & 0x1f);
        v85 = (void *)v7 + 7;
        v12 = 8 - (uint32_t)v12;
    }
    a1->f0x38_64 = (uint64_t)v85;
    a1->f0x7c_32 = v12;
    if (v13 != 0) {
        a1->f0x68_32 = (uint32_t)*(uint8_t *)v3 >> ((uint8_t)v13 & 0x1f);
        v3 = v3 + 1;
        v13 = 8 - (uint32_t)v13;
    }
    a1->f0x40_64 = v3;
    a1->f0x80_32 = v13;
    if (v14 != 0) {
        a1->f0x6c_32 = (uint32_t)*(uint8_t *)v4 >> ((uint8_t)v14 & 0x1f);
        v4 = v4 + 1;
        v14 = 8 - (uint32_t)v14;
    }
    a1->f0x48_64 = (uint64_t)v4;
    a1->f0x84_32 = v14;
    if (v15 != 0) {
        a1->f0x70_32 = (uint32_t)v10->f0x7_8 >> ((uint8_t)v15 & 0x1f);
        v86 = (void *)v10 + 7;
        v15 = 8 - (uint32_t)v15;
    }
    a1->f0x50_64 = (uint64_t)v86;
    a1->f0x88_32 = v15;
    if (v16 != 0) {
        a1->f0x74_32 = (uint32_t)*(uint8_t *)v6 >> ((uint8_t)v16 & 0x1f);
        v6 = v6 + 1;
        v16 = 8 - (uint32_t)v16;
    }
    a1->f0x58_64 = v6;
    a1->f0x8c_32 = v16;
    return 1;
}
