/* sub_14000e88d @ 0x14000e88d
 * 2477 bytes, 5 blocks, 507 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14000e88d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14000e88d sub_14000e88d (2477 bytes)
// likely: that there is no result (heuristic)
void sub_14000e88d(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v39, v44, v57, v63, v69;
    bool v2;
    uint64_t v3, v5, v6, v15, v16, v22, v42, v51, v52, v53, v54, v56, v62, v68, v81;
    void *v4, *v43, *v45, *v46;
    v256_t v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v40, v41, v47, v48, v49, v50, v55, v58,
        v59, v60, v61, v64, v65, v66, v67, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137;
    uint128_t v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint8_t local_258[320];
    uint8_t local_118[64];

    v1 = a5;
    v2 = (((uint64_t)a2 & 0xfff) + 320) >> 12 != 0;
    v3 = v2 ? (uint64_t)a3 : (uint64_t)a2;
    v4 = v2 ? a2 : a3;
    v5 = (uint64_t)a4 + 128;
    if ((((uint64_t)a4 & 0xfff) + 320) >> 12 == 0) {
        v6 = (uint64_t)local_118;
    } else {
        v6 = (uint64_t)local_258 & 0xfffffffffffffe00;
        v7 = *(v256_t *)(a4 + 32);
        v8 = *(v256_t *)(a4 + 64);
        v9 = *(v256_t *)(a4 + 96);
        v10 = *(v256_t *)v5;
        v11 = *(v256_t *)(a4 + 160);
        v12 = *(v256_t *)(a4 + 192);
        v13 = *(v256_t *)(a4 + 224);
        v14 = *(v256_t *)(a4 + 256);
        v5 = v6 + 192;
        *(v256_t *)(v6 + 64) = *(v256_t *)a4;
        *(v256_t *)(v6 + 96) = v7;
        *(v256_t *)(v6 + 128) = v8;
        *(v256_t *)(v6 + 160) = v9;
        *(v256_t *)v5 = v10;
        *(v256_t *)(v6 + 224) = v11;
        *(v256_t *)(v6 + 256) = v12;
        *(v256_t *)(v6 + 288) = v13;
        *(v256_t *)(v6 + 320) = v14;
        *(v256_t *)(v6 + 352) = 0;
    }
    v15 = v6 & 0xffffffffffffffc0;
    v16 = *(uint64_u *)v4;
    v17 = zext256_64(*(uint64_u *)v4);
    v18 = v_shuffle64x4(v17, v17, 0, 0, 0, 0);
    *(v256_t *)v15 = 0;
    v19 = *(v256_t *)0x14000fac0;
    *(v256_t *)(a1 + 288) = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = trunc128_256(v18);
    v24 = extract128_256(v18, 128);
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 9;
    do {
        v40 = concat256_128(v21, v20);
        v41 = v_lshr64x4(v40, 29);
        v42 = v16 * *(uint64_u *)v3 + v22;
        v43 = (void *)(v3 + 8);
        v44 = ((uint32_t)v42 * v1) & 0x1fffffff;
        v45 = (void *)(v3 + 16);
        v46 = (void *)(v3 + 24);
        v47 = and256(concat256_128(v24, v23), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v48 = v_shuffle64x4(v41, v41, 3, 0, 1, 2);
        v49 = zext256_64(*(uint64_u *)(v4 + 8));
        v50 = v_shuffle64x4(v49, v49, 0, 0, 0, 0);
        v51 = v5 - 128;
        v52 = v5 - 120;
        v53 = v5 - 112;
        v54 = v5 - 104;
        v55 = and256(v_shuffle64x4(zext256_32(v44), zext256_32(v44), 0, 0, 0, 0), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v56 = v16 * *(uint64_u *)v43 + *(uint64_u *)(v15 + 8) + v44 * *(uint64_u *)v52 + ((v42 + v44 * *(uint64_u *)v51) >> 29) + trunc64_256(v50) * *(uint64_u *)v3;
        v57 = ((uint32_t)v56 * v1) & 0x1fffffff;
        v58 = and256(v50, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v59 = zext256_64(*(uint64_u *)(v4 + 16));
        v60 = v_shuffle64x4(v59, v59, 0, 0, 0, 0);
        v61 = and256(v_shuffle64x4(zext256_32(v57), zext256_32(v57), 0, 0, 0, 0), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v62 = trunc64_256(v60) * *(uint64_u *)v3 + (v16 * *(uint64_u *)v45 + *(uint64_u *)(v15 + 16) + v44 * *(uint64_u *)v53 + trunc64_256(v50) * *(uint64_u *)v43 + v57 * *(uint64_u *)v52 + ((v56 + v57 * *(uint64_u *)v51) >> 29));
        v63 = ((uint32_t)v62 * v1) & 0x1fffffff;
        v64 = and256(v60, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v65 = zext256_64(*(uint64_u *)(v4 + 24));
        v66 = v_shuffle64x4(v65, v65, 0, 0, 0, 0);
        v67 = and256(v_shuffle64x4(zext256_32(v63), zext256_32(v63), 0, 0, 0, 0), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v68 = v16 * *(uint64_u *)v46 + *(uint64_u *)(v15 + 24) + v44 * *(uint64_u *)v54 + trunc64_256(v50) * *(uint64_u *)v45 + v57 * *(uint64_u *)v53 + trunc64_256(v60) * *(uint64_u *)v43 + v63 * *(uint64_u *)v52 + ((v62 + v63 * *(uint64_u *)v51) >> 29) + trunc64_256(v66) * *(uint64_u *)v3;
        v69 = ((uint32_t)v68 * v1) & 0x1fffffff;
        v70 = and256(v66, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v71 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(concat256_128(v28, v27), v_mul64x4(v47, and256(*(v256_t *)(v3 + 64), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(v55, and256(*(v256_t *)(v5 - 64), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(and256(*(v256_t *)(v3 + 56), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v58)), v_mul64x4(and256(*(v256_t *)(v5 - 72), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v61)), v_mul64x4(and256(*(v256_t *)(v3 + 48), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v64)), v_mul64x4(and256(*(v256_t *)(v5 - 80), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v67)), v_mul64x4(and256(*(v256_t *)(v3 + 40), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v70));
        v72 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(and256(v40, v19), v_mul64x4(v47, and256(*(v256_t *)(v3 + 96), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(v55, and256(*(v256_t *)(v5 - 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_shuffle32x8(v48, 0, 8, 9, 2, 3, 4, 5, 6, 7)), v_mul64x4(and256(*(v256_t *)(v3 + 88), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v58)), v_mul64x4(and256(*(v256_t *)(v5 - 40), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v61)), v_mul64x4(and256(*(v256_t *)(v3 + 80), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v64)), v_mul64x4(and256(*(v256_t *)(v5 - 48), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v67)), v_mul64x4(and256(*(v256_t *)(v3 + 72), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v70));
        v73 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(concat256_128(v30, v29), v_mul64x4(v47, and256(*(v256_t *)(v3 + 128), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(v55, and256(*(v256_t *)v5, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_shuffle32x8(v48, 0, 0, 1, 10, 11, 12, 13, 14, 15)), v_mul64x4(and256(*(v256_t *)(v3 + 120), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v58)), v_mul64x4(and256(*(v256_t *)(v5 - 8), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v61)), v_mul64x4(and256(*(v256_t *)(v3 + 112), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v64)), v_mul64x4(and256(*(v256_t *)(v5 - 16), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v67)), v_mul64x4(and256(*(v256_t *)(v3 + 104), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v70));
        v74 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(concat256_128(v32, v31), v_mul64x4(v47, and256(*(v256_t *)(v3 + 160), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(v55, and256(*(v256_t *)(v5 + 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(and256(*(v256_t *)(v3 + 152), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v58)), v_mul64x4(and256(*(v256_t *)(v5 + 24), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v61)), v_mul64x4(and256(*(v256_t *)(v3 + 144), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v64)), v_mul64x4(and256(*(v256_t *)(v5 + 16), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v67)), v_mul64x4(and256(*(v256_t *)(v3 + 136), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v70));
        v75 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(concat256_128(v34, v33), v_mul64x4(v47, and256(*(v256_t *)(v3 + 192), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(v55, and256(*(v256_t *)(v5 + 64), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(and256(*(v256_t *)(v3 + 184), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v58)), v_mul64x4(and256(*(v256_t *)(v5 + 56), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v61)), v_mul64x4(and256(*(v256_t *)(v3 + 176), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v64)), v_mul64x4(and256(*(v256_t *)(v5 + 48), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v67)), v_mul64x4(and256(*(v256_t *)(v3 + 168), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v70));
        v76 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(concat256_128(v36, v35), v_mul64x4(v47, and256(*(v256_t *)(v3 + 224), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(v55, and256(*(v256_t *)(v5 + 96), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(and256(*(v256_t *)(v3 + 216), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v58)), v_mul64x4(and256(*(v256_t *)(v5 + 88), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v61)), v_mul64x4(and256(*(v256_t *)(v3 + 208), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v64)), v_mul64x4(and256(*(v256_t *)(v5 + 80), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v67)), v_mul64x4(and256(*(v256_t *)(v3 + 200), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v70));
        v77 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(concat256_128(v38, v37), v_mul64x4(v47, and256(*(v256_t *)(v3 + 256), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(v55, and256(*(v256_t *)(v5 + 128), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(and256(*(v256_t *)(v3 + 248), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v58)), v_mul64x4(and256(*(v256_t *)(v5 + 120), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v61)), v_mul64x4(and256(*(v256_t *)(v3 + 240), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v64)), v_mul64x4(and256(*(v256_t *)(v5 + 112), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v67)), v_mul64x4(and256(*(v256_t *)(v3 + 232), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v70));
        v4 = v4 + 32;
        v78 = zext256_64(*(uint64_u *)v4);
        v79 = v_shuffle64x4(v78, v78, 0, 0, 0, 0);
        v80 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_mul64x4(and256(*(v256_t *)(v3 + 280), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v58), v_mul64x4(and256(*(v256_t *)(v5 + 152), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v61)), v_mul64x4(and256(*(v256_t *)(v3 + 272), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v64)), v_mul64x4(and256(*(v256_t *)(v5 + 144), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v67)), v_mul64x4(and256(*(v256_t *)(v3 + 264), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v70));
        v81 = (v68 + v69 * *(uint64_u *)v51) >> 29;
        v82 = and256(v_shuffle64x4(zext256_32(v69), zext256_32(v69), 0, 0, 0, 0), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v83 = *(v256_t *)(v5 - 56);
        v84 = v_mul64x4(and256(*(v256_t *)(v5 - 88), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v82);
        *(v256_t *)v15 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(concat256_128(v26, v25), v_mul64x4(v47, and256(*(v256_t *)(v3 + 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(v55, and256(*(v256_t *)(v5 - 96), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(and256(*(v256_t *)v46, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v58)), v_mul64x4(and256(*(v256_t *)v54, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v61)), v_mul64x4(and256(*(v256_t *)v45, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v64)), v_mul64x4(and256(*(v256_t *)v53, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v67)), v_mul64x4(and256(*(v256_t *)v43, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v70)), v_mul64x4(and256(*(v256_t *)v52, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v82));
        v85 = v_add64x4(v71, v84);
        v86 = v_add64x4(v72, v_mul64x4(and256(v83, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v82));
        v87 = v_add64x4(v73, v_mul64x4(and256(*(v256_t *)(v5 - 24), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v82));
        v88 = v_add64x4(v74, v_mul64x4(and256(*(v256_t *)(v5 + 8), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v82));
        v89 = v_add64x4(v75, v_mul64x4(and256(*(v256_t *)(v5 + 40), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v82));
        v90 = v_add64x4(v76, v_mul64x4(and256(*(v256_t *)(v5 + 72), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v82));
        v91 = v_add64x4(v77, v_mul64x4(and256(*(v256_t *)(v5 + 104), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v82));
        v92 = v_add64x4(v80, v_mul64x4(and256(*(v256_t *)(v5 + 136), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v82));
        v20 = trunc128_256(v87);
        v21 = extract128_256(v87, 128);
        v16 = trunc64_256(v79);
        v22 = v81 + *(uint64_u *)v15;
        v23 = trunc128_256(v79);
        v24 = extract128_256(v79, 128);
        v25 = trunc128_256(v85);
        v26 = extract128_256(v85, 128);
        v27 = trunc128_256(v86);
        v28 = extract128_256(v86, 128);
        v29 = trunc128_256(v88);
        v30 = extract128_256(v88, 128);
        v31 = trunc128_256(v89);
        v32 = extract128_256(v89, 128);
        v33 = trunc128_256(v90);
        v34 = extract128_256(v90, 128);
        v35 = trunc128_256(v91);
        v36 = extract128_256(v91, 128);
        v37 = trunc128_256(v92);
        v38 = extract128_256(v92, 128);
        v39 = v39 - 1;
    } while (v39 != 0);
    v93 = v_add64x4(zext256_64(v81), *(v256_t *)v15);
    v94 = v_lshr64x4(v93, 29);
    v95 = v_lshr64x4(v85, 29);
    v96 = v_lshr64x4(v86, 29);
    v97 = v_shuffle64x4(v94, v94, 3, 0, 1, 2);
    v98 = v_lshr64x4(v87, 29);
    v99 = v_shuffle64x4(v95, v95, 3, 0, 1, 2);
    v100 = v_shuffle64x4(v96, v96, 3, 0, 1, 2);
    v101 = v_shuffle64x4(v98, v98, 3, 0, 1, 2);
    v102 = v_add64x4(and256(v93, v19), v_shuffle32x8(v97, 0, 8, 9, 2, 3, 4, 5, 6, 7));
    v103 = v_add64x4(and256(v85, v19), v_shuffle32x8(v99, v97, 8, 9, 2, 3, 4, 5, 6, 7));
    v104 = v_add64x4(and256(v86, v19), v_shuffle32x8(v100, v99, 8, 9, 2, 3, 4, 5, 6, 7));
    v105 = v_add64x4(and256(v87, v19), v_shuffle32x8(v101, v100, 8, 9, 2, 3, 4, 5, 6, 7));
    v106 = v_lshr64x4(v102, 29);
    v107 = v_lshr64x4(v103, 29);
    v108 = v_lshr64x4(v104, 29);
    v109 = v_shuffle64x4(v106, v106, 3, 0, 1, 2);
    v110 = v_lshr64x4(v105, 29);
    v111 = v_shuffle64x4(v107, v107, 3, 0, 1, 2);
    v112 = v_shuffle64x4(v108, v108, 3, 0, 1, 2);
    v113 = v_shuffle64x4(v110, v110, 3, 0, 1, 2);
    v114 = v_add64x4(v_add64x4(v88, v_shuffle32x8(0, v101, 8, 9, 2, 3, 4, 5, 6, 7)), v_shuffle32x8(0, v113, 8, 9, 2, 3, 4, 5, 6, 7));
    *(v256_t *)a1 = v_add64x4(and256(v102, v19), v_shuffle32x8(v109, 0, 8, 9, 2, 3, 4, 5, 6, 7));
    *(v256_t *)(a1 + 32) = v_add64x4(and256(v103, v19), v_shuffle32x8(v111, v109, 8, 9, 2, 3, 4, 5, 6, 7));
    *(v256_t *)(a1 + 64) = v_add64x4(and256(v104, v19), v_shuffle32x8(v112, v111, 8, 9, 2, 3, 4, 5, 6, 7));
    *(v256_t *)(a1 + 96) = v_add64x4(and256(v105, v19), v_shuffle32x8(v113, v112, 8, 9, 2, 3, 4, 5, 6, 7));
    v115 = v_lshr64x4(v114, 29);
    v116 = v_lshr64x4(v89, 29);
    v117 = v_lshr64x4(v90, 29);
    v118 = v_shuffle64x4(v115, v115, 3, 0, 1, 2);
    v119 = v_lshr64x4(v91, 29);
    v120 = v_shuffle64x4(v116, v116, 3, 0, 1, 2);
    v121 = v_lshr64x4(v92, 29);
    v122 = v_shuffle64x4(v117, v117, 3, 0, 1, 2);
    v123 = v_shuffle64x4(v119, v119, 3, 0, 1, 2);
    v124 = v_add64x4(and256(v114, v19), v_shuffle32x8(v118, 0, 8, 9, 2, 3, 4, 5, 6, 7));
    v125 = v_add64x4(and256(v89, v19), v_shuffle32x8(v120, v118, 8, 9, 2, 3, 4, 5, 6, 7));
    v126 = v_add64x4(and256(v90, v19), v_shuffle32x8(v122, v120, 8, 9, 2, 3, 4, 5, 6, 7));
    v127 = v_add64x4(and256(v91, v19), v_shuffle32x8(v123, v122, 8, 9, 2, 3, 4, 5, 6, 7));
    v128 = v_add64x4(and256(v92, v19), v_shuffle32x8(v_shuffle64x4(v121, v121, 3, 0, 1, 2), v123, 8, 9, 2, 3, 4, 5, 6, 7));
    v129 = v_lshr64x4(v124, 29);
    v130 = v_lshr64x4(v125, 29);
    v131 = v_lshr64x4(v126, 29);
    v132 = v_shuffle64x4(v129, v129, 3, 0, 1, 2);
    v133 = v_lshr64x4(v127, 29);
    v134 = v_shuffle64x4(v130, v130, 3, 0, 1, 2);
    v135 = v_lshr64x4(v128, 29);
    v136 = v_shuffle64x4(v131, v131, 3, 0, 1, 2);
    v137 = v_shuffle64x4(v133, v133, 3, 0, 1, 2);
    *(v256_t *)(a1 + 128) = v_add64x4(and256(v124, v19), v_shuffle32x8(v132, 0, 8, 9, 2, 3, 4, 5, 6, 7));
    *(v256_t *)(a1 + 160) = v_add64x4(and256(v125, v19), v_shuffle32x8(v134, v132, 8, 9, 2, 3, 4, 5, 6, 7));
    *(v256_t *)(a1 + 192) = v_add64x4(and256(v126, v19), v_shuffle32x8(v136, v134, 8, 9, 2, 3, 4, 5, 6, 7));
    *(v256_t *)(a1 + 224) = v_add64x4(and256(v127, v19), v_shuffle32x8(v137, v136, 8, 9, 2, 3, 4, 5, 6, 7));
    *(v256_t *)(a1 + 256) = v_add64x4(and256(v128, v19), v_shuffle32x8(v_shuffle64x4(v135, v135, 3, 0, 1, 2), v137, 8, 9, 2, 3, 4, 5, 6, 7));
    return;
}
