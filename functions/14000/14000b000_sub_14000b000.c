/* sub_14000b000 @ 0x14000b000
 * 588 bytes, 15 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14000b000(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14000b000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b000_0) == 76, "");

struct s_14000b000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[7];
    uint64_t f0x7_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b000_32) == 15, "");

// 0x14000b000 sub_14000b000 (588 bytes)
// likely: the result (heuristic)
int32_t sub_14000b000(struct s_14000b000_0 *a1)
{
    void *v1, *v3, *v4, *v16, *v18, *v19, *v23, *v27, *v31, *v35, *v41, *v45, *v49, *v53, *v57, *v66;
    uint64_t v2, v5, v6, v7, v8, v9, v12, v15, v17, v22, v26, v30, v34, v38, v39, v40, v44, v48, v52,
        v56, v60, v61, v62, v63, v64;
    uint32_t v10, v13, v20, v21, v24, v25, v28, v29, v32, v33, v36, v37, v42, v43, v46, v47, v50, v51,
        v54, v55, v58, v59, v65;
    uint8_t v11;
    struct s_14000b000_32 *v14;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_64;
    if (v2 - (uint64_t)v1 < 10) {
        return 1;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = (void *)a1->f0x20_64;
    if ((uint64_t)v4 - (uint64_t)v3 < 15) {
        return 1;
    }
    v5 = a1->f0x38_32;
    v6 = a1->f0x3c_32;
    v7 = a1->f0x40_32;
    v8 = a1->f0x44_32;
    v9 = a1->f0x48_32;
    v10 = a1->f0x30_32;
    if (v10 == 0) {
        v11 = -v10;
    } else {
        v3 = v3 - 1;
        v11 = 8 - v10;
    }
    v12 = (*(uint64_u *)v3 | 0x8000000000000000) >> (v11 & 0x3f);
    v13 = a1->f0x34_32;
    if (v13 == 0) {
        v14 = v4 - 15;
        v15 = -v13;
    } else {
        v14 = v4 - 14;
        v15 = 8 - v13;
    }
    v16 = (void *)a1->f0x0_64;
    v17 = bswap64(v14->f0x7_64 | 0x80) >> ((uint8_t)v15 & 0x3f);
    while ((uint64_t)v3 <= (uint64_t)v14) {
        v18 = v1 + 10;
        v19 = v16 + (v5 << 3);
        v20 = *(uint32_u *)(v19 + 4);
        v21 = *(uint32_u *)v19;
        *(uint8_t *)v1 = (uint8_t)(v20 >> 8);
        v22 = v12 >> ((uint8_t)v20 & 0x3f);
        v23 = v16 + (v6 << 3);
        v24 = *(uint32_u *)(v23 + 4);
        v25 = *(uint32_u *)v23;
        *(uint8_t *)(v1 + 1) = (uint8_t)(v24 >> 8);
        v26 = v22 >> ((uint8_t)v24 & 0x3f);
        v27 = v16 + (v7 << 3);
        v28 = *(uint32_u *)(v27 + 4);
        v29 = *(uint32_u *)v27;
        *(uint8_t *)(v1 + 2) = (uint8_t)(v28 >> 8);
        v30 = v26 >> ((uint8_t)v28 & 0x3f);
        v31 = v16 + (v8 << 3);
        v32 = *(uint32_u *)(v31 + 4);
        v33 = *(uint32_u *)v31;
        *(uint8_t *)(v1 + 3) = (uint8_t)(v32 >> 8);
        v34 = v30 >> ((uint8_t)v32 & 0x3f);
        v35 = v16 + (v9 << 3);
        v36 = *(uint32_u *)(v35 + 4);
        v37 = *(uint32_u *)v35;
        *(uint8_t *)(v1 + 4) = (uint8_t)(v36 >> 8);
        v38 = v34 >> ((uint8_t)v36 & 0x3f);
        v39 = (v38 == 0 ? v38 : 63 - clz64(v38)) ^ 0x3f;
        v3 = v3 + (v39 >> 3);
        v40 = lshr64(*(uint64_u *)v3 | 0x8000000000000000, (uint8_t)(v39 & 7));
        v41 = v16 + ((uint64_t)((v21 & (uint32_t)v12) + (v20 >> 16)) << 3);
        v42 = *(uint32_u *)(v41 + 4);
        v43 = *(uint32_u *)v41;
        *(uint8_t *)(v1 + 5) = (uint8_t)(v42 >> 8);
        v44 = v17 >> ((uint8_t)v42 & 0x3f);
        v5 = (v43 & (uint32_t)v17) + (v42 >> 16);
        v45 = v16 + ((uint64_t)((v25 & (uint32_t)v22) + (v24 >> 16)) << 3);
        v46 = *(uint32_u *)(v45 + 4);
        v47 = *(uint32_u *)v45;
        *(uint8_t *)(v1 + 6) = (uint8_t)(v46 >> 8);
        v48 = v44 >> ((uint8_t)v46 & 0x3f);
        v6 = (v47 & (uint32_t)v44) + (v46 >> 16);
        v49 = v16 + ((uint64_t)((v29 & (uint32_t)v26) + (v28 >> 16)) << 3);
        v50 = *(uint32_u *)(v49 + 4);
        v51 = *(uint32_u *)v49;
        *(uint8_t *)(v1 + 7) = (uint8_t)(v50 >> 8);
        v52 = v48 >> ((uint8_t)v50 & 0x3f);
        v7 = (v51 & (uint32_t)v48) + (v50 >> 16);
        v53 = v16 + ((uint64_t)((v33 & (uint32_t)v30) + (v32 >> 16)) << 3);
        v54 = *(uint32_u *)(v53 + 4);
        v55 = *(uint32_u *)v53;
        *(uint8_t *)(v1 + 8) = (uint8_t)(v54 >> 8);
        v56 = v52 >> ((uint8_t)v54 & 0x3f);
        v8 = (v55 & (uint32_t)v52) + (v54 >> 16);
        v57 = v16 + ((uint64_t)((v37 & (uint32_t)v34) + (v36 >> 16)) << 3);
        v58 = *(uint32_u *)(v57 + 4);
        v59 = *(uint32_u *)v57;
        *(uint8_t *)(v1 + 9) = (uint8_t)(v58 >> 8);
        v60 = v56 >> ((uint8_t)v58 & 0x3f);
        v9 = (v59 & (uint32_t)v56) + (v58 >> 16);
        v61 = (v60 == 0 ? v60 : 63 - clz64(v60)) ^ 0x3f;
        v15 = v61 & 7;
        v14 = (void *)v14 - (v61 >> 3);
        v17 = lshr64(bswap64(v14->f0x7_64 | 0x80), (uint8_t)v15);
        if ((uint64_t)v18 >= v2 - 9) {
            v1 = v18;
            v12 = v40;
            break;
        }
        v1 = v18;
        v12 = v40;
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x38_32 = v5;
    a1->f0x3c_32 = v6;
    a1->f0x40_32 = v7;
    a1->f0x44_32 = v8;
    a1->f0x48_32 = v9;
    v62 = v12 == 0 ? v15 : 63 - clz64(v12);
    v63 = v62 ^ 0x3f;
    if (v62 != 63) {
        v3 = v3 + 1;
        v63 = 8 - (uint32_t)v63;
    }
    a1->f0x28_32 = v12;
    a1->f0x18_64 = (uint64_t)v3;
    a1->f0x30_32 = v63;
    v64 = v17 == 0 ? v63 : 63 - clz64(v17);
    v65 = v64 ^ 0x3f;
    if (v64 == 63) {
        v66 = (void *)v14 + 15;
    } else {
        v66 = (void *)v14 + 14;
        v65 = 8 - v65;
    }
    a1->f0x2c_32 = v17;
    a1->f0x20_64 = (uint64_t)v66;
    a1->f0x34_32 = v65;
    return 1;
}
