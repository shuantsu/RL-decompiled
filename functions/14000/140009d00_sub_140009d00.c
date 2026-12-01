/* sub_140009d00 @ 0x140009d00
 * 745 bytes, 8 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140009d00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140009d00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140009d00_0) == 132, "");

// 0x140009d00 sub_140009d00 (745 bytes)
// likely: the result (heuristic)
int32_t sub_140009d00(struct s_140009d00_0 *a1)
{
    void *v1, *v2, *v4, *v15;
    uint64_t v3, v5, v6, v7, v9, v11, v13, v16, v17, v18, v19, v21, v22, v24, v25, v27, v28, v30, v31,
        v33, v34, v36, v37, v39, v40, v42, v43, v45, v46, v48, v49, v52, v53, v55, v56, v58, v60;
    uint32_t v8, v10, v12, v62, v63, v64;
    uint128_t v14, v50;
    uint8_t v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v51, v54, v57, v59, v61;

    v1 = (void *)a1 + 144;
    v2 = (void *)a1->f0x38_64;
    v3 = a1->f0x40_64;
    if ((uint64_t)v2 - v3 < 8) {
        return 1;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = a1->f0x10_64;
    if (v5 - (uint64_t)v4 < 16) {
        return 1;
    }
    v6 = a1->f0x30_64;
    v7 = (uint64_t)v2 - 8;
    v8 = 1;
    v9 = 0;
    v10 = 1;
    v11 = 0;
    v12 = 1;
    v13 = 0;
    v14 = 0;
    while (v6 <= v3 && v3 <= v7) {
        v15 = v4 + 15;
        v16 = v9 | (*(uint64_u *)v6 << ((uint8_t)v8 & 0x3f));
        v17 = v11 | (bswap64(*(uint64_u *)v7) << ((uint8_t)v10 & 0x3f));
        v18 = v13 | (*(uint64_u *)v3 << ((uint8_t)v12 & 0x3f));
        v19 = (v16 & 0xffe) + (uint64_t)v1;
        v20 = *(uint8_t *)v19;
        v21 = v16 >> (v20 & 0x3f);
        v6 = v6 - ((v8 >> 3) & 7) + 7;
        v22 = (v17 & 0xffe) + (uint64_t)v1;
        v23 = *(uint8_t *)v22;
        v24 = v17 >> (v23 & 0x3f);
        v7 = v7 + ((v10 >> 3) & 7) - 7;
        v25 = (v18 & 0xffe) + (uint64_t)v1;
        v26 = *(uint8_t *)v25;
        v27 = v18 >> (v26 & 0x3f);
        v3 = v3 - ((v12 >> 3) & 7) + 7;
        v28 = (v21 & 0xffe) + (uint64_t)v1;
        v29 = *(uint8_t *)v28;
        v30 = v21 >> (v29 & 0x3f);
        v31 = (v24 & 0xffe) + (uint64_t)v1;
        v32 = *(uint8_t *)v31;
        v33 = v24 >> (v32 & 0x3f);
        v34 = (v27 & 0xffe) + (uint64_t)v1;
        v35 = *(uint8_t *)v34;
        v36 = v27 >> (v35 & 0x3f);
        v37 = (v30 & 0xffe) + (uint64_t)v1;
        v38 = *(uint8_t *)v37;
        v39 = v30 >> (v38 & 0x3f);
        v40 = (v33 & 0xffe) + (uint64_t)v1;
        v41 = *(uint8_t *)v40;
        v42 = v33 >> (v41 & 0x3f);
        v43 = (v36 & 0xffe) + (uint64_t)v1;
        v44 = *(uint8_t *)v43;
        v45 = v36 >> (v44 & 0x3f);
        v46 = (v39 & 0xffe) + (uint64_t)v1;
        v47 = *(uint8_t *)v46;
        v48 = v39 >> (v47 & 0x3f);
        v49 = (v42 & 0xffe) + (uint64_t)v1;
        v50 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128(v14, *(uint8_t *)(v19 + 1), 0, 8), *(uint8_t *)(v22 + 1), 8, 8), *(uint8_t *)(v25 + 1), 16, 8), *(uint8_t *)(v28 + 1), 24, 8), *(uint8_t *)(v31 + 1), 32, 8), *(uint8_t *)(v34 + 1), 40, 8), *(uint8_t *)(v37 + 1), 48, 8), *(uint8_t *)(v40 + 1), 56, 8), *(uint8_t *)(v43 + 1), 64, 8), *(uint8_t *)(v46 + 1), 72, 8), *(uint8_t *)(v49 + 1), 80, 8);
        v51 = *(uint8_t *)v49;
        v52 = v42 >> (v51 & 0x3f);
        v53 = (v45 & 0xffe) + (uint64_t)v1;
        v54 = *(uint8_t *)v53;
        v55 = v45 >> (v54 & 0x3f);
        v56 = (v48 & 0xffe) + (uint64_t)v1;
        v57 = *(uint8_t *)v56;
        v9 = v48 >> (v57 & 0x3f);
        v8 = (v8 | 0x38) - v20 - v29 - v38 - v47 - v57;
        v58 = (v52 & 0xffe) + (uint64_t)v1;
        v59 = *(uint8_t *)v58;
        v11 = v52 >> (v59 & 0x3f);
        v10 = (v10 | 0x38) - v23 - v32 - v41 - v51 - v59;
        v60 = (v55 & 0xffe) + (uint64_t)v1;
        v14 = insert128(insert128(insert128(insert128(v50, *(uint8_t *)(v53 + 1), 88, 8), *(uint8_t *)(v56 + 1), 96, 8), *(uint8_t *)(v58 + 1), 104, 8), *(uint8_t *)(v60 + 1), 112, 8);
        v61 = *(uint8_t *)v60;
        v13 = v55 >> (v61 & 0x3f);
        v12 = (v12 | 0x38) - v26 - v35 - v44 - v54 - v61;
        *(uint128_u *)v4 = v14;
        if ((uint64_t)v15 >= v5 - 15) {
            v4 = v15;
            break;
        }
        v4 = v15;
    }
    a1->f0x0_64 = (uint64_t)v4;
    v62 = v8 - 1;
    a1->f0x30_64 = v6 - (v62 >> 3);
    a1->f0x78_32 = v62 & 7;
    a1->f0x60_32 = (uint32_t)v9 >> 1;
    v63 = v10 - 1;
    a1->f0x38_64 = v7 + 8 + (v63 >> 3);
    a1->f0x7c_32 = v63 & 7;
    a1->f0x64_32 = (uint32_t)v11 >> 1;
    v64 = v12 - 1;
    a1->f0x40_64 = v3 - (v64 >> 3);
    a1->f0x80_32 = v64 & 7;
    a1->f0x68_32 = (uint32_t)v13 >> 1;
    return 1;
}
