/* sub_14000aa80 @ 0x14000aa80
 * 1399 bytes, 34 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14000aa80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h}; preserves {xmm5, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14000aa80_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14000aa80_0) == 144, "");

struct s_14000aa80_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14000aa80_32) == 8, "");

struct s_14000aa80_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14000aa80_33) == 8, "");

// 0x14000aa80 sub_14000aa80 (1399 bytes)
// likely: the result (heuristic)
int32_t sub_14000aa80(struct s_14000aa80_0 *a1)
{
    void *v1, *v2, *v4, *v5, *v88, *v89;
    uint64_t v3, v6, v9, v10, v11, v12, v13, v14, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68,
        v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    struct s_14000aa80_32 *v7;
    struct s_14000aa80_33 *v8;
    uint128_t v15, v16, v17, v18, v65, v72;

    if (a1->f0x18_64 - a1->f0x8_64 < 16) {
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
    a1->f0x18_64 = a1->f0x18_64 - 15;
    v7 = v2 - 8;
    v8 = v5 - 8;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = a1->f0x0_64;
    v16 = a1->f0x8_64;
    v17 = 0;
    v18 = 0;
    for (;;) {
        if ((uint64_t)v1 > v3 || v3 > (uint64_t)v7 || (uint64_t)v4 > v6 || v6 > (uint64_t)v8) {
            v19 = v16;
            break;
        }
        v20 = (*(uint64_u *)v1 | 0x8000000000000000) >> ((uint8_t)v9 & 0x3f);
        v21 = (bswap64(v7->f0x0_64) | 0x8000000000000000) >> ((uint8_t)v10 & 0x3f);
        v22 = (*(uint64_u *)v3 | 0x8000000000000000) >> ((uint8_t)v11 & 0x3f);
        v23 = (*(uint64_u *)v4 | 0x8000000000000000) >> ((uint8_t)v12 & 0x3f);
        v24 = (bswap64(v8->f0x0_64) | 0x8000000000000000) >> ((uint8_t)v13 & 0x3f);
        v25 = (*(uint64_u *)v6 | 0x8000000000000000) >> ((uint8_t)v14 & 0x3f);
        v15 = v_add64x2(v15, 15);
        v16 = v_add64x2(v16, 15);
        v26 = (uint64_t)&a1->f0x70_32 + ((v20 & 0x7ff) << 1);
        v27 = v20 >> (*(uint8_t *)(v26 + 32) & 0x3f);
        v28 = (uint64_t)&a1->f0x70_32 + ((v21 & 0x7ff) << 1);
        v29 = v21 >> (*(uint8_t *)(v28 + 32) & 0x3f);
        v30 = (uint64_t)&a1->f0x70_32 + ((v22 & 0x7ff) << 1);
        v31 = v22 >> (*(uint8_t *)(v30 + 32) & 0x3f);
        v32 = (uint64_t)&a1->f0x70_32 + ((v23 & 0x7ff) << 1);
        v33 = v23 >> (*(uint8_t *)(v32 + 32) & 0x3f);
        v34 = (uint64_t)&a1->f0x70_32 + ((v24 & 0x7ff) << 1);
        v35 = v24 >> (*(uint8_t *)(v34 + 32) & 0x3f);
        v36 = (uint64_t)&a1->f0x70_32 + ((v25 & 0x7ff) << 1);
        v37 = v25 >> (*(uint8_t *)(v36 + 32) & 0x3f);
        v38 = (uint64_t)&a1->f0x70_32 + ((v27 & 0x7ff) << 1);
        v39 = v27 >> (*(uint8_t *)(v38 + 32) & 0x3f);
        v40 = (uint64_t)&a1->f0x70_32 + ((v29 & 0x7ff) << 1);
        v41 = v29 >> (*(uint8_t *)(v40 + 32) & 0x3f);
        v42 = (uint64_t)&a1->f0x70_32 + ((v31 & 0x7ff) << 1);
        v43 = v31 >> (*(uint8_t *)(v42 + 32) & 0x3f);
        v44 = (uint64_t)&a1->f0x70_32 + ((v33 & 0x7ff) << 1);
        v45 = v33 >> (*(uint8_t *)(v44 + 32) & 0x3f);
        v46 = (uint64_t)&a1->f0x70_32 + ((v35 & 0x7ff) << 1);
        v47 = v35 >> (*(uint8_t *)(v46 + 32) & 0x3f);
        v48 = (uint64_t)&a1->f0x70_32 + ((v37 & 0x7ff) << 1);
        v49 = v37 >> (*(uint8_t *)(v48 + 32) & 0x3f);
        v50 = (uint64_t)&a1->f0x70_32 + ((v39 & 0x7ff) << 1);
        v51 = v39 >> (*(uint8_t *)(v50 + 32) & 0x3f);
        v52 = (uint64_t)&a1->f0x70_32 + ((v41 & 0x7ff) << 1);
        v53 = v41 >> (*(uint8_t *)(v52 + 32) & 0x3f);
        v54 = (uint64_t)&a1->f0x70_32 + ((v43 & 0x7ff) << 1);
        v55 = v43 >> (*(uint8_t *)(v54 + 32) & 0x3f);
        v56 = (uint64_t)&a1->f0x70_32 + ((v45 & 0x7ff) << 1);
        v57 = v45 >> (*(uint8_t *)(v56 + 32) & 0x3f);
        v58 = (uint64_t)&a1->f0x70_32 + ((v47 & 0x7ff) << 1);
        v59 = v47 >> (*(uint8_t *)(v58 + 32) & 0x3f);
        v60 = (uint64_t)&a1->f0x70_32 + ((v49 & 0x7ff) << 1);
        v61 = v49 >> (*(uint8_t *)(v60 + 32) & 0x3f);
        v62 = (uint64_t)&a1->f0x70_32 + ((v51 & 0x7ff) << 1);
        v63 = v51 >> (*(uint8_t *)(v62 + 32) & 0x3f);
        v64 = (uint64_t)&a1->f0x70_32 + ((v53 & 0x7ff) << 1);
        v65 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v17, *(uint8_t *)(v26 + 33), 0, 8), *(uint8_t *)(v28 + 33), 8, 8), *(uint8_t *)(v30 + 33), 16, 8), *(uint8_t *)(v38 + 33), 24, 8), *(uint8_t *)(v40 + 33), 32, 8), *(uint8_t *)(v42 + 33), 40, 8), *(uint8_t *)(v50 + 33), 48, 8), *(uint8_t *)(v52 + 33), 56, 8), *(uint8_t *)(v54 + 33), 64, 8), *(uint8_t *)(v62 + 33), 72, 8), *(uint8_t *)(v64 + 33), 80, 8);
        v66 = v53 >> (*(uint8_t *)(v64 + 32) & 0x3f);
        v67 = (uint64_t)&a1->f0x70_32 + ((v55 & 0x7ff) << 1);
        v68 = v55 >> (*(uint8_t *)(v67 + 32) & 0x3f);
        v69 = (uint64_t)&a1->f0x70_32 + ((v57 & 0x7ff) << 1);
        v70 = v57 >> (*(uint8_t *)(v69 + 32) & 0x3f);
        v71 = (uint64_t)&a1->f0x70_32 + ((v59 & 0x7ff) << 1);
        v72 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v18, *(uint8_t *)(v32 + 33), 0, 8), *(uint8_t *)(v34 + 33), 8, 8), *(uint8_t *)(v36 + 33), 16, 8), *(uint8_t *)(v44 + 33), 24, 8), *(uint8_t *)(v46 + 33), 32, 8), *(uint8_t *)(v48 + 33), 40, 8), *(uint8_t *)(v56 + 33), 48, 8), *(uint8_t *)(v58 + 33), 56, 8), *(uint8_t *)(v60 + 33), 64, 8), *(uint8_t *)(v69 + 33), 72, 8), *(uint8_t *)(v71 + 33), 80, 8);
        v73 = v59 >> (*(uint8_t *)(v71 + 32) & 0x3f);
        v74 = (uint64_t)&a1->f0x70_32 + ((v61 & 0x7ff) << 1);
        v75 = v61 >> (*(uint8_t *)(v74 + 32) & 0x3f);
        v76 = (uint64_t)&a1->f0x70_32 + ((v63 & 0x7ff) << 1);
        v77 = (uint8_t)((uint8_t)clz64(v63) + *(uint8_t *)(v76 + 32));
        v78 = (uint64_t)&a1->f0x70_32 + ((v66 & 0x7ff) << 1);
        v79 = (uint8_t)((uint8_t)clz64(v66) + *(uint8_t *)(v78 + 32));
        v80 = (uint64_t)&a1->f0x70_32 + ((v68 & 0x7ff) << 1);
        v17 = insert128(insert128(insert128(insert128(v65, *(uint8_t *)(v67 + 33), 88, 8), *(uint8_t *)(v76 + 33), 96, 8), *(uint8_t *)(v78 + 33), 104, 8), *(uint8_t *)(v80 + 33), 112, 8);
        v81 = (uint8_t)((uint8_t)clz64(v68) + *(uint8_t *)(v80 + 32));
        v82 = (uint64_t)&a1->f0x70_32 + ((v70 & 0x7ff) << 1);
        v83 = (uint8_t)((uint8_t)clz64(v70) + *(uint8_t *)(v82 + 32));
        v84 = (uint64_t)&a1->f0x70_32 + ((v73 & 0x7ff) << 1);
        v85 = (uint8_t)((uint8_t)clz64(v73) + *(uint8_t *)(v84 + 32));
        v86 = (uint64_t)&a1->f0x70_32 + ((v75 & 0x7ff) << 1);
        v18 = insert128(insert128(insert128(insert128(v72, *(uint8_t *)(v74 + 33), 88, 8), *(uint8_t *)(v82 + 33), 96, 8), *(uint8_t *)(v84 + 33), 104, 8), *(uint8_t *)(v86 + 33), 112, 8);
        v87 = (uint8_t)((uint8_t)clz64(v75) + *(uint8_t *)(v86 + 32));
        *(uint128_u *)((uint64_t)v15 - 15) = v17;
        v1 = v1 + ((v77 >> 3) & 7);
        v9 = v77 & 7;
        v7 = (void *)v7 - ((v79 >> 3) & 7);
        v10 = v79 & 7;
        v3 = v3 + ((v81 >> 3) & 7);
        v11 = v81 & 7;
        v4 = v4 + ((v83 >> 3) & 7);
        v12 = v83 & 7;
        v8 = (void *)v8 - ((v85 >> 3) & 7);
        v13 = v85 & 7;
        v6 = v6 + ((v87 >> 3) & 7);
        v14 = v87 & 7;
        *(uint128_u *)((uint64_t)v16 - 15) = v18;
        if ((uint64_t)v16 >= a1->f0x18_64) {
            v19 = v16;
            break;
        }
    }
    a1->f0x0_64 = v15;
    a1->f0x8_64 = v19;
    a1->f0x18_64 = a1->f0x18_64 + 15;
    v88 = (void *)v7 + 8;
    if ((uint64_t)v1 > v3 || (v3 >= (uint64_t)v88 && (v3 != (uint64_t)v88 || (v10 | v11) != 0))) {
        return 0;
    }
    v89 = (void *)v8 + 8;
    if ((uint64_t)v4 > v6 || (v6 >= (uint64_t)v89 && (v6 != (uint64_t)v89 || (v13 | v14) != 0))) {
        return 0;
    }
    if (v9 != 0) {
        a1->f0x60_32 = (uint32_t)*(uint8_t *)v1 >> ((uint8_t)v9 & 0x1f);
        v1 = v1 + 1;
        v9 = 8 - (uint32_t)v9;
    }
    a1->f0x30_64 = (uint64_t)v1;
    a1->f0x78_32 = v9;
    if (v10 != 0) {
        a1->f0x64_32 = (uint32_t)v7->f0x7_8 >> ((uint8_t)v10 & 0x1f);
        v88 = (void *)v7 + 7;
        v10 = 8 - (uint32_t)v10;
    }
    a1->f0x38_64 = (uint64_t)v88;
    a1->f0x7c_32 = v10;
    if (v11 != 0) {
        a1->f0x68_32 = (uint32_t)*(uint8_t *)v3 >> ((uint8_t)v11 & 0x1f);
        v3 = v3 + 1;
        v11 = 8 - (uint32_t)v11;
    }
    a1->f0x40_64 = v3;
    a1->f0x80_32 = v11;
    if (v12 != 0) {
        a1->f0x6c_32 = (uint32_t)*(uint8_t *)v4 >> ((uint8_t)v12 & 0x1f);
        v4 = v4 + 1;
        v12 = 8 - (uint32_t)v12;
    }
    a1->f0x48_64 = (uint64_t)v4;
    a1->f0x84_32 = v12;
    if (v13 != 0) {
        a1->f0x70_32 = (uint32_t)v8->f0x7_8 >> ((uint8_t)v13 & 0x1f);
        v89 = (void *)v8 + 7;
        v13 = 8 - (uint32_t)v13;
    }
    a1->f0x50_64 = (uint64_t)v89;
    a1->f0x88_32 = v13;
    if (v14 != 0) {
        a1->f0x74_32 = (uint32_t)*(uint8_t *)v6 >> ((uint8_t)v14 & 0x1f);
        v6 = v6 + 1;
        v14 = 8 - (uint32_t)v14;
    }
    a1->f0x58_64 = v6;
    a1->f0x8c_32 = v14;
    return 1;
}
