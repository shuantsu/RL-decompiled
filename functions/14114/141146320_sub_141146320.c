/* sub_141146320 @ 0x141146320
 * 1044 bytes, 36 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 17 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423985c0 g_1423985c0 read 4
 *   0x1423985c4 g_1423985c4 read 4
 *   0x142519dd4 g_142519dd4 read 4
 * interface:
 *   signature: void sub_141146320(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141146320 sub_141146320 (1044 bytes)
// likely: that there is no result (heuristic)
void sub_141146320(void *a1)
{
    uint32_t v1, v2, v9, v23, v29, v35, v40, v58, v67;
    uint8_t v3, v8;
    int64_t v4, v10, v14, v20, v26, v32, v36, v41, v45, v49, v55, v59, v63;
    void *v5, *v6, *v7, *v11, *v12, *v13, *v15, *v16, *v17, *v18, *v21, *v22, *v24, *v27, *v28, *v30,
        *v33, *v34, *v37, *v38, *v39, *v42, *v43, *v44, *v46, *v47, *v48, *v50, *v51, *v52, *v53, *v56,
        *v57, *v60, *v61, *v62, *v64, *v65, *v66;
    uint64_t v19, v25, v31, v54;

    v1 = *(uint32_u *)&g_142519dd4;
    v2 = *(uint32_u *)&g_1423985c4;
    v3 = *(uint32_u *)&g_1423985c0;
    v4 = 0;
    do {
        v5 = a1 + (v4 << 2);
        v6 = v5 + 4;
        v7 = v5 + 8;
        v8 = v3 & 0x1f;
        v9 = lshr32(*(uint32_u *)v7 + v2, v8) + v1;
        *(uint32_u *)v6 = lshr32(*(uint32_u *)v6 + v2, v8) + v1;
        *(uint32_u *)v7 = v9;
        v4 = v4 + 2;
    } while (v4 < 256);
    v10 = 0;
    do {
        v11 = a1 + (v10 << 2);
        v12 = v11 + 1028;
        *(uint32_u *)v12 = lshr32(*(uint32_u *)v12 + v2, v8) + v1;
        v13 = v11 + 1032;
        *(uint32_u *)v13 = lshr32(*(uint32_u *)v13 + v2, v8) + v1;
        v10 = v10 + 2;
    } while (v10 < 256);
    v14 = 0;
    do {
        v15 = a1 + (v14 << 2);
        v16 = v15 + 2052;
        *(uint32_u *)v16 = lshr32(*(uint32_u *)v16 + v2, v8) + v1;
        v17 = v15 + 2056;
        *(uint32_u *)v17 = lshr32(*(uint32_u *)v17 + v2, v8) + v1;
        v14 = v14 + 2;
    } while (v14 < 256);
    v18 = a1 + 3076;
    v19 = 16;
    do {
        v20 = 0;
        do {
            v21 = v18 + (v20 << 2);
            v22 = v21 + 4;
            v23 = lshr32(*(uint32_u *)v22 + v2, v8) + v1;
            *(uint32_u *)v21 = lshr32(*(uint32_u *)v21 + v2, v8) + v1;
            *(uint32_u *)v22 = v23;
            v20 = v20 + 2;
        } while (v20 < 256);
        v18 = v18 + 1024;
        v19 = v19 - 1;
    } while (v19 != 0);
    v24 = a1 + 0x4c04;
    v25 = 4;
    do {
        v26 = 0;
        do {
            v27 = v24 + (v26 << 2);
            v28 = v27 + 4;
            v29 = lshr32(*(uint32_u *)v28 + v2, v8) + v1;
            *(uint32_u *)v27 = lshr32(*(uint32_u *)v27 + v2, v8) + v1;
            *(uint32_u *)v28 = v29;
            v26 = v26 + 2;
        } while (v26 < 256);
        v24 = v24 + 1024;
        v25 = v25 - 1;
    } while (v25 != 0);
    v30 = a1 + 0x5c04;
    v31 = 16;
    do {
        v32 = 0;
        do {
            v33 = v30 + (v32 << 2);
            v34 = v33 + 4;
            v35 = lshr32(*(uint32_u *)v34 + v2, v8) + v1;
            *(uint32_u *)v33 = lshr32(*(uint32_u *)v33 + v2, v8) + v1;
            *(uint32_u *)v34 = v35;
            v32 = v32 + 2;
        } while (v32 < 256);
        v30 = v30 + 1024;
        v31 = v31 - 1;
    } while (v31 != 0);
    v36 = 0;
    do {
        v37 = a1 + (v36 << 2);
        v38 = v37 + 0x9c04;
        v39 = v37 + 0x9c08;
        v40 = lshr32(*(uint32_u *)v39 + v2, v8) + v1;
        *(uint32_u *)v38 = lshr32(*(uint32_u *)v38 + v2, v8) + v1;
        *(uint32_u *)v39 = v40;
        v36 = v36 + 2;
    } while (v36 < 256);
    v41 = 0;
    do {
        v42 = a1 + (v41 << 2);
        v43 = v42 + 0xcc0c;
        *(uint32_u *)v43 = lshr32(*(uint32_u *)v43 + v2, v8) + v1;
        v44 = v42 + 0xcc10;
        *(uint32_u *)v44 = lshr32(*(uint32_u *)v44 + v2, v8) + v1;
        v41 = v41 + 2;
    } while (v41 < 256);
    if (*(int32_u *)(a1 + 0xcc08) >= 2) {
        v45 = 0;
        do {
            v46 = a1 + (v45 << 2);
            v47 = v46 + 0xd00c;
            *(uint32_u *)v47 = lshr32(*(uint32_u *)v47 + v2, v8) + v1;
            v48 = v46 + 0xd010;
            *(uint32_u *)v48 = lshr32(*(uint32_u *)v48 + v2, v8) + v1;
            v45 = v45 + 2;
        } while (v45 < 256);
    }
    v49 = 0;
    do {
        v50 = a1 + (v49 << 2);
        v51 = v50 + 0xa004;
        *(uint32_u *)v51 = lshr32(*(uint32_u *)v51 + v2, v8) + v1;
        v52 = v50 + 0xa008;
        *(uint32_u *)v52 = lshr32(*(uint32_u *)v52 + v2, v8) + v1;
        v49 = v49 + 2;
    } while (v49 < 256);
    v53 = a1 + 0xa404;
    v54 = 4;
    do {
        v55 = 0;
        do {
            v56 = v53 + (v55 << 2);
            v57 = v56 + 4;
            v58 = lshr32(*(uint32_u *)v57 + v2, v8) + v1;
            *(uint32_u *)v56 = lshr32(*(uint32_u *)v56 + v2, v8) + v1;
            *(uint32_u *)v57 = v58;
            v55 = v55 + 2;
        } while (v55 < 256);
        v53 = v53 + 1024;
        v54 = v54 - 1;
    } while (v54 != 0);
    v59 = 0;
    do {
        v60 = a1 + (v59 << 2);
        v61 = v60 + 0xc408;
        *(uint32_u *)v61 = lshr32(*(uint32_u *)v61 + v2, v8) + v1;
        v62 = v60 + 0xc40c;
        *(uint32_u *)v62 = lshr32(*(uint32_u *)v62 + v2, v8) + v1;
        v59 = v59 + 2;
    } while (v59 < 256);
    v63 = 0;
    do {
        v64 = a1 + (v63 << 2);
        v65 = v64 + 0xc808;
        v66 = v64 + 0xc80c;
        v67 = lshr32(*(uint32_u *)v66 + v2, v8) + v1;
        *(uint32_u *)v65 = lshr32(*(uint32_u *)v65 + v2, v8) + v1;
        *(uint32_u *)v66 = v67;
        v63 = v63 + 2;
    } while (v63 < 256);
    return;
}
