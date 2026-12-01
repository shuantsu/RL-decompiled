/* sub_1411312c0 @ 0x1411312c0
 * 1454 bytes, 41 blocks, 330 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141131303 sub_141171b60
 *   0x141131330 sub_141171b60
 *   0x141131357 sub_141171b60
 *   0x141131380 sub_141171b60
 *   0x1411313ab sub_141171b60
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411312c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141131980_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1411312c0 sub_1411312c0 (1454 bytes)
// likely: that there is no result (heuristic)
void sub_1411312c0(void *a1, void *a2, int32_t a3)
{
    uint64_t v1, v4, v11, v12, v13;
    int64_t v2, v9;
    uint32_t v3, v6, v8, v16, v17, v20, v21, v23, v24, v27, v28, v31, v32, v35, v36, v39, v40, v43, v44,
        v47, v48, v51, v52, v55, v56, v59, v60, v63, v64, v67, v68, v71, v72, v75, v76;
    void *v5;
    int32_t v7, v14, v18, v25, v29, v33, v37, v41, v45, v49, v53, v57, v61, v65, v69, v73, v77;
    bool v10, v15, v19, v22, v26, v30, v34, v38, v42, v46, v50, v54, v58, v62, v66, v70, v74;

    v1 = a3;
    sub_141171b60(a1 + 4100, a2 + 2060, 256, 36, 255);
    if (*(int32_u *)(a1 + 4096) >= 2) {
        sub_141171b60(a1 + 5124, a2 + 3084, 256, 0, 255);
    }
    sub_141171b60(a1 + 2048, a2 + 1032, 256, 18, 255);
    sub_141171b60(a1 + 3072, a2 + 4108, 256, 12, 255);
    sub_141171b60(*(uint32_u *)a2 != 1 ? (uint64_t)a1 + 1024 : (uint64_t)a1, a2 + 8, 256, 0, 255);
    v2 = 0;
    v3 = v1;
    v4 = 0;
    v5 = a2 + 5132;
    do {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = v2;
        do {
            v10 = v6 != 3;
            v11 = ((v10 ? 0 : v1 - 2) - v2) << 2;
            v12 = v10 ? 2 : v3;
            v13 = 2;
            do {
                v14 = v12 - 2;
                v15 = v14 < 15;
                v16 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v15 ? v14 : 15) + v7) << 2)) << 2) + 1032);
                if (v15) {
                    v17 = v16;
                } else {
                    v17 = v16 + *(uint32_u *)(v5 + (v11 - 1084));
                }
                *(uint32_u *)v5 = v17;
                v18 = v12 - 1;
                v19 = v18 < 15;
                v20 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v19 ? v18 : 15) + v7) << 2)) << 2) + 1032);
                if (v19) {
                    v21 = v20;
                } else {
                    v21 = v20 + *(uint32_u *)(v5 + (v11 - 1080));
                }
                *(uint32_u *)(v5 + 4) = v21;
                v22 = (int32_t)v12 < 15;
                v23 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)((v22 ? (uint32_t)v12 : 15) + v7) << 2)) << 2) + 1032);
                if (v22) {
                    v24 = v23;
                } else {
                    v24 = v23 + *(uint32_u *)(v5 + (v11 - 1076));
                }
                *(uint32_u *)(v5 + 8) = v24;
                v25 = v12 + 1;
                v26 = v25 < 15;
                v27 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v26 ? v25 : 15) + v7) << 2)) << 2) + 1032);
                if (v26) {
                    v28 = v27;
                } else {
                    v28 = v27 + *(uint32_u *)(v5 + (v11 - 1072));
                }
                *(uint32_u *)(v5 + 12) = v28;
                v29 = v12 + 2;
                v30 = v29 < 15;
                v31 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v30 ? v29 : 15) + v7) << 2)) << 2) + 1032);
                if (v30) {
                    v32 = v31;
                } else {
                    v32 = v31 + *(uint32_u *)(v5 + (v11 - 1068));
                }
                *(uint32_u *)(v5 + 16) = v32;
                v33 = v12 + 3;
                v34 = v33 < 15;
                v35 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v34 ? v33 : 15) + v7) << 2)) << 2) + 1032);
                if (v34) {
                    v36 = v35;
                } else {
                    v36 = v35 + *(uint32_u *)(v5 + (v11 - 1064));
                }
                *(uint32_u *)(v5 + 20) = v36;
                v37 = v12 + 4;
                v38 = v37 < 15;
                v39 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v38 ? v37 : 15) + v7) << 2)) << 2) + 1032);
                if (v38) {
                    v40 = v39;
                } else {
                    v40 = v39 + *(uint32_u *)(v5 + (v11 - 1060));
                }
                *(uint32_u *)(v5 + 24) = v40;
                v41 = v12 + 5;
                v42 = v41 < 15;
                v43 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v42 ? v41 : 15) + v7) << 2)) << 2) + 1032);
                if (v42) {
                    v44 = v43;
                } else {
                    v44 = v43 + *(uint32_u *)(v5 + (v11 - 1056));
                }
                *(uint32_u *)(v5 + 28) = v44;
                v45 = v12 + 6;
                v46 = v45 < 15;
                v47 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v46 ? v45 : 15) + v7) << 2)) << 2) + 1032);
                if (v46) {
                    v48 = v47;
                } else {
                    v48 = v47 + *(uint32_u *)(v5 + (v11 - 1052));
                }
                *(uint32_u *)(v5 + 32) = v48;
                v49 = v12 + 7;
                v50 = v49 < 15;
                v51 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v50 ? v49 : 15) + v7) << 2)) << 2) + 1032);
                if (v50) {
                    v52 = v51;
                } else {
                    v52 = v51 + *(uint32_u *)(v5 + (v11 - 1048));
                }
                *(uint32_u *)(v5 + 36) = v52;
                v53 = v12 + 8;
                v54 = v53 < 15;
                v55 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v54 ? v53 : 15) + v7) << 2)) << 2) + 1032);
                if (v54) {
                    v56 = v55;
                } else {
                    v56 = v55 + *(uint32_u *)(v5 + (v11 - 1044));
                }
                *(uint32_u *)(v5 + 40) = v56;
                v57 = v12 + 9;
                v58 = v57 < 15;
                v59 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v58 ? v57 : 15) + v7) << 2)) << 2) + 1032);
                if (v58) {
                    v60 = v59;
                } else {
                    v60 = v59 + *(uint32_u *)(v5 + (v11 - 1040));
                }
                *(uint32_u *)(v5 + 44) = v60;
                v61 = v12 + 10;
                v62 = v61 < 15;
                v63 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v62 ? v61 : 15) + v7) << 2)) << 2) + 1032);
                if (v62) {
                    v64 = v63;
                } else {
                    v64 = v63 + *(uint32_u *)(v5 + (v11 - 1036));
                }
                *(uint32_u *)(v5 + 48) = v64;
                v65 = v12 + 11;
                v66 = v65 < 15;
                v67 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v66 ? v65 : 15) + v7) << 2)) << 2) + 1032);
                if (v66) {
                    v68 = v67;
                } else {
                    v68 = v67 + *(uint32_u *)(v5 + (v11 - 1032));
                }
                *(uint32_u *)(v5 + 52) = v68;
                v69 = v12 + 12;
                v70 = v69 < 15;
                v71 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v70 ? v69 : 15) + v7) << 2)) << 2) + 1032);
                if (v70) {
                    v72 = v71;
                } else {
                    v72 = v71 + *(uint32_u *)(v5 + (v11 - 1028));
                }
                *(uint32_u *)(v5 + 56) = v72;
                v73 = v12 + 13;
                v74 = v73 < 15;
                v75 = *(uint32_u *)(a2 + ((int64_t)(int32_t)(v4 + ((uint64_t)(uint32_t)((v74 ? v73 : 15) + v7) << 2)) << 2) + 1032);
                if (v74) {
                    v76 = v75;
                } else {
                    v76 = v75 + *(uint32_u *)(v5 + (v11 - 1024));
                }
                *(uint32_u *)(v5 + 60) = v76;
                v5 = v5 + 64;
                v12 = (uint32_t)v12 + 16;
                v13 = v13 - 1;
            } while (v13 != 0);
            v8 = v8 + 1;
            v3 = a3;
            v2 = v9 + 32;
            v77 = v7 + 16;
            v6 = v8;
            v7 = v77;
            v9 = v2;
        } while (v7 < 64);
        v4 = (uint32_t)v4 + 1;
    } while (v2 < 512);
    return;
}
