/* sub_14006d5ed @ 0x14006d5ed
 * 1707 bytes, 15 blocks, 358 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 17 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14006d6ec
 *   warning[unlifted-instruction] at 0x14006d6fe
 *   warning[unlifted-instruction] at 0x14006d71f
 *   warning[unlifted-instruction] at 0x14006d731
 *   warning[unlifted-instruction] at 0x14006d745
 *   warning[unlifted-instruction] at 0x14006d753
 *   warning[unlifted-instruction] at 0x14006d775
 *   warning[unlifted-instruction] at 0x14006d783
 *   warning[unlifted-instruction] at 0x14006d788
 *   warning[unlifted-instruction] at 0x14006d796
 *   warning[unlifted-instruction] at 0x14006d7b9
 *   warning[unlifted-instruction] at 0x14006d7c6
 *   warning[unlifted-instruction] at 0x14006d7cb
 *   warning[unlifted-instruction] at 0x14006d7d9
 *   warning[unlifted-instruction] at 0x14006d829
 *   warning[unlifted-instruction] at 0x14006d851
 *   warning[unlifted-instruction] at 0x14006d856
 *   warning[unlifted-instruction] at 0x14006d864
 *   warning[unlifted-instruction] at 0x14006d887
 *   warning[unlifted-instruction] at 0x14006d895
 *   warning[unlifted-instruction] at 0x14006d89a
 *   warning[unlifted-instruction] at 0x14006d8a8
 *   warning[unlifted-instruction] at 0x14006d8cb
 *   warning[unlifted-instruction] at 0x14006d8d9
 *   warning[unlifted-instruction] at 0x14006d8de
 *   warning[unlifted-instruction] at 0x14006d8eb
 *   warning[unlifted-instruction] at 0x14006d90e
 *   warning[unlifted-instruction] at 0x14006d91f
 *   warning[unlifted-instruction] at 0x14006d924
 *   warning[unlifted-instruction] at 0x14006d932
 *   warning[unlifted-instruction] at 0x14006d98b
 *   warning[unlifted-instruction] at 0x14006d9b7
 *   warning[unlifted-instruction] at 0x14006d9bc
 *   warning[unlifted-instruction] at 0x14006d9ca
 *   warning[unlifted-instruction] at 0x14006d9ed
 *   warning[unlifted-instruction] at 0x14006d9fe
 *   warning[unlifted-instruction] at 0x14006da03
 *   warning[unlifted-instruction] at 0x14006da11
 *   warning[unlifted-instruction] at 0x14006da34
 *   warning[unlifted-instruction] at 0x14006da45
 *   warning[unlifted-instruction] at 0x14006da4a
 *   warning[unlifted-instruction] at 0x14006da57
 *   warning[unlifted-instruction] at 0x14006da7a
 *   warning[unlifted-instruction] at 0x14006da8b
 *   warning[unlifted-instruction] at 0x14006da90
 *   warning[unlifted-instruction] at 0x14006da9e
 *   warning[unlifted-instruction] at 0x14006dac1
 *   warning[unlifted-instruction] at 0x14006dad2
 *   warning[unlifted-instruction] at 0x14006dad7
 *   warning[unlifted-instruction] at 0x14006db12
 *   warning[unlifted-instruction] at 0x14006db50
 *   warning[unlifted-instruction] at 0x14006db61
 *   warning[unlifted-instruction] at 0x14006db73
 *   warning[unlifted-instruction] at 0x14006db85
 *   warning[unlifted-instruction] at 0x14006dba7
 *   warning[unlifted-instruction] at 0x14006dbb9
 * interface:
 *   signature: i64@rax sub_14006d5ed(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14006d5ed_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d5ed_3) == 244, "");

// 0x14006d5ed sub_14006d5ed (1707 bytes)
// likely: the result (heuristic)
uint64_t sub_14006d5ed(void *a1, uint64_t a2, uint64_t a3, struct s_14006d5ed_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm6; // = xmm6 at entry
    void *rax; // = rax at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    void *v1, *v2, *v3, *v5, *v9, *v10, *v14, *v22, *v26, *v31, *v34, *v40, *v48, *v51, *v57;
    uint128_t v4, v6, v8, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v27, v28, v29,
        v30, v32, v33, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v49, v50, v52, v53,
        v54, v55, v56, v58, v59, v60, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159;
    uint32_t v7;
    bool v61, v62;
    uint64_t v68;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    *(uint128_u *)(rax - 168) = xmm6;
    *(uint128_u *)(rax - 152) = xmm7;
    *(uint128_u *)(rax - 136) = xmm8;
    *(uint128_u *)(rax - 120) = xmm9;
    *(uint128_u *)(rax - 104) = xmm10;
    *(uint128_u *)(rax - 88) = xmm11;
    *(uint128_u *)(rax - 72) = xmm12;
    *(uint128_u *)(rax - 56) = xmm13;
    *(uint128_u *)(rax - 40) = xmm14;
    *(uint128_u *)(rax - 24) = xmm15;
    v4 = *(uint128_u *)v2;
    v5 = v2 + 16;
    v6 = *(uint128_u *)v5;
    v7 = a4->f0xf0_32;
    v8 = *(uint128_u *)a4;
    v9 = (void *)a4 + 16;
    v10 = (void *)a4 + 112;
    v11 = v_shuffle32x4(v6, v6, 3, 2, 1, 0);
    v12 = v_shuffle64x2(v11, v_shuffle32x4(v4, v4, 3, 2, 1, 0), 0, 2);
    v13 = v_shuffle8x16(v_shuffle32x4(v4, v4, 1, 0, 3, 2), v11, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
    v14 = a1;
    v15 = *(uint128_u *)v3;
    v16 = *(uint128_u *)v9;
    do {
        v17 = *(uint128_u *)(v1 + 32);
        v18 = pshufb(*(uint128_u *)v1, u128(0xc0d0e0f08090a0b, 0x405060700010203));
        v19 = *(uint128_u *)(v1 + 48);
        v20 = v_add32x4(v18, u128(0xe9b5dba5b5c0fbcf, 0x71374491428a2f98));
        v21 = pshufb(*(uint128_u *)(v1 + 16), u128(0xc0d0e0f08090a0b, 0x405060700010203));
        v22 = (void *)a4 + 32;
        v23 = *(uint128_u *)v22;
        v24 = aesenc(v15 ^ (*(uint128_u *)v14 ^ v8), v16);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v20, /*xmm1*/ v13, /*xmm2*/ v12, /*out xmm2*/ &v25);
        v26 = (void *)a4 + 48;
        v27 = *(uint128_u *)v26;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v20, v20, 2, 3, 0, 0), /*xmm1*/ v13, /*xmm2*/ v25, /*out xmm1*/ &v28);
        v29 = v_add32x4(v21, u128(0xab1c5ed5923f82a4, 0x59f111f13956c25b));
        v30 = pshufb(v17, u128(0xc0d0e0f08090a0b, 0x405060700010203));
        v31 = (void *)a4 + 64;
        v32 = *(uint128_u *)v31;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v29, /*xmm1*/ v28, /*xmm2*/ v25, /*out xmm2*/ &v33);
        v34 = (void *)a4 + 80;
        v35 = *(uint128_u *)v34;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v29, v29, 2, 3, 0, 0), /*xmm1*/ v28, /*xmm2*/ v33, /*out xmm1*/ &v36);
        v37 = v_add32x4(v30, u128(0x550c7dc3243185be, 0x12835b01d807aa98));
        v38 = pshufb(v19, u128(0xc0d0e0f08090a0b, 0x405060700010203));
        __unknown("unlifted sha256msg1", /*xmm10*/ v18, /*xmm11*/ v21, /*out xmm10*/ &v39);
        v40 = (void *)a4 + 96;
        v41 = *(uint128_u *)v40;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v37, /*xmm1*/ v36, /*xmm2*/ v33, /*out xmm2*/ &v42);
        v43 = *(uint128_u *)v10;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v37, v37, 2, 3, 0, 0), /*xmm1*/ v36, /*xmm2*/ v42, /*out xmm1*/ &v44);
        v45 = v_add32x4(v38, u128(0xc19bf1749bdc06a7, 0x80deb1fe72be5d74));
        __unknown("unlifted sha256msg2", /*xmm10*/ v_add32x4(v39, v_shuffle8x16(v38, v30, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*xmm13*/ v38, /*out xmm10*/ &v46);
        __unknown("unlifted sha256msg1", /*xmm11*/ v21, /*xmm12*/ v30, /*out xmm11*/ &v47);
        v48 = (void *)a4 + 128;
        v49 = *(uint128_u *)v48;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v45, /*xmm1*/ v44, /*xmm2*/ v42, /*out xmm2*/ &v50);
        v51 = (void *)a4 + 144;
        v52 = *(uint128_u *)v51;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v45, v45, 2, 3, 0, 0), /*xmm1*/ v44, /*xmm2*/ v50, /*out xmm1*/ &v53);
        v54 = v_add32x4(v46, u128(0x240ca1cc0fc19dc6, 0xefbe4786e49b69c1));
        __unknown("unlifted sha256msg2", /*xmm10*/ v46, /*xmm11*/ v_add32x4(v47, v_shuffle8x16(v46, v38, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm11*/ &v55);
        __unknown("unlifted sha256msg1", /*xmm12*/ v30, /*xmm13*/ v38, /*out xmm12*/ &v56);
        v57 = (void *)a4 + 160;
        v58 = *(uint128_u *)v57;
        v59 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v24, v23), v27), v32), v35), v41), v43), v49), v52);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v54, /*xmm1*/ v53, /*xmm2*/ v50, /*out xmm2*/ &v60);
        v61 = v7 == 11;
        v62 = v7 < 11;
        if (!v62) {
            v63 = *(uint128_u *)((void *)a4 + 192);
            v59 = aesenc(aesenc(v59, v58), *(uint128_u *)((void *)a4 + 176));
            if (v61) {
                v58 = v63;
            } else {
                v59 = aesenc(aesenc(v59, v63), *(uint128_u *)((void *)a4 + 208));
                v58 = *(uint128_u *)((void *)a4 + 224);
            }
        }
        v64 = aesenclast(v59, v58);
        v65 = *(uint128_u *)v9;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v54, v54, 2, 3, 0, 0), /*xmm1*/ v53, /*xmm2*/ v60, /*out xmm1*/ &v66);
        v67 = *(uint128_u *)(v14 + 16) ^ v8;
        v68 = a2 - (uint64_t)a1 + (uint64_t)v14;
        *(uint128_u *)v68 = v64;
        v69 = *(uint128_u *)v22;
        v70 = v_add32x4(v55, u128(0x76f988da5cb0a9dc, 0x4a7484aa2de92c6f));
        __unknown("unlifted sha256msg2", /*xmm11*/ v55, /*xmm12*/ v_add32x4(v56, v_shuffle8x16(v55, v46, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm12*/ &v71);
        __unknown("unlifted sha256msg1", /*xmm10*/ v46, /*xmm13*/ v38, /*out xmm13*/ &v72);
        v73 = *(uint128_u *)v26;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v70, /*xmm1*/ v66, /*xmm2*/ v60, /*out xmm2*/ &v74);
        v75 = *(uint128_u *)v31;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v70, v70, 2, 3, 0, 0), /*xmm1*/ v66, /*xmm2*/ v74, /*out xmm1*/ &v76);
        v77 = v_add32x4(v71, u128(0xbf597fc7b00327c8, 0xa831c66d983e5152));
        __unknown("unlifted sha256msg2", /*xmm12*/ v71, /*xmm13*/ v_add32x4(v72, v_shuffle8x16(v71, v55, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm13*/ &v78);
        __unknown("unlifted sha256msg1", /*xmm10*/ v46, /*xmm11*/ v55, /*out xmm10*/ &v79);
        v80 = *(uint128_u *)v34;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v77, /*xmm1*/ v76, /*xmm2*/ v74, /*out xmm2*/ &v81);
        v82 = *(uint128_u *)v40;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v77, v77, 2, 3, 0, 0), /*xmm1*/ v76, /*xmm2*/ v81, /*out xmm1*/ &v83);
        v84 = v_add32x4(v78, u128(0x1429296706ca6351, 0xd5a79147c6e00bf3));
        __unknown("unlifted sha256msg2", /*xmm10*/ v_add32x4(v79, v_shuffle8x16(v78, v71, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*xmm13*/ v78, /*out xmm10*/ &v85);
        __unknown("unlifted sha256msg1", /*xmm11*/ v55, /*xmm12*/ v71, /*out xmm11*/ &v86);
        v87 = *(uint128_u *)v10;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v84, /*xmm1*/ v83, /*xmm2*/ v81, /*out xmm2*/ &v88);
        v89 = *(uint128_u *)v48;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v84, v84, 2, 3, 0, 0), /*xmm1*/ v83, /*xmm2*/ v88, /*out xmm1*/ &v90);
        v91 = v_add32x4(v85, u128(0x53380d134d2c6dfc, 0x2e1b213827b70a85));
        __unknown("unlifted sha256msg2", /*xmm10*/ v85, /*xmm11*/ v_add32x4(v86, v_shuffle8x16(v85, v78, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm11*/ &v92);
        __unknown("unlifted sha256msg1", /*xmm12*/ v71, /*xmm13*/ v78, /*out xmm12*/ &v93);
        v94 = *(uint128_u *)v51;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v91, /*xmm1*/ v90, /*xmm2*/ v88, /*out xmm2*/ &v95);
        v96 = *(uint128_u *)v57;
        v97 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v64 ^ v67, v65), v69), v73), v75), v80), v82), v87), v89), v94);
        if (!v62) {
            v98 = *(uint128_u *)((void *)a4 + 192);
            v97 = aesenc(aesenc(v97, v96), *(uint128_u *)((void *)a4 + 176));
            if (v61) {
                v96 = v98;
            } else {
                v97 = aesenc(aesenc(v97, v98), *(uint128_u *)((void *)a4 + 208));
                v96 = *(uint128_u *)((void *)a4 + 224);
            }
        }
        v99 = aesenclast(v97, v96);
        v100 = *(uint128_u *)v9;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v91, v91, 2, 3, 0, 0), /*xmm1*/ v90, /*xmm2*/ v95, /*out xmm1*/ &v101);
        v102 = *(uint128_u *)(v14 + 32) ^ v8;
        *(uint128_u *)(v68 + 16) = v99;
        v103 = *(uint128_u *)v22;
        v104 = v_add32x4(v92, u128(0x92722c8581c2c92e, 0x766a0abb650a7354));
        __unknown("unlifted sha256msg2", /*xmm11*/ v92, /*xmm12*/ v_add32x4(v93, v_shuffle8x16(v92, v85, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm12*/ &v105);
        __unknown("unlifted sha256msg1", /*xmm10*/ v85, /*xmm13*/ v78, /*out xmm13*/ &v106);
        v107 = *(uint128_u *)v26;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v104, /*xmm1*/ v101, /*xmm2*/ v95, /*out xmm2*/ &v108);
        v109 = *(uint128_u *)v31;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v104, v104, 2, 3, 0, 0), /*xmm1*/ v101, /*xmm2*/ v108, /*out xmm1*/ &v110);
        v111 = v_add32x4(v105, u128(0xc76c51a3c24b8b70, 0xa81a664ba2bfe8a1));
        __unknown("unlifted sha256msg2", /*xmm12*/ v105, /*xmm13*/ v_add32x4(v106, v_shuffle8x16(v105, v92, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm13*/ &v112);
        __unknown("unlifted sha256msg1", /*xmm10*/ v85, /*xmm11*/ v92, /*out xmm10*/ &v113);
        v114 = *(uint128_u *)v34;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v111, /*xmm1*/ v110, /*xmm2*/ v108, /*out xmm2*/ &v115);
        v116 = *(uint128_u *)v40;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v111, v111, 2, 3, 0, 0), /*xmm1*/ v110, /*xmm2*/ v115, /*out xmm1*/ &v117);
        v118 = v_add32x4(v112, u128(0x106aa070f40e3585, 0xd6990624d192e819));
        __unknown("unlifted sha256msg2", /*xmm10*/ v_add32x4(v113, v_shuffle8x16(v112, v105, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*xmm13*/ v112, /*out xmm10*/ &v119);
        __unknown("unlifted sha256msg1", /*xmm11*/ v92, /*xmm12*/ v105, /*out xmm11*/ &v120);
        v121 = *(uint128_u *)v10;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v118, /*xmm1*/ v117, /*xmm2*/ v115, /*out xmm2*/ &v122);
        v123 = *(uint128_u *)v48;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v118, v118, 2, 3, 0, 0), /*xmm1*/ v117, /*xmm2*/ v122, /*out xmm1*/ &v124);
        v125 = v_add32x4(v119, u128(0x34b0bcb52748774c, 0x1e376c0819a4c116));
        __unknown("unlifted sha256msg2", /*xmm10*/ v119, /*xmm11*/ v_add32x4(v120, v_shuffle8x16(v119, v112, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm11*/ &v126);
        __unknown("unlifted sha256msg1", /*xmm12*/ v105, /*xmm13*/ v112, /*out xmm12*/ &v127);
        v128 = *(uint128_u *)v51;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v125, /*xmm1*/ v124, /*xmm2*/ v122, /*out xmm2*/ &v129);
        v130 = *(uint128_u *)v57;
        v131 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v99 ^ v102, v100), v103), v107), v109), v114), v116), v121), v123), v128);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v125, v125, 2, 3, 0, 0), /*xmm1*/ v124, /*xmm2*/ v129, /*out xmm1*/ &v132);
        v133 = v_add32x4(v126, u128(0x682e6ff35b9cca4f, 0x4ed8aa4a391c0cb3));
        __unknown("unlifted sha256msg2", /*xmm11*/ v126, /*xmm12*/ v_add32x4(v127, v_shuffle8x16(v126, v119, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm12*/ &v134);
        __unknown("unlifted sha256msg1", /*xmm10*/ v119, /*xmm13*/ v112, /*out xmm13*/ &v135);
        if (!v62) {
            v136 = *(uint128_u *)((void *)a4 + 192);
            v131 = aesenc(aesenc(v131, v130), *(uint128_u *)((void *)a4 + 176));
            if (v61) {
                v130 = v136;
            } else {
                v131 = aesenc(aesenc(v131, v136), *(uint128_u *)((void *)a4 + 208));
                v130 = *(uint128_u *)((void *)a4 + 224);
            }
        }
        v137 = aesenclast(v131, v130);
        v138 = *(uint128_u *)v9;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v133, /*xmm1*/ v132, /*xmm2*/ v129, /*out xmm2*/ &v139);
        v140 = *(uint128_u *)(v14 + 48) ^ v8;
        *(uint128_u *)(v68 + 32) = v137;
        v141 = *(uint128_u *)v26;
        v142 = aesenc(aesenc(v137 ^ v140, v138), *(uint128_u *)v22);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v133, v133, 2, 3, 0, 0), /*xmm1*/ v132, /*xmm2*/ v139, /*out xmm1*/ &v143);
        v144 = v_add32x4(v134, u128(0x8cc7020884c87814, 0x78a5636f748f82ee));
        __unknown("unlifted sha256msg2", /*xmm12*/ v134, /*xmm13*/ v_add32x4(v135, v_shuffle8x16(v134, v126, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm13*/ &v145);
        v146 = *(uint128_u *)v31;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v144, /*xmm1*/ v143, /*xmm2*/ v139, /*out xmm2*/ &v147);
        v148 = *(uint128_u *)v34;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v144, v144, 2, 3, 0, 0), /*xmm1*/ v143, /*xmm2*/ v147, /*out xmm1*/ &v149);
        v150 = v_add32x4(v145, u128(0xc67178f2bef9a3f7, 0xa4506ceb90befffa));
        v151 = *(uint128_u *)v10;
        v152 = aesenc(aesenc(aesenc(aesenc(v142, v141), v146), v148), *(uint128_u *)v40);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v150, /*xmm1*/ v149, /*xmm2*/ v147, /*out xmm2*/ &v153);
        v154 = *(uint128_u *)v48;
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v150, v150, 2, 3, 0, 0), /*xmm1*/ v149, /*xmm2*/ v153, /*out xmm1*/ &v155);
        v156 = *(uint128_u *)v57;
        v157 = aesenc(aesenc(aesenc(v152, v151), v154), *(uint128_u *)v51);
        if (v62) goto continue_b13;
        v158 = *(uint128_u *)((void *)a4 + 192);
        v157 = aesenc(aesenc(v157, v156), *(uint128_u *)((void *)a4 + 176));
        if (v61) {
            v156 = v158;
        } else {
            v157 = aesenc(aesenc(v157, v158), *(uint128_u *)((void *)a4 + 208));
            v156 = *(uint128_u *)((void *)a4 + 224);
        }
    continue_b13:
        v15 = aesenclast(v157, v156);
        v16 = *(uint128_u *)v9;
        v12 = v_add32x4(v153, v12);
        v13 = v_add32x4(v155, v13);
        *(uint128_u *)(v68 + 48) = v15;
        v1 = v1 + 64;
        v14 = v14 + 64;
        a3 = a3 - 1;
    } while (a3 != 0);
    v159 = v_shuffle32x4(v12, v12, 1, 0, 3, 2);
    *(uint128_u *)v3 = v15;
    *(uint128_u *)v2 = v_shuffle64x2(v_shuffle32x4(v13, v13, 1, 0, 3, 2), v159, 1, 3);
    *(uint128_u *)v5 = v_shuffle8x16(v159, v_shuffle32x4(v13, v13, 3, 2, 1, 0), 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
    return 0x140069540;
}
