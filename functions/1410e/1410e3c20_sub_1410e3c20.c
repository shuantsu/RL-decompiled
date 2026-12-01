/* sub_1410e3c20 @ 0x1410e3c20
 * 1309 bytes, 19 blocks, 322 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1410e3c20(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e3c20 sub_1410e3c20 (1309 bytes)
// likely: the result (heuristic)
uint64_t sub_1410e3c20(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v8, *v13, *v27, *v40, *v43, *v45, *v47, *v53, *v62, *v75, *v87;
    uint64_t v3, v4, v6, v7, v38, v41, v61, v63, v64, v72, v73, v77;
    uint32_t v5, v10, v39, v42, v74, v76;
    uint128_t v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v44, v46, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58,
        v59, v60, v65, v66, v67, v68, v69, v70, v71, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88,
        v89, v90, v91, v92, v93, v94, v95, v96;
    bool v37;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a2;
    v4 = a1 * 0xaaaaaaab;
    v5 = a1 / 3;
    if (a2 == 4) {
        if (a3 != 0) {
            v6 = v5 << 1;
            v7 = 0;
            v8 = v2 + (v6 << 3);
            do {
                v9 = *(uint128_u *)v1;
                v4 = (uint32_t)(v7 * 3) << 2;
                v10 = (uint32_t)v7 + 1;
                v11 = v_shuffle32x4(v9, v9, 0, 1, 4, 5);
                v12 = v_shuffle32x4(v9, v9, 2, 3, 6, 7);
                v13 = a4 + (v4 << 3);
                v14 = *(uint128_u *)(v13 + 32);
                v15 = *(uint128_u *)(v13 + 64);
                v16 = *(uint128_u *)v13;
                v17 = v_shuffle32x4(v11, v11, 0, 0, 6, 6);
                v18 = v_shuffle32x4(v12, v12, 0, 0, 6, 6);
                v19 = v_shuffle32x4(v11, v11, 1, 1, 7, 7);
                v20 = v_shuffle32x4(v12, v12, 1, 1, 7, 7);
                v21 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 0, 7, 6), v19) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v17, v14));
                v22 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 0, 7, 6), v20) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v18, v15));
                v23 = v_fadd32x4(v22, v21);
                v24 = v_fmul32x4(v_fsub32x4(v21, v22), u128(0xbf5db3d7bf5db3d7, 0xbf5db3d7bf5db3d7));
                *(uint128_u *)(v8 + (-v6 << 3)) = v_fadd32x4(v23, v16);
                v25 = v_fadd32x4(v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v23), v16);
                v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000);
                v27 = v8 + ((v5 - v6) << 3);
                *(uint128_u *)v27 = v_fadd32x4(v26, v25);
                *(uint128_u *)v8 = v_fsub32x4(v25, v26);
                v28 = *(uint128_u *)(v13 + 48);
                v29 = *(uint128_u *)(v13 + 80);
                v30 = *(uint128_u *)(v13 + 16);
                v31 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 0, 7, 6), v19) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v17, v28));
                v32 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 0, 7, 6), v20) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v18, v29));
                v33 = v_fadd32x4(v32, v31);
                v34 = v_fmul32x4(v_fsub32x4(v31, v32), u128(0xbf5db3d7bf5db3d7, 0xbf5db3d7bf5db3d7));
                *(uint128_u *)(v8 + ((2 - v6) << 3)) = v_fadd32x4(v33, v30);
                v35 = v_fadd32x4(v_fmul32x4(v33, u128(0xbf000000bf000000, 0xbf000000bf000000)), v30);
                v36 = v_shuffle32x4(v34, v34, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000);
                *(uint128_u *)(v27 + 16) = v_fadd32x4(v36, v35);
                *(uint128_u *)(v8 + 16) = v_fsub32x4(v35, v36);
                v1 = v1 + 16;
                v7 = v10;
                v8 = v8 + 32;
            } while (v10 < a3);
        }
    } else {
        v37 = a2 == 0;
        if (!v37) {
            v38 = v5 << 1;
            v39 = 0;
            v40 = v2 + (v38 << 3);
            do {
                v41 = v39;
                v42 = v39 + 4;
                v43 = a4 + (v41 << 3);
                v44 = *(uint128_u *)v43;
                v4 = v41 + (a2 << 1);
                v45 = a4 + (v4 << 3);
                v46 = *(uint128_u *)v45;
                v47 = a4 + ((v3 + v41) << 3);
                v48 = *(uint128_u *)v47;
                v49 = v_fadd32x4(v46, v48);
                v50 = v_fmul32x4(v_fsub32x4(v48, v46), u128(0xbf5db3d7bf5db3d7, 0xbf5db3d7bf5db3d7));
                *(uint128_u *)v2 = v_fadd32x4(v49, v44);
                v2 = v2 + 32;
                v51 = v_fadd32x4(v_fmul32x4(v49, u128(0xbf000000bf000000, 0xbf000000bf000000)), v44);
                v52 = v_shuffle32x4(v50, v50, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000);
                v53 = v40 + ((v5 - v38) << 3);
                *(uint128_u *)v53 = v_fadd32x4(v52, v51);
                *(uint128_u *)v40 = v_fsub32x4(v51, v52);
                v54 = *(uint128_u *)(v45 + 16);
                v55 = *(uint128_u *)(v47 + 16);
                v56 = *(uint128_u *)(v43 + 16);
                v57 = v_fadd32x4(v54, v55);
                v58 = v_fmul32x4(v_fsub32x4(v55, v54), u128(0xbf5db3d7bf5db3d7, 0xbf5db3d7bf5db3d7));
                *(uint128_u *)(v40 + ((2 - v38) << 3)) = v_fadd32x4(v57, v56);
                v59 = v_fadd32x4(v_fmul32x4(v57, u128(0xbf000000bf000000, 0xbf000000bf000000)), v56);
                v60 = v_shuffle32x4(v58, v58, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000);
                *(uint128_u *)(v53 + 16) = v_fadd32x4(v60, v59);
                *(uint128_u *)(v40 + 16) = v_fsub32x4(v59, v60);
                v39 = v42;
                v40 = v40 + 32;
            } while (v39 < a2);
        }
        if (a3 < 2) {
            return v4;
        }
        v61 = a3 - 1;
        v62 = v1 + 16;
        v63 = 0;
        v64 = v61;
        for (;;) {
            v65 = *(uint128_u *)v62;
            v63 = (uint32_t)v63 + a2 * 3;
            v66 = v_shuffle32x4(v65, v65, 0, 1, 4, 5);
            v67 = v_shuffle32x4(v65, v65, 2, 3, 6, 7);
            v68 = v_shuffle32x4(v66, v66, 0, 0, 6, 6);
            v69 = v_shuffle32x4(v67, v67, 0, 0, 6, 6);
            v70 = v_shuffle32x4(v67, v67, 1, 1, 7, 7);
            v71 = v_shuffle32x4(v66, v66, 1, 1, 7, 7);
            if (v37) {
                v64 = v61;
                goto continue_b11;
            }
            v72 = v5 << 1;
            v73 = a2 << 1;
            v74 = 0;
            v75 = v2 + (v72 << 3);
            do {
                v76 = v74 + 4;
                v77 = v74 + v63;
                v4 = (uint64_t)a4 + (v77 << 3);
                v78 = *(uint128_u *)v4;
                v79 = *(uint128_u *)(a4 + ((v77 + v3) << 3));
                v80 = *(uint128_u *)(a4 + ((v77 + v73) << 3));
                v81 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v79, v79, 1, 0, 7, 6), v71) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v79, v68));
                v82 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 1, 0, 7, 6), v70) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v80, v69));
                v83 = v_fadd32x4(v82, v81);
                v84 = v_fmul32x4(v_fsub32x4(v81, v82), u128(0xbf5db3d7bf5db3d7, 0xbf5db3d7bf5db3d7));
                *(uint128_u *)v2 = v_fadd32x4(v83, v78);
                v2 = v2 + 32;
                v85 = v_fadd32x4(v_fmul32x4(v83, u128(0xbf000000bf000000, 0xbf000000bf000000)), v78);
                v86 = v_shuffle32x4(v84, v84, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000);
                v87 = v75 + ((v5 - v72) << 3);
                *(uint128_u *)v87 = v_fadd32x4(v86, v85);
                *(uint128_u *)v75 = v_fsub32x4(v85, v86);
                v88 = *(uint128_u *)(v4 + (v3 << 3) + 16);
                v89 = *(uint128_u *)(v4 + (v73 << 3) + 16);
                v90 = *(uint128_u *)(v4 + 16);
                v91 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v88, v88, 1, 0, 7, 6), v71) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v68, v88));
                v92 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v89, v89, 1, 0, 7, 6), v70) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v69, v89));
                v93 = v_fadd32x4(v92, v91);
                v94 = v_fmul32x4(v_fsub32x4(v91, v92), u128(0xbf5db3d7bf5db3d7, 0xbf5db3d7bf5db3d7));
                *(uint128_u *)(v75 + ((2 - v72) << 3)) = v_fadd32x4(v93, v90);
                v95 = v_fadd32x4(v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v93), v90);
                v96 = v_shuffle32x4(v94, v94, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000);
                *(uint128_u *)(v87 + 16) = v_fadd32x4(v96, v95);
                *(uint128_u *)(v75 + 16) = v_fsub32x4(v95, v96);
                v74 = v76;
                v75 = v75 + 32;
            } while (v74 < a2);
        continue_b11:
            v61 = v64 - 1;
            if (v64 != 1) {
                v62 = v62 + 16;
                v64 = v61;
            } else {
                break;
            }
        }
    }
    return v4;
}
