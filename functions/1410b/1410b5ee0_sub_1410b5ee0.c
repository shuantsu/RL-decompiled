/* sub_1410b5ee0 @ 0x1410b5ee0
 * 1944 bytes, 5 blocks, 400 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f25100 g_141f25100 read|addr|indexed 16
 *   0x141f251a0 g_141f251a0 read|addr|indexed 16
 *   0x141f252c0 g_141f252c0 read|addr|indexed 16
 *   0x141f253e0 g_141f253e0 read|addr|indexed 16
 *   0x141f25500 g_141f25500 read|addr|indexed 16
 *   0x141f257e0 g_141f257e0 read|addr|indexed 16
 *   0x141f25870 g_141f25870 read|addr|indexed 16
 *   0x141f25900 g_141f25900 read|addr|indexed 16
 *   0x141f25990 g_141f25990 read|addr|indexed 16
 * interface:
 *   signature: void sub_1410b5ee0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410b5ee0 sub_1410b5ee0 (1944 bytes)
// likely: that there is no result (heuristic)
void sub_1410b5ee0(void *a1, int32_t a2, uint64_t a3, void *a4)
{
    uint128_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111;
    uint64_t v2, v5, v13, v19, v20, v21, v22, v23, v25;
    int32_t v18;
    void *v24;

    v1 = *(uint128_u *)(g_141f25100 + ((int64_t)(int32_t)(a3 + 2) << 4));
    v2 = (int64_t)(int32_t)(a3 + 10) << 4;
    v3 = *(uint128_u *)(g_141f25500 + v2);
    v4 = *(uint128_u *)(g_141f251a0 + v2);
    v5 = ((int64_t)(int32_t)a3 + 1) << 4;
    v6 = *(uint128_u *)(g_141f257e0 + v5);
    v7 = *(uint128_u *)(g_141f25900 + v5);
    v8 = *(uint128_u *)(g_141f252c0 + v2);
    v9 = *(uint128_u *)(g_141f253e0 + v2);
    v10 = *(uint128_u *)(g_141f25870 + v5);
    v11 = *(uint128_u *)(g_141f25990 + v5);
    v12 = *(uint128_u *)(g_141f25100 + ((int64_t)(int32_t)(a3 + 3) << 4));
    v13 = (int64_t)(int32_t)(a3 + 11) << 4;
    v14 = *(uint128_u *)(g_141f251a0 + v13);
    v15 = *(uint128_u *)(g_141f252c0 + v13);
    v16 = *(uint128_u *)(g_141f253e0 + v13);
    v17 = *(uint128_u *)(g_141f25500 + v13);
    v18 = a2 / 64;
    if (v18 >= 1) {
        v19 = a2 / 16;
        v20 = v19 << 4;
        v21 = v19 * 48;
        v22 = -v19;
        v23 = v19 << 5;
        v24 = a1 + 32 + v21;
        v25 = (uint32_t)v18;
        do {
            v26 = *(uint128_u *)(v24 + (0xfffffffffffffff0 - v20));
            v27 = *(uint128_u *)(v24 + (16 - v20));
            v28 = *(uint128_u *)(v24 + (0xfffffffffffffff0 - v21));
            v29 = *(uint128_u *)(v24 + v19 * 0xffffffffffffffd0);
            v30 = *(uint128_u *)(v24 + ((0xfffffffffffffffe - v19) << 4));
            v31 = *(uint128_u *)(v24 + ((v22 - v19) << 3));
            v32 = *(uint128_u *)(v24 + (0xffffffffffffffe0 - v21));
            v33 = *(uint128_u *)(v24 + (16 - v21));
            v34 = v_fsub32x4(v30, v26);
            v35 = v_fadd32x4(v30, v26);
            v36 = v_fadd32x4(v27, v31);
            v37 = v_fsub32x4(v_fmul32x4(v1, v4), v8);
            v38 = v_fsub32x4(v31, v27);
            v39 = *(uint128_u *)(v24 - 32);
            v40 = v_fsub32x4(v_fmul32x4(v9, v1), v3);
            v41 = v_fadd32x4(v32, v28);
            v42 = v_fsub32x4(v32, v28);
            v43 = *(uint128_u *)(v24 + (0xffffffffffffffe0 - v23));
            v44 = v_fadd32x4(v33, v29);
            v45 = v_fsub32x4(v33, v29);
            v46 = *(uint128_u *)(v24 + (v22 << 5));
            v47 = v_fsub32x4(v_fmul32x4(v34, v37), v_fmul32x4(v38, v40));
            v48 = v_fadd32x4(v_fmul32x4(v34, v40), v_fmul32x4(v38, v37));
            v49 = *(uint128_u *)(v24 + 16);
            v50 = *(uint128_u *)(v24 + (0xfffffffffffffff0 - v23));
            v51 = v_fadd32x4(v_fmul32x4(v45, v40), v_fmul32x4(v42, v37));
            v52 = v_fsub32x4(v_fmul32x4(v45, v37), v_fmul32x4(v42, v40));
            v53 = *(uint128_u *)(v24 - 16);
            v54 = *(uint128_u *)v24;
            v55 = v_fsub32x4(v_fmul32x4(v7, v1), v11);
            v56 = v_fadd32x4(v39, v53);
            v57 = *(uint128_u *)(v24 + (16 - v23));
            v58 = v_fsub32x4(v39, v53);
            v59 = v_fsub32x4(v_fmul32x4(v6, v1), v10);
            v60 = v_fadd32x4(v49, v54);
            v61 = v_fadd32x4(v43, v50);
            v62 = v_fsub32x4(v49, v54);
            v63 = v_fsub32x4(v50, v43);
            v64 = v_fsub32x4(v57, v46);
            v65 = v_fadd32x4(v57, v46);
            v66 = v_fsub32x4(v_fmul32x4(v58, v59), v_fmul32x4(v62, v55));
            v67 = v_fadd32x4(v_fmul32x4(v58, v55), v_fmul32x4(v62, v59));
            v68 = v_fadd32x4(v_fmul32x4(v64, v55), v_fmul32x4(v63, v59));
            v69 = v_fsub32x4(v_fmul32x4(v64, v59), v_fmul32x4(v63, v55));
            v70 = v_fsub32x4(v_fmul32x4(v16, v12), v17);
            v71 = v_fadd32x4(v68, v67);
            v72 = v_fsub32x4(v_fmul32x4(v14, v12), v15);
            v73 = v_fsub32x4(v67, v68);
            v74 = v_fadd32x4(v69, v66);
            v75 = v_fsub32x4(v66, v69);
            v76 = v_fadd32x4(v52, v47);
            v77 = v_fsub32x4(v47, v52);
            v78 = v_fsub32x4(v51, v48);
            v79 = v_fadd32x4(v51, v48);
            v80 = v_fadd32x4(v_fmul32x4(v73, v70), v_fmul32x4(v75, v72));
            v81 = v_fsub32x4(v_fmul32x4(v73, v72), v_fmul32x4(v75, v70));
            v82 = v_fsub32x4(v_fmul32x4(v78, v72), v_fmul32x4(v77, v70));
            v83 = v_fadd32x4(v65, v60);
            v84 = v_fadd32x4(v_fmul32x4(v78, v70), v_fmul32x4(v77, v72));
            v85 = v_fsub32x4(v60, v65);
            v86 = v_fadd32x4(v41, v35);
            v87 = v_fsub32x4(v35, v41);
            v88 = v_fadd32x4(v61, v56);
            v89 = v_fsub32x4(v56, v61);
            v90 = v_fsub32x4(v44, v36);
            v91 = v_fadd32x4(v44, v36);
            v92 = v_fadd32x4(v_fmul32x4(v89, v70), v_fmul32x4(v85, v72));
            v93 = v_fsub32x4(v_fmul32x4(v89, v72), v_fmul32x4(v85, v70));
            v94 = v_fsub32x4(v_fmul32x4(v90, v72), v_fmul32x4(v87, v70));
            v95 = insert128(v81, (uint64_t)v71, 64, 64);
            v96 = insert128(v71, (uint64_t)(v81 >> 64), 0, 64);
            v97 = insert128(v93, (uint64_t)v88, 64, 64);
            v98 = v_fadd32x4(v_fmul32x4(v90, v70), v_fmul32x4(v87, v72));
            v99 = insert128(v88, (uint64_t)(v93 >> 64), 0, 64);
            *(uint128_u *)a4 = v_shuffle32x4(v95, v97, 0, 2, 4, 6);
            *(uint128_u *)(a4 + 64) = v_shuffle32x4(v95, v97, 1, 3, 5, 7);
            *(uint128_u *)(a4 + 128) = v_shuffle32x4(v96, v99, 0, 2, 4, 6);
            v100 = insert128(v94, (uint64_t)v86, 64, 64);
            v101 = insert128(v82, (uint64_t)v76, 64, 64);
            v102 = insert128(v86, (uint64_t)(v94 >> 64), 0, 64);
            v103 = insert128(v92, (uint64_t)v83, 64, 64);
            v104 = insert128(v76, (uint64_t)(v82 >> 64), 0, 64);
            v105 = insert128(v83, (uint64_t)(v92 >> 64), 0, 64);
            *(uint128_u *)(a4 + 192) = v_shuffle32x4(v96, v99, 1, 3, 5, 7);
            *(uint128_u *)(a4 + 16) = v_shuffle32x4(v101, v100, 0, 2, 4, 6);
            *(uint128_u *)(a4 + 80) = v_shuffle32x4(v101, v100, 1, 3, 5, 7);
            *(uint128_u *)(a4 + 144) = v_shuffle32x4(v104, v102, 0, 2, 4, 6);
            v106 = insert128(v80, (uint64_t)v74, 64, 64);
            v107 = insert128(v74, (uint64_t)(v80 >> 64), 0, 64);
            *(uint128_u *)(a4 + 208) = v_shuffle32x4(v104, v102, 1, 3, 5, 7);
            *(uint128_u *)(a4 + 32) = v_shuffle32x4(v106, v103, 0, 2, 4, 6);
            v108 = insert128(v98, (uint64_t)v91, 64, 64);
            *(uint128_u *)(a4 + 96) = v_shuffle32x4(v106, v103, 1, 3, 5, 7);
            *(uint128_u *)(a4 + 160) = v_shuffle32x4(v107, v105, 0, 2, 4, 6);
            v109 = insert128(v84, (uint64_t)v79, 64, 64);
            v110 = insert128(v79, (uint64_t)(v84 >> 64), 0, 64);
            *(uint128_u *)(a4 + 224) = v_shuffle32x4(v107, v105, 1, 3, 5, 7);
            v111 = insert128(v91, (uint64_t)(v98 >> 64), 0, 64);
            *(uint128_u *)(a4 + 48) = v_shuffle32x4(v109, v108, 0, 2, 4, 6);
            *(uint128_u *)(a4 + 240) = v_shuffle32x4(v110, v111, 1, 3, 5, 7);
            *(uint128_u *)(a4 + 176) = v_shuffle32x4(v110, v111, 0, 2, 4, 6);
            *(uint128_u *)(a4 + 112) = v_shuffle32x4(v109, v108, 1, 3, 5, 7);
            v24 = v24 + 64;
            v8 = v4;
            a4 = a4 + 256;
            v25 = v25 - 1;
            v3 = v9;
            v10 = v6;
            v11 = v7;
            v15 = v14;
            v17 = v16;
            v14 = v72;
            v16 = v70;
            v4 = v37;
            v9 = v40;
            v7 = v55;
            v6 = v59;
        } while (v25 != 0);
    }
    return;
}
