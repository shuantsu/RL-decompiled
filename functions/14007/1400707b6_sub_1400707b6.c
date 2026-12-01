/* sub_1400707b6 @ 0x1400707b6
 * 2312 bytes, 6 blocks, 475 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 34 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14007094f
 *   warning[unlifted-instruction] at 0x140070964
 *   warning[unlifted-instruction] at 0x14007097a
 *   warning[unlifted-instruction] at 0x14007099e
 *   warning[unlifted-instruction] at 0x1400709b1
 *   warning[unlifted-instruction] at 0x1400709cf
 *   warning[unlifted-instruction] at 0x1400709df
 *   warning[unlifted-instruction] at 0x1400709e3
 *   warning[unlifted-instruction] at 0x1400709f6
 *   warning[unlifted-instruction] at 0x140070a09
 *   warning[unlifted-instruction] at 0x140070a0e
 *   warning[unlifted-instruction] at 0x140070a1b
 *   warning[unlifted-instruction] at 0x140070a3b
 *   warning[unlifted-instruction] at 0x140070a3f
 *   warning[unlifted-instruction] at 0x140070a52
 *   warning[unlifted-instruction] at 0x140070a57
 *   warning[unlifted-instruction] at 0x140070a6f
 *   warning[unlifted-instruction] at 0x140070a73
 *   warning[unlifted-instruction] at 0x140070a86
 *   warning[unlifted-instruction] at 0x140070a8b
 *   warning[unlifted-instruction] at 0x140070aa5
 *   warning[unlifted-instruction] at 0x140070aa9
 *   warning[unlifted-instruction] at 0x140070abc
 *   warning[unlifted-instruction] at 0x140070ac1
 *   warning[unlifted-instruction] at 0x140070ad9
 *   warning[unlifted-instruction] at 0x140070add
 *   warning[unlifted-instruction] at 0x140070af0
 *   warning[unlifted-instruction] at 0x140070af5
 *   warning[unlifted-instruction] at 0x140070b0f
 *   warning[unlifted-instruction] at 0x140070b13
 *   warning[unlifted-instruction] at 0x140070b26
 *   warning[unlifted-instruction] at 0x140070b2b
 *   warning[unlifted-instruction] at 0x140070b43
 *   warning[unlifted-instruction] at 0x140070b47
 *   warning[unlifted-instruction] at 0x140070b5a
 *   warning[unlifted-instruction] at 0x140070b5f
 *   warning[unlifted-instruction] at 0x140070b79
 *   warning[unlifted-instruction] at 0x140070b7d
 *   warning[unlifted-instruction] at 0x140070b90
 *   warning[unlifted-instruction] at 0x140070b95
 *   warning[unlifted-instruction] at 0x140070bad
 *   warning[unlifted-instruction] at 0x140070bb1
 *   warning[unlifted-instruction] at 0x140070bc4
 *   warning[unlifted-instruction] at 0x140070bc9
 *   warning[unlifted-instruction] at 0x140070be3
 *   warning[unlifted-instruction] at 0x140070be7
 *   warning[unlifted-instruction] at 0x140070bfa
 *   warning[unlifted-instruction] at 0x140070bff
 *   warning[unlifted-instruction] at 0x140070c17
 *   warning[unlifted-instruction] at 0x140070c1b
 *   warning[unlifted-instruction] at 0x140070c2e
 *   warning[unlifted-instruction] at 0x140070c33
 *   warning[unlifted-instruction] at 0x140070c4d
 *   warning[unlifted-instruction] at 0x140070c51
 *   warning[unlifted-instruction] at 0x140070c64
 *   warning[unlifted-instruction] at 0x140070c69
 *   warning[unlifted-instruction] at 0x140070c81
 *   warning[unlifted-instruction] at 0x140070c85
 *   warning[unlifted-instruction] at 0x140070c98
 *   warning[unlifted-instruction] at 0x140070c9d
 *   warning[unlifted-instruction] at 0x140070cb7
 *   warning[unlifted-instruction] at 0x140070cbb
 *   warning[unlifted-instruction] at 0x140070cce
 *   warning[unlifted-instruction] at 0x140070cd3
 *   warning[unlifted-instruction] at 0x140070ceb
 *   warning[unlifted-instruction] at 0x140070cef
 *   warning[unlifted-instruction] at 0x140070d02
 *   warning[unlifted-instruction] at 0x140070d07
 *   warning[unlifted-instruction] at 0x140070d21
 *   warning[unlifted-instruction] at 0x140070d25
 *   warning[unlifted-instruction] at 0x140070d38
 *   warning[unlifted-instruction] at 0x140070d3d
 *   warning[unlifted-instruction] at 0x140070d55
 *   warning[unlifted-instruction] at 0x140070d59
 *   warning[unlifted-instruction] at 0x140070d6c
 *   warning[unlifted-instruction] at 0x140070d71
 *   warning[unlifted-instruction] at 0x140070d8b
 *   warning[unlifted-instruction] at 0x140070d8f
 *   warning[unlifted-instruction] at 0x140070da2
 *   warning[unlifted-instruction] at 0x140070da7
 *   warning[unlifted-instruction] at 0x140070dbf
 *   warning[unlifted-instruction] at 0x140070dc3
 *   warning[unlifted-instruction] at 0x140070dd6
 *   warning[unlifted-instruction] at 0x140070ddb
 *   warning[unlifted-instruction] at 0x140070df5
 *   warning[unlifted-instruction] at 0x140070df9
 *   warning[unlifted-instruction] at 0x140070e0c
 *   warning[unlifted-instruction] at 0x140070e11
 *   warning[unlifted-instruction] at 0x140070e29
 *   warning[unlifted-instruction] at 0x140070e2d
 *   warning[unlifted-instruction] at 0x140070e40
 *   warning[unlifted-instruction] at 0x140070e45
 *   warning[unlifted-instruction] at 0x140070e5f
 *   warning[unlifted-instruction] at 0x140070e63
 *   warning[unlifted-instruction] at 0x140070e76
 *   warning[unlifted-instruction] at 0x140070e7b
 *   warning[unlifted-instruction] at 0x140070e93
 *   warning[unlifted-instruction] at 0x140070e97
 *   warning[unlifted-instruction] at 0x140070eaa
 *   warning[unlifted-instruction] at 0x140070eaf
 *   warning[unlifted-instruction] at 0x140070eca
 *   warning[unlifted-instruction] at 0x140070edd
 *   warning[unlifted-instruction] at 0x140070ef5
 *   warning[unlifted-instruction] at 0x140070efa
 *   warning[unlifted-instruction] at 0x140070f0c
 *   warning[unlifted-instruction] at 0x140070f11
 *   warning[unlifted-instruction] at 0x140070f29
 *   warning[unlifted-instruction] at 0x140070f3d
 *   warning[unlifted-instruction] at 0x140070f59
 *   warning[unlifted-instruction] at 0x140070f6d
 *   warning[unlifted-instruction] at 0x140070f81
 *   warning[unlifted-instruction] at 0x140070f98
 * interface:
 *   signature: void sub_1400707b6(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rsi, rdi}; writes {rax, rsi, rdi, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400707b6_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400707b6_32) == 28, "");

// 0x1400707b6 sub_1400707b6 (2312 bytes)
// likely: that there is no result (heuristic)
void sub_1400707b6(uint64_t a1, uint32_t a2)
{
    void *rdi; // = rdi at entry
    struct s_1400707b6_32 *rsi; // = rsi at entry
    uint64_t v1, v2, v5, v6, v9, v12, v14, v16, v18, v20, v21, v23, v25, v27, v36, v37, v53, v55, v57,
        v59, v196;
    uint32_t v3, v42, v206;
    void *v4, *v13, *v15, *v17, *v19, *v22, *v24, *v26;
    int32_t v7, v8, v10, v11;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v54, v56, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v207, v208, v209, v210, v211, v212, v213, v214;
    uint8_t local_1d8[288];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = (uint64_t)local_1d8 & 0xffffffffffffff00;
    *(ptr_u *)(v1 + 272) = ret_addr;
    v2 = v1 + 256;
    v3 = a2 << 1;
    v4 = rdi + 128;
    do {
        v5 = v1 + 280;
        *(uint32_u *)v5 = v3;
        v6 = rsi->f0x0_64;
        v7 = rsi->f0x8_32;
        v8 = v7 > 0 ? v7 : 0;
        *(uint32_u *)v2 = v7;
        v9 = rsi->f0x10_64;
        v10 = rsi->f0x18_32;
        v11 = v10 > v8 ? v10 : v8;
        v12 = v1 + 260;
        *(uint32_u *)v12 = v10;
        if (v11 == 0) break;
        v13 = v4 - 128;
        v14 = *(uint64_u *)v13;
        v15 = v4 - 96;
        v16 = *(uint64_u *)v15;
        v17 = v4 - 64;
        v18 = *(uint64_u *)v17;
        v19 = v4 - 32;
        v20 = *(uint64_u *)v19;
        v21 = *(uint64_u *)v4;
        v22 = v4 + 32;
        v23 = *(uint64_u *)v22;
        v24 = v4 + 64;
        v25 = *(uint64_u *)v24;
        v26 = v4 + 96;
        v27 = *(uint64_u *)v26;
        v28 = ((uint128_t)(uint32_t)(v16 >> 32) << 96) | (((uint128_t)(uint32_t)(v14 >> 32) << 64) | (((uint64_t)(uint32_t)v16 << 32) | (uint32_t)v14));
        v29 = ((uint128_t)(uint32_t)(v20 >> 32) << 96) | (((uint128_t)(uint32_t)(v18 >> 32) << 64) | (((uint64_t)(uint32_t)v20 << 32) | (uint32_t)v18));
        v30 = ((uint128_t)(uint32_t)(v23 >> 32) << 96) | (((uint128_t)(uint32_t)(v21 >> 32) << 64) | (((uint64_t)(uint32_t)v23 << 32) | (uint32_t)v21));
        v31 = ((uint128_t)(uint32_t)(v27 >> 32) << 96) | (((uint128_t)(uint32_t)(v25 >> 32) << 64) | (((uint64_t)(uint32_t)v27 << 32) | (uint32_t)v25));
        v32 = v_shuffle64x2(v28, v30, 0, 2);
        v33 = v_shuffle64x2(v29, v31, 0, 2);
        v34 = v_shuffle64x2(v28, v30, 1, 3);
        v35 = v_shuffle64x2(v29, v31, 1, 3);
        v36 = v7 < 1 ? v1 : v6;
        v37 = v10 < 1 ? v1 : v9;
        v38 = v_shuffle32x4(v32, v32, 3, 2, 1, 0);
        v39 = v_shuffle32x4(v33, v33, 3, 2, 1, 0);
        v40 = v_shuffle32x4(v34, v34, 3, 2, 1, 0);
        v41 = v_shuffle32x4(v35, v35, 3, 2, 1, 0);
        v42 = v11;
        do {
            v43 = *(uint128_u *)(v36 + 32);
            v44 = pshufb(*(uint128_u *)v36, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v45 = *(uint128_u *)(v37 + 32);
            v46 = pshufb(*(uint128_u *)v37, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v47 = *(uint128_u *)(v36 + 48);
            v48 = *(uint128_u *)(v37 + 48);
            v49 = pshufb(*(uint128_u *)(v36 + 16), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v50 = v_add32x4(v44, u128(0xe9b5dba5b5c0fbcf, 0x71374491428a2f98));
            v51 = pshufb(*(uint128_u *)(v37 + 16), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v52 = v_add32x4(v46, u128(0xe9b5dba5b5c0fbcf, 0x71374491428a2f98));
            v53 = v1 + 80;
            *(uint128_u *)v53 = v39;
            __unknown("unlifted sha256rnds2", /*xmm0*/ v50, /*xmm12*/ v38, /*xmm13*/ v39, /*out xmm13*/ &v54);
            v55 = v1 + 112;
            *(uint128_u *)v55 = v41;
            __unknown("unlifted sha256rnds2", /*xmm0*/ v52, /*xmm14*/ v40, /*xmm15*/ v41, /*out xmm15*/ &v56);
            v57 = v1 + 64;
            *(uint128_u *)v57 = v38;
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v50, v50, 2, 3, 0, 0), /*xmm12*/ v38, /*xmm13*/ v54, /*out xmm12*/ &v58);
            v59 = v1 + 96;
            *(uint128_u *)v59 = v40;
            v60 = v_add32x4(v49, u128(0xab1c5ed5923f82a4, 0x59f111f13956c25b));
            v61 = pshufb(v43, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v52, v52, 2, 3, 0, 0), /*xmm14*/ v40, /*xmm15*/ v56, /*out xmm14*/ &v62);
            v63 = v_add32x4(v51, u128(0xab1c5ed5923f82a4, 0x59f111f13956c25b));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v60, /*xmm12*/ v58, /*xmm13*/ v54, /*out xmm13*/ &v64);
            v65 = pshufb(v47, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v66 = pshufb(v45, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v63, /*xmm14*/ v62, /*xmm15*/ v56, /*out xmm15*/ &v67);
            v68 = pshufb(v48, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            __unknown("unlifted sha256msg1", /*xmm4*/ v44 ^ v38 ^ v38, /*xmm5*/ v49, /*out xmm4*/ &v69);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v60, v60, 2, 3, 0, 0), /*xmm12*/ v58, /*xmm13*/ v64, /*out xmm12*/ &v70);
            v71 = v_add32x4(v61, u128(0x550c7dc3243185be, 0x12835b01d807aa98));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v63, v63, 2, 3, 0, 0), /*xmm14*/ v62, /*xmm15*/ v67, /*out xmm14*/ &v72);
            v73 = v_add32x4(v66, u128(0x550c7dc3243185be, 0x12835b01d807aa98));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v71, /*xmm12*/ v70, /*xmm13*/ v64, /*out xmm13*/ &v74);
            __unknown("unlifted sha256msg1", /*xmm8*/ v46 ^ v40 ^ v40, /*xmm9*/ v51, /*out xmm8*/ &v75);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v73, /*xmm14*/ v72, /*xmm15*/ v67, /*out xmm15*/ &v76);
            __unknown("unlifted sha256msg1", /*xmm5*/ v49, /*xmm6*/ v61, /*out xmm5*/ &v77);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v71, v71, 2, 3, 0, 0), /*xmm12*/ v70, /*xmm13*/ v74, /*out xmm12*/ &v78);
            v79 = v_add32x4(v65, u128(0xc19bf1749bdc06a7, 0x80deb1fe72be5d74));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v73, v73, 2, 3, 0, 0), /*xmm14*/ v72, /*xmm15*/ v76, /*out xmm14*/ &v80);
            __unknown("unlifted sha256msg1", /*xmm9*/ v51, /*xmm10*/ v66, /*out xmm9*/ &v81);
            v82 = v_add32x4(v68, u128(0xc19bf1749bdc06a7, 0x80deb1fe72be5d74));
            __unknown("unlifted sha256msg2", /*xmm4*/ v_add32x4(v69, v_shuffle8x16(v65, v61, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*xmm7*/ v65, /*out xmm4*/ &v83);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v79, /*xmm12*/ v78, /*xmm13*/ v74, /*out xmm13*/ &v84);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v82, /*xmm14*/ v80, /*xmm15*/ v76, /*out xmm15*/ &v85);
            __unknown("unlifted sha256msg2", /*xmm8*/ v_add32x4(v75, v_shuffle8x16(v68, v66, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*xmm11*/ v68, /*out xmm8*/ &v86);
            __unknown("unlifted sha256msg1", /*xmm6*/ v61, /*xmm7*/ v65, /*out xmm6*/ &v87);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v79, v79, 2, 3, 0, 0), /*xmm12*/ v78, /*xmm13*/ v84, /*out xmm12*/ &v88);
            v89 = v_add32x4(v83, u128(0x240ca1cc0fc19dc6, 0xefbe4786e49b69c1));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v82, v82, 2, 3, 0, 0), /*xmm14*/ v80, /*xmm15*/ v85, /*out xmm14*/ &v90);
            __unknown("unlifted sha256msg1", /*xmm10*/ v66, /*xmm11*/ v68, /*out xmm10*/ &v91);
            v92 = v_add32x4(v86, u128(0x240ca1cc0fc19dc6, 0xefbe4786e49b69c1));
            __unknown("unlifted sha256msg2", /*xmm4*/ v83, /*xmm5*/ v_add32x4(v77, v_shuffle8x16(v83, v65, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm5*/ &v93);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v89, /*xmm12*/ v88, /*xmm13*/ v84, /*out xmm13*/ &v94);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v92, /*xmm14*/ v90, /*xmm15*/ v85, /*out xmm15*/ &v95);
            __unknown("unlifted sha256msg2", /*xmm8*/ v86, /*xmm9*/ v_add32x4(v81, v_shuffle8x16(v86, v68, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm9*/ &v96);
            __unknown("unlifted sha256msg1", /*xmm4*/ v83, /*xmm7*/ v65, /*out xmm7*/ &v97);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v89, v89, 2, 3, 0, 0), /*xmm12*/ v88, /*xmm13*/ v94, /*out xmm12*/ &v98);
            v99 = v_add32x4(v93, u128(0x76f988da5cb0a9dc, 0x4a7484aa2de92c6f));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v92, v92, 2, 3, 0, 0), /*xmm14*/ v90, /*xmm15*/ v95, /*out xmm14*/ &v100);
            __unknown("unlifted sha256msg1", /*xmm8*/ v86, /*xmm11*/ v68, /*out xmm11*/ &v101);
            v102 = v_add32x4(v96, u128(0x76f988da5cb0a9dc, 0x4a7484aa2de92c6f));
            __unknown("unlifted sha256msg2", /*xmm5*/ v93, /*xmm6*/ v_add32x4(v87, v_shuffle8x16(v93, v83, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm6*/ &v103);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v99, /*xmm12*/ v98, /*xmm13*/ v94, /*out xmm13*/ &v104);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v102, /*xmm14*/ v100, /*xmm15*/ v95, /*out xmm15*/ &v105);
            __unknown("unlifted sha256msg2", /*xmm9*/ v96, /*xmm10*/ v_add32x4(v91, v_shuffle8x16(v96, v86, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm10*/ &v106);
            __unknown("unlifted sha256msg1", /*xmm4*/ v83, /*xmm5*/ v93, /*out xmm4*/ &v107);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v99, v99, 2, 3, 0, 0), /*xmm12*/ v98, /*xmm13*/ v104, /*out xmm12*/ &v108);
            v109 = v_add32x4(v103, u128(0xbf597fc7b00327c8, 0xa831c66d983e5152));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v102, v102, 2, 3, 0, 0), /*xmm14*/ v100, /*xmm15*/ v105, /*out xmm14*/ &v110);
            __unknown("unlifted sha256msg1", /*xmm8*/ v86, /*xmm9*/ v96, /*out xmm8*/ &v111);
            v112 = v_add32x4(v106, u128(0xbf597fc7b00327c8, 0xa831c66d983e5152));
            __unknown("unlifted sha256msg2", /*xmm6*/ v103, /*xmm7*/ v_add32x4(v97, v_shuffle8x16(v103, v93, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm7*/ &v113);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v109, /*xmm12*/ v108, /*xmm13*/ v104, /*out xmm13*/ &v114);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v112, /*xmm14*/ v110, /*xmm15*/ v105, /*out xmm15*/ &v115);
            __unknown("unlifted sha256msg2", /*xmm10*/ v106, /*xmm11*/ v_add32x4(v101, v_shuffle8x16(v106, v96, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm11*/ &v116);
            __unknown("unlifted sha256msg1", /*xmm5*/ v93, /*xmm6*/ v103, /*out xmm5*/ &v117);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v109, v109, 2, 3, 0, 0), /*xmm12*/ v108, /*xmm13*/ v114, /*out xmm12*/ &v118);
            v119 = v_add32x4(v113, u128(0x1429296706ca6351, 0xd5a79147c6e00bf3));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v112, v112, 2, 3, 0, 0), /*xmm14*/ v110, /*xmm15*/ v115, /*out xmm14*/ &v120);
            __unknown("unlifted sha256msg1", /*xmm9*/ v96, /*xmm10*/ v106, /*out xmm9*/ &v121);
            v122 = v_add32x4(v116, u128(0x1429296706ca6351, 0xd5a79147c6e00bf3));
            __unknown("unlifted sha256msg2", /*xmm4*/ v_add32x4(v107, v_shuffle8x16(v113, v103, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*xmm7*/ v113, /*out xmm4*/ &v123);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v119, /*xmm12*/ v118, /*xmm13*/ v114, /*out xmm13*/ &v124);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v122, /*xmm14*/ v120, /*xmm15*/ v115, /*out xmm15*/ &v125);
            __unknown("unlifted sha256msg2", /*xmm8*/ v_add32x4(v111, v_shuffle8x16(v116, v106, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*xmm11*/ v116, /*out xmm8*/ &v126);
            __unknown("unlifted sha256msg1", /*xmm6*/ v103, /*xmm7*/ v113, /*out xmm6*/ &v127);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v119, v119, 2, 3, 0, 0), /*xmm12*/ v118, /*xmm13*/ v124, /*out xmm12*/ &v128);
            v129 = v_add32x4(v123, u128(0x53380d134d2c6dfc, 0x2e1b213827b70a85));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v122, v122, 2, 3, 0, 0), /*xmm14*/ v120, /*xmm15*/ v125, /*out xmm14*/ &v130);
            __unknown("unlifted sha256msg1", /*xmm10*/ v106, /*xmm11*/ v116, /*out xmm10*/ &v131);
            v132 = v_add32x4(v126, u128(0x53380d134d2c6dfc, 0x2e1b213827b70a85));
            __unknown("unlifted sha256msg2", /*xmm4*/ v123, /*xmm5*/ v_add32x4(v117, v_shuffle8x16(v123, v113, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm5*/ &v133);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v129, /*xmm12*/ v128, /*xmm13*/ v124, /*out xmm13*/ &v134);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v132, /*xmm14*/ v130, /*xmm15*/ v125, /*out xmm15*/ &v135);
            __unknown("unlifted sha256msg2", /*xmm8*/ v126, /*xmm9*/ v_add32x4(v121, v_shuffle8x16(v126, v116, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm9*/ &v136);
            __unknown("unlifted sha256msg1", /*xmm4*/ v123, /*xmm7*/ v113, /*out xmm7*/ &v137);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v129, v129, 2, 3, 0, 0), /*xmm12*/ v128, /*xmm13*/ v134, /*out xmm12*/ &v138);
            v139 = v_add32x4(v133, u128(0x92722c8581c2c92e, 0x766a0abb650a7354));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v132, v132, 2, 3, 0, 0), /*xmm14*/ v130, /*xmm15*/ v135, /*out xmm14*/ &v140);
            __unknown("unlifted sha256msg1", /*xmm8*/ v126, /*xmm11*/ v116, /*out xmm11*/ &v141);
            v142 = v_add32x4(v136, u128(0x92722c8581c2c92e, 0x766a0abb650a7354));
            __unknown("unlifted sha256msg2", /*xmm5*/ v133, /*xmm6*/ v_add32x4(v127, v_shuffle8x16(v133, v123, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm6*/ &v143);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v139, /*xmm12*/ v138, /*xmm13*/ v134, /*out xmm13*/ &v144);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v142, /*xmm14*/ v140, /*xmm15*/ v135, /*out xmm15*/ &v145);
            __unknown("unlifted sha256msg2", /*xmm9*/ v136, /*xmm10*/ v_add32x4(v131, v_shuffle8x16(v136, v126, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm10*/ &v146);
            __unknown("unlifted sha256msg1", /*xmm4*/ v123, /*xmm5*/ v133, /*out xmm4*/ &v147);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v139, v139, 2, 3, 0, 0), /*xmm12*/ v138, /*xmm13*/ v144, /*out xmm12*/ &v148);
            v149 = v_add32x4(v143, u128(0xc76c51a3c24b8b70, 0xa81a664ba2bfe8a1));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v142, v142, 2, 3, 0, 0), /*xmm14*/ v140, /*xmm15*/ v145, /*out xmm14*/ &v150);
            __unknown("unlifted sha256msg1", /*xmm8*/ v126, /*xmm9*/ v136, /*out xmm8*/ &v151);
            v152 = v_add32x4(v146, u128(0xc76c51a3c24b8b70, 0xa81a664ba2bfe8a1));
            __unknown("unlifted sha256msg2", /*xmm6*/ v143, /*xmm7*/ v_add32x4(v137, v_shuffle8x16(v143, v133, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm7*/ &v153);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v149, /*xmm12*/ v148, /*xmm13*/ v144, /*out xmm13*/ &v154);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v152, /*xmm14*/ v150, /*xmm15*/ v145, /*out xmm15*/ &v155);
            __unknown("unlifted sha256msg2", /*xmm10*/ v146, /*xmm11*/ v_add32x4(v141, v_shuffle8x16(v146, v136, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm11*/ &v156);
            __unknown("unlifted sha256msg1", /*xmm5*/ v133, /*xmm6*/ v143, /*out xmm5*/ &v157);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v149, v149, 2, 3, 0, 0), /*xmm12*/ v148, /*xmm13*/ v154, /*out xmm12*/ &v158);
            v159 = v_add32x4(v153, u128(0x106aa070f40e3585, 0xd6990624d192e819));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v152, v152, 2, 3, 0, 0), /*xmm14*/ v150, /*xmm15*/ v155, /*out xmm14*/ &v160);
            __unknown("unlifted sha256msg1", /*xmm9*/ v136, /*xmm10*/ v146, /*out xmm9*/ &v161);
            v162 = v_add32x4(v156, u128(0x106aa070f40e3585, 0xd6990624d192e819));
            __unknown("unlifted sha256msg2", /*xmm4*/ v_add32x4(v147, v_shuffle8x16(v153, v143, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*xmm7*/ v153, /*out xmm4*/ &v163);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v159, /*xmm12*/ v158, /*xmm13*/ v154, /*out xmm13*/ &v164);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v162, /*xmm14*/ v160, /*xmm15*/ v155, /*out xmm15*/ &v165);
            __unknown("unlifted sha256msg2", /*xmm8*/ v_add32x4(v151, v_shuffle8x16(v156, v146, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*xmm11*/ v156, /*out xmm8*/ &v166);
            __unknown("unlifted sha256msg1", /*xmm6*/ v143, /*xmm7*/ v153, /*out xmm6*/ &v167);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v159, v159, 2, 3, 0, 0), /*xmm12*/ v158, /*xmm13*/ v164, /*out xmm12*/ &v168);
            v169 = v_add32x4(v163, u128(0x34b0bcb52748774c, 0x1e376c0819a4c116));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v162, v162, 2, 3, 0, 0), /*xmm14*/ v160, /*xmm15*/ v165, /*out xmm14*/ &v170);
            __unknown("unlifted sha256msg1", /*xmm10*/ v146, /*xmm11*/ v156, /*out xmm10*/ &v171);
            v172 = v_add32x4(v166, u128(0x34b0bcb52748774c, 0x1e376c0819a4c116));
            __unknown("unlifted sha256msg2", /*xmm4*/ v163, /*xmm5*/ v_add32x4(v157, v_shuffle8x16(v163, v153, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm5*/ &v173);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v169, /*xmm12*/ v168, /*xmm13*/ v164, /*out xmm13*/ &v174);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v172, /*xmm14*/ v170, /*xmm15*/ v165, /*out xmm15*/ &v175);
            __unknown("unlifted sha256msg2", /*xmm8*/ v166, /*xmm9*/ v_add32x4(v161, v_shuffle8x16(v166, v156, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm9*/ &v176);
            __unknown("unlifted sha256msg1", /*xmm4*/ v163, /*xmm7*/ v153, /*out xmm7*/ &v177);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v169, v169, 2, 3, 0, 0), /*xmm12*/ v168, /*xmm13*/ v174, /*out xmm12*/ &v178);
            v179 = v_add32x4(v173, u128(0x682e6ff35b9cca4f, 0x4ed8aa4a391c0cb3));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v172, v172, 2, 3, 0, 0), /*xmm14*/ v170, /*xmm15*/ v175, /*out xmm14*/ &v180);
            __unknown("unlifted sha256msg1", /*xmm8*/ v166, /*xmm11*/ v156, /*out xmm11*/ &v181);
            v182 = v_add32x4(v176, u128(0x682e6ff35b9cca4f, 0x4ed8aa4a391c0cb3));
            __unknown("unlifted sha256msg2", /*xmm5*/ v173, /*xmm6*/ v_add32x4(v167, v_shuffle8x16(v173, v163, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm6*/ &v183);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v179, /*xmm12*/ v178, /*xmm13*/ v174, /*out xmm13*/ &v184);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v182, /*xmm14*/ v180, /*xmm15*/ v175, /*out xmm15*/ &v185);
            __unknown("unlifted sha256msg2", /*xmm9*/ v176, /*xmm10*/ v_add32x4(v171, v_shuffle8x16(v176, v166, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm10*/ &v186);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v179, v179, 2, 3, 0, 0), /*xmm12*/ v178, /*xmm13*/ v184, /*out xmm12*/ &v187);
            v188 = v_add32x4(v183, u128(0x8cc7020884c87814, 0x78a5636f748f82ee));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v182, v182, 2, 3, 0, 0), /*xmm14*/ v180, /*xmm15*/ v185, /*out xmm14*/ &v189);
            v190 = v_add32x4(v186, u128(0x8cc7020884c87814, 0x78a5636f748f82ee));
            __unknown("unlifted sha256msg2", /*xmm6*/ v183, /*xmm7*/ v_add32x4(v177, v_shuffle8x16(v183, v173, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm7*/ &v191);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v188, /*xmm12*/ v187, /*xmm13*/ v184, /*out xmm13*/ &v192);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v190, /*xmm14*/ v189, /*xmm15*/ v185, /*out xmm15*/ &v193);
            __unknown("unlifted sha256msg2", /*xmm10*/ v186, /*xmm11*/ v_add32x4(v181, v_shuffle8x16(v186, v176, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm11*/ &v194);
            v195 = v_add32x4(v191, u128(0xc67178f2bef9a3f7, 0xa4506ceb90befffa));
            v196 = *(uint64_u *)v2;
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v188, v188, 2, 3, 0, 0), /*xmm12*/ v187, /*xmm13*/ v192, /*out xmm12*/ &v197);
            v198 = v_add32x4(v194, u128(0xc67178f2bef9a3f7, 0xa4506ceb90befffa));
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v190, v190, 2, 3, 0, 0), /*xmm14*/ v189, /*xmm15*/ v193, /*out xmm14*/ &v199);
            v36 = *(int32_u *)v2 < 2 ? v1 : v36 + 64;
            v37 = *(int32_u *)v12 < 2 ? v1 : v37 + 64;
            __unknown("unlifted sha256rnds2", /*xmm0*/ v195, /*xmm12*/ v197, /*xmm13*/ v192, /*out xmm13*/ &v200);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v198, /*xmm14*/ v199, /*xmm15*/ v193, /*out xmm15*/ &v201);
            v202 = v_sgt32x4(((uint128_t)(uint32_t)v196 << 96) | (((uint128_t)(uint32_t)v196 << 64) | (((uint64_t)(uint32_t)v196 << 32) | (uint32_t)v196)), 0);
            v203 = v_sgt32x4(((uint128_t)(uint32_t)(v196 >> 32) << 96) | (((uint128_t)(uint32_t)(v196 >> 32) << 64) | (((uint64_t)(uint32_t)(v196 >> 32) << 32) | (uint32_t)(v196 >> 32))), 0);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v195, v195, 2, 3, 0, 0), /*xmm12*/ v197, /*xmm13*/ v200, /*out xmm12*/ &v204);
            __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v198, v198, 2, 3, 0, 0), /*xmm14*/ v199, /*xmm15*/ v201, /*out xmm14*/ &v205);
            v39 = v_add32x4(v200 & v202, *(uint128_u *)v53);
            v41 = v_add32x4(v201 & v203, *(uint128_u *)v55);
            v38 = v_add32x4(v204 & v202, *(uint128_u *)v57);
            v40 = v_add32x4(v205 & v203, *(uint128_u *)v59);
            *(uint64_u *)v2 = v_add32x4(v_sgt32x4((uint128_t)v196, 0), (uint128_t)v196);
            v42 = v42 - 1;
        } while (v42 != 0);
        v206 = *(uint32_u *)v5;
        v207 = v_shuffle32x4(v38, v38, 3, 2, 1, 0);
        v208 = v_shuffle32x4(v39, v39, 3, 2, 1, 0);
        v209 = v_shuffle32x4(v40, v40, 3, 2, 1, 0);
        v210 = v_shuffle32x4(v41, v41, 3, 2, 1, 0);
        v211 = v_shuffle32x4(v207, v209, 0, 4, 1, 5);
        v212 = v_shuffle32x4(v207, v209, 2, 6, 3, 7);
        v213 = v_shuffle32x4(v208, v210, 0, 4, 1, 5);
        v214 = v_shuffle32x4(v208, v210, 2, 6, 3, 7);
        *(uint64_u *)v13 = v211;
        *(uint64_u *)v4 = v212;
        *(uint64_u *)v15 = v_shuffle8x16(v211, v211, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        *(uint64_u *)v22 = v_shuffle8x16(v212, v212, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        *(uint64_u *)v17 = v213;
        *(uint64_u *)v24 = v214;
        *(uint64_u *)v19 = v_shuffle8x16(v213, v213, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        *(uint64_u *)v26 = v_shuffle8x16(v214, v214, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v3 = v206 - 1;
        rsi = (void *)rsi + 32;
        v4 = v4 + 8;
    } while (v206 != 1);
    return;
}
