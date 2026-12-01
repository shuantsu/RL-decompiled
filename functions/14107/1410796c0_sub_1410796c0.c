/* sub_1410796c0 @ 0x1410796c0
 * 2531 bytes, 65 blocks, 639 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141079795 __chkstk
 * structure: 33 ifs, 0 switches, 13 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x141079828
 *   warning[unlifted-instruction] at 0x14107984e
 *   warning[unlifted-instruction] at 0x14107987a
 *   warning[unlifted-instruction] at 0x1410798a6
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i32@rax sub_1410796c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410796c0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1410796c0_3) == 88, "");

struct s_1410796c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[6];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410796c0_0) == 20, "");

struct s_1410796c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410796c0_32) == 18, "");

struct s_1410796c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410796c0_33) == 18, "");

struct s_1410796c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410796c0_34) == 20, "");

struct s_1410796c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410796c0_35) == 20, "");

// 0x1410796c0 sub_1410796c0 (2531 bytes)
// likely: the result (heuristic)
int32_t sub_1410796c0(struct s_1410796c0_0 *a1, void *a2, uint32_t a3, struct s_1410796c0_3 *a4)
{
    uint32_t v1, v2, v3, v5, v6, v7, v10, v16, v29, v43, v44, v45, v48, v49, v56, v61, v64, v65, v68,
        v70, v74, v75, v77, v78, v80, v82, v83, v85, v86, v87, v88, v89, v91, v93, v109, v114, v120, v122,
        v123, v124, v126, v127, v128, v130, v134, v139, v140, v144, v145, v147, v148, v151, v152, v157,
        v159, v160, v161, v162, v163, v166, v167, v170;
    uint8_t v4;
    uint64_t v8, v11, v13, v14, v15, v17, v18, v24, v25, v26, v31, v32, v35, v36, v37, v38, v39, v40,
        v41, v42, v46, v47, v50, v51, v52, v53, v54, v58, v60, v66, v71, v72, v94, v96, v97, v98, v99,
        v100, v102, v103, v105, v110, v111, v112, v113, v115, v116, v117, v118, v119, v121, v125, v129,
        v132, v133, v135, v137, v142, v149, v153, v155, v156, v164, v165;
    void *v9, *v12, *v19, *v55, *v59, *v63, *v67, *v73, *v95, *v101, *v131, *v136, *v138, *v141, *v143,
        *v146, *v150, *v154, *v158;
    uint128_t v20, v21, v22, v23, v28, v30, v33, v34, v57, v62, v69, v76, v79, v81, v84, v90, v92, v104,
        v106, v107, v108;
    uint16_t v27;
    struct s_1410796c0_34 *v168;
    struct s_1410796c0_35 *v169;
    uint8_t local_108[32];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a4->f0x34_32;
    v2 = a4->f0x30_32;
    v3 = a4->f0x2c_32;
    v4 = a1->f0x8_32;
    v5 = a3 - v3;
    local_d0 = a1->f0x12_16;
    v6 = (v1 - v2 + 0xffff) / v1;
    v7 = v4;
    v8 = v4;
    local_e8 = v1;
    v9 = (void *)a1->f0x0_64;
    v10 = v5 < v6 ? v5 : v6;
    shadow_2 = v5;
    v11 = v7 * a4->f0x28_32;
    local_e0 = v10;
    local_e4 = v7;
    v12 = v9 + ((v11 - v8) << 1);
    v13 = v8 << 3;
    v14 = v13 + 15;
    if (v14 <= v13) {
        v14 = 0xffffffffffffff0;
    }
    __chkstk();
    v15 = (uint64_t)local_108 - (v14 & 0xfffffffffffffff0) + 32;
    *(uint64_u *)local_c8 = v15;
    if (v4 == 0) {
        v16 = v10;
    } else {
        if (v4 < 8 || *(int32_u *)&g_1423a8898 < 6) {
            v17 = 0;
        } else {
            v18 = *(uint64_u *)a2;
            v19 = (void *)a4->f0x50_64;
            v20 = ((uint128_t)v18 << 64) | v18;
            v21 = (uint32_t)*(int16_u *)(shadow_1 + 16);
            v22 = v_zext16to64x2((uint32_t)v_shuffle16x8(v21, v21, 0, 0, 0, 0, 4, 5, 6, 7));
            v23 = v_shl64x2(v_zext32to64x2(((uint64_t)v3 << 32) | v3), 2);
            v24 = 0;
            v25 = 4;
            do {
                v26 = (uint32_t)(v25 - 2);
                v27 = *(uint16_u *)(v19 + v26);
                __unknown("unlifted vpmullq", /*xmm1*/ v_zext8to64x2(*(uint16_u *)(v19 + v24)), /*xmm5*/ v22, /*out xmm2*/ &v28);
                *(uint128_u *)(v15 + (v24 << 3)) = v_add64x2(v_add64x2(v_shl64x2(v28, 2), v20), v23);
                v29 = (uint32_t)v24 + 8;
                __unknown("unlifted vpmullq", /*xmm1*/ v_zext8to64x2(v27), /*xmm5*/ v22, /*out xmm2*/ &v30);
                *(uint128_u *)(v15 + (v26 << 3)) = v_add64x2(v_add64x2(v_shl64x2(v30, 2), v20), v23);
                v31 = (uint32_t)v25;
                v32 = (uint32_t)(v25 + 2);
                __unknown("unlifted vpmullq", /*xmm1*/ v_zext8to64x2(*(uint16_u *)(v19 + v31)), /*xmm5*/ v22, /*out xmm2*/ &v33);
                *(uint128_u *)(v15 + (v31 << 3)) = v_add64x2(v_add64x2(v_shl64x2(v33, 2), v20), v23);
                __unknown("unlifted vpmullq", /*xmm1*/ v_zext8to64x2(*(uint16_u *)(v19 + v32)), /*xmm5*/ v22, /*out xmm2*/ &v34);
                *(uint128_u *)(v15 + (v32 << 3)) = v_add64x2(v_add64x2(v_shl64x2(v34, 2), v20), v23);
                v24 = v29;
                v25 = (uint32_t)v25 + 8;
            } while (v29 < (v7 & 0xfffffff8));
            if (v29 >= v7) {
                v16 = v10;
                goto L_b12;
            }
            v17 = v29;
            a2 = (void *)shadow_1;
        }
        v35 = *(uint64_u *)a2;
        v36 = a4->f0x50_64;
        v37 = *(uint16_u *)(shadow_1 + 16);
        v38 = (uint32_t)v17;
        v39 = v15 + (v17 << 3);
        v40 = v7 - (uint32_t)v17;
        do {
            *(uint64_u *)v39 = v35 + ((*(uint8_t *)(v36 + v38) * v37 + v3) << 2);
            v38 = v38 + 1;
            v39 = v39 + 8;
            v40 = v40 - 1;
        } while (v40 != 0);
        v16 = local_e0;
    }
L_b12:
    v41 = local_e8;
    if (v16 == 0) {
        v42 = v2;
    } else {
        v43 = v16;
        v44 = (uint16_t)v2;
        v45 = v2;
        do {
            *(uint32_u *)local_d8 = v43 - 1;
            if ((uint32_t)v8 < 4) {
                if ((uint32_t)v8 == 0) goto continue_b24;
                v46 = 0;
                v47 = 0;
            } else {
                v48 = ((uint32_t)(v8 - 4) >> 2) + 1;
                v49 = v48 << 2;
                v50 = 0;
                v51 = v15 + 16;
                v52 = (uint32_t)(v8 + 2);
                v46 = 0;
                v53 = v48;
                do {
                    v50 = v50 + 8;
                    v54 = v51 - 16;
                    v55 = *(ptr_u *)v54;
                    v56 = *(int16_u *)(v50 + a4->f0x20_64 - 8);
                    v57 = (*(int16_u *)(v12 + ((uint64_t)(uint32_t)(v52 - 2) << 1)) - v56) * v44 + (v56 << 16);
                    *(ptr_u *)v54 = v55 + 4;
                    *(float_u *)v55 = as_f32((uint32_t)v_sitof32x4(v57)) * 4.656613e-10f;
                    v58 = v51 - 8;
                    v59 = *(ptr_u *)v58;
                    v60 = v46 << 1;
                    v61 = *(int16_u *)(a4->f0x20_64 + v60 + 2);
                    v62 = (*(int16_u *)(v12 + ((uint64_t)(uint32_t)(v52 - 1) << 1)) - v61) * v44 + (v61 << 16);
                    *(ptr_u *)v58 = v59 + 4;
                    *(float_u *)v59 = as_f32((uint32_t)v_sitof32x4(v62)) * 4.656613e-10f;
                    v63 = *(ptr_u *)v51;
                    v64 = *(int16_u *)(v12 + (v52 << 1));
                    v65 = *(int16_u *)(a4->f0x20_64 + v60 + 4);
                    *(ptr_u *)v51 = v63 + 4;
                    *(float_u *)v63 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v64 - v65) * v44 + (v65 << 16)))) * 4.656613e-10f;
                    v66 = v51 + 8;
                    v67 = *(ptr_u *)v66;
                    v68 = *(int16_u *)(a4->f0x20_64 + v60 + 6);
                    v46 = v46 + 4;
                    v69 = (*(int16_u *)(v12 + ((uint64_t)(uint32_t)(v52 + 1) << 1)) - v68) * v44 + (v68 << 16);
                    *(ptr_u *)v66 = v67 + 4;
                    *(float_u *)v67 = as_f32((uint32_t)v_sitof32x4(v69)) * 4.656613e-10f;
                    v51 = v51 + 32;
                    v52 = (uint32_t)(v52 + 4);
                    v53 = v53 - 1;
                } while (v53 != 0);
                v70 = local_e4;
                v15 = *(uint64_u *)local_c8;
                if (v49 >= v70) {
                    v8 = v70;
                    v41 = local_e8;
                    goto continue_b24;
                }
                v47 = v49;
                v8 = v70;
            }
            v71 = v46 << 1;
            v72 = v15 + (v46 << 3);
            do {
                v71 = v71 + 2;
                v73 = *(ptr_u *)v72;
                v74 = *(int16_u *)(v71 + a4->f0x20_64 - 2);
                v75 = (uint32_t)v47 + 1;
                v76 = (*(int16_u *)(v12 + ((uint64_t)(uint32_t)(v47 + v8) << 1)) - v74) * v44 + (v74 << 16);
                *(ptr_u *)v72 = v73 + 4;
                *(float_u *)v73 = as_f32((uint32_t)v_sitof32x4(v76)) * 4.656613e-10f;
                v72 = v72 + 8;
                v47 = v75;
            } while (v75 < (uint32_t)v8);
            v41 = local_e8;
        continue_b24:
            v77 = *(uint32_u *)local_d8;
            v78 = v45 + (uint32_t)v41;
            v43 = v77;
            v44 = (uint16_t)v78;
            v45 = v78;
        } while (v43 != 0);
        v42 = v78;
        v16 = local_e0;
    }
    v79 = ((uint128_t)(uint32_t)v41 << 96) | (((uint128_t)(uint32_t)v41 << 64) | (((uint64_t)(uint32_t)v41 << 32) | (uint32_t)v41));
    v80 = ((local_d0 << 16) - (uint32_t)v42 - 1 + (uint32_t)v41) / (uint32_t)v41;
    v81 = v_mul64x2(v79 & u128(0xffffffff, 0xffffffff), u128(0x2, 0x0));
    v82 = shadow_2 - v16;
    v83 = v82 >= v80 ? v80 : v82;
    v84 = v_mul64x2(v_shuffle8x16(v79, v79, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), u128(0x3, 0x1));
    *(uint32_u *)local_c8 = v83;
    v85 = v83 & 3;
    v86 = v83 >> 2;
    local_e4 = v85;
    if (v86 == 0) {
        v87 = v85;
    } else {
        v88 = v41 << 2;
        *(uint32_u *)local_d8 = v88;
        v89 = v86;
        v90 = v_add32x4(v_shuffle32x4(v_shuffle32x4(v81, v81, 0, 2, 0, 0), v_shuffle32x4(v84, v84, 0, 2, 0, 0), 0, 4, 1, 5), ((uint128_t)(uint32_t)v42 << 96) | (((uint128_t)(uint32_t)v42 << 64) | (((uint64_t)(uint32_t)v42 << 32) | (uint32_t)v42)));
        v91 = v88;
        do {
            v92 = v_fmul32x4(v_sitof32x4(v90 & u128(0xffff0000ffff, 0xffff0000ffff)), u128(0x3780000037800000, 0x3780000037800000));
            if ((uint32_t)v8 == 0) goto continue_b38;
            v93 = (uint32_t)(v41 << 1) + (uint32_t)v42;
            v94 = 0;
            do {
                v95 = v12 + (v94 << 1);
                v96 = (uint64_t)(((uint32_t)(v41 + v42) >> 16) * (uint32_t)v8) << 1;
                v97 = (uint64_t)(((uint32_t)v42 >> 16) * (uint32_t)v8) << 1;
                v98 = (uint64_t)((v93 >> 16) * (uint32_t)v8) << 1;
                v99 = ((uint64_t)*(uint32_u *)(v95 + v96) << 32) | *(uint32_u *)(v95 + v97);
                v100 = (uint64_t)((((uint32_t)v41 + v93) >> 16) * (uint32_t)v8) << 1;
                v101 = v95 + ((uint64_t)(uint32_t)v8 << 1);
                v102 = ((uint64_t)*(uint32_u *)(v95 + v100) << 32) | *(uint32_u *)(v95 + v98);
                v103 = ((uint64_t)*(uint32_u *)(v101 + v96) << 32) | *(uint32_u *)(v101 + v97);
                v104 = v_shuffle64x2(((uint128_t)v99 << 64) | v99, ((uint128_t)v102 << 64) | v102, 0, 2);
                v105 = ((uint64_t)*(uint32_u *)(v101 + v100) << 32) | *(uint32_u *)(v101 + v98);
                v106 = v_shuffle64x2(((uint128_t)v103 << 64) | v103, ((uint128_t)v105 << 64) | v105, 0, 2);
                v107 = v_ashr32x4(v104, 16);
                v108 = v_ashr32x4(v_shl32x4(v104, 16), 16);
                *(uint128_u *)*(uint64_u *)(v15 + (v94 << 3)) = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_sitof32x4(v_sub32x4(v_ashr32x4(v_shl32x4(v106, 16), 16), v108)), v92), v_sitof32x4(v108)), u128(0x3800000038000000, 0x3800000038000000));
                *(uint128_u *)*(uint64_u *)(v15 + ((uint64_t)(uint32_t)(v94 + 1) << 3)) = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_sitof32x4(v_sub32x4(v_ashr32x4(v106, 16), v107)), v92), v_sitof32x4(v107)), u128(0x3800000038000000, 0x3800000038000000));
                v109 = (uint32_t)v94 + ((uint32_t)((uint32_t)v94 != (uint32_t)(v8 - 3)) + 1);
                v94 = v109;
            } while (v109 < (uint32_t)v8);
            if ((uint32_t)v8 < 8) {
                v110 = 0;
            } else {
                v111 = 0;
                v112 = 4;
                do {
                    v113 = v15 + (v111 << 3);
                    *(uint128_u *)v113 = v_add64x2(*(uint128_u *)v113, u128(0x10, 0x10));
                    v114 = (uint32_t)v111 + 8;
                    v115 = v15 + ((uint64_t)(uint32_t)(v112 - 2) << 3);
                    *(uint128_u *)v115 = v_add64x2(*(uint128_u *)v115, u128(0x10, 0x10));
                    v116 = v15 + ((uint64_t)(uint32_t)v112 << 3);
                    *(uint128_u *)v116 = v_add64x2(*(uint128_u *)v116, u128(0x10, 0x10));
                    v117 = v15 + ((uint64_t)(uint32_t)(v112 + 2) << 3);
                    *(uint128_u *)v117 = v_add64x2(*(uint128_u *)v117, u128(0x10, 0x10));
                    v111 = v114;
                    v112 = (uint32_t)v112 + 8;
                } while (v114 < ((uint32_t)v8 & 0xfffffff8));
                if (v114 >= (uint32_t)v8) {
                    v91 = *(uint32_u *)local_d8;
                    v41 = local_e8;
                    goto continue_b38;
                }
                v110 = v114;
            }
            v118 = v15 + (v110 << 3);
            v119 = (uint32_t)v8 - (uint32_t)v110;
            do {
                *(uint64_u *)v118 = *(uint64_u *)v118 + 16;
                v118 = v118 + 8;
                v119 = v119 - 1;
            } while (v119 != 0);
            v91 = *(uint32_u *)local_d8;
            v41 = local_e8;
        continue_b38:
            v42 = (uint32_t)v42 + v91;
            v89 = v89 - 1;
            v90 = v_add32x4(v90, ((uint128_t)v88 << 96) | (((uint128_t)v88 << 64) | (((uint64_t)v88 << 32) | v88)));
        } while (v89 != 0);
        v87 = local_e4;
        a4 = (struct s_1410796c0_3 *)shadow_3;
    }
    if (v87 != 0) {
        v120 = local_e4;
        v121 = (uint32_t)v42 >> 16;
        v122 = (uint16_t)v42;
        v123 = local_e8;
        do {
            if ((uint32_t)v8 < 4) {
                if ((uint32_t)v8 == 0) goto continue_b50;
                v124 = v121 + 1;
                v125 = 0;
                v126 = (uint32_t)v121 * (uint32_t)v8;
                v127 = 0;
            } else {
                v128 = v121 + 1;
                v129 = (uint32_t)v8 * (uint32_t)v121;
                *(uint64_u *)local_d8 = v129;
                v130 = ((uint32_t)(v8 - 4) >> 2) + 1;
                local_e4 = v130 << 2;
                local_c0 = (uint64_t)v130 << 2;
                v131 = v12 + 2 + (v129 << 1);
                v132 = v15 + 16;
                v133 = v130;
                do {
                    v134 = *(int16_u *)(v131 - 2);
                    v135 = (v128 * (uint32_t)v8 - v129) << 1;
                    v136 = v131 + 8;
                    v137 = v132 - 16;
                    v138 = *(ptr_u *)v137;
                    v139 = (*(int16_u *)(v131 + v135 - 2) - v134) * v122 + (v134 << 16);
                    *(ptr_u *)v137 = v138 + 4;
                    *(float_u *)v138 = as_f32((uint32_t)v_sitof32x4((uint128_t)v139)) * 4.656613e-10f;
                    v140 = *(int16_u *)v131;
                    v141 = v136 + v135;
                    v142 = v132 - 8;
                    v143 = *(ptr_u *)v142;
                    v144 = (*(int16_u *)(v141 - 8) - v140) * v122 + (v140 << 16);
                    *(ptr_u *)v142 = v143 + 4;
                    *(float_u *)v143 = as_f32((uint32_t)v_sitof32x4((uint128_t)v144)) * 4.656613e-10f;
                    v145 = *(int16_u *)(v131 + 2);
                    v146 = *(ptr_u *)v132;
                    v147 = (*(int16_u *)(v141 - 6) - v145) * v122 + (v145 << 16);
                    *(ptr_u *)v132 = v146 + 4;
                    *(float_u *)v146 = as_f32((uint32_t)v_sitof32x4((uint128_t)v147)) * 4.656613e-10f;
                    v148 = *(int16_u *)(v131 + 4);
                    v149 = v132 + 8;
                    v150 = *(ptr_u *)v149;
                    v151 = (*(int16_u *)(v141 - 4) - v148) * v122 + (v148 << 16);
                    *(ptr_u *)v149 = v150 + 4;
                    *(float_u *)v150 = as_f32((uint32_t)v_sitof32x4((uint128_t)v151)) * 4.656613e-10f;
                    v131 = v136;
                    v132 = v132 + 32;
                    v133 = v133 - 1;
                } while (v133 != 0);
                v152 = local_e4;
                if (v152 >= (uint32_t)v8) {
                    v123 = local_e8;
                    goto continue_b50;
                }
                v124 = v128;
                v125 = local_c0;
                v126 = *(uint64_u *)local_d8;
                v127 = v152;
            }
            v153 = v126;
            v154 = v12 + ((v125 + v153) << 1);
            v155 = v15 + (v125 << 3);
            v156 = (uint32_t)v8 - v127;
            do {
                v157 = *(int16_u *)v154;
                v158 = *(ptr_u *)v155;
                v159 = (*(int16_u *)(v154 + ((v124 * (uint32_t)v8 - v153) << 1)) - v157) * v122 + (v157 << 16);
                *(ptr_u *)v155 = v158 + 4;
                *(float_u *)v158 = as_f32((uint32_t)v_sitof32x4((uint128_t)v159)) * 4.656613e-10f;
                v154 = v154 + 2;
                v155 = v155 + 8;
                v156 = v156 - 1;
            } while (v156 != 0);
            v123 = local_e8;
        continue_b50:
            v160 = (uint32_t)v42 + v123;
            v120 = v120 - 1;
            v121 = v160 >> 16;
            v122 = (uint16_t)v160;
            v42 = v160;
        } while (v120 != 0);
        v42 = v160;
        a4 = (struct s_1410796c0_3 *)shadow_3;
    }
    v161 = local_d0;
    v162 = (uint32_t)v42 >> 16;
    v163 = v162 < v161 ? v162 : v161;
    if (v163 != 0) {
        if ((uint32_t)v8 != 0) {
            v164 = 0;
            v165 = 0;
            do {
                v165 = v165 + 2;
                v166 = (uint32_t)v164 + 1;
                *(uint16_u *)(v165 + a4->f0x20_64 - 2) = *(uint16_u *)(v12 + ((uint64_t)(uint32_t)(v163 * (uint32_t)v8 + v164) << 1));
                v164 = v166;
            } while (v166 < (uint32_t)v8);
        }
    }
    v167 = *(uint32_u *)local_c8 + local_e0;
    v168 = (struct s_1410796c0_34 *)shadow_1;
    v169 = (struct s_1410796c0_35 *)shadow_0;
    a4->f0x30_32 = (uint32_t)v42 - (v163 << 16);
    v169->f0x12_16 = v169->f0x12_16 - (uint16_t)v163;
    v168->f0x12_16 = (uint16_t)v167 + a4->f0x2c_16;
    if (v163 != v161) {
        a4->f0x28_32 = a4->f0x28_32 + v163;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v167 != shadow_2) {
        a4->f0x2c_32 = a4->f0x2c_32 + v167;
        v170 = 43;
    } else {
        v170 = 45;
    }
    return v170;
}
