/* sub_14107d2b0 @ 0x14107d2b0
 * 2793 bytes, 65 blocks, 680 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14107d3cd __chkstk
 * structure: 33 ifs, 0 switches, 13 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14107d446
 *   warning[unlifted-instruction] at 0x14107d46c
 *   warning[unlifted-instruction] at 0x14107d48e
 *   warning[unlifted-instruction] at 0x14107d4b5
 * globals:
 *   0x141f208a0 g_141f208a0 read 32
 *   0x141f20a40 g_141f20a40 read 32
 *   0x141f20a60 g_141f20a60 read 32
 *   0x141f20aa0 g_141f20aa0 read 32
 *   0x141f20ae0 g_141f20ae0 read 32
 *   0x141f20b00 g_141f20b00 read 32
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i32@rax sub_14107d2b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107d2b0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[24];
            uint64_t f0x50_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107d2b0_3) == 88, "");

struct s_14107d2b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[6];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107d2b0_0) == 20, "");

struct s_14107d2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107d2b0_32) == 18, "");

struct s_14107d2b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107d2b0_33) == 18, "");

struct s_14107d2b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107d2b0_34) == 20, "");

struct s_14107d2b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107d2b0_35) == 20, "");

// 0x14107d2b0 sub_14107d2b0 (2793 bytes)
// likely: the result (heuristic)
int32_t sub_14107d2b0(struct s_14107d2b0_0 *a1, void *a2, uint32_t a3, struct s_14107d2b0_3 *a4)
{
    uint64_t v1, v6, v8, v10, v12, v13, v16, v17, v19, v20, v21, v22, v24, v32, v33, v37, v42, v46, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v61, v62, v63, v67, v68, v69, v70, v71, v74, v76, v81,
        v87, v88, v99, v115, v118, v119, v120, v122, v123, v124, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v142, v143, v144, v145, v147, v148, v149, v150, v151, v155, v158, v161, v162, v165,
        v166, v168, v169, v171, v173, v178, v183, v188, v190, v191, v199, v200;
    uint32_t v2, v4, v5, v7, v9, v11, v15, v23, v25, v38, v59, v60, v64, v65, v66, v73, v77, v78, v80,
        v83, v85, v86, v90, v91, v93, v94, v96, v97, v98, v100, v101, v105, v109, v110, v113, v114, v121,
        v125, v141, v146, v152, v154, v156, v157, v159, v160, v163, v164, v170, v176, v181, v185, v186,
        v187, v192, v195, v196, v197, v198, v201, v202, v205;
    uint8_t v3;
    void *v14, *v18, *v28, *v72, *v75, *v79, *v82, *v89, *v167, *v172, *v174, *v177, *v179, *v182, *v184,
        *v189, *v193;
    v256_t v26, v27, v30, v31, v34, v39, v43, v47, v95, v102, v103, v104, v106, v107, v108, v116, v117,
        v138, v140, v153;
    uint128_t v29, v35, v36, v40, v41, v44, v45, v48, v49, v111, v112, v135, v136, v137, v139;
    float v84, v92, v175, v180;
    int32_t v194;
    struct s_14107d2b0_34 *v203;
    struct s_14107d2b0_35 *v204;
    uint8_t local_198[64];
    uint8_t local_158[112];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (uint64_t)local_158 & 0xffffffffffffffe0;
    v2 = a4->f0x30_32;
    v3 = a1->f0x8_32;
    v4 = a4->f0x2c_32;
    v5 = a4->f0x34_32;
    v6 = v1 + 24;
    *(uint32_u *)v6 = a1->f0x12_16;
    v7 = a3 - v4;
    v8 = v1 + 4;
    *(uint32_u *)v8 = (uint16_t)v2;
    v9 = v3;
    v10 = v3;
    shadow_2 = v7;
    v11 = (v5 - v2 + 0xffff) / v5;
    v12 = v1 + 16;
    *(uint32_u *)v12 = v2;
    *(uint32_u *)v1 = v5;
    v13 = v1 + 8;
    *(uint32_u *)v13 = v9;
    v14 = (void *)a1->f0x0_64;
    v15 = v7 < v11 ? v7 : v11;
    v16 = v9 * a4->f0x28_32;
    v17 = v1 + 20;
    *(uint32_u *)v17 = v15;
    v18 = v14 + ((v16 - v10) << 1);
    v19 = v10 << 3;
    v20 = v19 + 15;
    if (v20 <= v19) {
        v20 = 0xffffffffffffff0;
    }
    __chkstk();
    v21 = (uint64_t)local_198 - (v20 & 0xfffffffffffffff0) + 32;
    v22 = v1 + 32;
    *(uint64_u *)v22 = v21;
    if (v3 == 0) {
        v23 = v15;
    } else {
        if (v3 < 16 || *(int32_u *)&g_1423a8898 < 6) {
            v24 = 0;
            v25 = v4;
        } else {
            v26 = zext256_64(*(uint64_u *)a2);
            v27 = v_shuffle64x4(v26, v26, 0, 0, 0, 0);
            v28 = (void *)a4->f0x50_64;
            v29 = *(uint16_u *)(shadow_1 + 16);
            v30 = v_zext16to64x4((uint64_t)v_shuffle16x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0));
            v31 = v_shl64x4(v_zext32to64x4(((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4))), 2);
            v32 = 0;
            v33 = 8;
            do {
                v34 = v_zext8to64x4(*(uint32_u *)(v28 + v32));
                __unknown("unlifted vpmullq", /*xmm1*/ trunc128_256(v34), /*xmm6*/ trunc128_256(v30), /*ymm1h*/ extract128_256(v34, 128), /*ymm6h*/ extract128_256(v30, 128), /*out ymm2h*/ &v35, /*out xmm2*/ &v36);
                *(v256_t *)(v21 + (v32 << 3)) = v_add64x4(v_add64x4(v_shl64x4(concat256_128(v35, v36), 2), v27), v31);
                v37 = (uint32_t)(v33 - 4);
                v38 = (uint32_t)v32 + 16;
                v39 = v_zext8to64x4(*(uint32_u *)(v28 + v37));
                __unknown("unlifted vpmullq", /*xmm1*/ trunc128_256(v39), /*xmm6*/ trunc128_256(v30), /*ymm1h*/ extract128_256(v39, 128), /*ymm6h*/ extract128_256(v30, 128), /*out ymm2h*/ &v40, /*out xmm2*/ &v41);
                *(v256_t *)(v21 + (v37 << 3)) = v_add64x4(v_add64x4(v_shl64x4(concat256_128(v40, v41), 2), v27), v31);
                v42 = (uint32_t)v33;
                v43 = v_zext8to64x4(*(uint32_u *)(v28 + v42));
                __unknown("unlifted vpmullq", /*xmm1*/ trunc128_256(v43), /*xmm6*/ trunc128_256(v30), /*ymm1h*/ extract128_256(v43, 128), /*ymm6h*/ extract128_256(v30, 128), /*out ymm2h*/ &v44, /*out xmm2*/ &v45);
                *(v256_t *)(v21 + (v42 << 3)) = v_add64x4(v_add64x4(v_shl64x4(concat256_128(v44, v45), 2), v27), v31);
                v46 = (uint32_t)(v33 + 4);
                v47 = v_zext8to64x4(*(uint32_u *)(v28 + v46));
                __unknown("unlifted vpmullq", /*xmm1*/ trunc128_256(v47), /*xmm6*/ trunc128_256(v30), /*ymm1h*/ extract128_256(v47, 128), /*ymm6h*/ extract128_256(v30, 128), /*out ymm2h*/ &v48, /*out xmm2*/ &v49);
                *(v256_t *)(v21 + (v46 << 3)) = v_add64x4(v_add64x4(v_shl64x4(concat256_128(v48, v49), 2), v27), v31);
                v32 = v38;
                v33 = (uint32_t)v33 + 16;
            } while (v38 < (v9 & 0xfffffff0));
            if (v38 >= v9) {
                v23 = v15;
                goto L_b12;
            }
            a2 = (void *)shadow_1;
            v24 = v38;
            v25 = a4->f0x2c_32;
        }
        v50 = *(uint64_u *)a2;
        v51 = a4->f0x50_64;
        v52 = *(uint16_u *)(shadow_1 + 16);
        v53 = v1 + 40;
        *(uint64_u *)v53 = v25;
        v54 = (uint32_t)v24;
        v55 = v21 + (v24 << 3);
        v56 = v9 - (uint32_t)v24;
        do {
            *(uint64_u *)v55 = v50 + ((*(uint8_t *)(v51 + v54) * v52 + *(uint64_u *)v53) << 2);
            v54 = v54 + 1;
            v55 = v55 + 8;
            v56 = v56 - 1;
        } while (v56 != 0);
        v23 = *(uint32_u *)v17;
    }
L_b12:
    if (v23 == 0) {
        v57 = v2;
        v58 = v5;
    } else {
        v59 = v23;
        v60 = v2;
        v58 = v5;
        do {
            v61 = v1 + 12;
            *(uint32_u *)v61 = v59 - 1;
            if ((uint32_t)v10 < 4) {
                if ((uint32_t)v10 == 0) goto continue_b24;
                v62 = 0;
                v63 = 0;
            } else {
                v64 = ((uint32_t)(v10 - 4) >> 2) + 1;
                v65 = *(uint32_u *)v8;
                v66 = v64 << 2;
                v67 = 0;
                v68 = v21 + 16;
                v69 = (uint32_t)(v10 + 2);
                v62 = 0;
                v70 = v64;
                do {
                    v67 = v67 + 8;
                    v71 = v68 - 16;
                    v72 = *(ptr_u *)v71;
                    v73 = *(int16_u *)(a4->f0x20_64 + v67 - 8);
                    *(float_u *)v72 = (float)(int32_t)((*(int16_u *)(v18 + ((uint64_t)(uint32_t)(v69 - 2) << 1)) - v73) * v65 + (v73 << 16)) * 4.656613e-10f;
                    v74 = v68 - 8;
                    v75 = *(ptr_u *)v74;
                    *(ptr_u *)v71 = v72 + 4;
                    v76 = v62 << 1;
                    v77 = *(int16_u *)(a4->f0x20_64 + v76 + 2);
                    *(float_u *)v75 = (float)(int32_t)((*(int16_u *)(v18 + ((uint64_t)(uint32_t)(v69 - 1) << 1)) - v77) * v65 + (v77 << 16)) * 4.656613e-10f;
                    v78 = *(int16_u *)(v18 + (v69 << 1));
                    v79 = *(ptr_u *)v68;
                    *(ptr_u *)v74 = v75 + 4;
                    v80 = *(int16_u *)(a4->f0x20_64 + v76 + 4);
                    *(ptr_u *)v68 = v79 + 4;
                    *(float_u *)v79 = (float)(int32_t)((v78 - v80) * v65 + (v80 << 16)) * 4.656613e-10f;
                    v81 = v68 + 8;
                    v82 = *(ptr_u *)v81;
                    v83 = *(int16_u *)(a4->f0x20_64 + v76 + 6);
                    v62 = v62 + 4;
                    v84 = (float)(int32_t)((*(int16_u *)(v18 + ((uint64_t)(uint32_t)(v69 + 1) << 1)) - v83) * v65 + (v83 << 16));
                    *(ptr_u *)v81 = v82 + 4;
                    *(float_u *)v82 = v84 * 4.656613e-10f;
                    v68 = v68 + 32;
                    v69 = (uint32_t)(v69 + 4);
                    v70 = v70 - 1;
                } while (v70 != 0);
                v85 = *(uint32_u *)v13;
                v21 = *(uint64_u *)v22;
                v60 = *(uint32_u *)v12;
                if (v66 >= v85) {
                    v10 = v85;
                    v58 = *(uint32_u *)v1;
                    goto continue_b24;
                }
                v63 = v66;
                v10 = v85;
            }
            v86 = *(uint32_u *)v8;
            v87 = v62 << 1;
            v88 = v21 + (v62 << 3);
            do {
                v87 = v87 + 2;
                v89 = *(ptr_u *)v88;
                v90 = *(int16_u *)(v87 + a4->f0x20_64 - 2);
                v91 = (uint32_t)v63 + 1;
                v92 = (float)(int32_t)((*(int16_u *)(v18 + ((uint64_t)(uint32_t)(v63 + v10) << 1)) - v90) * v86 + (v90 << 16));
                *(ptr_u *)v88 = v89 + 4;
                *(float_u *)v89 = v92 * 4.656613e-10f;
                v88 = v88 + 8;
                v63 = v91;
            } while (v91 < (uint32_t)v10);
            v58 = *(uint32_u *)v1;
        continue_b24:
            v93 = v60 + (uint32_t)v58;
            *(uint32_u *)v8 = (uint16_t)v93;
            v94 = *(uint32_u *)v61;
            *(uint32_u *)v12 = v93;
            v59 = v94;
            v60 = v93;
        } while (v59 != 0);
        v23 = *(uint32_u *)v17;
        v57 = v93;
    }
    v95 = *(v256_t *)&g_141f20b00;
    v96 = shadow_2 - v23;
    v97 = ((*(uint32_u *)v6 << 16) - (uint32_t)v57 - 1 + (uint32_t)v58) / (uint32_t)v58;
    v98 = v96 >= v97 ? v97 : v96;
    v99 = v1 + 48;
    *(uint32_u *)v99 = v98;
    v100 = v98 >> 3;
    v101 = v98 & 7;
    *(uint32_u *)v13 = v101;
    v102 = zext256_32((uint32_t)v58);
    v103 = zext256_32((uint32_t)v57);
    v104 = v_add32x8(v_mul32x8(v_shuffle32x8(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)&g_141f208a0), v_shuffle32x8(v103, v103, 0, 0, 0, 0, 0, 0, 0, 0));
    if (v100 == 0) {
        v105 = v101;
    } else {
        v106 = *(v256_t *)&g_141f20a60;
        v107 = *(v256_t *)&g_141f20a40;
        v108 = *(v256_t *)&g_141f20aa0;
        v109 = v58 << 3;
        *(uint32_u *)v8 = v109;
        v110 = v100;
        v111 = trunc128_256(v104);
        v112 = extract128_256(v104, 128);
        v113 = v109;
        do {
            v114 = v110 - 1;
            v115 = v1 + 12;
            *(uint32_u *)v115 = v114;
            v116 = concat256_128(v112, v111);
            v117 = v_fmul32x8(v_sitof32x8(and256(v106, v116)), *(v256_t *)&g_141f20ae0);
            if ((uint32_t)v10 == 0) {
                v110 = v114;
                goto continue_b38;
            }
            v118 = v1 + 96;
            *(uint64_u *)v118 = ((uint32_t)v57 >> 16) * (uint32_t)v10;
            v119 = *(uint64_u *)v118;
            v120 = v1 + 56;
            *(uint64_u *)v120 = ((uint32_t)(v58 + v57) >> 16) * (uint32_t)v10;
            v121 = v57 + (v58 << 1);
            v122 = v1 + 64;
            *(uint64_u *)v122 = (v121 >> 16) * (uint32_t)v10;
            v123 = *(uint64_u *)v122;
            v124 = v1 + 88;
            *(uint64_u *)v124 = ((v121 + (uint32_t)v58) >> 16) * (uint32_t)v10;
            v125 = v57 + (v58 << 2);
            v126 = v1 + 80;
            *(uint64_u *)v126 = (v125 >> 16) * (uint32_t)v10;
            v127 = v1 + 72;
            *(uint64_u *)v127 = ((v125 + (uint32_t)v58) >> 16) * (uint32_t)v10;
            v128 = ((uint32_t)(v57 + ((uint64_t)(uint32_t)(v58 * 3) << 1)) >> 16) * (uint32_t)v10;
            v129 = *(uint64_u *)v120;
            v130 = (((uint32_t)v58 * 7 + (uint32_t)v57) >> 16) * (uint32_t)v10;
            *(uint64_u *)v22 = v128;
            v131 = v1 + 40;
            *(uint64_u *)v131 = v130;
            v132 = 0;
            do {
                v133 = (uint32_t)v132;
                v134 = (uint32_t)v10 + v133;
                v135 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(v18 + ((*(uint64_u *)v126 + v133) << 1)), *(uint32_u *)(v18 + ((*(uint64_u *)v127 + v133) << 1)), 32, 32), *(uint32_u *)(v18 + ((v132 + v128) << 1)), 64, 32), *(uint32_u *)(v18 + ((v132 + v130) << 1)), 96, 32);
                v136 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(v18 + ((v132 + v119) << 1)), *(uint32_u *)(v18 + ((v132 + v129) << 1)), 32, 32), *(uint32_u *)(v18 + ((v132 + v123) << 1)), 64, 32), *(uint32_u *)(v18 + ((*(uint64_u *)v124 + v133) << 1)), 96, 32);
                v137 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(v18 + ((*(uint64_u *)v126 + v134) << 1)), *(uint32_u *)(v18 + ((*(uint64_u *)v127 + v134) << 1)), 32, 32), *(uint32_u *)(v18 + ((*(uint64_u *)v22 + v134) << 1)), 64, 32), *(uint32_u *)(v18 + ((*(uint64_u *)v131 + v134) << 1)), 96, 32);
                v138 = v_ashr32x8(concat256_128(v135, v136), 16);
                v139 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(v18 + ((v134 + v119) << 1)), *(uint32_u *)(v18 + ((v134 + v129) << 1)), 32, 32), *(uint32_u *)(v18 + ((v134 + v123) << 1)), 64, 32), *(uint32_u *)(v18 + ((*(uint64_u *)v124 + v134) << 1)), 96, 32);
                v140 = v_ashr32x8(concat256_128(pshufb(v135, extract128_256(v108, 128)), pshufb(v136, trunc128_256(v108))), 16);
                *(v256_t *)*(uint64_u *)(v21 + (v132 << 3)) = v_fmul32x8(v_fmuladd32x8(v_sitof32x8(v_sub32x8(v_ashr32x8(concat256_128(pshufb(v137, extract128_256(v108, 128)), pshufb(v139, trunc128_256(v108))), 16), v140)), v117, v_sitof32x8(v140)), v95);
                *(v256_t *)*(uint64_u *)(v21 + ((uint64_t)(uint32_t)(v132 + 1) << 3)) = v_fmul32x8(v_fmuladd32x8(v_sitof32x8(v_sub32x8(v_ashr32x8(concat256_128(v137, v139), 16), v138)), v117, v_sitof32x8(v138)), v95);
                v141 = (uint32_t)v132 + ((uint32_t)((uint32_t)v132 != (uint32_t)(v10 - 3)) + 1);
                v132 = v141;
                v130 = *(uint64_u *)v131;
                v128 = *(uint64_u *)v22;
            } while (v141 < (uint32_t)v10);
            v57 = *(uint32_u *)v12;
            v110 = *(uint32_u *)v115;
            if ((uint32_t)v10 < 16) {
                v142 = 0;
            } else {
                v143 = 0;
                v144 = 8;
                do {
                    v145 = v21 + (v143 << 3);
                    *(v256_t *)v145 = v_add64x4(v107, *(v256_t *)v145);
                    v146 = (uint32_t)v143 + 16;
                    v147 = v21 + ((uint64_t)(uint32_t)(v144 - 4) << 3);
                    *(v256_t *)v147 = v_add64x4(v107, *(v256_t *)v147);
                    v148 = v21 + ((uint64_t)(uint32_t)v144 << 3);
                    *(v256_t *)v148 = v_add64x4(v107, *(v256_t *)v148);
                    v149 = v21 + ((uint64_t)(uint32_t)(v144 + 4) << 3);
                    *(v256_t *)v149 = v_add64x4(v107, *(v256_t *)v149);
                    v143 = v146;
                    v144 = (uint32_t)v144 + 16;
                } while (v146 < ((uint32_t)v10 & 0xfffffff0));
                if (v146 >= (uint32_t)v10) {
                    v113 = *(uint32_u *)v8;
                    v58 = *(uint32_u *)v1;
                    goto continue_b38;
                }
                v142 = v146;
            }
            v150 = v21 + (v142 << 3);
            v151 = (uint32_t)v10 - (uint32_t)v142;
            do {
                *(uint64_u *)v150 = *(uint64_u *)v150 + 32;
                v150 = v150 + 8;
                v151 = v151 - 1;
            } while (v151 != 0);
            v113 = *(uint32_u *)v8;
            v58 = *(uint32_u *)v1;
        continue_b38:
            v152 = (uint32_t)v57 + v113;
            *(uint32_u *)v12 = v152;
            v153 = v_add32x8(v_shuffle32x8(zext256_32(v109), zext256_32(v109), 0, 0, 0, 0, 0, 0, 0, 0), v116);
            v111 = trunc128_256(v153);
            v112 = extract128_256(v153, 128);
            v57 = v152;
        } while (v110 != 0);
        v57 = v152;
        v105 = *(uint32_u *)v13;
        a4 = (struct s_14107d2b0_3 *)shadow_3;
    }
    if (v105 != 0) {
        v154 = *(uint32_u *)v13;
        v155 = (uint32_t)v57 >> 16;
        v156 = (uint16_t)v57;
        do {
            if ((uint32_t)v10 < 4) {
                if ((uint32_t)v10 == 0) goto continue_b50;
                v157 = (uint32_t)v155 * (uint32_t)v10;
                v158 = 0;
                v159 = v155 + 1;
                v160 = 0;
            } else {
                v161 = (uint32_t)v10 * (uint32_t)v155;
                v162 = v1 + 64;
                *(uint64_u *)v162 = v161;
                v163 = v155 + 1;
                *(uint32_u *)v13 = v163;
                v164 = ((uint32_t)(v10 - 4) >> 2) + 1;
                v165 = v1 + 12;
                *(uint32_u *)v165 = v164 << 2;
                v166 = v1 + 56;
                *(uint64_u *)v166 = (uint64_t)v164 << 2;
                v167 = v18 + 2 + (v161 << 1);
                v168 = v21 + 16;
                v169 = v164;
                do {
                    v170 = *(int16_u *)(v167 - 2);
                    v171 = (v163 * (uint32_t)v10 - v161) << 1;
                    v172 = v167 + 8;
                    v173 = v168 - 16;
                    v174 = *(ptr_u *)v173;
                    v175 = (float)(int32_t)((*(int16_u *)(v167 + v171 - 2) - v170) * v156 + (v170 << 16));
                    *(ptr_u *)v173 = v174 + 4;
                    *(float_u *)v174 = v175 * 4.656613e-10f;
                    v176 = *(int16_u *)v167;
                    v177 = v172 + v171;
                    v178 = v168 - 8;
                    v179 = *(ptr_u *)v178;
                    v180 = (float)(int32_t)((*(int16_u *)(v177 - 8) - v176) * v156 + (v176 << 16));
                    *(ptr_u *)v178 = v179 + 4;
                    *(float_u *)v179 = v180 * 4.656613e-10f;
                    v181 = *(int16_u *)(v167 + 2);
                    v182 = *(ptr_u *)v168;
                    *(float_u *)v182 = (float)(int32_t)((*(int16_u *)(v177 - 6) - v181) * v156 + (v181 << 16)) * 4.656613e-10f;
                    v183 = v168 + 8;
                    v184 = *(ptr_u *)v183;
                    v185 = *(int16_u *)(v177 - 4);
                    *(ptr_u *)v168 = v182 + 4;
                    v186 = *(int16_u *)(v167 + 4);
                    *(ptr_u *)v183 = v184 + 4;
                    *(float_u *)v184 = (float)(int32_t)((v185 - v186) * v156 + (v186 << 16)) * 4.656613e-10f;
                    v167 = v172;
                    v168 = v168 + 32;
                    v169 = v169 - 1;
                } while (v169 != 0);
                v187 = *(uint32_u *)v165;
                if (v187 >= (uint32_t)v10) {
                    v58 = *(uint32_u *)v1;
                    goto continue_b50;
                }
                v157 = *(uint64_u *)v162;
                v158 = *(uint64_u *)v166;
                v159 = *(uint32_u *)v13;
                v160 = v187;
            }
            v188 = v157;
            v189 = v18 + ((v188 + v158) << 1);
            v190 = v21 + (v158 << 3);
            v191 = (uint32_t)v10 - v160;
            do {
                v192 = *(int16_u *)v189;
                v193 = *(ptr_u *)v190;
                v194 = (*(int16_u *)(v189 + ((v159 * (uint32_t)v10 - v188) << 1)) - v192) * v156 + (v192 << 16);
                *(ptr_u *)v190 = v193 + 4;
                *(float_u *)v193 = (float)v194 * 4.656613e-10f;
                v189 = v189 + 2;
                v190 = v190 + 8;
                v191 = v191 - 1;
            } while (v191 != 0);
            v58 = *(uint32_u *)v1;
        continue_b50:
            v195 = (uint32_t)v57 + (uint32_t)v58;
            v154 = v154 - 1;
            v155 = v195 >> 16;
            v156 = (uint16_t)v195;
            v57 = v195;
        } while (v154 != 0);
        v57 = v195;
        a4 = (struct s_14107d2b0_3 *)shadow_3;
    }
    v196 = *(uint32_u *)v6;
    v197 = (uint32_t)v57 >> 16;
    v198 = v197 < v196 ? v197 : v196;
    if (v198 != 0) {
        if ((uint32_t)v10 != 0) {
            v199 = 0;
            v200 = 0;
            do {
                v200 = v200 + 2;
                v201 = (uint32_t)v199 + 1;
                *(uint16_u *)(v200 + a4->f0x20_64 - 2) = *(uint16_u *)(v18 + ((uint64_t)(uint32_t)(v198 * (uint32_t)v10 + v199) << 1));
                v199 = v201;
            } while (v201 < (uint32_t)v10);
        }
    }
    v202 = *(uint32_u *)v99 + *(uint32_u *)v17;
    v203 = (struct s_14107d2b0_34 *)shadow_1;
    v204 = (struct s_14107d2b0_35 *)shadow_0;
    a4->f0x30_32 = (uint32_t)v57 - (v198 << 16);
    v204->f0x12_16 = v204->f0x12_16 - (uint16_t)v198;
    v203->f0x12_16 = (uint16_t)v202 + a4->f0x2c_16;
    if (v198 != v196) {
        a4->f0x28_32 = a4->f0x28_32 + v198;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v202 != shadow_2) {
        a4->f0x2c_32 = a4->f0x2c_32 + v202;
        v205 = 43;
    } else {
        v205 = 45;
    }
    return v205;
}
