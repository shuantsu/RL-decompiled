/* sub_140052ac0 @ 0x140052ac0
 * 2291 bytes, 6 blocks, 470 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140052ac0(v128 a0@xmm0, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rax, r10, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm15}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {rcx, rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140052ac0 sub_140052ac0 (2291 bytes)
// likely: the result (heuristic)
uint128_t sub_140052ac0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    void *rax; // = rax at entry
    uint128_t xmm15; // = xmm15 at entry
    uint128_t xmm4; // = xmm4 at entry
    uint128_t xmm5; // = xmm5 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t r10; // = r10 at entry
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139;
    int32_t v46;
    void *v47;

    v1 = *(uint128_u *)rax;
    v2 = pshufb(xmm15 ^ v1, u128(0x4080c0d010509, 0xa0e0206070b0f03));
    v3 = pshufb(a1 ^ v1, u128(0x4080c0d010509, 0xa0e0206070b0f03));
    v4 = pshufb(a2 ^ v1, u128(0x4080c0d010509, 0xa0e0206070b0f03));
    v5 = pshufb(a3 ^ v1, u128(0x4080c0d010509, 0xa0e0206070b0f03));
    v6 = pshufb(a4 ^ v1, u128(0x4080c0d010509, 0xa0e0206070b0f03));
    v7 = pshufb(xmm4 ^ v1, u128(0x4080c0d010509, 0xa0e0206070b0f03));
    v8 = pshufb(xmm5 ^ v1, u128(0x4080c0d010509, 0xa0e0206070b0f03));
    v9 = pshufb(xmm6 ^ v1, u128(0x4080c0d010509, 0xa0e0206070b0f03));
    v10 = (v_lshr64x2(v8, 1) ^ v9) & u128(0x5555555555555555, 0x5555555555555555);
    v11 = (v_lshr64x2(v6, 1) ^ v7) & u128(0x5555555555555555, 0x5555555555555555);
    v12 = v9 ^ v10;
    v13 = v7 ^ v11;
    v14 = v_shl64x2(v10, 1) ^ v8;
    v15 = v_shl64x2(v11, 1) ^ v6;
    v16 = (v_lshr64x2(v4, 1) ^ v5) & u128(0x5555555555555555, 0x5555555555555555);
    v17 = (v_lshr64x2(v2, 1) ^ v3) & u128(0x5555555555555555, 0x5555555555555555);
    v18 = v5 ^ v16;
    v19 = v3 ^ v17;
    v20 = v_shl64x2(v16, 1) ^ v4;
    v21 = v_shl64x2(v17, 1) ^ v2;
    v22 = (v_lshr64x2(v13, 2) ^ v12) & u128(0x3333333333333333, 0x3333333333333333);
    v23 = (v_lshr64x2(v15, 2) ^ v14) & u128(0x3333333333333333, 0x3333333333333333);
    v24 = v12 ^ v22;
    v25 = v14 ^ v23;
    v26 = v_shl64x2(v22, 2) ^ v13;
    v27 = v_shl64x2(v23, 2) ^ v15;
    v28 = (v_lshr64x2(v19, 2) ^ v18) & u128(0x3333333333333333, 0x3333333333333333);
    v29 = (v_lshr64x2(v21, 2) ^ v20) & u128(0x3333333333333333, 0x3333333333333333);
    v30 = v18 ^ v28;
    v31 = v20 ^ v29;
    v32 = v_shl64x2(v28, 2) ^ v19;
    v33 = v_shl64x2(v29, 2) ^ v21;
    v34 = (v_lshr64x2(v30, 4) ^ v24) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
    v35 = (v_lshr64x2(v31, 4) ^ v25) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
    v36 = (v_lshr64x2(v32, 4) ^ v26) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
    v37 = (v_lshr64x2(v33, 4) ^ v27) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
    v38 = v_shl64x2(v34, 4) ^ v30;
    v39 = v27 ^ v37;
    v40 = v24 ^ v34;
    v41 = v_shl64x2(v35, 4) ^ v31;
    v42 = v25 ^ v35;
    v43 = v_shl64x2(v36, 4) ^ v32;
    v44 = v_shl64x2(v37, 4) ^ v33;
    v45 = v26 ^ v36;
    v46 = (uint32_t)r10 - 1;
    v47 = rax + 16;
    for (;;) {
        v48 = v39 ^ v40;
        v49 = v42 ^ v48;
        v50 = v40 ^ v49;
        v51 = v43 ^ v50;
        v52 = v44 ^ v51;
        v53 = v41 ^ v40 ^ v45;
        v54 = v38 ^ v39 ^ v52;
        v55 = v45 ^ v52;
        v56 = v51 ^ v54;
        v57 = v54 ^ v52;
        v58 = v50 ^ v48;
        v59 = v56 ^ v49;
        v60 = v48 ^ v52;
        v61 = v55 ^ v53;
        v62 = v57 ^ v58;
        v63 = v57 & v61;
        v64 = v61 ^ v59;
        v65 = v62 & v64;
        v66 = v49 ^ v53;
        v67 = v60 & v66;
        v68 = v54 ^ v50;
        v69 = v56 ^ v55;
        v70 = (v57 | v61) ^ v67 ^ v65 ^ (v48 & v49);
        v71 = (v58 | v59) ^ v67 ^ v63 ^ (v52 & v53);
        v72 = (v68 | v69) ^ v65 ^ v63 ^ (v50 & v56);
        v73 = (v58 & v59) ^ (v68 & v69) ^ v63 ^ (v54 | v55);
        v74 = v70 & v72;
        v75 = v70 ^ v71;
        v76 = v73 ^ v74;
        v77 = (v75 & v76) ^ v71;
        v78 = ((v72 ^ v73) & (v74 ^ v71)) ^ v73;
        v79 = (v76 ^ v78) & v73;
        v80 = v72 ^ v78 ^ v79;
        v81 = ((v76 ^ v79) & v77) ^ v75;
        v82 = v56 & v77;
        v83 = v77 ^ v78;
        v84 = v81 ^ v80;
        v85 = v83 ^ v84;
        v86 = v78 ^ v80;
        v87 = v49 & v78;
        v88 = v64 & v84;
        v89 = (v59 & v83) ^ v88;
        v90 = v88 ^ (v85 & v61);
        v91 = (v69 & v81) ^ v82 ^ v90;
        v92 = v48 & v78;
        v93 = v62 & v84;
        v94 = (v58 & v83) ^ v93;
        v95 = v93 ^ (v85 & v57);
        v96 = v83 ^ v78;
        v97 = v84 ^ v80;
        v98 = v50 & v96;
        v99 = (v60 & v80) ^ v92 ^ v95;
        v100 = v98 ^ ((v96 ^ v97) & v54) ^ v94;
        v101 = v82 ^ ((v77 ^ v81) & v55) ^ v89 ^ v100;
        v102 = v87 ^ (v86 & v53) ^ v89 ^ v91;
        v103 = (v66 & v80) ^ v87 ^ v90 ^ v100;
        v104 = v91 ^ v100;
        v105 = v92 ^ (v86 & v52) ^ v94 ^ v101 ^ v103 ^ v104;
        v106 = v102 ^ v101;
        v107 = (v68 & v97) ^ v98 ^ v95 ^ v102 ^ v105;
        v108 = v105 ^ v99;
        v109 = v100 ^ v99 ^ v107;
        if (v46 < 1) break;
        v110 = v_shuffle32x4(v107, v107, 2, 3, 0, 1) ^ v107;
        v111 = v_shuffle32x4(v104, v104, 2, 3, 0, 1) ^ v104;
        v112 = v99 ^ v110;
        v113 = v101 ^ v110 ^ v111;
        v114 = v106 ^ (v_shuffle32x4(v99, v99, 2, 3, 0, 1) ^ v99) ^ v111;
        v115 = v108 ^ (v_shuffle32x4(v101, v101, 2, 3, 0, 1) ^ v101) ^ v110;
        v116 = v107 ^ (v_shuffle32x4(v103, v103, 2, 3, 0, 1) ^ v103);
        v117 = v103 ^ (v_shuffle32x4(v106, v106, 2, 3, 0, 1) ^ v106) ^ v110 ^ v111;
        v118 = v109 ^ (v_shuffle32x4(v108, v108, 2, 3, 0, 1) ^ v108) ^ v111;
        v119 = v104 ^ (v_shuffle32x4(v109, v109, 2, 3, 0, 1) ^ v109);
        v120 = v_shuffle32x4(v112, v112, 3, 0, 1, 2);
        v121 = v_shuffle32x4(v113, v113, 3, 0, 1, 2);
        v122 = v112 ^ v120;
        v123 = v_shuffle32x4(v114, v114, 3, 0, 1, 2);
        v124 = v113 ^ v121;
        v125 = v_shuffle32x4(v115, v115, 3, 0, 1, 2);
        v126 = v114 ^ v123;
        v127 = v_shuffle32x4(v117, v117, 3, 0, 1, 2);
        v128 = v115 ^ v125;
        v129 = v_shuffle32x4(v118, v118, 3, 0, 1, 2);
        v130 = v117 ^ v127;
        v131 = v_shuffle32x4(v116, v116, 3, 0, 1, 2);
        v132 = v118 ^ v129;
        v133 = v_shuffle32x4(v119, v119, 3, 0, 1, 2);
        v134 = v116 ^ v131;
        v135 = v119 ^ v133;
        if (v46 != 1) {
            v136 = u128(0xf0e0d0c080b0a09, 0x504070602010003);
        } else {
            v136 = u128(0x306090c00070a0d, 0x1040b0e0205080f);
        }
        v38 = pshufb(v125 ^ v126 ^ v135 ^ v_shuffle32x4(v128, v128, 2, 3, 0, 1) ^ *(uint128_u *)(v47 + 48), v136);
        v39 = pshufb(v_shuffle32x4(v130, v130, 2, 3, 0, 1) ^ (v127 ^ v128 ^ v135) ^ *(uint128_u *)(v47 + 64), v136);
        v40 = pshufb(v_shuffle32x4(v135, v135, 2, 3, 0, 1) ^ (v133 ^ v134) ^ *(uint128_u *)(v47 + 112), v136);
        v41 = pshufb(v_shuffle32x4(v126, v126, 2, 3, 0, 1) ^ (v123 ^ v124) ^ *(uint128_u *)(v47 + 32), v136);
        v42 = pshufb(v131 ^ v132 ^ v_shuffle32x4(v134, v134, 2, 3, 0, 1) ^ *(uint128_u *)(v47 + 96), v136);
        v43 = pshufb(v_shuffle32x4(v124, v124, 2, 3, 0, 1) ^ (v121 ^ v122 ^ v135) ^ *(uint128_u *)(v47 + 16), v136);
        v44 = pshufb(v_shuffle32x4(v122, v122, 2, 3, 0, 1) ^ (v120 ^ v135) ^ *(uint128_u *)v47, v136);
        v45 = pshufb(v_shuffle32x4(v132, v132, 2, 3, 0, 1) ^ (v129 ^ v130) ^ *(uint128_u *)(v47 + 80), v136);
        v46 = v46 - 1;
        v47 = v47 + 128;
    }
    v137 = v109 ^ ((v_lshr64x2(v103, 1) ^ v109) & u128(0x5555555555555555, 0x5555555555555555));
    v138 = v101 ^ ((v_lshr64x2(v99, 1) ^ v101) & u128(0x5555555555555555, 0x5555555555555555));
    v139 = v_shl64x2((v_lshr64x2(v138, 2) ^ (v108 ^ ((v_lshr64x2(v106, 1) ^ v108) & u128(0x5555555555555555, 0x5555555555555555)))) & u128(0x3333333333333333, 0x3333333333333333), 2) ^ v138;
    return v_shl64x2((v_lshr64x2(v139, 4) ^ (v_shl64x2((v_lshr64x2(v137, 2) ^ (v104 ^ ((v_lshr64x2(v107, 1) ^ v104) & u128(0x5555555555555555, 0x5555555555555555)))) & u128(0x3333333333333333, 0x3333333333333333), 2) ^ v137)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f), 4) ^ v139 ^ *(uint128_u *)v47;
}
