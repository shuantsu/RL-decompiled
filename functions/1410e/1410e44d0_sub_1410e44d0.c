/* sub_1410e44d0 @ 0x1410e44d0
 * 1707 bytes, 19 blocks, 420 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410e44d0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e44d0 sub_1410e44d0 (1707 bytes)
// likely: that there is no result (heuristic)
void sub_1410e44d0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v5, v38, v52, v55, v82, v85, v100, v130;
    uint64_t v2, v3, v48, v49, v50, v51, v54, v81, v83, v96, v97, v98, v99, v102;
    void *v4, *v6, *v12, *v31, *v32, *v46, *v53, *v56, *v58, *v60, *v62, *v69, *v70, *v80, *v101, *v103,
        *v116, *v117;
    uint128_t v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v57, v59, v61,
        v63, v64, v65, v66, v67, v68, v71, v72, v73, v74, v75, v76, v77, v78, v79, v84, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129;
    bool v47;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a1 >> 2;
    v2 = a2;
    shadow_0 = v1;
    if (a2 == 4) {
        if (a3 != 0) {
            v3 = v1 << 1;
            v4 = (void *)a5;
            v5 = 0;
            v6 = (void *)(a6 + (v3 << 3));
            do {
                v7 = *(uint128_u *)v4;
                v8 = *(uint128_u *)(v4 + 16);
                v9 = v_shuffle32x4(v7, v7, 0, 1, 4, 5);
                v10 = v_shuffle32x4(v7, v7, 2, 3, 6, 7);
                v11 = v_shuffle32x4(v9, v9, 0, 0, 6, 6);
                v12 = a4 + ((uint64_t)(v5 << 4) << 3);
                v13 = *(uint128_u *)(v12 + 32);
                v14 = *(uint128_u *)(v12 + 64);
                v15 = *(uint128_u *)(v12 + 96);
                v16 = *(uint128_u *)v12;
                v17 = v_shuffle32x4(v8, v8, 0, 1, 4, 5);
                v18 = v_shuffle32x4(v10, v10, 0, 0, 6, 6);
                v19 = v_shuffle32x4(v17, v17, 0, 0, 6, 6);
                v20 = v_shuffle32x4(v9, v9, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                v21 = v_shuffle32x4(v10, v10, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                v22 = v_shuffle32x4(v17, v17, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                v23 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 0, 7, 6), v20) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v11, v13));
                v24 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 0, 7, 6), v21) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v18, v14));
                v25 = v_fadd32x4(v16, v24);
                v26 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 0, 7, 6), v22) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v19, v15));
                v27 = v_fsub32x4(v16, v24);
                v28 = v_fadd32x4(v26, v23);
                v29 = v_fsub32x4(v23, v26);
                v30 = v_shuffle32x4(v29, v29, 1, 0, 7, 6);
                *(uint128_u *)(v6 + (-v3 << 3)) = v_fadd32x4(v28, v25);
                v31 = v6 + ((v1 - v3) << 3);
                *(uint128_u *)v31 = v_fadd32x4(v30 ^ u128(0x80000000, 0x80000000), v27);
                *(uint128_u *)v6 = v_fsub32x4(v25, v28);
                v32 = v6 + ((v1 * 3 - v3) << 3);
                *(uint128_u *)v32 = v_fadd32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v27);
                v33 = *(uint128_u *)(v12 + 48);
                v34 = *(uint128_u *)(v12 + 80);
                v35 = *(uint128_u *)(v12 + 16);
                v36 = *(uint128_u *)(v12 + 112);
                v37 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 0, 7, 6), v20) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v11, v33));
                v38 = v5 + 1;
                v39 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 1, 0, 7, 6), v21) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v18, v34));
                v40 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 0, 7, 6), v22) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v19, v36));
                v41 = v_fadd32x4(v39, v35);
                v42 = v_fsub32x4(v35, v39);
                v43 = v_fadd32x4(v40, v37);
                v44 = v_fsub32x4(v37, v40);
                v45 = v_shuffle32x4(v44, v44, 1, 0, 7, 6);
                *(uint128_u *)(v6 + ((2 - v3) << 3)) = v_fadd32x4(v43, v41);
                *(uint128_u *)(v31 + 16) = v_fadd32x4(v45 ^ u128(0x80000000, 0x80000000), v42);
                *(uint128_u *)(v6 + 16) = v_fsub32x4(v41, v43);
                *(uint128_u *)(v32 + 16) = v_fadd32x4(v45 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v42);
                v4 = v4 + 24;
                v5 = v38;
                v6 = v6 + 32;
            } while (v5 < a3);
        }
    } else {
        v46 = (void *)a6;
        v47 = a2 == 0;
        if (v47) {
            v48 = a3;
        } else {
            local_e8 = a2 << 1;
            v49 = local_e8;
            local_e0 = a2 * 3;
            v50 = local_e0;
            v51 = v1 << 1;
            v52 = 0;
            v53 = v46 + (v51 << 3);
            do {
                v54 = v52;
                v55 = v52 + 4;
                v56 = a4 + (v54 << 3);
                v57 = *(uint128_u *)v56;
                v58 = a4 + ((v54 + v49) << 3);
                v59 = *(uint128_u *)v58;
                v60 = a4 + ((v50 + v54) << 3);
                v61 = *(uint128_u *)v60;
                v62 = a4 + ((v2 + v54) << 3);
                v63 = *(uint128_u *)v62;
                v64 = v_fadd32x4(v59, v57);
                v65 = v_fsub32x4(v57, v59);
                v66 = v_fadd32x4(v61, v63);
                v67 = v_fsub32x4(v63, v61);
                v68 = v_shuffle32x4(v67, v67, 1, 0, 7, 6);
                *(uint128_u *)v46 = v_fadd32x4(v66, v64);
                v46 = v46 + 32;
                v69 = v53 + ((v1 - v51) << 3);
                *(uint128_u *)v69 = v_fadd32x4(v68 ^ u128(0x80000000, 0x80000000), v65);
                *(uint128_u *)v53 = v_fsub32x4(v64, v66);
                v70 = v53 + ((v1 * 3 - v51) << 3);
                *(uint128_u *)v70 = v_fadd32x4(v68 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v65);
                v71 = *(uint128_u *)(v58 + 16);
                v72 = *(uint128_u *)(v60 + 16);
                v73 = *(uint128_u *)(v56 + 16);
                v74 = *(uint128_u *)(v62 + 16);
                v75 = v_fadd32x4(v71, v73);
                v76 = v_fsub32x4(v73, v71);
                v77 = v_fadd32x4(v72, v74);
                v78 = v_fsub32x4(v74, v72);
                v79 = v_shuffle32x4(v78, v78, 1, 0, 7, 6);
                *(uint128_u *)(v53 + ((2 - v51) << 3)) = v_fadd32x4(v77, v75);
                *(uint128_u *)(v69 + 16) = v_fadd32x4(v79 ^ u128(0x80000000, 0x80000000), v76);
                *(uint128_u *)(v53 + 16) = v_fsub32x4(v75, v77);
                *(uint128_u *)(v70 + 16) = v_fadd32x4(v79 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v76);
                v52 = v55;
                v53 = v53 + 32;
            } while (v52 < a2);
            v48 = shadow_2;
        }
        v80 = (void *)(a5 + 24);
        if ((uint32_t)v48 < 2) {
            return;
        }
        v81 = (uint32_t)(v48 - 1);
        local_e8 = v81;
        v82 = 0;
        v83 = v1;
        do {
            v84 = *(uint128_u *)v80;
            v85 = v82 + (a2 << 2);
            v86 = *(uint128_u *)(v80 + 16);
            shadow_1 = v85;
            v80 = v80 + 24;
            local_d8 = (uint64_t)v80;
            v87 = v_shuffle32x4(v84, v84, 0, 1, 4, 5);
            v88 = v_shuffle32x4(v84, v84, 2, 3, 6, 7);
            v89 = v_shuffle32x4(v86, v86, 0, 1, 4, 5);
            v90 = v_shuffle32x4(v88, v88, 0, 0, 6, 6);
            v91 = v_shuffle32x4(v87, v87, 0, 0, 6, 6);
            v92 = v_shuffle32x4(v89, v89, 0, 0, 6, 6);
            v93 = v_shuffle32x4(v88, v88, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v94 = v_shuffle32x4(v87, v87, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v95 = v_shuffle32x4(v89, v89, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (v47) {
                v96 = v81;
                v82 = v85;
                goto continue_b11;
            }
            local_e0 = a2 << 1;
            v97 = local_e0;
            v98 = (uint32_t)(v83 << 1);
            v99 = a2 * 3;
            v100 = 0;
            v101 = v46 + (v98 << 3);
            do {
                v102 = v100 + (uint64_t)v85;
                v103 = a4 + (v102 << 3);
                v104 = *(uint128_u *)v103;
                v105 = *(uint128_u *)(a4 + ((v2 + v102) << 3));
                v106 = *(uint128_u *)(a4 + ((v102 + v97) << 3));
                v107 = *(uint128_u *)(a4 + ((v102 + v99) << 3));
                v108 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v105, v105, 1, 0, 7, 6), v94) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v105, v91));
                v109 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v106, v106, 1, 0, 7, 6), v93) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v106, v90));
                v110 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v107, v107, 1, 0, 7, 6), v95) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v107, v92));
                v111 = v_fadd32x4(v109, v104);
                v112 = v_fsub32x4(v104, v109);
                v113 = v_fadd32x4(v110, v108);
                v114 = v_fsub32x4(v108, v110);
                v115 = v_shuffle32x4(v114, v114, 1, 0, 7, 6);
                *(uint128_u *)v46 = v_fadd32x4(v113, v111);
                v116 = v101 + (((uint32_t)v83 - v98) << 3);
                *(uint128_u *)v116 = v_fadd32x4(v115 ^ u128(0x80000000, 0x80000000), v112);
                *(uint128_u *)v101 = v_fsub32x4(v111, v113);
                v117 = v101 + (((uint32_t)(v83 * 3) - v98) << 3);
                *(uint128_u *)v117 = v_fadd32x4(v115 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v112);
                v118 = *(uint128_u *)(v103 + (v2 << 3) + 16);
                v119 = *(uint128_u *)(v103 + (v97 << 3) + 16);
                v120 = *(uint128_u *)(v103 + (v99 << 3) + 16);
                v121 = *(uint128_u *)(v103 + 16);
                v122 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v118, v118, 1, 0, 7, 6), v94) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v118, v91));
                v123 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v119, v119, 1, 0, 7, 6), v93) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v119, v90));
                v124 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v120, v120, 1, 0, 7, 6), v95) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v120, v92));
                v125 = v_fadd32x4(v123, v121);
                v126 = v_fsub32x4(v121, v123);
                v127 = v_fadd32x4(v124, v122);
                v128 = v_fsub32x4(v122, v124);
                v129 = v_shuffle32x4(v128, v128, 1, 0, 7, 6);
                v46 = v46 + 32;
                v130 = v100 + 4;
                *(uint128_u *)(v101 + ((2 - v98) << 3)) = v_fadd32x4(v127, v125);
                *(uint128_u *)(v116 + 16) = v_fadd32x4(v129 ^ u128(0x80000000, 0x80000000), v126);
                *(uint128_u *)(v101 + 16) = v_fsub32x4(v125, v127);
                *(uint128_u *)(v117 + 16) = v_fadd32x4(v129 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v126);
                v100 = v130;
                v101 = v101 + 32;
            } while (v100 < a2);
            v96 = local_e8;
            v80 = (void *)local_d8;
            v82 = shadow_1;
            v83 = shadow_0;
        continue_b11:
            v81 = v96 - 1;
            local_e8 = v81;
        } while (v96 != 1);
    }
    return;
}
