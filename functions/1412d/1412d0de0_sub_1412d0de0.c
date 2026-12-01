/* sub_1412d0de0 @ 0x1412d0de0
 * 1620 bytes, 15 blocks, 420 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fc55d0 g_141fc55d0 read|addr|indexed 4
 *   0x141fc56d0 g_141fc56d0 read|addr|indexed 4
 *   0x141fc57d0 g_141fc57d0 read|addr|indexed 4
 *   0x141fc58d0 g_141fc58d0 read|addr|indexed 4
 *   0x141fc59d0 g_141fc59d0 read|addr|indexed 4
 *   0x141fc5ad0 g_141fc5ad0 read|addr|indexed 4
 *   0x141fc5bd0 g_141fc5bd0 read|addr|indexed 4
 *   0x141fc5cd0 g_141fc5cd0 read|addr|indexed 4
 *   0x141fc5dd8 g_141fc5dd8 addr
 *   0x141fc5e18 g_141fc5e18 addr
 * interface:
 *   signature: void sub_1412d0de0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412d0de0 sub_1412d0de0 (1620 bytes)
// likely: that there is no result (heuristic)
void sub_1412d0de0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66;
    int64_t v19;
    uint64_t v20, v21;

    v1 = *(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24);
    v2 = *(uint8_t *)(a1 + 4) | ((uint32_t)*(uint8_t *)(a1 + 5) << 8) | ((((uint32_t)*(uint8_t *)(a1 + 7) << 8) | *(uint8_t *)(a1 + 6)) << 16);
    v3 = ((v2 >> 4) ^ v1) & 0xf0f0f0f;
    v4 = v1 ^ v3;
    v5 = v2 ^ (v3 << 4);
    v6 = ((v4 << 18) ^ v4) & 0xcccc0000;
    v7 = v4 ^ ((v6 >> 18) ^ v6);
    v8 = ((v5 << 18) ^ v5) & 0xcccc0000;
    v9 = v5 ^ ((v8 >> 18) ^ v8);
    v10 = ((v9 >> 1) ^ v7) & 0x55555555;
    v11 = v7 ^ v10;
    v12 = v9 ^ (v10 << 1);
    v13 = ((v11 >> 8) ^ v12) & 0xff00ff;
    v14 = v12 ^ v13;
    v15 = v11 ^ (v13 << 8);
    v16 = ((v14 >> 1) ^ v15) & 0x55555555;
    v17 = v15 ^ v16;
    v18 = v14 ^ (v16 << 1);
    v19 = (uint64_t)&g_141fc5dd8;
    v20 = v17 & 0xfffffff;
    v21 = ((((v18 >> 12) & 0xff0) | (v17 & 0xf000000f)) >> 4) | ((uint32_t)(uint8_t)v18 << 16) | (v18 & 0xff00);
    do {
        if (*(uint32_u *)(v19 - 8) == 0) {
            v22 = (uint32_t)v20 << 27;
            v23 = (uint32_t)v20 >> 1;
            v24 = (uint32_t)v21 << 27;
            v25 = (uint32_t)v21 >> 1;
        } else {
            v22 = (uint32_t)v20 << 26;
            v23 = (uint32_t)v20 >> 2;
            v24 = (uint32_t)v21 << 26;
            v25 = (uint32_t)v21 >> 2;
        }
        v26 = v22 | v23;
        v27 = v24 | v25;
        v28 = v26 & 0xfffffff;
        v29 = v27 & 0xfffffff;
        v30 = (uint32_t)((uint64_t)v28 >> 1);
        v31 = *(uint32_u *)(g_141fc58d0 + (((((v26 & 0xc00000) | (uint64_t)(v30 & 0x7000000)) >> 1) | (v26 & 0x100000)) >> 20 << 2)) | *(uint32_u *)(g_141fc56d0 + (((v30 & 0xf00) | (uint64_t)(v26 & 0xc0)) >> 6 << 2)) | *(uint32_u *)(g_141fc57d0 + (((v26 & 0x1e000) | (uint64_t)(v30 & 0x60000)) >> 13 << 2)) | *(uint32_u *)(g_141fc55d0 + ((uint64_t)(v26 & 0x3f) << 2));
        v32 = (uint32_t)((uint64_t)v29 >> 1);
        v33 = *(uint32_u *)(g_141fc5ad0 + (((v27 & 0x180) | (uint64_t)(v32 & 0x1e00)) >> 7 << 2)) | *(uint32_u *)(g_141fc5cd0 + (((v27 & 0x1e00000) | (uint64_t)(v32 & 0x6000000)) >> 21 << 2)) | *(uint32_u *)(g_141fc5bd0 + ((uint64_t)((uint32_t)((uint64_t)v29 >> 15) & 0x3f) << 2)) | *(uint32_u *)(g_141fc59d0 + ((uint64_t)(v27 & 0x3f) << 2));
        v34 = *(uint32_u *)(v19 - 4);
        *(uint32_u *)a2 = ror32((uint16_t)v31 | (v33 << 16), 30);
        *(uint32_u *)(a2 + 4) = ror32((v31 >> 16) | (v33 & 0xffff0000), 26);
        if (v34 == 0) {
            v35 = (v28 << 27) | (v28 >> 1);
            v36 = v29 << 27;
            v37 = v29 >> 1;
        } else {
            v35 = (v28 << 26) | (v28 >> 2);
            v36 = v29 << 26;
            v37 = v29 >> 2;
        }
        v38 = v35 & 0xfffffff;
        v39 = v36 | v37;
        v40 = v39 & 0xfffffff;
        v41 = (uint32_t)((uint64_t)v38 >> 1);
        v42 = *(uint32_u *)(g_141fc58d0 + (((((v35 & 0xc00000) | (uint64_t)(v41 & 0x7000000)) >> 1) | (v35 & 0x100000)) >> 20 << 2)) | *(uint32_u *)(g_141fc56d0 + (((v41 & 0xf00) | (uint64_t)(v35 & 0xc0)) >> 6 << 2)) | *(uint32_u *)(g_141fc57d0 + (((v35 & 0x1e000) | (uint64_t)(v41 & 0x60000)) >> 13 << 2)) | *(uint32_u *)(g_141fc55d0 + ((uint64_t)(v35 & 0x3f) << 2));
        v43 = (uint32_t)((uint64_t)v40 >> 1);
        v44 = *(uint32_u *)(g_141fc5cd0 + (((v39 & 0x1e00000) | (uint64_t)(v43 & 0x6000000)) >> 21 << 2)) | *(uint32_u *)(g_141fc5ad0 + (((v39 & 0x180) | (uint64_t)(v43 & 0x1e00)) >> 7 << 2)) | *(uint32_u *)(g_141fc5bd0 + ((uint64_t)((uint32_t)((uint64_t)v40 >> 15) & 0x3f) << 2)) | *(uint32_u *)(g_141fc59d0 + ((uint64_t)(v39 & 0x3f) << 2));
        v45 = *(uint32_u *)v19;
        *(uint32_u *)(a2 + 8) = ror32((uint16_t)v42 | (v44 << 16), 30);
        *(uint32_u *)(a2 + 12) = ror32((v42 >> 16) | (v44 & 0xffff0000), 26);
        if (v45 == 0) {
            v46 = v38 << 27;
            v47 = v38 >> 1;
            v48 = v40 << 27;
            v49 = v40 >> 1;
        } else {
            v46 = v38 << 26;
            v47 = v38 >> 2;
            v48 = v40 << 26;
            v49 = v40 >> 2;
        }
        v50 = v46 | v47;
        v51 = v48 | v49;
        v52 = v50 & 0xfffffff;
        v53 = v51 & 0xfffffff;
        v54 = (uint32_t)((uint64_t)v52 >> 1);
        v55 = *(uint32_u *)(g_141fc58d0 + (((((v50 & 0xc00000) | (uint64_t)(v54 & 0x7000000)) >> 1) | (v50 & 0x100000)) >> 20 << 2)) | *(uint32_u *)(g_141fc56d0 + (((v54 & 0xf00) | (uint64_t)(v50 & 0xc0)) >> 6 << 2)) | *(uint32_u *)(g_141fc57d0 + (((v50 & 0x1e000) | (uint64_t)(v54 & 0x60000)) >> 13 << 2)) | *(uint32_u *)(g_141fc55d0 + ((uint64_t)(v50 & 0x3f) << 2));
        v56 = (uint32_t)((uint64_t)v53 >> 1);
        v57 = *(uint32_u *)(g_141fc5cd0 + (((v51 & 0x1e00000) | (uint64_t)(v56 & 0x6000000)) >> 21 << 2)) | *(uint32_u *)(g_141fc5ad0 + (((v51 & 0x180) | (uint64_t)(v56 & 0x1e00)) >> 7 << 2)) | *(uint32_u *)(g_141fc5bd0 + ((uint64_t)((uint32_t)((uint64_t)v53 >> 15) & 0x3f) << 2)) | *(uint32_u *)(g_141fc59d0 + ((uint64_t)(v51 & 0x3f) << 2));
        v58 = *(uint32_u *)(v19 + 4);
        *(uint32_u *)(a2 + 16) = ror32((uint16_t)v55 | (v57 << 16), 30);
        *(uint32_u *)(a2 + 20) = ror32((v55 >> 16) | (v57 & 0xffff0000), 26);
        if (v58 == 0) {
            v59 = v52 << 27;
            v60 = v52 >> 1;
            v61 = v53 << 27;
            v62 = v53 >> 1;
        } else {
            v59 = v52 << 26;
            v60 = v52 >> 2;
            v61 = v53 << 26;
            v62 = v53 >> 2;
        }
        v63 = v59 | v60;
        v64 = v61 | v62;
        v20 = v63 & 0xfffffff;
        v21 = v64 & 0xfffffff;
        v19 = v19 + 16;
        v65 = *(uint32_u *)(g_141fc58d0 + (((((v63 & 0xc00000) | (uint64_t)((uint32_t)(v20 >> 1) & 0x7000000)) >> 1) | (v63 & 0x100000)) >> 20 << 2)) | *(uint32_u *)(g_141fc56d0 + ((((uint32_t)(v20 >> 1) & 0xf00) | (uint64_t)(v63 & 0xc0)) >> 6 << 2)) | *(uint32_u *)(g_141fc57d0 + (((v63 & 0x1e000) | (uint64_t)((uint32_t)(v20 >> 1) & 0x60000)) >> 13 << 2)) | *(uint32_u *)(g_141fc55d0 + ((uint64_t)(v63 & 0x3f) << 2));
        v66 = *(uint32_u *)(g_141fc5ad0 + ((((uint32_t)(v21 >> 1) & 0x1e00) | (uint64_t)(v64 & 0x180)) >> 7 << 2)) | *(uint32_u *)(g_141fc5cd0 + ((((uint32_t)(v21 >> 1) & 0x6000000) | (uint64_t)(v64 & 0x1e00000)) >> 21 << 2)) | *(uint32_u *)(g_141fc5bd0 + ((uint64_t)((uint32_t)(v21 >> 15) & 0x3f) << 2)) | *(uint32_u *)(g_141fc59d0 + ((uint64_t)(v64 & 0x3f) << 2));
        *(uint32_u *)(a2 + 24) = ror32((uint16_t)v65 | (v66 << 16), 30);
        *(uint32_u *)(a2 + 28) = ror32((v65 >> 16) | (v66 & 0xffff0000), 26);
        a2 = a2 + 32;
    } while (v19 < (int64_t)&g_141fc5e18);
    return;
}
