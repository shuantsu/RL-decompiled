/* sub_1400710d6 @ 0x1400710d6
 * 8513 bytes, 11 blocks, 1777 instructions; found by SharedTail (Medium confidence); state ok
 * tail calls:
 *   sub_140073276
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 18 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x140073252: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_1400710d6(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400710d6_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400710d6_32) == 60, "");

struct s_1400710d6_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400710d6_33) == 24, "");

// 0x1400710d6 sub_1400710d6 (8513 bytes)
// likely: that there is no result (heuristic)
void sub_1400710d6(uint64_t a1, uint64_t a2)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    struct s_1400710d6_32 *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    uint64_t v1, v2, v4, v5, v8, v11, v12, v15, v16, v19, v21, v30, v31, v32, v33, v47, v53, v59, v65,
        v71, v77, v83, v94, v100, v106, v112, v118, v124, v130, v135;
    void *v3, *v20, *v22, *v23, *v24, *v25, *v26, *v27;
    int32_t v6, v7, v9, v10, v13, v14, v17, v18;
    uint128_t v28, v29, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51,
        v52, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v72, v73, v74,
        v75, v76, v78, v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96,
        v97, v98, v99, v101, v102, v103, v104, v105, v107, v108, v109, v110, v111, v113, v114, v115, v116,
        v117, v119, v120, v121, v122, v123, v125, v126, v127, v128, v129, v131, v132, v133, v134, v136,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233,
        v234, v235, v236, v237, v238, v239, v240, v241, v242, v243;
    uint32_t v40, v137, v244;
    uint8_t local_1d8[288];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    if ((uint32_t)a2 >= 2 && ((uint32_t)(a1 >> 32) & 0x20) != 0) {
        sub_140073276(__noarg, (uint32_t)a2); return;
    }
    local_8 = rbx;
    local_10 = rbp;
    local_b8 = xmm6;
    local_a8 = xmm7;
    local_98 = xmm8;
    local_88 = xmm9;
    local_78 = xmm10;
    local_68 = xmm11;
    local_58 = xmm12;
    local_48 = xmm13;
    local_38 = xmm14;
    local_28 = xmm15;
    v1 = (uint64_t)local_1d8 & 0xffffffffffffff00;
    *(ptr_u *)(v1 + 272) = ret_addr;
    v2 = v1 + 256;
    v3 = rdi + 128;
    do {
        v4 = v1 + 280;
        *(uint32_u *)v4 = a2;
        v5 = rsi->f0x0_64;
        v6 = rsi->f0x8_32;
        v7 = v6 > 0 ? v6 : 0;
        *(uint32_u *)v2 = v6;
        v8 = rsi->f0x10_64;
        v9 = rsi->f0x18_32;
        v10 = v9 > v7 ? v9 : v7;
        v11 = v1 + 260;
        *(uint32_u *)v11 = v9;
        v12 = rsi->f0x20_64;
        v13 = rsi->f0x28_32;
        v14 = v13 > v10 ? v13 : v10;
        v15 = v1 + 264;
        *(uint32_u *)v15 = v13;
        v16 = rsi->f0x30_64;
        v17 = rsi->f0x38_32;
        v18 = v17 > v14 ? v17 : v14;
        v19 = v1 + 268;
        *(uint32_u *)v19 = v17;
        if (v18 == 0) break;
        v20 = v3 - 128;
        v21 = v1 + 128;
        v22 = v3 - 96;
        v23 = v3 - 64;
        v24 = v3 - 32;
        v25 = v3 + 32;
        v26 = v3 + 64;
        v27 = v3 + 96;
        v28 = *(uint128_u *)v23;
        v29 = *(uint128_u *)v22;
        v30 = v6 < 1 ? (uint64_t)sub_140075780 : v5;
        v31 = v9 < 1 ? (uint64_t)sub_140075780 : v8;
        v32 = v13 < 1 ? (uint64_t)sub_140075780 : v12;
        v33 = v17 < 1 ? (uint64_t)sub_140075780 : v16;
        v34 = *(uint128_u *)v3;
        v35 = *(uint128_u *)v27;
        v36 = *(uint128_u *)v26;
        v37 = *(uint128_u *)v25;
        v38 = *(uint128_u *)v20;
        v39 = *(uint128_u *)v24;
        v40 = v18;
        do {
            v41 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)v30, *(uint32_u *)v32, 32, 32), insert128((uint128_t)*(uint32_u *)v31, *(uint32_u *)v33, 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            *(uint128_u *)v1 = v41;
            v42 = v29 ^ v38;
            v43 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v41, v35), u128(0x428a2f98428a2f98, 0x428a2f98428a2f98)), v_lshr32x4(v34, 6) ^ v_shl32x4(v34, 26) ^ v_lshr32x4(v34, 11) ^ v_shl32x4(v34, 21) ^ v_lshr32x4(v34, 25) ^ v_shl32x4(v34, 7)), (~v34 & v36) ^ (v34 & v37));
            v44 = v_add32x4(v39, v43);
            v45 = v_add32x4(v_add32x4(v29 ^ ((v28 ^ v29) & v42), v43), v_lshr32x4(v38, 2) ^ v_shl32x4(v38, 30) ^ v_lshr32x4(v38, 13) ^ v_shl32x4(v38, 19) ^ v_lshr32x4(v38, 22) ^ v_shl32x4(v38, 10));
            v46 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 4), *(uint32_u *)(v32 + 4), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 4), *(uint32_u *)(v33 + 4), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v47 = v1 + 16;
            *(uint128_u *)v47 = v46;
            v48 = v38 ^ v45;
            v49 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v46, v36), u128(0x7137449171374491, 0x7137449171374491)), v_lshr32x4(v44, 6) ^ v_shl32x4(v44, 26) ^ v_lshr32x4(v44, 11) ^ v_shl32x4(v44, 21) ^ v_lshr32x4(v44, 25) ^ v_shl32x4(v44, 7)), (~v44 & v37) ^ (v44 & v34));
            v50 = v_add32x4(v28, v49);
            v51 = v_add32x4(v_add32x4(v38 ^ (v42 & v48), v49), v_lshr32x4(v45, 2) ^ v_shl32x4(v45, 30) ^ v_lshr32x4(v45, 13) ^ v_shl32x4(v45, 19) ^ v_lshr32x4(v45, 22) ^ v_shl32x4(v45, 10));
            v52 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 8), *(uint32_u *)(v32 + 8), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 8), *(uint32_u *)(v33 + 8), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v53 = v1 + 32;
            *(uint128_u *)v53 = v52;
            v54 = v45 ^ v51;
            v55 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v52, v37), u128(0xb5c0fbcfb5c0fbcf, 0xb5c0fbcfb5c0fbcf)), v_lshr32x4(v50, 6) ^ v_shl32x4(v50, 26) ^ v_lshr32x4(v50, 11) ^ v_shl32x4(v50, 21) ^ v_lshr32x4(v50, 25) ^ v_shl32x4(v50, 7)), (~v50 & v34) ^ (v50 & v44));
            v56 = v_add32x4(v29, v55);
            v57 = v_add32x4(v_add32x4(v45 ^ (v48 & v54), v55), v_lshr32x4(v51, 2) ^ v_shl32x4(v51, 30) ^ v_lshr32x4(v51, 13) ^ v_shl32x4(v51, 19) ^ v_lshr32x4(v51, 22) ^ v_shl32x4(v51, 10));
            v58 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 12), *(uint32_u *)(v32 + 12), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 12), *(uint32_u *)(v33 + 12), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v59 = v1 + 48;
            *(uint128_u *)v59 = v58;
            v60 = v51 ^ v57;
            v61 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v58, v34), u128(0xe9b5dba5e9b5dba5, 0xe9b5dba5e9b5dba5)), v_lshr32x4(v56, 6) ^ v_shl32x4(v56, 26) ^ v_lshr32x4(v56, 11) ^ v_shl32x4(v56, 21) ^ v_lshr32x4(v56, 25) ^ v_shl32x4(v56, 7)), (~v56 & v44) ^ (v56 & v50));
            v62 = v_add32x4(v38, v61);
            v63 = v_add32x4(v_add32x4(v51 ^ (v54 & v60), v61), v_lshr32x4(v57, 2) ^ v_shl32x4(v57, 30) ^ v_lshr32x4(v57, 13) ^ v_shl32x4(v57, 19) ^ v_lshr32x4(v57, 22) ^ v_shl32x4(v57, 10));
            v64 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 16), *(uint32_u *)(v32 + 16), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 16), *(uint32_u *)(v33 + 16), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v65 = v1 + 64;
            *(uint128_u *)v65 = v64;
            v66 = v57 ^ v63;
            v67 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v64, v44), u128(0x3956c25b3956c25b, 0x3956c25b3956c25b)), v_lshr32x4(v62, 6) ^ v_shl32x4(v62, 26) ^ v_lshr32x4(v62, 11) ^ v_shl32x4(v62, 21) ^ v_lshr32x4(v62, 25) ^ v_shl32x4(v62, 7)), (~v62 & v50) ^ (v62 & v56));
            v68 = v_add32x4(v45, v67);
            v69 = v_add32x4(v_add32x4(v57 ^ (v60 & v66), v67), v_lshr32x4(v63, 2) ^ v_shl32x4(v63, 30) ^ v_lshr32x4(v63, 13) ^ v_shl32x4(v63, 19) ^ v_lshr32x4(v63, 22) ^ v_shl32x4(v63, 10));
            v70 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 20), *(uint32_u *)(v32 + 20), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 20), *(uint32_u *)(v33 + 20), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v71 = v1 + 80;
            *(uint128_u *)v71 = v70;
            v72 = v63 ^ v69;
            v73 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v70, v50), u128(0x59f111f159f111f1, 0x59f111f159f111f1)), v_lshr32x4(v68, 6) ^ v_shl32x4(v68, 26) ^ v_lshr32x4(v68, 11) ^ v_shl32x4(v68, 21) ^ v_lshr32x4(v68, 25) ^ v_shl32x4(v68, 7)), (~v68 & v56) ^ (v68 & v62));
            v74 = v_add32x4(v51, v73);
            v75 = v_add32x4(v_add32x4(v63 ^ (v66 & v72), v73), v_lshr32x4(v69, 2) ^ v_shl32x4(v69, 30) ^ v_lshr32x4(v69, 13) ^ v_shl32x4(v69, 19) ^ v_lshr32x4(v69, 22) ^ v_shl32x4(v69, 10));
            v76 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 24), *(uint32_u *)(v32 + 24), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 24), *(uint32_u *)(v33 + 24), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v77 = v1 + 96;
            *(uint128_u *)v77 = v76;
            v78 = v69 ^ v75;
            v79 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v76, v56), u128(0x923f82a4923f82a4, 0x923f82a4923f82a4)), v_lshr32x4(v74, 6) ^ v_shl32x4(v74, 26) ^ v_lshr32x4(v74, 11) ^ v_shl32x4(v74, 21) ^ v_lshr32x4(v74, 25) ^ v_shl32x4(v74, 7)), (~v74 & v62) ^ (v74 & v68));
            v80 = v_add32x4(v57, v79);
            v81 = v_add32x4(v_add32x4(v69 ^ (v72 & v78), v79), v_lshr32x4(v75, 2) ^ v_shl32x4(v75, 30) ^ v_lshr32x4(v75, 13) ^ v_shl32x4(v75, 19) ^ v_lshr32x4(v75, 22) ^ v_shl32x4(v75, 10));
            v82 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 28), *(uint32_u *)(v32 + 28), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 28), *(uint32_u *)(v33 + 28), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v83 = v1 + 112;
            *(uint128_u *)v83 = v82;
            v84 = v75 ^ v81;
            v85 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v82, v62), u128(0xab1c5ed5ab1c5ed5, 0xab1c5ed5ab1c5ed5)), v_lshr32x4(v80, 6) ^ v_shl32x4(v80, 26) ^ v_lshr32x4(v80, 11) ^ v_shl32x4(v80, 21) ^ v_lshr32x4(v80, 25) ^ v_shl32x4(v80, 7)), (~v80 & v68) ^ (v80 & v74));
            v86 = v_add32x4(v63, v85);
            v87 = v_add32x4(v_add32x4(v75 ^ (v78 & v84), v85), v_lshr32x4(v81, 2) ^ v_shl32x4(v81, 30) ^ v_lshr32x4(v81, 13) ^ v_shl32x4(v81, 19) ^ v_lshr32x4(v81, 22) ^ v_shl32x4(v81, 10));
            v88 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 32), *(uint32_u *)(v32 + 32), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 32), *(uint32_u *)(v33 + 32), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            *(uint128_u *)v21 = v88;
            v89 = v81 ^ v87;
            v90 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v88, v68), u128(0xd807aa98d807aa98, 0xd807aa98d807aa98)), v_lshr32x4(v86, 6) ^ v_shl32x4(v86, 26) ^ v_lshr32x4(v86, 11) ^ v_shl32x4(v86, 21) ^ v_lshr32x4(v86, 25) ^ v_shl32x4(v86, 7)), (~v86 & v74) ^ (v86 & v80));
            v91 = v_add32x4(v69, v90);
            v92 = v_add32x4(v_add32x4(v81 ^ (v84 & v89), v90), v_lshr32x4(v87, 2) ^ v_shl32x4(v87, 30) ^ v_lshr32x4(v87, 13) ^ v_shl32x4(v87, 19) ^ v_lshr32x4(v87, 22) ^ v_shl32x4(v87, 10));
            v93 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 36), *(uint32_u *)(v32 + 36), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 36), *(uint32_u *)(v33 + 36), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v94 = v1 + 144;
            *(uint128_u *)v94 = v93;
            v95 = v87 ^ v92;
            v96 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v93, v74), u128(0x12835b0112835b01, 0x12835b0112835b01)), v_lshr32x4(v91, 6) ^ v_shl32x4(v91, 26) ^ v_lshr32x4(v91, 11) ^ v_shl32x4(v91, 21) ^ v_lshr32x4(v91, 25) ^ v_shl32x4(v91, 7)), (~v91 & v80) ^ (v91 & v86));
            v97 = v_add32x4(v75, v96);
            v98 = v_add32x4(v_add32x4(v87 ^ (v89 & v95), v96), v_lshr32x4(v92, 2) ^ v_shl32x4(v92, 30) ^ v_lshr32x4(v92, 13) ^ v_shl32x4(v92, 19) ^ v_lshr32x4(v92, 22) ^ v_shl32x4(v92, 10));
            v99 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 40), *(uint32_u *)(v32 + 40), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 40), *(uint32_u *)(v33 + 40), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v100 = v1 + 160;
            *(uint128_u *)v100 = v99;
            v101 = v92 ^ v98;
            v102 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v99, v80), u128(0x243185be243185be, 0x243185be243185be)), v_lshr32x4(v97, 6) ^ v_shl32x4(v97, 26) ^ v_lshr32x4(v97, 11) ^ v_shl32x4(v97, 21) ^ v_lshr32x4(v97, 25) ^ v_shl32x4(v97, 7)), (~v97 & v86) ^ (v97 & v91));
            v103 = v_add32x4(v81, v102);
            v104 = v_add32x4(v_add32x4(v92 ^ (v95 & v101), v102), v_lshr32x4(v98, 2) ^ v_shl32x4(v98, 30) ^ v_lshr32x4(v98, 13) ^ v_shl32x4(v98, 19) ^ v_lshr32x4(v98, 22) ^ v_shl32x4(v98, 10));
            v105 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 44), *(uint32_u *)(v32 + 44), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 44), *(uint32_u *)(v33 + 44), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v106 = v1 + 176;
            *(uint128_u *)v106 = v105;
            v107 = v98 ^ v104;
            v108 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v105, v86), u128(0x550c7dc3550c7dc3, 0x550c7dc3550c7dc3)), v_lshr32x4(v103, 6) ^ v_shl32x4(v103, 26) ^ v_lshr32x4(v103, 11) ^ v_shl32x4(v103, 21) ^ v_lshr32x4(v103, 25) ^ v_shl32x4(v103, 7)), (~v103 & v91) ^ (v103 & v97));
            v109 = v_add32x4(v87, v108);
            v110 = v_add32x4(v_add32x4(v98 ^ (v101 & v107), v108), v_lshr32x4(v104, 2) ^ v_shl32x4(v104, 30) ^ v_lshr32x4(v104, 13) ^ v_shl32x4(v104, 19) ^ v_lshr32x4(v104, 22) ^ v_shl32x4(v104, 10));
            v111 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 48), *(uint32_u *)(v32 + 48), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 48), *(uint32_u *)(v33 + 48), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v112 = v1 + 192;
            *(uint128_u *)v112 = v111;
            v113 = v104 ^ v110;
            v114 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v111, v91), u128(0x72be5d7472be5d74, 0x72be5d7472be5d74)), v_lshr32x4(v109, 6) ^ v_shl32x4(v109, 26) ^ v_lshr32x4(v109, 11) ^ v_shl32x4(v109, 21) ^ v_lshr32x4(v109, 25) ^ v_shl32x4(v109, 7)), (~v109 & v97) ^ (v109 & v103));
            v115 = v_add32x4(v92, v114);
            v116 = v_add32x4(v_add32x4(v104 ^ (v107 & v113), v114), v_lshr32x4(v110, 2) ^ v_shl32x4(v110, 30) ^ v_lshr32x4(v110, 13) ^ v_shl32x4(v110, 19) ^ v_lshr32x4(v110, 22) ^ v_shl32x4(v110, 10));
            v117 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 52), *(uint32_u *)(v32 + 52), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 52), *(uint32_u *)(v33 + 52), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v118 = v1 + 208;
            *(uint128_u *)v118 = v117;
            v119 = v110 ^ v116;
            v120 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v117, v97), u128(0x80deb1fe80deb1fe, 0x80deb1fe80deb1fe)), v_lshr32x4(v115, 6) ^ v_shl32x4(v115, 26) ^ v_lshr32x4(v115, 11) ^ v_shl32x4(v115, 21) ^ v_lshr32x4(v115, 25) ^ v_shl32x4(v115, 7)), (~v115 & v103) ^ (v115 & v109));
            v121 = v_add32x4(v98, v120);
            v122 = v_add32x4(v_add32x4(v110 ^ (v113 & v119), v120), v_lshr32x4(v116, 2) ^ v_shl32x4(v116, 30) ^ v_lshr32x4(v116, 13) ^ v_shl32x4(v116, 19) ^ v_lshr32x4(v116, 22) ^ v_shl32x4(v116, 10));
            v123 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 56), *(uint32_u *)(v32 + 56), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 56), *(uint32_u *)(v33 + 56), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v124 = v1 + 224;
            *(uint128_u *)v124 = v123;
            v125 = v116 ^ v122;
            v126 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v123, v103), u128(0x9bdc06a79bdc06a7, 0x9bdc06a79bdc06a7)), v_lshr32x4(v121, 6) ^ v_shl32x4(v121, 26) ^ v_lshr32x4(v121, 11) ^ v_shl32x4(v121, 21) ^ v_lshr32x4(v121, 25) ^ v_shl32x4(v121, 7)), (~v121 & v109) ^ (v121 & v115));
            v127 = v_add32x4(v104, v126);
            v128 = v_add32x4(v_add32x4(v116 ^ (v119 & v125), v126), v_lshr32x4(v122, 2) ^ v_shl32x4(v122, 30) ^ v_lshr32x4(v122, 13) ^ v_shl32x4(v122, 19) ^ v_lshr32x4(v122, 22) ^ v_shl32x4(v122, 10));
            v129 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 + 60), *(uint32_u *)(v32 + 60), 32, 32), insert128((uint128_t)*(uint32_u *)(v31 + 60), *(uint32_u *)(v33 + 60), 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v130 = v1 + 240;
            *(uint128_u *)v130 = v129;
            v131 = v122 ^ v128;
            v132 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v129, v109), u128(0xc19bf174c19bf174, 0xc19bf174c19bf174)), v_lshr32x4(v127, 6) ^ v_shl32x4(v127, 26) ^ v_lshr32x4(v127, 11) ^ v_shl32x4(v127, 21) ^ v_lshr32x4(v127, 25) ^ v_shl32x4(v127, 7)), (~v127 & v115) ^ (v127 & v121));
            v133 = *(uint128_u *)v1;
            v134 = v_add32x4(v110, v132);
            v135 = 0x140075980;
            v136 = v_add32x4(v_add32x4(v122 ^ (v125 & v131), v132), v_lshr32x4(v128, 2) ^ v_shl32x4(v128, 30) ^ v_lshr32x4(v128, 13) ^ v_shl32x4(v128, 19) ^ v_lshr32x4(v128, 22) ^ v_shl32x4(v128, 10));
            v137 = 3;
            do {
                v138 = *(uint128_u *)v47;
                v139 = *(uint128_u *)v124;
                v140 = v_add32x4(v_add32x4(v_add32x4(v133, *(uint128_u *)v94), v_lshr32x4(v138, 3) ^ v_lshr32x4(v138, 7) ^ v_shl32x4(v138, 25) ^ v_lshr32x4(v138, 18) ^ v_shl32x4(v138, 14)), v_lshr32x4(v139, 10) ^ v_lshr32x4(v139, 17) ^ v_shl32x4(v139, 15) ^ v_lshr32x4(v139, 19) ^ v_shl32x4(v139, 13));
                *(uint128_u *)v1 = v140;
                v141 = v128 ^ v136;
                v142 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v140, v115), *(uint128_u *)(v135 - 128)), v_lshr32x4(v134, 6) ^ v_shl32x4(v134, 26) ^ v_lshr32x4(v134, 11) ^ v_shl32x4(v134, 21) ^ v_lshr32x4(v134, 25) ^ v_shl32x4(v134, 7)), (~v134 & v121) ^ (v134 & v127));
                v143 = v_add32x4(v116, v142);
                v144 = v_add32x4(v_add32x4(v128 ^ (v131 & v141), v142), v_lshr32x4(v136, 2) ^ v_shl32x4(v136, 30) ^ v_lshr32x4(v136, 13) ^ v_shl32x4(v136, 19) ^ v_lshr32x4(v136, 22) ^ v_shl32x4(v136, 10));
                v145 = *(uint128_u *)v53;
                v146 = *(uint128_u *)v130;
                v147 = v_add32x4(v_add32x4(v_add32x4(v138, *(uint128_u *)v100), v_lshr32x4(v145, 3) ^ v_lshr32x4(v145, 7) ^ v_shl32x4(v145, 25) ^ v_lshr32x4(v145, 18) ^ v_shl32x4(v145, 14)), v_lshr32x4(v146, 10) ^ v_lshr32x4(v146, 17) ^ v_shl32x4(v146, 15) ^ v_lshr32x4(v146, 19) ^ v_shl32x4(v146, 13));
                *(uint128_u *)v47 = v147;
                v148 = v136 ^ v144;
                v149 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v147, v121), *(uint128_u *)(v135 - 96)), v_lshr32x4(v143, 6) ^ v_shl32x4(v143, 26) ^ v_lshr32x4(v143, 11) ^ v_shl32x4(v143, 21) ^ v_lshr32x4(v143, 25) ^ v_shl32x4(v143, 7)), (~v143 & v127) ^ (v143 & v134));
                v150 = v_add32x4(v122, v149);
                v151 = v_add32x4(v_add32x4(v136 ^ (v141 & v148), v149), v_lshr32x4(v144, 2) ^ v_shl32x4(v144, 30) ^ v_lshr32x4(v144, 13) ^ v_shl32x4(v144, 19) ^ v_lshr32x4(v144, 22) ^ v_shl32x4(v144, 10));
                v152 = *(uint128_u *)v59;
                v153 = *(uint128_u *)v1;
                v154 = v_add32x4(v_add32x4(v_add32x4(v145, *(uint128_u *)v106), v_lshr32x4(v152, 3) ^ v_lshr32x4(v152, 7) ^ v_shl32x4(v152, 25) ^ v_lshr32x4(v152, 18) ^ v_shl32x4(v152, 14)), v_lshr32x4(v153, 10) ^ v_lshr32x4(v153, 17) ^ v_shl32x4(v153, 15) ^ v_lshr32x4(v153, 19) ^ v_shl32x4(v153, 13));
                *(uint128_u *)v53 = v154;
                v155 = v144 ^ v151;
                v156 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v154, v127), *(uint128_u *)(v135 - 64)), v_lshr32x4(v150, 6) ^ v_shl32x4(v150, 26) ^ v_lshr32x4(v150, 11) ^ v_shl32x4(v150, 21) ^ v_lshr32x4(v150, 25) ^ v_shl32x4(v150, 7)), (~v150 & v134) ^ (v150 & v143));
                v157 = v_add32x4(v128, v156);
                v158 = v_add32x4(v_add32x4(v144 ^ (v148 & v155), v156), v_lshr32x4(v151, 2) ^ v_shl32x4(v151, 30) ^ v_lshr32x4(v151, 13) ^ v_shl32x4(v151, 19) ^ v_lshr32x4(v151, 22) ^ v_shl32x4(v151, 10));
                v159 = *(uint128_u *)v65;
                v160 = *(uint128_u *)v47;
                v161 = v_add32x4(v_add32x4(v_add32x4(v152, *(uint128_u *)v112), v_lshr32x4(v159, 3) ^ v_lshr32x4(v159, 7) ^ v_shl32x4(v159, 25) ^ v_lshr32x4(v159, 18) ^ v_shl32x4(v159, 14)), v_lshr32x4(v160, 10) ^ v_lshr32x4(v160, 17) ^ v_shl32x4(v160, 15) ^ v_lshr32x4(v160, 19) ^ v_shl32x4(v160, 13));
                *(uint128_u *)v59 = v161;
                v162 = v151 ^ v158;
                v163 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v161, v134), *(uint128_u *)(v135 - 32)), v_lshr32x4(v157, 6) ^ v_shl32x4(v157, 26) ^ v_lshr32x4(v157, 11) ^ v_shl32x4(v157, 21) ^ v_lshr32x4(v157, 25) ^ v_shl32x4(v157, 7)), (~v157 & v143) ^ (v157 & v150));
                v164 = v_add32x4(v136, v163);
                v165 = v_add32x4(v_add32x4(v151 ^ (v155 & v162), v163), v_lshr32x4(v158, 2) ^ v_shl32x4(v158, 30) ^ v_lshr32x4(v158, 13) ^ v_shl32x4(v158, 19) ^ v_lshr32x4(v158, 22) ^ v_shl32x4(v158, 10));
                v166 = *(uint128_u *)v71;
                v167 = *(uint128_u *)v53;
                v168 = v_add32x4(v_add32x4(v_add32x4(v159, *(uint128_u *)v118), v_lshr32x4(v166, 3) ^ v_lshr32x4(v166, 7) ^ v_shl32x4(v166, 25) ^ v_lshr32x4(v166, 18) ^ v_shl32x4(v166, 14)), v_lshr32x4(v167, 10) ^ v_lshr32x4(v167, 17) ^ v_shl32x4(v167, 15) ^ v_lshr32x4(v167, 19) ^ v_shl32x4(v167, 13));
                *(uint128_u *)v65 = v168;
                v169 = v158 ^ v165;
                v170 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v168, v143), *(uint128_u *)v135), v_lshr32x4(v164, 6) ^ v_shl32x4(v164, 26) ^ v_lshr32x4(v164, 11) ^ v_shl32x4(v164, 21) ^ v_lshr32x4(v164, 25) ^ v_shl32x4(v164, 7)), (~v164 & v150) ^ (v164 & v157));
                v171 = v_add32x4(v144, v170);
                v172 = v_add32x4(v_add32x4(v158 ^ (v162 & v169), v170), v_lshr32x4(v165, 2) ^ v_shl32x4(v165, 30) ^ v_lshr32x4(v165, 13) ^ v_shl32x4(v165, 19) ^ v_lshr32x4(v165, 22) ^ v_shl32x4(v165, 10));
                v173 = *(uint128_u *)v77;
                v174 = *(uint128_u *)v59;
                v175 = v_add32x4(v_add32x4(v_add32x4(v166, *(uint128_u *)v124), v_lshr32x4(v173, 3) ^ v_lshr32x4(v173, 7) ^ v_shl32x4(v173, 25) ^ v_lshr32x4(v173, 18) ^ v_shl32x4(v173, 14)), v_lshr32x4(v174, 10) ^ v_lshr32x4(v174, 17) ^ v_shl32x4(v174, 15) ^ v_lshr32x4(v174, 19) ^ v_shl32x4(v174, 13));
                *(uint128_u *)v71 = v175;
                v176 = v165 ^ v172;
                v177 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v175, v150), *(uint128_u *)(v135 + 32)), v_lshr32x4(v171, 6) ^ v_shl32x4(v171, 26) ^ v_lshr32x4(v171, 11) ^ v_shl32x4(v171, 21) ^ v_lshr32x4(v171, 25) ^ v_shl32x4(v171, 7)), (~v171 & v157) ^ (v171 & v164));
                v178 = v_add32x4(v151, v177);
                v179 = v_add32x4(v_add32x4(v165 ^ (v169 & v176), v177), v_lshr32x4(v172, 2) ^ v_shl32x4(v172, 30) ^ v_lshr32x4(v172, 13) ^ v_shl32x4(v172, 19) ^ v_lshr32x4(v172, 22) ^ v_shl32x4(v172, 10));
                v180 = *(uint128_u *)v83;
                v181 = *(uint128_u *)v65;
                v182 = v_add32x4(v_add32x4(v_add32x4(v173, *(uint128_u *)v130), v_lshr32x4(v180, 3) ^ v_lshr32x4(v180, 7) ^ v_shl32x4(v180, 25) ^ v_lshr32x4(v180, 18) ^ v_shl32x4(v180, 14)), v_lshr32x4(v181, 10) ^ v_lshr32x4(v181, 17) ^ v_shl32x4(v181, 15) ^ v_lshr32x4(v181, 19) ^ v_shl32x4(v181, 13));
                *(uint128_u *)v77 = v182;
                v183 = v172 ^ v179;
                v184 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v182, v157), *(uint128_u *)(v135 + 64)), v_lshr32x4(v178, 6) ^ v_shl32x4(v178, 26) ^ v_lshr32x4(v178, 11) ^ v_shl32x4(v178, 21) ^ v_lshr32x4(v178, 25) ^ v_shl32x4(v178, 7)), (~v178 & v164) ^ (v178 & v171));
                v185 = v_add32x4(v158, v184);
                v186 = v_add32x4(v_add32x4(v172 ^ (v176 & v183), v184), v_lshr32x4(v179, 2) ^ v_shl32x4(v179, 30) ^ v_lshr32x4(v179, 13) ^ v_shl32x4(v179, 19) ^ v_lshr32x4(v179, 22) ^ v_shl32x4(v179, 10));
                v187 = *(uint128_u *)v21;
                v188 = *(uint128_u *)v71;
                v189 = v_add32x4(v_add32x4(v_add32x4(v180, *(uint128_u *)v1), v_lshr32x4(v187, 3) ^ v_lshr32x4(v187, 7) ^ v_shl32x4(v187, 25) ^ v_lshr32x4(v187, 18) ^ v_shl32x4(v187, 14)), v_lshr32x4(v188, 10) ^ v_lshr32x4(v188, 17) ^ v_shl32x4(v188, 15) ^ v_lshr32x4(v188, 19) ^ v_shl32x4(v188, 13));
                *(uint128_u *)v83 = v189;
                v190 = v179 ^ v186;
                v191 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v189, v164), *(uint128_u *)(v135 + 96)), v_lshr32x4(v185, 6) ^ v_shl32x4(v185, 26) ^ v_lshr32x4(v185, 11) ^ v_shl32x4(v185, 21) ^ v_lshr32x4(v185, 25) ^ v_shl32x4(v185, 7)), (~v185 & v171) ^ (v185 & v178));
                v192 = v_add32x4(v165, v191);
                v193 = v_add32x4(v_add32x4(v179 ^ (v183 & v190), v191), v_lshr32x4(v186, 2) ^ v_shl32x4(v186, 30) ^ v_lshr32x4(v186, 13) ^ v_shl32x4(v186, 19) ^ v_lshr32x4(v186, 22) ^ v_shl32x4(v186, 10));
                v194 = *(uint128_u *)v94;
                v195 = *(uint128_u *)v77;
                v196 = v_add32x4(v_add32x4(v_add32x4(v187, *(uint128_u *)v47), v_lshr32x4(v194, 3) ^ v_lshr32x4(v194, 7) ^ v_shl32x4(v194, 25) ^ v_lshr32x4(v194, 18) ^ v_shl32x4(v194, 14)), v_lshr32x4(v195, 10) ^ v_lshr32x4(v195, 17) ^ v_shl32x4(v195, 15) ^ v_lshr32x4(v195, 19) ^ v_shl32x4(v195, 13));
                *(uint128_u *)v21 = v196;
                v197 = v186 ^ v193;
                v198 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v196, v171), *(uint128_u *)(v135 + 128)), v_lshr32x4(v192, 6) ^ v_shl32x4(v192, 26) ^ v_lshr32x4(v192, 11) ^ v_shl32x4(v192, 21) ^ v_lshr32x4(v192, 25) ^ v_shl32x4(v192, 7)), (~v192 & v178) ^ (v192 & v185));
                v199 = v_add32x4(v172, v198);
                v200 = v_add32x4(v_add32x4(v186 ^ (v190 & v197), v198), v_lshr32x4(v193, 2) ^ v_shl32x4(v193, 30) ^ v_lshr32x4(v193, 13) ^ v_shl32x4(v193, 19) ^ v_lshr32x4(v193, 22) ^ v_shl32x4(v193, 10));
                v201 = *(uint128_u *)v100;
                v202 = *(uint128_u *)v83;
                v203 = v_add32x4(v_add32x4(v_add32x4(v194, *(uint128_u *)v53), v_lshr32x4(v201, 3) ^ v_lshr32x4(v201, 7) ^ v_shl32x4(v201, 25) ^ v_lshr32x4(v201, 18) ^ v_shl32x4(v201, 14)), v_lshr32x4(v202, 10) ^ v_lshr32x4(v202, 17) ^ v_shl32x4(v202, 15) ^ v_lshr32x4(v202, 19) ^ v_shl32x4(v202, 13));
                *(uint128_u *)v94 = v203;
                v204 = v193 ^ v200;
                v205 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v203, v178), *(uint128_u *)(v135 + 160)), v_lshr32x4(v199, 6) ^ v_shl32x4(v199, 26) ^ v_lshr32x4(v199, 11) ^ v_shl32x4(v199, 21) ^ v_lshr32x4(v199, 25) ^ v_shl32x4(v199, 7)), (~v199 & v185) ^ (v199 & v192));
                v206 = v_add32x4(v179, v205);
                v207 = v_add32x4(v_add32x4(v193 ^ (v197 & v204), v205), v_lshr32x4(v200, 2) ^ v_shl32x4(v200, 30) ^ v_lshr32x4(v200, 13) ^ v_shl32x4(v200, 19) ^ v_lshr32x4(v200, 22) ^ v_shl32x4(v200, 10));
                v208 = *(uint128_u *)v106;
                v209 = *(uint128_u *)v21;
                v210 = v_add32x4(v_add32x4(v_add32x4(v201, *(uint128_u *)v59), v_lshr32x4(v208, 3) ^ v_lshr32x4(v208, 7) ^ v_shl32x4(v208, 25) ^ v_lshr32x4(v208, 18) ^ v_shl32x4(v208, 14)), v_lshr32x4(v209, 10) ^ v_lshr32x4(v209, 17) ^ v_shl32x4(v209, 15) ^ v_lshr32x4(v209, 19) ^ v_shl32x4(v209, 13));
                *(uint128_u *)v100 = v210;
                v211 = v200 ^ v207;
                v212 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v210, v185), *(uint128_u *)(v135 + 192)), v_lshr32x4(v206, 6) ^ v_shl32x4(v206, 26) ^ v_lshr32x4(v206, 11) ^ v_shl32x4(v206, 21) ^ v_lshr32x4(v206, 25) ^ v_shl32x4(v206, 7)), (~v206 & v192) ^ (v206 & v199));
                v213 = v_add32x4(v186, v212);
                v214 = v_add32x4(v_add32x4(v200 ^ (v204 & v211), v212), v_lshr32x4(v207, 2) ^ v_shl32x4(v207, 30) ^ v_lshr32x4(v207, 13) ^ v_shl32x4(v207, 19) ^ v_lshr32x4(v207, 22) ^ v_shl32x4(v207, 10));
                v215 = *(uint128_u *)v112;
                v216 = *(uint128_u *)v94;
                v217 = v_add32x4(v_add32x4(v_add32x4(v208, *(uint128_u *)v65), v_lshr32x4(v215, 3) ^ v_lshr32x4(v215, 7) ^ v_shl32x4(v215, 25) ^ v_lshr32x4(v215, 18) ^ v_shl32x4(v215, 14)), v_lshr32x4(v216, 10) ^ v_lshr32x4(v216, 17) ^ v_shl32x4(v216, 15) ^ v_lshr32x4(v216, 19) ^ v_shl32x4(v216, 13));
                *(uint128_u *)v106 = v217;
                v218 = v207 ^ v214;
                v219 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v217, v192), *(uint128_u *)(v135 + 224)), v_lshr32x4(v213, 6) ^ v_shl32x4(v213, 26) ^ v_lshr32x4(v213, 11) ^ v_shl32x4(v213, 21) ^ v_lshr32x4(v213, 25) ^ v_shl32x4(v213, 7)), (~v213 & v199) ^ (v213 & v206));
                v220 = v_add32x4(v193, v219);
                v221 = v_add32x4(v_add32x4(v207 ^ (v211 & v218), v219), v_lshr32x4(v214, 2) ^ v_shl32x4(v214, 30) ^ v_lshr32x4(v214, 13) ^ v_shl32x4(v214, 19) ^ v_lshr32x4(v214, 22) ^ v_shl32x4(v214, 10));
                v222 = *(uint128_u *)v118;
                v223 = *(uint128_u *)v100;
                v224 = v_add32x4(v_add32x4(v_add32x4(v215, *(uint128_u *)v71), v_lshr32x4(v222, 3) ^ v_lshr32x4(v222, 7) ^ v_shl32x4(v222, 25) ^ v_lshr32x4(v222, 18) ^ v_shl32x4(v222, 14)), v_lshr32x4(v223, 10) ^ v_lshr32x4(v223, 17) ^ v_shl32x4(v223, 15) ^ v_lshr32x4(v223, 19) ^ v_shl32x4(v223, 13));
                *(uint128_u *)v112 = v224;
                v225 = v214 ^ v221;
                v226 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v224, v199), *(uint128_u *)(v135 + 256)), v_lshr32x4(v220, 6) ^ v_shl32x4(v220, 26) ^ v_lshr32x4(v220, 11) ^ v_shl32x4(v220, 21) ^ v_lshr32x4(v220, 25) ^ v_shl32x4(v220, 7)), (~v220 & v206) ^ (v220 & v213));
                v115 = v_add32x4(v200, v226);
                v116 = v_add32x4(v_add32x4(v214 ^ (v218 & v225), v226), v_lshr32x4(v221, 2) ^ v_shl32x4(v221, 30) ^ v_lshr32x4(v221, 13) ^ v_shl32x4(v221, 19) ^ v_lshr32x4(v221, 22) ^ v_shl32x4(v221, 10));
                v227 = *(uint128_u *)v124;
                v228 = *(uint128_u *)v106;
                v229 = v_add32x4(v_add32x4(v_add32x4(v222, *(uint128_u *)v77), v_lshr32x4(v227, 3) ^ v_lshr32x4(v227, 7) ^ v_shl32x4(v227, 25) ^ v_lshr32x4(v227, 18) ^ v_shl32x4(v227, 14)), v_lshr32x4(v228, 10) ^ v_lshr32x4(v228, 17) ^ v_shl32x4(v228, 15) ^ v_lshr32x4(v228, 19) ^ v_shl32x4(v228, 13));
                *(uint128_u *)v118 = v229;
                v230 = v221 ^ v116;
                v231 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v229, v206), *(uint128_u *)(v135 + 288)), v_lshr32x4(v115, 6) ^ v_shl32x4(v115, 26) ^ v_lshr32x4(v115, 11) ^ v_shl32x4(v115, 21) ^ v_lshr32x4(v115, 25) ^ v_shl32x4(v115, 7)), (~v115 & v213) ^ (v115 & v220));
                v121 = v_add32x4(v207, v231);
                v122 = v_add32x4(v_add32x4(v221 ^ (v225 & v230), v231), v_lshr32x4(v116, 2) ^ v_shl32x4(v116, 30) ^ v_lshr32x4(v116, 13) ^ v_shl32x4(v116, 19) ^ v_lshr32x4(v116, 22) ^ v_shl32x4(v116, 10));
                v232 = *(uint128_u *)v130;
                v233 = *(uint128_u *)v112;
                v234 = v_add32x4(v_add32x4(v_add32x4(v227, *(uint128_u *)v83), v_lshr32x4(v232, 3) ^ v_lshr32x4(v232, 7) ^ v_shl32x4(v232, 25) ^ v_lshr32x4(v232, 18) ^ v_shl32x4(v232, 14)), v_lshr32x4(v233, 10) ^ v_lshr32x4(v233, 17) ^ v_shl32x4(v233, 15) ^ v_lshr32x4(v233, 19) ^ v_shl32x4(v233, 13));
                *(uint128_u *)v124 = v234;
                v235 = v116 ^ v122;
                v236 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v234, v213), *(uint128_u *)(v135 + 320)), v_lshr32x4(v121, 6) ^ v_shl32x4(v121, 26) ^ v_lshr32x4(v121, 11) ^ v_shl32x4(v121, 21) ^ v_lshr32x4(v121, 25) ^ v_shl32x4(v121, 7)), (~v121 & v220) ^ (v121 & v115));
                v127 = v_add32x4(v214, v236);
                v128 = v_add32x4(v_add32x4(v116 ^ (v230 & v235), v236), v_lshr32x4(v122, 2) ^ v_shl32x4(v122, 30) ^ v_lshr32x4(v122, 13) ^ v_shl32x4(v122, 19) ^ v_lshr32x4(v122, 22) ^ v_shl32x4(v122, 10));
                v133 = *(uint128_u *)v1;
                v237 = *(uint128_u *)v118;
                v238 = v_add32x4(v_add32x4(v_add32x4(v232, *(uint128_u *)v21), v_lshr32x4(v133, 3) ^ v_lshr32x4(v133, 7) ^ v_shl32x4(v133, 25) ^ v_lshr32x4(v133, 18) ^ v_shl32x4(v133, 14)), v_lshr32x4(v237, 10) ^ v_lshr32x4(v237, 17) ^ v_shl32x4(v237, 15) ^ v_lshr32x4(v237, 19) ^ v_shl32x4(v237, 13));
                *(uint128_u *)v130 = v238;
                v131 = v122 ^ v128;
                v239 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v238, v220), *(uint128_u *)(v135 + 352)), v_lshr32x4(v127, 6) ^ v_shl32x4(v127, 26) ^ v_lshr32x4(v127, 11) ^ v_shl32x4(v127, 21) ^ v_lshr32x4(v127, 25) ^ v_shl32x4(v127, 7)), (~v127 & v115) ^ (v127 & v121));
                v134 = v_add32x4(v221, v239);
                v136 = v_add32x4(v_add32x4(v122 ^ (v235 & v131), v239), v_lshr32x4(v128, 2) ^ v_shl32x4(v128, 30) ^ v_lshr32x4(v128, 13) ^ v_shl32x4(v128, 19) ^ v_lshr32x4(v128, 22) ^ v_shl32x4(v128, 10));
                v135 = v135 + 512;
                v137 = v137 - 1;
            } while (v137 != 0);
            v30 = *(int32_u *)v2 < 2 ? (uint64_t)sub_140075780 : v30 + 64;
            v31 = *(int32_u *)v11 < 2 ? (uint64_t)sub_140075780 : v31 + 64;
            v32 = *(int32_u *)v15 < 2 ? (uint64_t)sub_140075780 : v32 + 64;
            v33 = *(int32_u *)v19 < 2 ? (uint64_t)sub_140075780 : v33 + 64;
            v240 = *(uint128_u *)v2;
            v241 = v_sgt32x4(v240, 0);
            v38 = v_add32x4(v136 & v241, *(uint128_u *)v20);
            v29 = v_add32x4(v128 & v241, *(uint128_u *)v22);
            v28 = v_add32x4(v122 & v241, *(uint128_u *)v23);
            v242 = *(uint128_u *)v26;
            v39 = v_add32x4(v116 & v241, *(uint128_u *)v24);
            v243 = *(uint128_u *)v27;
            v34 = v_add32x4(v134 & v241, *(uint128_u *)v3);
            v37 = v_add32x4(v127 & v241, *(uint128_u *)v25);
            *(uint128_u *)v20 = v38;
            v36 = v_add32x4(v121 & v241, v242);
            *(uint128_u *)v22 = v29;
            v35 = v_add32x4(v115 & v241, v243);
            *(uint128_u *)v23 = v28;
            *(uint128_u *)v24 = v39;
            *(uint128_u *)v3 = v34;
            *(uint128_u *)v25 = v37;
            *(uint128_u *)v26 = v36;
            *(uint128_u *)v27 = v35;
            *(uint128_u *)v2 = v_add32x4(v240, v241);
            v40 = v40 - 1;
        } while (v40 != 0);
        v244 = *(uint32_u *)v4;
        a2 = v244 - 1;
        rsi = (void *)rsi + 64;
        v3 = v3 + 16;
    } while (v244 != 1);
    return;
}
