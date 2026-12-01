/* sub_14004a596 @ 0x14004a596
 * 4056 bytes, 5 blocks, 1080 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14004a721
 *   warning[unlifted-instruction] at 0x14004a74c
 *   warning[unlifted-instruction] at 0x14004a76b
 *   warning[unlifted-instruction] at 0x14004a799
 *   warning[unlifted-instruction] at 0x14004a828
 *   warning[unlifted-instruction] at 0x14004a854
 *   warning[unlifted-instruction] at 0x14004a873
 *   warning[unlifted-instruction] at 0x14004a8a1
 *   warning[unlifted-instruction] at 0x14004a931
 *   warning[unlifted-instruction] at 0x14004a95d
 *   warning[unlifted-instruction] at 0x14004a97c
 *   warning[unlifted-instruction] at 0x14004a9aa
 *   warning[unlifted-instruction] at 0x14004aa3a
 *   warning[unlifted-instruction] at 0x14004aa66
 *   warning[unlifted-instruction] at 0x14004aa85
 *   warning[unlifted-instruction] at 0x14004aab3
 *   warning[unlifted-instruction] at 0x14004ab43
 *   warning[unlifted-instruction] at 0x14004ab6f
 *   warning[unlifted-instruction] at 0x14004ab8e
 *   warning[unlifted-instruction] at 0x14004abbc
 *   warning[unlifted-instruction] at 0x14004ac4c
 *   warning[unlifted-instruction] at 0x14004ac78
 *   warning[unlifted-instruction] at 0x14004ac97
 *   warning[unlifted-instruction] at 0x14004acc5
 *   warning[unlifted-instruction] at 0x14004ad55
 *   warning[unlifted-instruction] at 0x14004ad81
 *   warning[unlifted-instruction] at 0x14004ada0
 *   warning[unlifted-instruction] at 0x14004adce
 *   warning[unlifted-instruction] at 0x14004ae5e
 *   warning[unlifted-instruction] at 0x14004ae8a
 *   warning[unlifted-instruction] at 0x14004aea9
 *   warning[unlifted-instruction] at 0x14004aed7
 *   warning[unproven-stack] at 0x14004b57b: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14004a596(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14004a596_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004a596_32) == 64, "");

struct s_14004a596_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004a596_33) == 24, "");

// 0x14004a596 sub_14004a596 (4056 bytes)
// likely: that there is no result (heuristic)
void sub_14004a596(uint64_t a1, uint64_t a2)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *rsi; // = rsi at entry
    struct s_14004a596_32 *rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v20, v21, v22, v23, v24, v25, v26, v28, v29,
        v34, v36, v38, v39, v40, v42, v43, v44, v45, v46, v50, v52, v54, v55, v56, v58, v59, v60, v61,
        v62, v66, v68, v70, v71, v72, v74, v75, v76, v77, v78, v82, v84, v86, v87, v88, v90, v91, v92,
        v93, v94, v96, v98, v100, v101, v102, v104, v105, v106, v107, v108, v110, v112, v114, v115, v116,
        v118, v119, v120, v121, v122, v124, v126, v128, v130, v131, v132, v134, v136, v138, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v204;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v31, v32, v33, v35, v37, v41, v47, v48, v49, v51,
        v53, v57, v63, v64, v65, v67, v69, v73, v79, v80, v81, v83, v85, v89, v95, v97, v99, v103, v109,
        v111, v113, v117, v123, v125, v127, v129, v133, v135, v137, v139;
    void *v27, *v30;
    struct s_14004a596_32 *v203;
    uint8_t local_130[256];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v1 = (uint64_t)local_130 & 0xffffffffffffffc0;
    v2 = v1 + 128;
    *(ptr_u *)v2 = rdi;
    *(ptr_u *)(v1 + 136) = rsi;
    v3 = v1 + 144;
    *(ptr_u *)v3 = rsi + (a2 << 7);
    *(ptr_u *)(v1 + 152) = ret_addr;
    *(uint128_u *)(v1 + 160) = xmm6;
    *(uint128_u *)(v1 + 176) = xmm7;
    *(uint128_u *)(v1 + 192) = xmm8;
    *(uint128_u *)(v1 + 208) = xmm9;
    *(uint128_u *)(v1 + 224) = xmm10;
    *(uint128_u *)(v1 + 240) = xmm11;
    v4 = rdi->f0x0_64;
    v5 = rdi->f0x8_64;
    v6 = rdi->f0x10_64;
    v7 = rdi->f0x20_64;
    v8 = rdi->f0x28_64;
    v9 = rdi->f0x30_64;
    v10 = rdi->f0x38_64;
    v11 = rdi->f0x18_64;
    do {
        v12 = pshufb(*(uint128_u *)rsi, u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v13 = pshufb(*(uint128_u *)(rsi + 16), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v14 = pshufb(*(uint128_u *)(rsi + 32), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v15 = pshufb(*(uint128_u *)(rsi + 48), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v16 = pshufb(*(uint128_u *)(rsi + 64), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v17 = pshufb(*(uint128_u *)(rsi + 80), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v18 = pshufb(*(uint128_u *)(rsi + 96), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v19 = pshufb(*(uint128_u *)(rsi + 112), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        *(uint128_u *)v1 = v_add64x2(v12, u128(0x7137449123ef65cd, 0x428a2f98d728ae22));
        v20 = v1 + 16;
        *(uint128_u *)v20 = v_add64x2(v13, u128(0xe9b5dba58189dbbc, 0xb5c0fbcfec4d3b2f));
        v21 = v1 + 32;
        *(uint128_u *)v21 = v_add64x2(v14, u128(0x59f111f1b605d019, 0x3956c25bf348b538));
        v22 = v1 + 48;
        *(uint128_u *)v22 = v_add64x2(v15, u128(0xab1c5ed5da6d8118, 0x923f82a4af194f9b));
        v23 = v1 + 64;
        *(uint128_u *)v23 = v_add64x2(v16, u128(0x12835b0145706fbe, 0xd807aa98a3030242));
        v24 = v1 + 80;
        *(uint128_u *)v24 = v_add64x2(v17, u128(0x550c7dc3d5ffb4e2, 0x243185be4ee4b28c));
        v25 = v1 + 96;
        *(uint128_u *)v25 = v_add64x2(v18, u128(0x80deb1fe3b1696b1, 0x72be5d74f27b896f));
        v26 = v1 + 112;
        *(uint128_u *)v26 = v_add64x2(v19, u128(0xc19bf174cf692694, 0x9bdc06a725c71235));
        v27 = (void *)0x14004a080;
        v28 = v7;
        v29 = v5 ^ v6;
        for (;;) {
            v30 = v27 + 256;
            v31 = v_shuffle8x16(v13, v12, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            v32 = v_shuffle8x16(v17, v16, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            __unknown("unlifted vprotq", /*xmm8*/ v31, /*out xmm9*/ &v33);
            v34 = v10 + *(uint64_u *)v1;
            __unknown("unlifted vprotq", /*xmm9*/ v33, /*out xmm10*/ &v35);
            v36 = v4 ^ v5;
            __unknown("unlifted vprotq", /*xmm7*/ v19, /*out xmm11*/ &v37);
            v38 = v34 + (((v8 ^ v9) & v28) ^ v9) + ror64(ror64(ror64(v7, 23) ^ v28, 4) ^ v28, 14);
            v39 = v11 + v38;
            v40 = ror64(ror64(ror64(v4, 5) ^ v4, 6) ^ v4, 28) + (v38 + ((v29 & v36) ^ v5));
            __unknown("unlifted vprotq", /*xmm11*/ v37, /*out xmm9*/ &v41);
            v12 = v_add64x2(v_add64x2(v_add64x2(v12, v32), v_lshr64x2(v31, 7) ^ v33 ^ v35), v37 ^ v_lshr64x2(v19, 6) ^ v41);
            v42 = v1 + 8;
            v43 = v40 ^ v4;
            v44 = v9 + *(uint64_u *)v42 + (((v28 ^ v8) & v39) ^ v8) + ror64(ror64(ror64(v39, 23) ^ v39, 4) ^ v39, 14);
            v45 = v6 + v44;
            v46 = ror64(ror64(ror64(v40, 5) ^ v40, 6) ^ v40, 28) + (v44 + ((v36 & v43) ^ v4));
            *(uint128_u *)v1 = v_add64x2(v12, *(uint128_u *)(v27 + 128));
            v47 = v_shuffle8x16(v14, v13, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            v48 = v_shuffle8x16(v18, v17, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            __unknown("unlifted vprotq", /*xmm8*/ v47, /*out xmm9*/ &v49);
            v50 = v8 + *(uint64_u *)v20;
            __unknown("unlifted vprotq", /*xmm9*/ v49, /*out xmm10*/ &v51);
            v52 = v46 ^ v40;
            __unknown("unlifted vprotq", /*xmm0*/ v12, /*out xmm11*/ &v53);
            v54 = v50 + (((v39 ^ v28) & v45) ^ v28) + ror64(ror64(ror64(v45, 23) ^ v45, 4) ^ v45, 14);
            v55 = v5 + v54;
            v56 = ror64(ror64(ror64(v46, 5) ^ v46, 6) ^ v46, 28) + (v54 + ((v43 & v52) ^ v40));
            __unknown("unlifted vprotq", /*xmm11*/ v53, /*out xmm9*/ &v57);
            v13 = v_add64x2(v_add64x2(v_add64x2(v13, v48), v_lshr64x2(v47, 7) ^ v49 ^ v51), v53 ^ v_lshr64x2(v12, 6) ^ v57);
            v58 = v1 + 24;
            v59 = v56 ^ v46;
            v60 = v28 + *(uint64_u *)v58 + (((v45 ^ v39) & v55) ^ v39) + ror64(ror64(ror64(v55, 23) ^ v55, 4) ^ v55, 14);
            v61 = v4 + v60;
            v62 = ror64(ror64(ror64(v56, 5) ^ v56, 6) ^ v56, 28) + (v60 + ((v52 & v59) ^ v46));
            *(uint128_u *)v20 = v_add64x2(v13, *(uint128_u *)(v27 + 160));
            v63 = v_shuffle8x16(v15, v14, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            v64 = v_shuffle8x16(v19, v18, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            __unknown("unlifted vprotq", /*xmm8*/ v63, /*out xmm9*/ &v65);
            v66 = v39 + *(uint64_u *)v21;
            __unknown("unlifted vprotq", /*xmm9*/ v65, /*out xmm10*/ &v67);
            v68 = v62 ^ v56;
            __unknown("unlifted vprotq", /*xmm1*/ v13, /*out xmm11*/ &v69);
            v70 = v66 + (((v55 ^ v45) & v61) ^ v45) + ror64(ror64(ror64(v61, 23) ^ v61, 4) ^ v61, 14);
            v71 = v40 + v70;
            v72 = ror64(ror64(ror64(v62, 5) ^ v62, 6) ^ v62, 28) + (v70 + ((v59 & v68) ^ v56));
            __unknown("unlifted vprotq", /*xmm11*/ v69, /*out xmm9*/ &v73);
            v14 = v_add64x2(v_add64x2(v_add64x2(v14, v64), v_lshr64x2(v63, 7) ^ v65 ^ v67), v69 ^ v_lshr64x2(v13, 6) ^ v73);
            v74 = v1 + 40;
            v75 = v72 ^ v62;
            v76 = v45 + *(uint64_u *)v74 + (((v61 ^ v55) & v71) ^ v55) + ror64(ror64(ror64(v71, 23) ^ v71, 4) ^ v71, 14);
            v77 = v46 + v76;
            v78 = ror64(ror64(ror64(v72, 5) ^ v72, 6) ^ v72, 28) + (v76 + ((v68 & v75) ^ v62));
            *(uint128_u *)v21 = v_add64x2(v14, *(uint128_u *)(v27 + 192));
            v79 = v_shuffle8x16(v16, v15, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            v80 = v_shuffle8x16(v12, v19, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            __unknown("unlifted vprotq", /*xmm8*/ v79, /*out xmm9*/ &v81);
            v82 = v55 + *(uint64_u *)v22;
            __unknown("unlifted vprotq", /*xmm9*/ v81, /*out xmm10*/ &v83);
            v84 = v78 ^ v72;
            __unknown("unlifted vprotq", /*xmm2*/ v14, /*out xmm11*/ &v85);
            v86 = v82 + (((v71 ^ v61) & v77) ^ v61) + ror64(ror64(ror64(v77, 23) ^ v77, 4) ^ v77, 14);
            v87 = v56 + v86;
            v88 = ror64(ror64(ror64(v78, 5) ^ v78, 6) ^ v78, 28) + (v86 + ((v75 & v84) ^ v72));
            __unknown("unlifted vprotq", /*xmm11*/ v85, /*out xmm9*/ &v89);
            v15 = v_add64x2(v_add64x2(v_add64x2(v15, v80), v_lshr64x2(v79, 7) ^ v81 ^ v83), v85 ^ v_lshr64x2(v14, 6) ^ v89);
            v90 = v1 + 56;
            v91 = v88 ^ v78;
            v92 = v61 + *(uint64_u *)v90 + (((v77 ^ v71) & v87) ^ v71) + ror64(ror64(ror64(v87, 23) ^ v87, 4) ^ v87, 14);
            v93 = v62 + v92;
            v94 = ror64(ror64(ror64(v88, 5) ^ v88, 6) ^ v88, 28) + (v92 + ((v84 & v91) ^ v78));
            *(uint128_u *)v22 = v_add64x2(v15, *(uint128_u *)(v27 + 224));
            __unknown("unlifted vprotq", /*xmm8*/ v32, /*out xmm9*/ &v95);
            v96 = v71 + *(uint64_u *)v23;
            __unknown("unlifted vprotq", /*xmm9*/ v95, /*out xmm10*/ &v97);
            v98 = v94 ^ v88;
            __unknown("unlifted vprotq", /*xmm3*/ v15, /*out xmm11*/ &v99);
            v100 = v96 + (((v87 ^ v77) & v93) ^ v77) + ror64(ror64(ror64(v93, 23) ^ v93, 4) ^ v93, 14);
            v101 = v72 + v100;
            v102 = ror64(ror64(ror64(v94, 5) ^ v94, 6) ^ v94, 28) + (v100 + ((v91 & v98) ^ v88));
            __unknown("unlifted vprotq", /*xmm11*/ v99, /*out xmm9*/ &v103);
            v16 = v_add64x2(v_add64x2(v_add64x2(v16, v_shuffle8x16(v13, v12, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7)), v_lshr64x2(v32, 7) ^ v95 ^ v97), v99 ^ v_lshr64x2(v15, 6) ^ v103);
            v104 = v1 + 72;
            v105 = v102 ^ v94;
            v106 = v77 + *(uint64_u *)v104 + (((v93 ^ v87) & v101) ^ v87) + ror64(ror64(ror64(v101, 23) ^ v101, 4) ^ v101, 14);
            v107 = v78 + v106;
            v108 = ror64(ror64(ror64(v102, 5) ^ v102, 6) ^ v102, 28) + (v106 + ((v98 & v105) ^ v94));
            *(uint128_u *)v23 = v_add64x2(v16, *(uint128_u *)v30);
            __unknown("unlifted vprotq", /*xmm8*/ v48, /*out xmm9*/ &v109);
            v110 = v87 + *(uint64_u *)v24;
            __unknown("unlifted vprotq", /*xmm9*/ v109, /*out xmm10*/ &v111);
            v112 = v108 ^ v102;
            __unknown("unlifted vprotq", /*xmm4*/ v16, /*out xmm11*/ &v113);
            v114 = v110 + (((v101 ^ v93) & v107) ^ v93) + ror64(ror64(ror64(v107, 23) ^ v107, 4) ^ v107, 14);
            v115 = v88 + v114;
            v116 = ror64(ror64(ror64(v108, 5) ^ v108, 6) ^ v108, 28) + (v114 + ((v105 & v112) ^ v102));
            __unknown("unlifted vprotq", /*xmm11*/ v113, /*out xmm9*/ &v117);
            v17 = v_add64x2(v_add64x2(v_add64x2(v17, v_shuffle8x16(v14, v13, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7)), v_lshr64x2(v48, 7) ^ v109 ^ v111), v113 ^ v_lshr64x2(v16, 6) ^ v117);
            v118 = v1 + 88;
            v119 = v116 ^ v108;
            v120 = v93 + *(uint64_u *)v118 + (((v107 ^ v101) & v115) ^ v101) + ror64(ror64(ror64(v115, 23) ^ v115, 4) ^ v115, 14);
            v121 = v94 + v120;
            v122 = ror64(ror64(ror64(v116, 5) ^ v116, 6) ^ v116, 28) + (v120 + ((v112 & v119) ^ v108));
            *(uint128_u *)v24 = v_add64x2(v17, *(uint128_u *)(v27 + 288));
            __unknown("unlifted vprotq", /*xmm8*/ v64, /*out xmm9*/ &v123);
            v124 = v101 + *(uint64_u *)v25;
            __unknown("unlifted vprotq", /*xmm9*/ v123, /*out xmm10*/ &v125);
            v126 = v122 ^ v116;
            __unknown("unlifted vprotq", /*xmm5*/ v17, /*out xmm11*/ &v127);
            v128 = v124 + (((v115 ^ v107) & v121) ^ v107) + ror64(ror64(ror64(v121, 23) ^ v121, 4) ^ v121, 14);
            v10 = v102 + v128;
            v11 = ror64(ror64(ror64(v122, 5) ^ v122, 6) ^ v122, 28) + (v128 + ((v119 & v126) ^ v116));
            __unknown("unlifted vprotq", /*xmm11*/ v127, /*out xmm9*/ &v129);
            v18 = v_add64x2(v_add64x2(v_add64x2(v18, v_shuffle8x16(v15, v14, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7)), v_lshr64x2(v64, 7) ^ v123 ^ v125), v127 ^ v_lshr64x2(v17, 6) ^ v129);
            v130 = v1 + 104;
            v131 = v11 ^ v122;
            v132 = v107 + *(uint64_u *)v130 + (((v121 ^ v115) & v10) ^ v115) + ror64(ror64(ror64(v10, 23) ^ v10, 4) ^ v10, 14);
            v9 = v108 + v132;
            v6 = ror64(ror64(ror64(v11, 5) ^ v11, 6) ^ v11, 28) + (v132 + ((v126 & v131) ^ v122));
            *(uint128_u *)v25 = v_add64x2(v18, *(uint128_u *)(v27 + 320));
            __unknown("unlifted vprotq", /*xmm8*/ v80, /*out xmm9*/ &v133);
            v134 = v115 + *(uint64_u *)v26;
            __unknown("unlifted vprotq", /*xmm9*/ v133, /*out xmm10*/ &v135);
            v136 = v6 ^ v11;
            __unknown("unlifted vprotq", /*xmm6*/ v18, /*out xmm11*/ &v137);
            v138 = v134 + (((v10 ^ v121) & v9) ^ v121) + ror64(ror64(ror64(v9, 23) ^ v9, 4) ^ v9, 14);
            v8 = v116 + v138;
            v5 = ror64(ror64(ror64(v6, 5) ^ v6, 6) ^ v6, 28) + (v138 + ((v131 & v136) ^ v11));
            __unknown("unlifted vprotq", /*xmm11*/ v137, /*out xmm9*/ &v139);
            v19 = v_add64x2(v_add64x2(v_add64x2(v19, v_shuffle8x16(v16, v15, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7)), v_lshr64x2(v80, 7) ^ v133 ^ v135), v137 ^ v_lshr64x2(v18, 6) ^ v139);
            v140 = v1 + 120;
            v29 = v5 ^ v6;
            v141 = v121 + *(uint64_u *)v140 + (((v9 ^ v10) & v8) ^ v10) + ror64(ror64(ror64(v8, 23) ^ v8, 4) ^ v8, 14);
            v7 = v122 + v141;
            v4 = ror64(ror64(ror64(v5, 5) ^ v5, 6) ^ v5, 28) + (v141 + ((v136 & v29) ^ v6));
            *(uint128_u *)v26 = v_add64x2(v19, *(uint128_u *)(v27 + 352));
            if (*(uint8_t *)(v27 + 391) != 0) {
                v27 = v30;
                v28 = v7;
            } else {
                break;
            }
        }
        v142 = v4 ^ v5;
        v143 = v10 + *(uint64_u *)v1 + (((v8 ^ v9) & v7) ^ v9) + ror64(ror64(ror64(v7, 23) ^ v7, 4) ^ v7, 14);
        v144 = v11 + v143;
        v145 = ror64(ror64(ror64(v4, 5) ^ v4, 6) ^ v4, 28) + (v143 + ((v29 & v142) ^ v5));
        v146 = v145 ^ v4;
        v147 = v9 + *(uint64_u *)v42 + (((v7 ^ v8) & v144) ^ v8) + ror64(ror64(ror64(v144, 23) ^ v144, 4) ^ v144, 14);
        v148 = v6 + v147;
        v149 = ror64(ror64(ror64(v145, 5) ^ v145, 6) ^ v145, 28) + (v147 + ((v142 & v146) ^ v4));
        v150 = v149 ^ v145;
        v151 = v8 + *(uint64_u *)v20 + (((v144 ^ v7) & v148) ^ v7) + ror64(ror64(ror64(v148, 23) ^ v148, 4) ^ v148, 14);
        v152 = v5 + v151;
        v153 = ror64(ror64(ror64(v149, 5) ^ v149, 6) ^ v149, 28) + (v151 + ((v146 & v150) ^ v145));
        v154 = v153 ^ v149;
        v155 = v7 + *(uint64_u *)v58 + (((v148 ^ v144) & v152) ^ v144) + ror64(ror64(ror64(v152, 23) ^ v152, 4) ^ v152, 14);
        v156 = v4 + v155;
        v157 = ror64(ror64(ror64(v153, 5) ^ v153, 6) ^ v153, 28) + (v155 + ((v150 & v154) ^ v149));
        v158 = v157 ^ v153;
        v159 = v144 + *(uint64_u *)v21 + (((v152 ^ v148) & v156) ^ v148) + ror64(ror64(ror64(v156, 23) ^ v156, 4) ^ v156, 14);
        v160 = v145 + v159;
        v161 = ror64(ror64(ror64(v157, 5) ^ v157, 6) ^ v157, 28) + (v159 + ((v154 & v158) ^ v153));
        v162 = v161 ^ v157;
        v163 = v148 + *(uint64_u *)v74 + (((v156 ^ v152) & v160) ^ v152) + ror64(ror64(ror64(v160, 23) ^ v160, 4) ^ v160, 14);
        v164 = v149 + v163;
        v165 = ror64(ror64(ror64(v161, 5) ^ v161, 6) ^ v161, 28) + (v163 + ((v158 & v162) ^ v157));
        v166 = v165 ^ v161;
        v167 = v152 + *(uint64_u *)v22 + (((v160 ^ v156) & v164) ^ v156) + ror64(ror64(ror64(v164, 23) ^ v164, 4) ^ v164, 14);
        v168 = v153 + v167;
        v169 = ror64(ror64(ror64(v165, 5) ^ v165, 6) ^ v165, 28) + (v167 + ((v162 & v166) ^ v161));
        v170 = v169 ^ v165;
        v171 = v156 + *(uint64_u *)v90 + (((v164 ^ v160) & v168) ^ v160) + ror64(ror64(ror64(v168, 23) ^ v168, 4) ^ v168, 14);
        v172 = v157 + v171;
        v173 = ror64(ror64(ror64(v169, 5) ^ v169, 6) ^ v169, 28) + (v171 + ((v166 & v170) ^ v165));
        v174 = v173 ^ v169;
        v175 = v160 + *(uint64_u *)v23 + (((v168 ^ v164) & v172) ^ v164) + ror64(ror64(ror64(v172, 23) ^ v172, 4) ^ v172, 14);
        v176 = v161 + v175;
        v177 = ror64(ror64(ror64(v173, 5) ^ v173, 6) ^ v173, 28) + (v175 + ((v170 & v174) ^ v169));
        v178 = v177 ^ v173;
        v179 = v164 + *(uint64_u *)v104 + (((v172 ^ v168) & v176) ^ v168) + ror64(ror64(ror64(v176, 23) ^ v176, 4) ^ v176, 14);
        v180 = v165 + v179;
        v181 = ror64(ror64(ror64(v177, 5) ^ v177, 6) ^ v177, 28) + (v179 + ((v174 & v178) ^ v173));
        v182 = v181 ^ v177;
        v183 = v168 + *(uint64_u *)v24 + (((v176 ^ v172) & v180) ^ v172) + ror64(ror64(ror64(v180, 23) ^ v180, 4) ^ v180, 14);
        v184 = v169 + v183;
        v185 = ror64(ror64(ror64(v181, 5) ^ v181, 6) ^ v181, 28) + (v183 + ((v178 & v182) ^ v177));
        v186 = v185 ^ v181;
        v187 = v172 + *(uint64_u *)v118 + (((v180 ^ v176) & v184) ^ v176) + ror64(ror64(ror64(v184, 23) ^ v184, 4) ^ v184, 14);
        v188 = v173 + v187;
        v189 = ror64(ror64(ror64(v185, 5) ^ v185, 6) ^ v185, 28) + (v187 + ((v182 & v186) ^ v181));
        v190 = v189 ^ v185;
        v191 = v176 + *(uint64_u *)v25 + (((v184 ^ v180) & v188) ^ v180) + ror64(ror64(ror64(v188, 23) ^ v188, 4) ^ v188, 14);
        v192 = v177 + v191;
        v193 = ror64(ror64(ror64(v189, 5) ^ v189, 6) ^ v189, 28) + (v191 + ((v186 & v190) ^ v185));
        v194 = v193 ^ v189;
        v195 = v180 + *(uint64_u *)v130 + (((v188 ^ v184) & v192) ^ v184) + ror64(ror64(ror64(v192, 23) ^ v192, 4) ^ v192, 14);
        v196 = v181 + v195;
        v197 = ror64(ror64(ror64(v193, 5) ^ v193, 6) ^ v193, 28) + (v195 + ((v190 & v194) ^ v189));
        v198 = v197 ^ v193;
        v199 = v184 + *(uint64_u *)v26 + (((v192 ^ v188) & v196) ^ v188) + ror64(ror64(ror64(v196, 23) ^ v196, 4) ^ v196, 14);
        v200 = v185 + v199;
        v201 = ror64(ror64(ror64(v197, 5) ^ v197, 6) ^ v197, 28) + (v199 + ((v194 & v198) ^ v193));
        v202 = v188 + *(uint64_u *)v140 + (((v196 ^ v192) & v200) ^ v192) + ror64(ror64(ror64(v200, 23) ^ v200, 4) ^ v200, 14);
        v203 = *(ptr_u *)v2;
        v4 = ror64(ror64(ror64(v201, 5) ^ v201, 6) ^ v201, 28) + (v202 + ((v198 & (v201 ^ v197)) ^ v197)) + v203->f0x0_64;
        rsi = rsi + 128;
        v5 = v201 + v203->f0x8_64;
        v6 = v197 + v203->f0x10_64;
        v11 = v193 + v203->f0x18_64;
        v7 = v189 + v202 + v203->f0x20_64;
        v8 = v200 + v203->f0x28_64;
        v9 = v196 + v203->f0x30_64;
        v10 = v192 + v203->f0x38_64;
        v204 = *(uint64_u *)v3;
        v203->f0x0_64 = v4;
        v203->f0x8_64 = v5;
        v203->f0x10_64 = v6;
        v203->f0x18_64 = v11;
        v203->f0x20_64 = v7;
        v203->f0x28_64 = v8;
        v203->f0x30_64 = v9;
        v203->f0x38_64 = v10;
    } while ((uint64_t)rsi < v204);
    return;
}
