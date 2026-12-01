/* sub_140062976 @ 0x140062976
 * 1683 bytes, 6 blocks, 356 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140062af8
 *   warning[unlifted-instruction] at 0x140062afd
 *   warning[unlifted-instruction] at 0x140062b01
 *   warning[unlifted-instruction] at 0x140062b07
 *   warning[unlifted-instruction] at 0x140062b16
 *   warning[unlifted-instruction] at 0x140062b25
 *   warning[unlifted-instruction] at 0x140062b3e
 *   warning[unlifted-instruction] at 0x140062b43
 *   warning[unlifted-instruction] at 0x140062b47
 *   warning[unlifted-instruction] at 0x140062b4d
 *   warning[unlifted-instruction] at 0x140062b56
 *   warning[unlifted-instruction] at 0x140062b5f
 *   warning[unlifted-instruction] at 0x140062b6d
 *   warning[unlifted-instruction] at 0x140062b72
 *   warning[unlifted-instruction] at 0x140062b76
 *   warning[unlifted-instruction] at 0x140062b7c
 *   warning[unlifted-instruction] at 0x140062b81
 *   warning[unlifted-instruction] at 0x140062b85
 *   warning[unlifted-instruction] at 0x140062b8e
 *   warning[unlifted-instruction] at 0x140062b97
 *   warning[unlifted-instruction] at 0x140062ba5
 *   warning[unlifted-instruction] at 0x140062baa
 *   warning[unlifted-instruction] at 0x140062bae
 *   warning[unlifted-instruction] at 0x140062bb4
 *   warning[unlifted-instruction] at 0x140062bb9
 *   warning[unlifted-instruction] at 0x140062bbd
 *   warning[unlifted-instruction] at 0x140062bc6
 *   warning[unlifted-instruction] at 0x140062bcf
 *   warning[unlifted-instruction] at 0x140062bdd
 *   warning[unlifted-instruction] at 0x140062be2
 *   warning[unlifted-instruction] at 0x140062be6
 *   warning[unlifted-instruction] at 0x140062bec
 *   warning[unlifted-instruction] at 0x140062bf1
 *   warning[unlifted-instruction] at 0x140062bf5
 *   warning[unlifted-instruction] at 0x140062bfe
 *   warning[unlifted-instruction] at 0x140062c07
 *   warning[unlifted-instruction] at 0x140062c15
 *   warning[unlifted-instruction] at 0x140062c1a
 *   warning[unlifted-instruction] at 0x140062c1e
 *   warning[unlifted-instruction] at 0x140062c24
 *   warning[unlifted-instruction] at 0x140062c29
 *   warning[unlifted-instruction] at 0x140062c2d
 *   warning[unlifted-instruction] at 0x140062c36
 *   warning[unlifted-instruction] at 0x140062c3f
 *   warning[unlifted-instruction] at 0x140062c4d
 *   warning[unlifted-instruction] at 0x140062c52
 *   warning[unlifted-instruction] at 0x140062c56
 *   warning[unlifted-instruction] at 0x140062c5c
 *   warning[unlifted-instruction] at 0x140062c61
 *   warning[unlifted-instruction] at 0x140062c65
 *   warning[unlifted-instruction] at 0x140062c6e
 *   warning[unlifted-instruction] at 0x140062c77
 *   warning[unlifted-instruction] at 0x140062c85
 *   warning[unlifted-instruction] at 0x140062c8a
 *   warning[unlifted-instruction] at 0x140062c8e
 *   warning[unlifted-instruction] at 0x140062c94
 *   warning[unlifted-instruction] at 0x140062c99
 *   warning[unlifted-instruction] at 0x140062c9d
 *   warning[unlifted-instruction] at 0x140062ca6
 *   warning[unlifted-instruction] at 0x140062caf
 *   warning[unlifted-instruction] at 0x140062cbd
 *   warning[unlifted-instruction] at 0x140062cc2
 *   warning[unlifted-instruction] at 0x140062cc6
 *   warning[unlifted-instruction] at 0x140062ccc
 *   warning[unlifted-instruction] at 0x140062cd1
 *   warning[unlifted-instruction] at 0x140062cd5
 *   warning[unlifted-instruction] at 0x140062cde
 *   warning[unlifted-instruction] at 0x140062ce7
 *   warning[unlifted-instruction] at 0x140062cf5
 *   warning[unlifted-instruction] at 0x140062cfa
 *   warning[unlifted-instruction] at 0x140062cfe
 *   warning[unlifted-instruction] at 0x140062d04
 *   warning[unlifted-instruction] at 0x140062d09
 *   warning[unlifted-instruction] at 0x140062d0d
 *   warning[unlifted-instruction] at 0x140062d16
 *   warning[unlifted-instruction] at 0x140062d1f
 *   warning[unlifted-instruction] at 0x140062d2d
 *   warning[unlifted-instruction] at 0x140062d32
 *   warning[unlifted-instruction] at 0x140062d36
 *   warning[unlifted-instruction] at 0x140062d3c
 *   warning[unlifted-instruction] at 0x140062d41
 *   warning[unlifted-instruction] at 0x140062d45
 *   warning[unlifted-instruction] at 0x140062d4e
 *   warning[unlifted-instruction] at 0x140062d57
 *   warning[unlifted-instruction] at 0x140062d65
 *   warning[unlifted-instruction] at 0x140062d6a
 *   warning[unlifted-instruction] at 0x140062d6e
 *   warning[unlifted-instruction] at 0x140062d74
 *   warning[unlifted-instruction] at 0x140062d79
 *   warning[unlifted-instruction] at 0x140062d7d
 *   warning[unlifted-instruction] at 0x140062d86
 *   warning[unlifted-instruction] at 0x140062d8f
 *   warning[unlifted-instruction] at 0x140062d9d
 *   warning[unlifted-instruction] at 0x140062da2
 *   warning[unlifted-instruction] at 0x140062da6
 *   warning[unlifted-instruction] at 0x140062dac
 *   warning[unlifted-instruction] at 0x140062db1
 *   warning[unlifted-instruction] at 0x140062db5
 *   warning[unlifted-instruction] at 0x140062dbe
 *   warning[unlifted-instruction] at 0x140062dc7
 *   warning[unlifted-instruction] at 0x140062dd5
 *   warning[unlifted-instruction] at 0x140062dda
 *   warning[unlifted-instruction] at 0x140062dde
 *   warning[unlifted-instruction] at 0x140062de4
 *   warning[unlifted-instruction] at 0x140062de9
 *   warning[unlifted-instruction] at 0x140062ded
 *   warning[unlifted-instruction] at 0x140062df6
 *   warning[unlifted-instruction] at 0x140062dff
 *   warning[unlifted-instruction] at 0x140062e0d
 *   warning[unlifted-instruction] at 0x140062e12
 *   warning[unlifted-instruction] at 0x140062e16
 *   warning[unlifted-instruction] at 0x140062e1c
 *   warning[unlifted-instruction] at 0x140062e21
 *   warning[unlifted-instruction] at 0x140062e25
 *   warning[unlifted-instruction] at 0x140062e2e
 *   warning[unlifted-instruction] at 0x140062e37
 *   warning[unlifted-instruction] at 0x140062e45
 *   warning[unlifted-instruction] at 0x140062e4a
 *   warning[unlifted-instruction] at 0x140062e4e
 *   warning[unlifted-instruction] at 0x140062e54
 *   warning[unlifted-instruction] at 0x140062e59
 *   warning[unlifted-instruction] at 0x140062e5d
 *   warning[unlifted-instruction] at 0x140062e66
 *   warning[unlifted-instruction] at 0x140062e6f
 *   warning[unlifted-instruction] at 0x140062e7d
 *   warning[unlifted-instruction] at 0x140062e82
 *   warning[unlifted-instruction] at 0x140062e86
 *   warning[unlifted-instruction] at 0x140062e8c
 *   warning[unlifted-instruction] at 0x140062e91
 *   warning[unlifted-instruction] at 0x140062e95
 *   warning[unlifted-instruction] at 0x140062ebb
 *   warning[unlifted-instruction] at 0x140062ec0
 *   warning[unlifted-instruction] at 0x140062ec4
 *   warning[unlifted-instruction] at 0x140062eca
 *   warning[unlifted-instruction] at 0x140062ecf
 *   warning[unlifted-instruction] at 0x140062ed3
 *   warning[unlifted-instruction] at 0x140062eec
 *   warning[unlifted-instruction] at 0x140062ef1
 *   warning[unlifted-instruction] at 0x140062ef5
 *   warning[unlifted-instruction] at 0x140062efb
 *   warning[unlifted-instruction] at 0x140062f23
 *   warning[unlifted-instruction] at 0x140062f28
 *   warning[unlifted-instruction] at 0x140062f2c
 *   warning[unlifted-instruction] at 0x140062f32
 * interface:
 *   signature: void sub_140062976(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rsi, rdi}; writes {rax, rsi, rdi, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140062976_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140062976_32) == 28, "");

// 0x140062976 sub_140062976 (1683 bytes)
// likely: that there is no result (heuristic)
void sub_140062976(uint64_t a1, uint32_t a2)
{
    void *rdi; // = rdi at entry
    struct s_140062976_32 *rsi; // = rsi at entry
    uint64_t v1, v2, v5, v6, v9, v12, v14, v16, v17, v19, v21, v26, v27, v41, v42, v43, v44, v185;
    uint32_t v3, v32, v196;
    void *v4, *v13, *v15, *v18, *v20;
    int32_t v7, v8, v10, v11;
    uint128_t v22, v23, v24, v25, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v197, v198, v199, v200, v201;
    uint8_t local_1d8[288];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = (uint64_t)local_1d8 & 0xffffffffffffff00;
    *(ptr_u *)(v1 + 272) = ret_addr;
    v2 = v1 + 256;
    v3 = a2 << 1;
    v4 = rdi + 64;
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
        v13 = v4 - 64;
        v14 = *(uint64_u *)v13;
        v15 = v4 - 32;
        v16 = *(uint64_u *)v15;
        v17 = *(uint64_u *)v4;
        v18 = v4 + 32;
        v19 = *(uint64_u *)v18;
        v20 = v4 + 64;
        v21 = *(uint64_u *)v20;
        v22 = ((uint128_t)(uint32_t)(v16 >> 32) << 96) | (((uint128_t)(uint32_t)(v14 >> 32) << 64) | (((uint64_t)(uint32_t)v16 << 32) | (uint32_t)v14));
        v23 = ((uint128_t)(uint32_t)(v19 >> 32) << 96) | (((uint128_t)(uint32_t)(v17 >> 32) << 64) | (((uint64_t)(uint32_t)v19 << 32) | (uint32_t)v17));
        v24 = v_shuffle64x2(v22, v23, 0, 2);
        v25 = v_shuffle64x2(v22, v23, 1, 3);
        v26 = v7 < 1 ? v1 : v6;
        v27 = v10 < 1 ? v1 : v9;
        v28 = ((uint128_t)(uint32_t)v21 << 96) | 0;
        v29 = ((uint128_t)(uint32_t)(v21 >> 32) << 96) | 0;
        v30 = v_shuffle32x4(v24, v24, 3, 2, 1, 0);
        v31 = v_shuffle32x4(v25, v25, 3, 2, 1, 0);
        v32 = v11;
        do {
            v33 = *(uint128_u *)(v26 + 32);
            v34 = pshufb(*(uint128_u *)v26, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            v35 = *(uint128_u *)(v27 + 32);
            v36 = pshufb(*(uint128_u *)v27, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            v37 = *(uint128_u *)(v26 + 48);
            v38 = pshufb(*(uint128_u *)(v26 + 16), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            v39 = *(uint128_u *)(v27 + 48);
            v40 = pshufb(*(uint128_u *)(v27 + 16), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            v41 = v1 + 80;
            *(uint128_u *)v41 = v28;
            v42 = v1 + 112;
            *(uint128_u *)v42 = v29;
            v43 = v1 + 64;
            *(uint128_u *)v43 = v30;
            v44 = v1 + 96;
            *(uint128_u *)v44 = v31;
            __unknown("unlifted sha1rnds4", /*xmm0*/ v30, /*xmm1*/ v_add32x4(v28, v34), /*out xmm0*/ &v45);
            __unknown("unlifted sha1nexte", /*xmm2*/ v30, /*xmm5*/ v38, /*out xmm2*/ &v46);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v31, /*xmm9*/ v_add32x4(v29, v36), /*out xmm8*/ &v47);
            __unknown("unlifted sha1nexte", /*xmm10*/ v31, /*xmm12*/ v40, /*out xmm10*/ &v48);
            v49 = pshufb(v33, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            __unknown("unlifted sha1msg1", /*xmm4*/ v34, /*xmm5*/ v38, /*out xmm4*/ &v50);
            v51 = pshufb(v35, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            __unknown("unlifted sha1msg1", /*xmm11*/ v36, /*xmm12*/ v40, /*out xmm11*/ &v52);
            v53 = pshufb(v37, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            v54 = pshufb(v39, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            __unknown("unlifted sha1rnds4", /*xmm0*/ v45, /*xmm2*/ v46, /*out xmm0*/ &v55);
            __unknown("unlifted sha1nexte", /*xmm1*/ v45, /*xmm6*/ v49, /*out xmm1*/ &v56);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v47, /*xmm10*/ v48, /*out xmm8*/ &v57);
            __unknown("unlifted sha1nexte", /*xmm9*/ v47, /*xmm13*/ v51, /*out xmm9*/ &v58);
            __unknown("unlifted sha1msg1", /*xmm5*/ v38, /*xmm6*/ v49, /*out xmm5*/ &v59);
            __unknown("unlifted sha1msg1", /*xmm12*/ v40, /*xmm13*/ v51, /*out xmm12*/ &v60);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v55, /*xmm1*/ v56, /*out xmm0*/ &v61);
            __unknown("unlifted sha1nexte", /*xmm2*/ v55, /*xmm7*/ v53, /*out xmm2*/ &v62);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v57, /*xmm9*/ v58, /*out xmm8*/ &v63);
            __unknown("unlifted sha1nexte", /*xmm10*/ v57, /*xmm14*/ v54, /*out xmm10*/ &v64);
            __unknown("unlifted sha1msg2", /*xmm4*/ v50 ^ v49, /*xmm7*/ v53, /*out xmm4*/ &v65);
            __unknown("unlifted sha1msg2", /*xmm11*/ v52 ^ v51, /*xmm14*/ v54, /*out xmm11*/ &v66);
            __unknown("unlifted sha1msg1", /*xmm6*/ v49, /*xmm7*/ v53, /*out xmm6*/ &v67);
            __unknown("unlifted sha1msg1", /*xmm13*/ v51, /*xmm14*/ v54, /*out xmm13*/ &v68);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v61, /*xmm2*/ v62, /*out xmm0*/ &v69);
            __unknown("unlifted sha1nexte", /*xmm1*/ v61, /*xmm4*/ v65, /*out xmm1*/ &v70);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v63, /*xmm10*/ v64, /*out xmm8*/ &v71);
            __unknown("unlifted sha1nexte", /*xmm9*/ v63, /*xmm11*/ v66, /*out xmm9*/ &v72);
            __unknown("unlifted sha1msg2", /*xmm4*/ v65, /*xmm5*/ v59 ^ v53, /*out xmm5*/ &v73);
            __unknown("unlifted sha1msg2", /*xmm11*/ v66, /*xmm12*/ v60 ^ v54, /*out xmm12*/ &v74);
            __unknown("unlifted sha1msg1", /*xmm4*/ v65, /*xmm7*/ v53, /*out xmm7*/ &v75);
            __unknown("unlifted sha1msg1", /*xmm11*/ v66, /*xmm14*/ v54, /*out xmm14*/ &v76);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v69, /*xmm1*/ v70, /*out xmm0*/ &v77);
            __unknown("unlifted sha1nexte", /*xmm2*/ v69, /*xmm5*/ v73, /*out xmm2*/ &v78);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v71, /*xmm9*/ v72, /*out xmm8*/ &v79);
            __unknown("unlifted sha1nexte", /*xmm10*/ v71, /*xmm12*/ v74, /*out xmm10*/ &v80);
            __unknown("unlifted sha1msg2", /*xmm5*/ v73, /*xmm6*/ v67 ^ v65, /*out xmm6*/ &v81);
            __unknown("unlifted sha1msg2", /*xmm12*/ v74, /*xmm13*/ v68 ^ v66, /*out xmm13*/ &v82);
            __unknown("unlifted sha1msg1", /*xmm4*/ v65, /*xmm5*/ v73, /*out xmm4*/ &v83);
            __unknown("unlifted sha1msg1", /*xmm11*/ v66, /*xmm12*/ v74, /*out xmm11*/ &v84);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v77, /*xmm2*/ v78, /*out xmm0*/ &v85);
            __unknown("unlifted sha1nexte", /*xmm1*/ v77, /*xmm6*/ v81, /*out xmm1*/ &v86);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v79, /*xmm10*/ v80, /*out xmm8*/ &v87);
            __unknown("unlifted sha1nexte", /*xmm9*/ v79, /*xmm13*/ v82, /*out xmm9*/ &v88);
            __unknown("unlifted sha1msg2", /*xmm6*/ v81, /*xmm7*/ v75 ^ v73, /*out xmm7*/ &v89);
            __unknown("unlifted sha1msg2", /*xmm13*/ v82, /*xmm14*/ v76 ^ v74, /*out xmm14*/ &v90);
            __unknown("unlifted sha1msg1", /*xmm5*/ v73, /*xmm6*/ v81, /*out xmm5*/ &v91);
            __unknown("unlifted sha1msg1", /*xmm12*/ v74, /*xmm13*/ v82, /*out xmm12*/ &v92);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v85, /*xmm1*/ v86, /*out xmm0*/ &v93);
            __unknown("unlifted sha1nexte", /*xmm2*/ v85, /*xmm7*/ v89, /*out xmm2*/ &v94);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v87, /*xmm9*/ v88, /*out xmm8*/ &v95);
            __unknown("unlifted sha1nexte", /*xmm10*/ v87, /*xmm14*/ v90, /*out xmm10*/ &v96);
            __unknown("unlifted sha1msg2", /*xmm4*/ v83 ^ v81, /*xmm7*/ v89, /*out xmm4*/ &v97);
            __unknown("unlifted sha1msg2", /*xmm11*/ v84 ^ v82, /*xmm14*/ v90, /*out xmm11*/ &v98);
            __unknown("unlifted sha1msg1", /*xmm6*/ v81, /*xmm7*/ v89, /*out xmm6*/ &v99);
            __unknown("unlifted sha1msg1", /*xmm13*/ v82, /*xmm14*/ v90, /*out xmm13*/ &v100);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v93, /*xmm2*/ v94, /*out xmm0*/ &v101);
            __unknown("unlifted sha1nexte", /*xmm1*/ v93, /*xmm4*/ v97, /*out xmm1*/ &v102);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v95, /*xmm10*/ v96, /*out xmm8*/ &v103);
            __unknown("unlifted sha1nexte", /*xmm9*/ v95, /*xmm11*/ v98, /*out xmm9*/ &v104);
            __unknown("unlifted sha1msg2", /*xmm4*/ v97, /*xmm5*/ v91 ^ v89, /*out xmm5*/ &v105);
            __unknown("unlifted sha1msg2", /*xmm11*/ v98, /*xmm12*/ v92 ^ v90, /*out xmm12*/ &v106);
            __unknown("unlifted sha1msg1", /*xmm4*/ v97, /*xmm7*/ v89, /*out xmm7*/ &v107);
            __unknown("unlifted sha1msg1", /*xmm11*/ v98, /*xmm14*/ v90, /*out xmm14*/ &v108);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v101, /*xmm1*/ v102, /*out xmm0*/ &v109);
            __unknown("unlifted sha1nexte", /*xmm2*/ v101, /*xmm5*/ v105, /*out xmm2*/ &v110);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v103, /*xmm9*/ v104, /*out xmm8*/ &v111);
            __unknown("unlifted sha1nexte", /*xmm10*/ v103, /*xmm12*/ v106, /*out xmm10*/ &v112);
            __unknown("unlifted sha1msg2", /*xmm5*/ v105, /*xmm6*/ v99 ^ v97, /*out xmm6*/ &v113);
            __unknown("unlifted sha1msg2", /*xmm12*/ v106, /*xmm13*/ v100 ^ v98, /*out xmm13*/ &v114);
            __unknown("unlifted sha1msg1", /*xmm4*/ v97, /*xmm5*/ v105, /*out xmm4*/ &v115);
            __unknown("unlifted sha1msg1", /*xmm11*/ v98, /*xmm12*/ v106, /*out xmm11*/ &v116);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v109, /*xmm2*/ v110, /*out xmm0*/ &v117);
            __unknown("unlifted sha1nexte", /*xmm1*/ v109, /*xmm6*/ v113, /*out xmm1*/ &v118);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v111, /*xmm10*/ v112, /*out xmm8*/ &v119);
            __unknown("unlifted sha1nexte", /*xmm9*/ v111, /*xmm13*/ v114, /*out xmm9*/ &v120);
            __unknown("unlifted sha1msg2", /*xmm6*/ v113, /*xmm7*/ v107 ^ v105, /*out xmm7*/ &v121);
            __unknown("unlifted sha1msg2", /*xmm13*/ v114, /*xmm14*/ v108 ^ v106, /*out xmm14*/ &v122);
            __unknown("unlifted sha1msg1", /*xmm5*/ v105, /*xmm6*/ v113, /*out xmm5*/ &v123);
            __unknown("unlifted sha1msg1", /*xmm12*/ v106, /*xmm13*/ v114, /*out xmm12*/ &v124);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v117, /*xmm1*/ v118, /*out xmm0*/ &v125);
            __unknown("unlifted sha1nexte", /*xmm2*/ v117, /*xmm7*/ v121, /*out xmm2*/ &v126);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v119, /*xmm9*/ v120, /*out xmm8*/ &v127);
            __unknown("unlifted sha1nexte", /*xmm10*/ v119, /*xmm14*/ v122, /*out xmm10*/ &v128);
            __unknown("unlifted sha1msg2", /*xmm4*/ v115 ^ v113, /*xmm7*/ v121, /*out xmm4*/ &v129);
            __unknown("unlifted sha1msg2", /*xmm11*/ v116 ^ v114, /*xmm14*/ v122, /*out xmm11*/ &v130);
            __unknown("unlifted sha1msg1", /*xmm6*/ v113, /*xmm7*/ v121, /*out xmm6*/ &v131);
            __unknown("unlifted sha1msg1", /*xmm13*/ v114, /*xmm14*/ v122, /*out xmm13*/ &v132);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v125, /*xmm2*/ v126, /*out xmm0*/ &v133);
            __unknown("unlifted sha1nexte", /*xmm1*/ v125, /*xmm4*/ v129, /*out xmm1*/ &v134);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v127, /*xmm10*/ v128, /*out xmm8*/ &v135);
            __unknown("unlifted sha1nexte", /*xmm9*/ v127, /*xmm11*/ v130, /*out xmm9*/ &v136);
            __unknown("unlifted sha1msg2", /*xmm4*/ v129, /*xmm5*/ v123 ^ v121, /*out xmm5*/ &v137);
            __unknown("unlifted sha1msg2", /*xmm11*/ v130, /*xmm12*/ v124 ^ v122, /*out xmm12*/ &v138);
            __unknown("unlifted sha1msg1", /*xmm4*/ v129, /*xmm7*/ v121, /*out xmm7*/ &v139);
            __unknown("unlifted sha1msg1", /*xmm11*/ v130, /*xmm14*/ v122, /*out xmm14*/ &v140);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v133, /*xmm1*/ v134, /*out xmm0*/ &v141);
            __unknown("unlifted sha1nexte", /*xmm2*/ v133, /*xmm5*/ v137, /*out xmm2*/ &v142);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v135, /*xmm9*/ v136, /*out xmm8*/ &v143);
            __unknown("unlifted sha1nexte", /*xmm10*/ v135, /*xmm12*/ v138, /*out xmm10*/ &v144);
            __unknown("unlifted sha1msg2", /*xmm5*/ v137, /*xmm6*/ v131 ^ v129, /*out xmm6*/ &v145);
            __unknown("unlifted sha1msg2", /*xmm12*/ v138, /*xmm13*/ v132 ^ v130, /*out xmm13*/ &v146);
            __unknown("unlifted sha1msg1", /*xmm4*/ v129, /*xmm5*/ v137, /*out xmm4*/ &v147);
            __unknown("unlifted sha1msg1", /*xmm11*/ v130, /*xmm12*/ v138, /*out xmm11*/ &v148);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v141, /*xmm2*/ v142, /*out xmm0*/ &v149);
            __unknown("unlifted sha1nexte", /*xmm1*/ v141, /*xmm6*/ v145, /*out xmm1*/ &v150);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v143, /*xmm10*/ v144, /*out xmm8*/ &v151);
            __unknown("unlifted sha1nexte", /*xmm9*/ v143, /*xmm13*/ v146, /*out xmm9*/ &v152);
            __unknown("unlifted sha1msg2", /*xmm6*/ v145, /*xmm7*/ v139 ^ v137, /*out xmm7*/ &v153);
            __unknown("unlifted sha1msg2", /*xmm13*/ v146, /*xmm14*/ v140 ^ v138, /*out xmm14*/ &v154);
            __unknown("unlifted sha1msg1", /*xmm5*/ v137, /*xmm6*/ v145, /*out xmm5*/ &v155);
            __unknown("unlifted sha1msg1", /*xmm12*/ v138, /*xmm13*/ v146, /*out xmm12*/ &v156);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v149, /*xmm1*/ v150, /*out xmm0*/ &v157);
            __unknown("unlifted sha1nexte", /*xmm2*/ v149, /*xmm7*/ v153, /*out xmm2*/ &v158);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v151, /*xmm9*/ v152, /*out xmm8*/ &v159);
            __unknown("unlifted sha1nexte", /*xmm10*/ v151, /*xmm14*/ v154, /*out xmm10*/ &v160);
            __unknown("unlifted sha1msg2", /*xmm4*/ v147 ^ v145, /*xmm7*/ v153, /*out xmm4*/ &v161);
            __unknown("unlifted sha1msg2", /*xmm11*/ v148 ^ v146, /*xmm14*/ v154, /*out xmm11*/ &v162);
            __unknown("unlifted sha1msg1", /*xmm6*/ v145, /*xmm7*/ v153, /*out xmm6*/ &v163);
            __unknown("unlifted sha1msg1", /*xmm13*/ v146, /*xmm14*/ v154, /*out xmm13*/ &v164);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v157, /*xmm2*/ v158, /*out xmm0*/ &v165);
            __unknown("unlifted sha1nexte", /*xmm1*/ v157, /*xmm4*/ v161, /*out xmm1*/ &v166);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v159, /*xmm10*/ v160, /*out xmm8*/ &v167);
            __unknown("unlifted sha1nexte", /*xmm9*/ v159, /*xmm11*/ v162, /*out xmm9*/ &v168);
            __unknown("unlifted sha1msg2", /*xmm4*/ v161, /*xmm5*/ v155 ^ v153, /*out xmm5*/ &v169);
            __unknown("unlifted sha1msg2", /*xmm11*/ v162, /*xmm12*/ v156 ^ v154, /*out xmm12*/ &v170);
            __unknown("unlifted sha1msg1", /*xmm4*/ v161, /*xmm7*/ v153, /*out xmm7*/ &v171);
            __unknown("unlifted sha1msg1", /*xmm11*/ v162, /*xmm14*/ v154, /*out xmm14*/ &v172);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v165, /*xmm1*/ v166, /*out xmm0*/ &v173);
            __unknown("unlifted sha1nexte", /*xmm2*/ v165, /*xmm5*/ v169, /*out xmm2*/ &v174);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v167, /*xmm9*/ v168, /*out xmm8*/ &v175);
            __unknown("unlifted sha1nexte", /*xmm10*/ v167, /*xmm12*/ v170, /*out xmm10*/ &v176);
            __unknown("unlifted sha1msg2", /*xmm5*/ v169, /*xmm6*/ v163 ^ v161, /*out xmm6*/ &v177);
            __unknown("unlifted sha1msg2", /*xmm12*/ v170, /*xmm13*/ v164 ^ v162, /*out xmm13*/ &v178);
            v26 = *(int32_u *)v2 < 2 ? v1 : v26 + 64;
            __unknown("unlifted sha1rnds4", /*xmm0*/ v173, /*xmm2*/ v174, /*out xmm0*/ &v179);
            __unknown("unlifted sha1nexte", /*xmm1*/ v173, /*xmm6*/ v177, /*out xmm1*/ &v180);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v175, /*xmm10*/ v176, /*out xmm8*/ &v181);
            __unknown("unlifted sha1nexte", /*xmm9*/ v175, /*xmm13*/ v178, /*out xmm9*/ &v182);
            __unknown("unlifted sha1msg2", /*xmm6*/ v177, /*xmm7*/ v171 ^ v169, /*out xmm7*/ &v183);
            __unknown("unlifted sha1msg2", /*xmm13*/ v178, /*xmm14*/ v172 ^ v170, /*out xmm14*/ &v184);
            v27 = *(int32_u *)v12 < 2 ? v1 : v27 + 64;
            v185 = *(uint64_u *)v2;
            __unknown("unlifted sha1rnds4", /*xmm0*/ v179, /*xmm1*/ v180, /*out xmm0*/ &v186);
            __unknown("unlifted sha1nexte", /*xmm2*/ v179, /*xmm7*/ v183, /*out xmm2*/ &v187);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v181, /*xmm9*/ v182, /*out xmm8*/ &v188);
            __unknown("unlifted sha1nexte", /*xmm10*/ v181, /*xmm14*/ v184, /*out xmm10*/ &v189);
            v190 = v_sgt32x4(((uint128_t)(uint32_t)v185 << 96) | (((uint128_t)(uint32_t)v185 << 64) | (((uint64_t)(uint32_t)v185 << 32) | (uint32_t)v185)), 0);
            v191 = v_sgt32x4(((uint128_t)(uint32_t)(v185 >> 32) << 96) | (((uint128_t)(uint32_t)(v185 >> 32) << 64) | (((uint64_t)(uint32_t)(v185 >> 32) << 32) | (uint32_t)(v185 >> 32))), 0);
            __unknown("unlifted sha1rnds4", /*xmm0*/ v186, /*xmm2*/ v187, /*out xmm0*/ &v192);
            __unknown("unlifted sha1nexte", /*xmm1*/ v186, /*xmm4*/ 0, /*out xmm1*/ &v193);
            __unknown("unlifted sha1rnds4", /*xmm8*/ v188, /*xmm10*/ v189, /*out xmm8*/ &v194);
            __unknown("unlifted sha1nexte", /*xmm4*/ 0, /*xmm9*/ v188, /*out xmm9*/ &v195);
            v30 = v_add32x4(v192 & v190, *(uint128_u *)v43);
            v28 = v_add32x4(v193 & v190, *(uint128_u *)v41);
            v31 = v_add32x4(v194 & v191, *(uint128_u *)v44);
            v29 = v_add32x4(v195 & v191, *(uint128_u *)v42);
            *(uint64_u *)v2 = v_add32x4((uint128_t)v185, v_sgt32x4((uint128_t)v185, 0));
            v32 = v32 - 1;
        } while (v32 != 0);
        v196 = *(uint32_u *)v5;
        v197 = v_shuffle32x4(v30, v30, 3, 2, 1, 0);
        v198 = v_shuffle32x4(v31, v31, 3, 2, 1, 0);
        v199 = v_shuffle32x4(v197, v198, 0, 4, 1, 5);
        v200 = v_shuffle32x4(v197, v198, 2, 6, 3, 7);
        v201 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
        *(uint64_u *)v13 = v199;
        *(uint64_u *)v4 = v200;
        *(uint64_u *)v15 = v_shuffle8x16(v199, v199, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        *(uint64_u *)v18 = v_shuffle8x16(v200, v200, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        *(uint64_u *)v20 = v_shuffle8x16(v201, v201, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v3 = v196 - 1;
        rsi = (void *)rsi + 32;
        v4 = v4 + 8;
    } while (v196 != 1);
    return;
}
