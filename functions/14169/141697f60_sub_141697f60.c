/* sub_141697f60 @ 0x141697f60
 * 1322 bytes, 5 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141698464 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141697f60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141697f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697f60_1) == 96, "");

struct s_141697f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697f60_0) == 408, "");

struct s_141697f60_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[14];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[14];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697f60_32) == 82, "");

struct s_141697f60_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697f60_33) == 164, "");

// 0x141697f60 sub_141697f60 (1322 bytes)
// likely: that there is no result (heuristic)
void sub_141697f60(struct s_141697f60_0 *a1, struct s_141697f60_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_141697f60_32 *v1;
    void *v2, *v40, *v76, *v78;
    uint64_t v3, v5, v43, v44, v45;
    struct s_141697f60_33 *v4;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v77, v79, v80, v81, v82, v83, v84;
    int64_t v46;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b0[24];
    uint8_t local_198[352];

    v1 = a3 + 32;
    v2 = (void *)a2->f0x58_64;
    local_1ec = a5;
    v3 = a1->f0x190_64 + 128;
    local_1c8 = a4;
    v4 = v2 + 64;
    local_1c0 = v3;
    local_1e8 = (uint64_t)v4;
    local_1d8 = (uint64_t)v1;
    local_1e0 = 8;
    v5 = (uint64_t)local_198;
    do {
        v6 = (int16_t)v1->f0x0_16 * v4->f0x0_32;
        v7 = (int16_t)v1->f0x10_16 * v4->f0x20_32;
        v8 = (int16_t)v1->f0x20_16 * v4->f0x40_32 * 0x2731;
        v9 = ((*(int16_u *)((void *)v1 - 32) * *(uint32_u *)((void *)v4 - 64)) << 13) + 1024;
        v10 = v6 * 0x2bb6;
        v11 = v6 << 13;
        v12 = v9 - v8;
        v13 = v8 + v9;
        v14 = ((int16_t)v1->f0x40_16 * v4->f0x80_32) << 13;
        v15 = v11 - v14;
        v16 = v14 + v10;
        local_1f4 = v9 - v15;
        v17 = v16 + v13;
        v18 = *(int16_u *)((void *)v1 - 16) * *(uint32_u *)((void *)v4 - 32);
        local_1d0 = v15 + v9;
        v19 = v10 - v14 - v11;
        v20 = (int16_t)v1->f0x50_16 * v4->f0xa0_32;
        v21 = v7 * 0x29cf;
        local_1f0 = v13 - v16;
        v22 = v19 + v12;
        v23 = v7 * 0xffffeeaf;
        local_1f8 = v12 - v19;
        v24 = (int16_t)v1->f0x30_16 * v4->f0x60_32;
        v25 = v7 - v24;
        v26 = v18 + v24;
        v27 = (v26 + v20) * 7053;
        v28 = (v20 + v24) * 0xffffde8b;
        v29 = v26 * 2139 + v27;
        v30 = v18 * 2295 + v29 + v21;
        v31 = v29 + (v28 - v24 * 0x2f50 + v23);
        v32 = v18 - v20;
        v33 = v28 + (v20 * 0x32c6 - v21 + v27);
        v34 = (v25 + v32) * 4433;
        v35 = local_1d0;
        v36 = v27 + (v18 * 0xffffea5c - v20 * 0x3f74 + v23);
        v37 = v32 * 6270 + v34;
        v38 = v34 - v25 * 0x3b21;
        *(uint32_u *)(v5 + 320) = (int32_t)(v17 - v30) >> 11;
        *(uint32_u *)(v5 - 32) = (int32_t)(v17 + v30) >> 11;
        v39 = local_1f8;
        *(uint32_u *)v5 = (int32_t)(v35 + v37) >> 11;
        v40 = (void *)local_1d8;
        *(uint32_u *)(v5 + 32) = (int32_t)(v22 + v31) >> 11;
        v1 = v40 + 2;
        v4 = (struct s_141697f60_33 *)(local_1e8 + 4);
        *(uint32_u *)(v5 + 224) = (int32_t)(v39 - v33) >> 11;
        v41 = local_1f4;
        *(uint32_u *)(v5 + 64) = (int32_t)(v33 + v39) >> 11;
        *(uint32_u *)(v5 + 288) = (int32_t)(v35 - v37) >> 11;
        *(uint32_u *)(v5 + 256) = (int32_t)(v22 - v31) >> 11;
        *(uint32_u *)(v5 + 192) = (int32_t)(v41 - v38) >> 11;
        v42 = local_1f0;
        *(uint32_u *)(v5 + 96) = (int32_t)(v38 + v41) >> 11;
        local_1d8 = (uint64_t)v1;
        local_1e8 = (uint64_t)v4;
        v43 = local_1e0;
        local_1e0 = v43 - 1;
        *(uint32_u *)(v5 + 160) = (int32_t)(v42 - v36) >> 11;
        *(uint32_u *)(v5 + 128) = (int32_t)(v42 + v36) >> 11;
        v5 = v5 + 4;
    } while (v43 != 1);
    v44 = local_1ec;
    local_1e0 = (uint64_t)local_1b0;
    local_1e8 = 0;
    v45 = (uint64_t)local_1b0;
    v46 = 0;
    do {
        v47 = *(uint32_u *)(v45 + 4);
        v48 = (*(uint32_u *)(v45 - 8) + 16) << 13;
        v49 = *(uint32_u *)v45;
        v50 = *(uint32_u *)(v45 + 8) * 0x2731;
        local_1d8 = v44 + *(uint64_u *)(local_1c8 + (v46 << 3));
        v51 = *(uint32_u *)(v45 + 16) << 13;
        v52 = v49 * 0x2bb6;
        v53 = v48 - v50;
        v54 = v49 << 13;
        v55 = v50 + v48;
        v56 = v54 - v51;
        v57 = v56 + v48;
        v58 = v51 + v52;
        local_1f4 = v48 - v56;
        v59 = *(uint32_u *)(v45 + 12);
        v60 = v58 + v55;
        v61 = v52 - v51 - v54;
        local_1f8 = v55 - v58;
        v62 = *(uint32_u *)(v45 - 4);
        v63 = v47 * 0x29cf;
        v64 = v61 + v53;
        v65 = v47 * 0xffffeeaf;
        v66 = v62 + v59;
        v67 = v47 - v59;
        local_1f0 = v53 - v61;
        v68 = *(uint32_u *)(v45 + 20);
        v69 = (v66 + v68) * 7053;
        v70 = (v68 + v59) * 0xffffde8b;
        v71 = v66 * 2139 + v69;
        v72 = v62 * 2295 + v71 + v63;
        v73 = v71 + (v70 - v59 * 0x2f50 + v65);
        v74 = v62 - v68;
        v75 = v70 + (v68 * 0x32c6 - v63 + v69);
        v76 = (void *)local_1c0;
        v77 = (v67 + v74) * 4433;
        v78 = (void *)local_1d8;
        v79 = v69 + (v62 * 0xffffea5c - v68 * 0x3f74 + v65);
        v80 = v74 * 6270 + v77;
        v81 = v77 - v67 * 0x3b21;
        *(uint8_t *)v78 = *(uint8_t *)(v76 + ((uint32_t)((uint64_t)(v60 + v72) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 11) = *(uint8_t *)(v76 + ((uint32_t)((uint64_t)(v60 - v72) >> 18) & 0x3ff));
        v45 = local_1e0 + 32;
        local_1e0 = v45;
        *(uint8_t *)(v78 + 1) = *(uint8_t *)(v76 + ((uint32_t)((uint64_t)(v57 + v80) >> 18) & 0x3ff));
        v82 = local_1f0;
        *(uint8_t *)(v78 + 10) = *(uint8_t *)(v76 + ((uint32_t)((uint64_t)(v57 - v80) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 2) = *(uint8_t *)(v76 + ((uint32_t)((uint64_t)(v64 + v73) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 9) = *(uint8_t *)(v76 + ((uint32_t)((uint64_t)(v64 - v73) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 3) = *(uint8_t *)(v76 + ((uint32_t)((uint64_t)(v75 + v82) >> 18) & 0x3ff));
        v83 = local_1f4;
        *(uint8_t *)(v78 + 8) = *(uint8_t *)(v76 + ((uint32_t)((uint64_t)(v82 - v75) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 4) = *(uint8_t *)(v76 + ((uint32_t)((uint64_t)(v81 + v83) >> 18) & 0x3ff));
        v84 = local_1f8;
        *(uint8_t *)(v78 + 7) = *(uint8_t *)(v76 + ((uint32_t)((uint64_t)(v83 - v81) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 5) = *(uint8_t *)(v76 + ((uint32_t)((uint64_t)(v84 + v79) >> 18) & 0x3ff));
        v44 = local_1ec;
        *(uint8_t *)(v78 + 6) = *(uint8_t *)(v76 + ((uint32_t)((uint64_t)(v84 - v79) >> 18) & 0x3ff));
        v46 = local_1e8 + 1;
        local_1e8 = v46;
    } while (v46 < 12);
    return;
}
