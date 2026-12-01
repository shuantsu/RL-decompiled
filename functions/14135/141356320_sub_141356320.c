/* sub_141356320 @ 0x141356320
 * 2094 bytes, 35 blocks, 420 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141356b04 __security_check_cookie
 * structure: 19 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141356320(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141356320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141356320_32 * */
    uint64_t f0x18_64; /* struct s_141356320_33 * */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141356320_0) == 64, "");

struct s_141356320_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141356320_32) == 64, "");

struct s_141356320_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141356320_33) == 64, "");

// 0x141356320 sub_141356320 (2094 bytes)
// likely: that there is no result (heuristic)
void sub_141356320(struct s_141356320_0 *a1)
{
    uint64_t v1, v2, v9, v11, v13, v29, v31, v47, v51, v53, v78, v94, v99, v116, v123, v125, v141, v143,
        v152, v157, v158, v162;
    struct s_141356320_32 *v3;
    struct s_141356320_33 *v4;
    void *v5, *v6, *v52, *v68, *v71, *v142, *v147, *v150;
    uint32_t v7, v8, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v124, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138;
    v256_t v45, v46, v48, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70,
        v72, v73, v74, v75, v79, v80, v81, v82, v83, v84, v85, v86, v87, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v117, v118, v119, v120, v121,
        v122, v139, v140, v144, v145, v146, v148, v149, v151, v153, v154, v155, v156, v159, v160, v161,
        v163, v164;
    uint128_t v49, v50, v76, v77, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98;
    uint8_t local_1b8[32];
    uint8_t local_198[240];

    v1 = (uint64_t)local_198 & 0xffffffffffffffe0;
    v2 = v1 + 224;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1b8;
    v3 = (struct s_141356320_32 *)a1->f0x10_64;
    v4 = (struct s_141356320_33 *)a1->f0x18_64;
    v5 = (void *)a1->f0x0_64;
    v6 = (void *)a1->f0x8_64;
    v7 = v3->f0x0_32;
    v8 = v3->f0x4_32;
    v9 = a1->f0x24_64;
    v10 = a1->f0x3c_32;
    if (v4 != NULL) {
        v11 = v1 + 160;
        *(uint32_u *)v11 = v7;
        v12 = v3->f0x8_32;
        v13 = v1 + 192;
        *(uint32_u *)v13 = v8;
        v14 = v3->f0xc_32;
        *(uint32_u *)(v1 + 164) = v12;
        v15 = v3->f0x10_32;
        *(uint32_u *)(v1 + 196) = v14;
        v16 = v3->f0x14_32;
        *(uint32_u *)(v1 + 168) = v15;
        v17 = v3->f0x18_32;
        *(uint32_u *)(v1 + 200) = v16;
        v18 = v3->f0x1c_32;
        *(uint32_u *)(v1 + 172) = v17;
        v19 = v3->f0x20_32;
        *(uint32_u *)(v1 + 204) = v18;
        v20 = v3->f0x24_32;
        *(uint32_u *)(v1 + 176) = v19;
        v21 = v3->f0x28_32;
        *(uint32_u *)(v1 + 208) = v20;
        v22 = v3->f0x2c_32;
        *(uint32_u *)(v1 + 180) = v21;
        v23 = v3->f0x30_32;
        *(uint32_u *)(v1 + 212) = v22;
        v24 = v3->f0x34_32;
        *(uint32_u *)(v1 + 184) = v23;
        v25 = v3->f0x38_32;
        *(uint32_u *)(v1 + 216) = v24;
        v26 = v3->f0x3c_32;
        *(uint32_u *)(v1 + 188) = v25;
        v27 = v4->f0x0_32;
        *(uint32_u *)(v1 + 220) = v26;
        v28 = v4->f0x4_32;
        v29 = v1 + 96;
        *(uint32_u *)v29 = v27;
        v30 = v4->f0x8_32;
        v31 = v1 + 128;
        *(uint32_u *)v31 = v28;
        v32 = v4->f0xc_32;
        *(uint32_u *)(v1 + 100) = v30;
        v33 = v4->f0x10_32;
        *(uint32_u *)(v1 + 132) = v32;
        v34 = v4->f0x14_32;
        *(uint32_u *)(v1 + 104) = v33;
        v35 = v4->f0x18_32;
        *(uint32_u *)(v1 + 136) = v34;
        v36 = v4->f0x1c_32;
        *(uint32_u *)(v1 + 108) = v35;
        v37 = v4->f0x20_32;
        *(uint32_u *)(v1 + 140) = v36;
        v38 = v4->f0x24_32;
        *(uint32_u *)(v1 + 112) = v37;
        v39 = v4->f0x28_32;
        *(uint32_u *)(v1 + 144) = v38;
        v40 = v4->f0x2c_32;
        *(uint32_u *)(v1 + 116) = v39;
        v41 = v4->f0x30_32;
        *(uint32_u *)(v1 + 148) = v40;
        v42 = v4->f0x34_32;
        *(uint32_u *)(v1 + 120) = v41;
        v43 = v4->f0x38_32;
        *(uint32_u *)(v1 + 152) = v42;
        v44 = v4->f0x3c_32;
        *(uint32_u *)(v1 + 124) = v43;
        v45 = *(v256_t *)v11;
        *(uint32_u *)(v1 + 156) = v44;
        v46 = *(v256_t *)v13;
        *(v256_t *)v1 = v45;
        v47 = v1 + 32;
        *(v256_t *)v47 = v46;
        if (v10 != 0) {
            if (v9 < 8) {
                v48 = *(v256_t *)v13;
                v49 = trunc128_256(v48);
                v50 = extract128_256(v48, 128);
            } else {
                v51 = v9 >> 3;
                v52 = v6 + 64;
                v53 = v51;
                do {
                    v54 = *(v256_t *)v5;
                    v55 = v_shuffle128x2(v54, v54, 1, 1);
                    v56 = v_shuffle128x2(v54, v54, 0, 0);
                    v57 = v_fmul32x8(v_shuffle32x8(v56, v56, 0, 0, 8, 8, 4, 4, 12, 12), *(v256_t *)v1);
                    v58 = *(v256_t *)v29;
                    v59 = v_fadd32x8(v58, *(v256_t *)v1);
                    v60 = v_fadd32x8(v58, v59);
                    v61 = v_fmul32x8(v_shuffle32x8(v56, v56, 1, 1, 9, 9, 5, 5, 13, 13), *(v256_t *)v47);
                    v62 = *(v256_t *)v31;
                    v63 = v_fadd32x8(v58, v60);
                    *(v256_t *)v1 = v_fadd32x8(v58, v63);
                    v64 = v_fadd32x8(v62, *(v256_t *)v47);
                    v65 = v_fadd32x8(v62, v64);
                    v66 = v_fadd32x8(v62, v65);
                    v67 = v_fadd32x8(v62, v66);
                    v68 = v52 - 32;
                    v69 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v56, v56, 3, 3, 11, 11, 7, 7, 15, 15), v64), v_fmul32x8(v_shuffle32x8(v56, v56, 2, 2, 10, 10, 6, 6, 14, 14), v59)), *(v256_t *)v68);
                    v70 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v55, v55, 1, 1, 9, 9, 5, 5, 13, 13), v65), v_fmul32x8(v_shuffle32x8(v55, v55, 0, 0, 8, 8, 4, 4, 12, 12), v60)), *(v256_t *)v52);
                    v71 = v52 + 32;
                    v72 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v55, v55, 3, 3, 11, 11, 7, 7, 15, 15), v66), v_fmul32x8(v_shuffle32x8(v55, v55, 2, 2, 10, 10, 6, 6, 14, 14), v63)), *(v256_t *)v71);
                    *(v256_t *)v6 = v_fadd32x8(v_fadd32x8(v61, v57), *(v256_t *)v6);
                    *(v256_t *)v68 = v69;
                    *(v256_t *)v52 = v70;
                    v6 = v6 + 128;
                    v5 = v5 + 32;
                    *(v256_t *)v71 = v72;
                    *(v256_t *)v47 = v67;
                    v52 = v52 + 128;
                    v53 = v53 - 1;
                } while (v53 != 0);
                v9 = v9 + v51 * 0xfffffffffffffff8;
                v49 = trunc128_256(v67);
                v50 = extract128_256(v67, 128);
            }
            if (v9 != 0) {
                v73 = *(v256_t *)v1;
                v74 = *(v256_t *)v29;
                v75 = *(v256_t *)v31;
                v76 = trunc128_256(v73);
                v77 = extract128_256(v73, 128);
                v78 = ((v9 - 1) >> 1) + 1;
                do {
                    v79 = zext256_32(*(uint32_u *)v5);
                    v80 = zext256_32(*(uint32_u *)(v5 + 4));
                    v81 = concat256_128(v77, v76);
                    v82 = concat256_128(v50, v49);
                    *(v256_t *)v6 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0), v82), v_fmul32x8(v_shuffle32x8(v79, v79, 0, 0, 0, 0, 0, 0, 0, 0), v81)), *(v256_t *)v6);
                    v83 = v_fadd32x8(v74, v81);
                    v84 = v_fadd32x8(v75, v82);
                    v6 = v6 + 32;
                    v5 = v5 + 8;
                    v76 = trunc128_256(v83);
                    v77 = extract128_256(v83, 128);
                    v49 = trunc128_256(v84);
                    v50 = extract128_256(v84, 128);
                    v78 = v78 - 1;
                } while (v78 != 0);
            }
        } else {
            v85 = *(v256_t *)v11;
            v86 = *(v256_t *)v13;
            if (v9 < 8) {
                v87 = *(v256_t *)v31;
                v88 = trunc128_256(v85);
                v89 = extract128_256(v85, 128);
                v90 = trunc128_256(v86);
                v91 = extract128_256(v86, 128);
                v92 = trunc128_256(v87);
                v93 = extract128_256(v87, 128);
            } else {
                v94 = v9 >> 3;
                v95 = trunc128_256(v85);
                v96 = extract128_256(v85, 128);
                v97 = trunc128_256(v86);
                v98 = extract128_256(v86, 128);
                v99 = v94;
                do {
                    v100 = *(v256_t *)v5;
                    v101 = v_shuffle128x2(v100, v100, 1, 1);
                    v102 = v_shuffle128x2(v100, v100, 0, 0);
                    v103 = concat256_128(v96, v95);
                    v104 = *(v256_t *)v29;
                    v105 = v_fadd32x8(v104, v103);
                    v106 = v_fadd32x8(v104, v105);
                    v107 = v_fadd32x8(v104, v106);
                    v108 = v_fadd32x8(v104, v107);
                    v109 = concat256_128(v98, v97);
                    v110 = *(v256_t *)v31;
                    v111 = v_fadd32x8(v110, v109);
                    v112 = v_fadd32x8(v110, v111);
                    v113 = v_fadd32x8(v110, v112);
                    v114 = v_fadd32x8(v110, v113);
                    *(v256_t *)v6 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v102, v102, 1, 1, 9, 9, 5, 5, 13, 13), v109), v_fmul32x8(v_shuffle32x8(v102, v102, 0, 0, 8, 8, 4, 4, 12, 12), v103));
                    *(v256_t *)(v6 + 32) = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v102, v102, 3, 3, 11, 11, 7, 7, 15, 15), v111), v_fmul32x8(v_shuffle32x8(v102, v102, 2, 2, 10, 10, 6, 6, 14, 14), v105));
                    *(v256_t *)(v6 + 64) = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v101, v101, 1, 1, 9, 9, 5, 5, 13, 13), v112), v_fmul32x8(v_shuffle32x8(v101, v101, 0, 0, 8, 8, 4, 4, 12, 12), v106));
                    *(v256_t *)(v6 + 96) = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v101, v101, 3, 3, 11, 11, 7, 7, 15, 15), v113), v_fmul32x8(v_shuffle32x8(v101, v101, 2, 2, 10, 10, 6, 6, 14, 14), v107));
                    v6 = v6 + 128;
                    v5 = v5 + 32;
                    v95 = trunc128_256(v108);
                    v96 = extract128_256(v108, 128);
                    v97 = trunc128_256(v114);
                    v98 = extract128_256(v114, 128);
                    v99 = v99 - 1;
                } while (v99 != 0);
                v9 = v9 + v94 * 0xfffffffffffffff8;
                v88 = trunc128_256(v108);
                v89 = extract128_256(v108, 128);
                v90 = trunc128_256(v114);
                v91 = extract128_256(v114, 128);
                v92 = trunc128_256(v110);
                v93 = extract128_256(v110, 128);
            }
            if (v9 != 0) {
                v115 = *(v256_t *)v29;
                v116 = ((v9 - 1) >> 1) + 1;
                do {
                    v117 = zext256_32(*(uint32_u *)v5);
                    v118 = zext256_32(*(uint32_u *)(v5 + 4));
                    v119 = concat256_128(v89, v88);
                    v120 = concat256_128(v91, v90);
                    *(v256_t *)v6 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v118, v118, 0, 0, 0, 0, 0, 0, 0, 0), v120), v_fmul32x8(v_shuffle32x8(v117, v117, 0, 0, 0, 0, 0, 0, 0, 0), v119));
                    v121 = v_fadd32x8(v115, v119);
                    v122 = v_fadd32x8(concat256_128(v93, v92), v120);
                    v6 = v6 + 32;
                    v5 = v5 + 8;
                    v88 = trunc128_256(v121);
                    v89 = extract128_256(v121, 128);
                    v90 = trunc128_256(v122);
                    v91 = extract128_256(v122, 128);
                    v116 = v116 - 1;
                } while (v116 != 0);
            }
        }
    } else {
        v123 = v1 + 32;
        *(uint32_u *)v123 = v7;
        v124 = v3->f0x8_32;
        v125 = v1 + 64;
        *(uint32_u *)v125 = v8;
        v126 = v3->f0xc_32;
        *(uint32_u *)(v1 + 36) = v124;
        v127 = v3->f0x10_32;
        *(uint32_u *)(v1 + 68) = v126;
        v128 = v3->f0x14_32;
        *(uint32_u *)(v1 + 40) = v127;
        v129 = v3->f0x18_32;
        *(uint32_u *)(v1 + 72) = v128;
        v130 = v3->f0x1c_32;
        *(uint32_u *)(v1 + 44) = v129;
        v131 = v3->f0x20_32;
        *(uint32_u *)(v1 + 76) = v130;
        v132 = v3->f0x24_32;
        *(uint32_u *)(v1 + 48) = v131;
        v133 = v3->f0x28_32;
        *(uint32_u *)(v1 + 80) = v132;
        v134 = v3->f0x2c_32;
        *(uint32_u *)(v1 + 52) = v133;
        v135 = v3->f0x30_32;
        *(uint32_u *)(v1 + 84) = v134;
        v136 = v3->f0x34_32;
        *(uint32_u *)(v1 + 56) = v135;
        v137 = v3->f0x38_32;
        *(uint32_u *)(v1 + 88) = v136;
        v138 = v3->f0x3c_32;
        *(uint32_u *)(v1 + 60) = v137;
        *(uint32_u *)(v1 + 92) = v138;
        if (v10 != 0) {
            v139 = *(v256_t *)v123;
            v140 = *(v256_t *)v125;
            if (v9 >= 8) {
                v141 = v9 >> 3;
                v142 = v6 + 64;
                v143 = v141;
                do {
                    v144 = *(v256_t *)v5;
                    v145 = v_shuffle128x2(v144, v144, 0, 0);
                    v146 = v_shuffle128x2(v144, v144, 1, 1);
                    v147 = v142 - 32;
                    v148 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v145, v145, 2, 2, 10, 10, 6, 6, 14, 14), v139), v_fmul32x8(v_shuffle32x8(v145, v145, 3, 3, 11, 11, 7, 7, 15, 15), v140)), *(v256_t *)v147);
                    v149 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v146, v146, 0, 0, 8, 8, 4, 4, 12, 12), v139), v_fmul32x8(v_shuffle32x8(v146, v146, 1, 1, 9, 9, 5, 5, 13, 13), v140)), *(v256_t *)v142);
                    v150 = v142 + 32;
                    v151 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v146, v146, 2, 2, 10, 10, 6, 6, 14, 14), v139), v_fmul32x8(v_shuffle32x8(v146, v146, 3, 3, 11, 11, 7, 7, 15, 15), v140)), *(v256_t *)v150);
                    *(v256_t *)v6 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v145, v145, 0, 0, 8, 8, 4, 4, 12, 12), v139), v_fmul32x8(v_shuffle32x8(v145, v145, 1, 1, 9, 9, 5, 5, 13, 13), v140)), *(v256_t *)v6);
                    *(v256_t *)v147 = v148;
                    *(v256_t *)v142 = v149;
                    v6 = v6 + 128;
                    v5 = v5 + 32;
                    *(v256_t *)v150 = v151;
                    v142 = v142 + 128;
                    v143 = v143 - 1;
                } while (v143 != 0);
                v9 = v9 + v141 * 0xfffffffffffffff8;
            }
            if (v9 != 0) {
                v152 = ((v9 - 1) >> 1) + 1;
                do {
                    v153 = zext256_32(*(uint32_u *)(v5 + 4));
                    v154 = zext256_32(*(uint32_u *)v5);
                    *(v256_t *)v6 = v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v154, v154, 0, 0, 0, 0, 0, 0, 0, 0), v139), v_fmul32x8(v_shuffle32x8(v153, v153, 0, 0, 0, 0, 0, 0, 0, 0), v140)), *(v256_t *)v6);
                    v6 = v6 + 32;
                    v5 = v5 + 8;
                    v152 = v152 - 1;
                } while (v152 != 0);
            }
        } else {
            v155 = *(v256_t *)v123;
            v156 = *(v256_t *)v125;
            if (v9 >= 8) {
                v157 = v9 >> 3;
                v158 = v157;
                do {
                    v159 = *(v256_t *)v5;
                    v160 = v_shuffle128x2(v159, v159, 0, 0);
                    v161 = v_shuffle128x2(v159, v159, 1, 1);
                    *(v256_t *)v6 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v160, v160, 0, 0, 8, 8, 4, 4, 12, 12), v155), v_fmul32x8(v_shuffle32x8(v160, v160, 1, 1, 9, 9, 5, 5, 13, 13), v156));
                    *(v256_t *)(v6 + 32) = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v160, v160, 2, 2, 10, 10, 6, 6, 14, 14), v155), v_fmul32x8(v_shuffle32x8(v160, v160, 3, 3, 11, 11, 7, 7, 15, 15), v156));
                    *(v256_t *)(v6 + 64) = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v161, v161, 0, 0, 8, 8, 4, 4, 12, 12), v155), v_fmul32x8(v_shuffle32x8(v161, v161, 1, 1, 9, 9, 5, 5, 13, 13), v156));
                    *(v256_t *)(v6 + 96) = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v161, v161, 2, 2, 10, 10, 6, 6, 14, 14), v155), v_fmul32x8(v_shuffle32x8(v161, v161, 3, 3, 11, 11, 7, 7, 15, 15), v156));
                    v6 = v6 + 128;
                    v5 = v5 + 32;
                    v158 = v158 - 1;
                } while (v158 != 0);
                v9 = v9 + v157 * 0xfffffffffffffff8;
            }
            if (v9 != 0) {
                v162 = ((v9 - 1) >> 1) + 1;
                do {
                    v163 = zext256_32(*(uint32_u *)(v5 + 4));
                    v164 = zext256_32(*(uint32_u *)v5);
                    *(v256_t *)v6 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v164, v164, 0, 0, 0, 0, 0, 0, 0, 0), v155), v_fmul32x8(v_shuffle32x8(v163, v163, 0, 0, 0, 0, 0, 0, 0, 0), v156));
                    v6 = v6 + 32;
                    v5 = v5 + 8;
                    v162 = v162 - 1;
                } while (v162 != 0);
            }
        }
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_1b8) /* likely */;
    return;
}
