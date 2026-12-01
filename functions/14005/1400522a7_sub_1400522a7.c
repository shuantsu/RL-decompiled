/* sub_1400522a7 @ 0x1400522a7
 * 2017 bytes, 6 blocks, 417 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_1400522a7(v128 a0@xmm0, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rax, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm15}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {rcx, rdx, r8, r9, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400522a7 sub_1400522a7 (2017 bytes)
// likely: the result (heuristic)
uint128_t sub_1400522a7(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    void *r11; // = r11 at entry
    uint128_t xmm5; // = xmm5 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm4; // = xmm4 at entry
    uint128_t xmm15; // = xmm15 at entry
    uint64_t r10; // = r10 at entry
    void *rax; // = rax at entry
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128;
    void *v2, *v16;
    int32_t v42;

    v1 = *(uint128_u *)r11;
    v2 = r11 + 16;
    v3 = *(uint128_u *)v2;
    v4 = (v_lshr64x2(xmm5, 1) ^ xmm6) & v1;
    v5 = (v_lshr64x2(a4, 1) ^ xmm4) & v1;
    v6 = xmm6 ^ v4;
    v7 = xmm4 ^ v5;
    v8 = v_shl64x2(v4, 1) ^ xmm5;
    v9 = v_shl64x2(v5, 1) ^ a4;
    v10 = (v_lshr64x2(a2, 1) ^ a3) & v1;
    v11 = (v_lshr64x2(xmm15, 1) ^ a1) & v1;
    v12 = a3 ^ v10;
    v13 = a1 ^ v11;
    v14 = v_shl64x2(v10, 1) ^ a2;
    v15 = v_shl64x2(v11, 1) ^ xmm15;
    v16 = r11 + 32;
    v17 = *(uint128_u *)v16;
    v18 = (v_lshr64x2(v7, 2) ^ v6) & v3;
    v19 = (v_lshr64x2(v9, 2) ^ v8) & v3;
    v20 = v6 ^ v18;
    v21 = v8 ^ v19;
    v22 = v_shl64x2(v18, 2) ^ v7;
    v23 = v_shl64x2(v19, 2) ^ v9;
    v24 = (v_lshr64x2(v13, 2) ^ v12) & v3;
    v25 = (v_lshr64x2(v15, 2) ^ v14) & v3;
    v26 = v12 ^ v24;
    v27 = v14 ^ v25;
    v28 = v_shl64x2(v24, 2) ^ v13;
    v29 = v_shl64x2(v25, 2) ^ v15;
    v30 = (v_lshr64x2(v26, 4) ^ v20) & v17;
    v31 = (v_lshr64x2(v27, 4) ^ v21) & v17;
    v32 = (v_lshr64x2(v28, 4) ^ v22) & v17;
    v33 = (v_lshr64x2(v29, 4) ^ v23) & v17;
    v34 = v22 ^ v32;
    v35 = v21 ^ v31;
    v36 = v_shl64x2(v31, 4) ^ v27;
    v37 = v_shl64x2(v32, 4) ^ v28;
    v38 = v_shl64x2(v30, 4) ^ v26;
    v39 = v_shl64x2(v33, 4) ^ v29;
    v40 = v20 ^ v30;
    v41 = v23 ^ v33;
    v42 = (uint32_t)r10 - 1;
    for (;;) {
        v43 = v36 ^ v37;
        v44 = v38 ^ v39;
        v45 = v34 ^ v35 ^ v39;
        v46 = v35 ^ v43 ^ v44;
        v47 = v40 ^ v45;
        v48 = v41 ^ v45;
        v49 = v44 ^ v40 ^ v41 ^ v37;
        v50 = v43 ^ v47;
        v51 = v37 ^ v45;
        v52 = v47 ^ v48;
        v53 = v51 ^ v50;
        v54 = v45 ^ v49;
        v55 = v50 ^ v48;
        v56 = v46 ^ v39;
        v57 = v52 ^ v53;
        v58 = v52 & v56;
        v59 = v56 ^ v54;
        v60 = v57 & v59;
        v61 = v49 ^ v39;
        v62 = v55 & v61;
        v63 = v47 ^ v51;
        v64 = v45 ^ v46;
        v65 = (v52 | v56) ^ v62 ^ v60 ^ (v50 & v49);
        v66 = (v53 | v54) ^ v62 ^ v58 ^ (v48 & v39);
        v67 = (v63 | v64) ^ v60 ^ v58 ^ (v51 & v45);
        v68 = (v53 & v54) ^ (v63 & v64) ^ v58 ^ (v47 | v46);
        v69 = v65 & v67;
        v70 = v65 ^ v66;
        v71 = v68 ^ v69;
        v72 = (v70 & v71) ^ v66;
        v73 = ((v67 ^ v68) & (v69 ^ v66)) ^ v68;
        v74 = (v71 ^ v73) & v68;
        v75 = v67 ^ v73 ^ v74;
        v76 = ((v71 ^ v74) & v72) ^ v70;
        v77 = v45 & v72;
        v78 = v72 ^ v73;
        v79 = v76 ^ v75;
        v80 = v78 ^ v79;
        v81 = v73 ^ v75;
        v82 = v49 & v73;
        v83 = v59 & v79;
        v84 = (v54 & v78) ^ v83;
        v85 = v83 ^ (v80 & v56);
        v86 = (v64 & v76) ^ v77 ^ v85;
        v87 = (v61 & v75) ^ v82 ^ v85;
        v88 = v77 ^ ((v72 ^ v76) & v46) ^ v84;
        v89 = v82 ^ (v81 & v39) ^ v84;
        v90 = v50 & v73;
        v91 = v57 & v79;
        v92 = (v53 & v78) ^ v91;
        v93 = v91 ^ (v80 & v52);
        v94 = v78 ^ v73;
        v95 = v79 ^ v75;
        v96 = v51 & v94;
        v97 = v90 ^ (v81 & v48) ^ v92;
        v98 = (v63 & v95) ^ v96 ^ v93 ^ v87;
        v99 = v96 ^ ((v94 ^ v95) & v47) ^ v92 ^ v86;
        v100 = v87 ^ v99;
        v101 = v99 ^ v88;
        v102 = v88 ^ v97;
        v103 = v97 ^ v89;
        v104 = v89 ^ v102;
        v105 = (v55 & v75) ^ v90 ^ v93 ^ v98 ^ v102;
        v106 = v86 ^ v87 ^ v104;
        if (v42 < 1) break;
        v107 = v_shuffle32x4(v100, v100, 3, 0, 1, 2);
        v108 = v_shuffle32x4(v101, v101, 3, 0, 1, 2);
        v109 = v100 ^ v107;
        v110 = v_shuffle32x4(v105, v105, 3, 0, 1, 2);
        v111 = v101 ^ v108;
        v112 = v_shuffle32x4(v106, v106, 3, 0, 1, 2);
        v113 = v105 ^ v110;
        v114 = v_shuffle32x4(v104, v104, 3, 0, 1, 2);
        v115 = v106 ^ v112;
        v116 = v_shuffle32x4(v98, v98, 3, 0, 1, 2);
        v117 = v104 ^ v114;
        v118 = v_shuffle32x4(v103, v103, 3, 0, 1, 2);
        v119 = v98 ^ v116;
        v120 = v_shuffle32x4(v102, v102, 3, 0, 1, 2);
        v121 = v103 ^ v118;
        v122 = v102 ^ v120;
        if (v42 != 1) {
            v123 = *(uint128_u *)(r11 + 48);
        } else {
            v123 = *(uint128_u *)(r11 + 64);
        }
        v34 = pshufb(v_shuffle32x4(v119, v119, 2, 3, 0, 1) ^ (v116 ^ v117) ^ *(uint128_u *)(rax + 80), v123);
        v35 = pshufb(v_shuffle32x4(v121, v121, 2, 3, 0, 1) ^ (v118 ^ v119) ^ *(uint128_u *)(rax + 96), v123);
        v36 = pshufb(v_shuffle32x4(v113, v113, 2, 3, 0, 1) ^ (v110 ^ v111) ^ *(uint128_u *)(rax + 32), v123);
        v37 = pshufb(v_shuffle32x4(v111, v111, 2, 3, 0, 1) ^ (v108 ^ v109 ^ v122) ^ *(uint128_u *)(rax + 16), v123);
        v38 = pshufb(v_shuffle32x4(v115, v115, 2, 3, 0, 1) ^ (v112 ^ v113 ^ v122) ^ *(uint128_u *)(rax + 48), v123);
        v39 = pshufb(v_shuffle32x4(v109, v109, 2, 3, 0, 1) ^ (v107 ^ v122) ^ *(uint128_u *)rax, v123);
        v40 = pshufb(v_shuffle32x4(v122, v122, 2, 3, 0, 1) ^ (v120 ^ v121) ^ *(uint128_u *)(rax + 112), v123);
        v41 = pshufb(v_shuffle32x4(v117, v117, 2, 3, 0, 1) ^ (v114 ^ v115 ^ v122) ^ *(uint128_u *)(rax + 64), v123);
        v42 = v42 - 1;
        rax = rax + 128;
    }
    v124 = *(uint128_u *)r11;
    v125 = *(uint128_u *)v2;
    v126 = v98 ^ ((v_lshr64x2(v104, 1) ^ v98) & v124);
    v127 = v101 ^ ((v_lshr64x2(v100, 1) ^ v101) & v124);
    v128 = v_shl64x2((v_lshr64x2(v127, 2) ^ (v106 ^ ((v_lshr64x2(v105, 1) ^ v106) & v124))) & v125, 2) ^ v127;
    return v_shl64x2((v_lshr64x2(v128, 4) ^ (v_shl64x2((v_lshr64x2(v126, 2) ^ (v102 ^ ((v_lshr64x2(v103, 1) ^ v102) & v124))) & v125, 2) ^ v126)) & *(uint128_u *)v16, 4) ^ v128 ^ *(uint128_u *)rax;
}
