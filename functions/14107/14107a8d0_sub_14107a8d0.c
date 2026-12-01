/* sub_14107a8d0 @ 0x14107a8d0
 * 3083 bytes, 79 blocks, 758 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14107a982 __chkstk
 *   0x14107a9a3 __chkstk
 * structure: 41 ifs, 0 switches, 15 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14107aa7d
 *   warning[unlifted-instruction] at 0x14107aaaa
 *   warning[unlifted-instruction] at 0x14107aad9
 *   warning[unlifted-instruction] at 0x14107ab04
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i32@rax sub_14107a8d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107a8d0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14107a8d0_3) == 88, "");

struct s_14107a8d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a8d0_0) == 20, "");

struct s_14107a8d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a8d0_32) == 18, "");

struct s_14107a8d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a8d0_33) == 18, "");

struct s_14107a8d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a8d0_34) == 8, "");

struct s_14107a8d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a8d0_35) == 8, "");

struct s_14107a8d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a8d0_36) == 8, "");

struct s_14107a8d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a8d0_37) == 8, "");

struct s_14107a8d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a8d0_38) == 8, "");

struct s_14107a8d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a8d0_39) == 20, "");

// 0x14107a8d0 sub_14107a8d0 (3083 bytes)
// likely: the result (heuristic)
int32_t sub_14107a8d0(struct s_14107a8d0_0 *a1, uint64_t a2, uint32_t a3, struct s_14107a8d0_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint32_t v1, v2, v4, v5, v6, v20, v27, v37, v40, v54, v55, v56, v59, v61, v62, v90, v92, v93, v95,
        v97, v98, v99, v100, v101, v103, v107, v109, v110, v151, v155, v162, v166, v168, v171, v172, v173,
        v205, v206, v207, v208, v209, v212, v213, v219, v221;
    uint8_t v3;
    uint64_t v7, v8, v9, v11, v12, v13, v14, v15, v17, v18, v19, v22, v24, v34, v38, v42, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v57, v60, v64, v65, v66, v67, v70, v73, v76, v80, v84, v85, v86,
        v105, v106, v108, v111, v112, v113, v115, v116, v117, v118, v119, v120, v121, v122, v125, v126,
        v127, v128, v131, v132, v133, v134, v137, v138, v139, v140, v142, v143, v145, v146, v147, v148,
        v150, v152, v153, v154, v156, v157, v158, v159, v160, v161, v163, v165, v169, v170, v175, v176,
        v177, v179, v181, v182, v190, v195, v199, v200, v210, v211, v214, v215, v216, v217, v218;
    bool v10, v16;
    struct s_14107a8d0_32 *v21;
    void *v23, *v68, *v72, *v77, *v81, *v87, *v114, *v124, *v130, *v136, *v144, *v178, *v180, *v183, *v185,
        *v186, *v187, *v189, *v191, *v192, *v194, *v196, *v197, *v201, *v202, *v203;
    uint128_t v25, v26, v28, v29, v30, v31, v32, v33, v36, v39, v41, v43, v91, v94, v96, v102, v104, v123,
        v129, v135, v141, v149;
    uint16_t v35;
    struct s_14107a8d0_33 *v44;
    float v58, v63, v69, v71, v74, v75, v78, v79, v82, v83, v88, v89, v167, v174, v184, v188, v193, v198,
        v204;
    int64_t v164;
    struct s_14107a8d0_39 *v220;
    uint8_t local_108[32];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a4->f0x34_32;
    v2 = a4->f0x30_32;
    v3 = a1->f0x8_32;
    v4 = a4->f0x2c_32;
    local_dc = a1->f0x12_16;
    v5 = a3 - v4;
    local_58 = xmm6;
    local_68 = xmm7;
    local_78 = xmm8;
    v6 = (v1 - v2 + 0xffff) / v1;
    local_88 = xmm9;
    v7 = v3;
    local_98 = xmm10;
    local_a8 = xmm11;
    v8 = v7 << 3;
    local_e0 = v5 < v6 ? v5 : v6;
    shadow_2 = v5;
    local_e8 = v2;
    v9 = v8 + 15;
    local_e4 = v1;
    v10 = v9 > v8;
    if (v10) {
        v11 = v9;
    } else {
        v11 = 0xffffffffffffff0;
    }
    __chkstk();
    v12 = (uint64_t)local_108 - (v11 & 0xfffffffffffffff0);
    v13 = v12 + 32;
    local_d0 = v13;
    if (!v10) {
        v9 = 0xffffffffffffff0;
    }
    __chkstk();
    v14 = v12 - (v9 & 0xfffffffffffffff0);
    v15 = v14 + 32;
    v16 = v3 == 0;
    if (v16) {
        v17 = v2;
        v18 = v1;
    } else {
        if (v3 < 4 || *(int32_u *)&g_1423a8898 < 6) {
            v19 = 0;
        } else {
            v20 = v3;
            v21 = (struct s_14107a8d0_32 *)shadow_1;
            v22 = a1->f0x0_64;
            v23 = (void *)a4->f0x50_64;
            v24 = v21->f0x0_64;
            v25 = (uint32_t)(int16_t)a1->f0x10_16;
            v26 = v_zext16to64x2((uint32_t)v_shuffle16x8(v25, v25, 0, 0, 0, 0, 4, 5, 6, 7));
            v27 = a4->f0x28_32;
            v28 = (uint32_t)(int16_t)v21->f0x10_16;
            v29 = v_zext16to64x2((uint32_t)v_shuffle16x8(v28, v28, 0, 0, 0, 0, 4, 5, 6, 7));
            v30 = v_shl64x2(v_zext32to64x2(((uint64_t)v4 << 32) | v4), 2);
            v31 = ((uint128_t)v22 << 64) | v22;
            v32 = ((uint128_t)v24 << 64) | v24;
            v33 = v_shl64x2(v_zext32to64x2(((uint64_t)v27 << 32) | v27), 2);
            v34 = 0;
            do {
                v35 = *(uint16_u *)(v23 + v34);
                __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v34 << 96) | (((uint128_t)(uint32_t)v34 << 64) | (((uint64_t)(uint32_t)v34 << 32) | (uint32_t)v34)), 0x100000000)), /*xmm8*/ v26, /*out xmm1*/ &v36);
                v37 = v34 + 2;
                v38 = v34 << 3;
                *(uint128_u *)(v13 + v38) = v_sub64x2(v_add64x2(v_add64x2(v_shl64x2(v36, 2), v31), v33), u128(0x4, 0x4));
                __unknown("unlifted vpmullq", /*xmm1*/ v_zext8to64x2(v35), /*xmm10*/ v29, /*out xmm2*/ &v39);
                *(uint128_u *)(v15 + v38) = v_add64x2(v_add64x2(v_shl64x2(v39, 2), v32), v30);
                v40 = (uint32_t)v34 + 4;
                __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v37 << 96) | (((uint128_t)v37 << 64) | (((uint64_t)v37 << 32) | v37)), 0x100000000)), /*xmm8*/ v26, /*out xmm1*/ &v41);
                v42 = (uint64_t)v37 << 3;
                *(uint128_u *)(v13 + v42) = v_sub64x2(v_add64x2(v_add64x2(v_shl64x2(v41, 2), v31), v33), u128(0x4, 0x4));
                __unknown("unlifted vpmullq", /*xmm1*/ v_zext8to64x2(*(uint16_u *)(v23 + v37)), /*xmm10*/ v29, /*out xmm2*/ &v43);
                *(uint128_u *)(v15 + v42) = v_add64x2(v_add64x2(v_shl64x2(v43, 2), v32), v30);
                v34 = v40;
            } while (v40 < (v20 & 0xfffffffc));
            if (v40 >= v20) {
                v17 = v2;
                v18 = v1;
                goto L_b13;
            }
            v19 = v40;
        }
        v44 = (struct s_14107a8d0_33 *)shadow_1;
        v45 = (uint32_t)v19;
        local_c8 = v4;
        *(uint64_u *)local_c0 = v44->f0x0_64;
        v46 = *(uint64_u *)local_c0;
        *(uint64_u *)local_d8 = a4->f0x50_64;
        v47 = a1->f0x10_16;
        v48 = *(uint64_u *)local_d8;
        local_b0 = v44->f0x10_16;
        local_b8 = v47 << 2;
        v49 = a1->f0x0_64;
        v50 = local_b8;
        v51 = (v47 * v45 + a4->f0x28_32) << 2;
        v52 = v15 + (v19 << 3);
        v53 = v3 - (uint32_t)v19;
        do {
            *(uint64_u *)(v52 + (v13 - v15)) = v49 - 4 + v51;
            *(uint64_u *)v52 = v46 + ((*(uint8_t *)(v45 + v48) * local_b0 + local_c8) << 2);
            v51 = v51 + v50;
            v52 = v52 + 8;
            v45 = v45 + 1;
            v53 = v53 - 1;
        } while (v53 != 0);
        v13 = local_d0;
        a4 = (struct s_14107a8d0_3 *)shadow_3;
        v17 = local_e8;
        v18 = local_e4;
    }
L_b13:
    v54 = local_e0;
    if (v54 != 0) {
        v55 = v54;
        v56 = (uint16_t)v2;
        do {
            if (v3 < 4) {
                if (v16) goto continue_14107ad86;
                v57 = 0;
                v58 = (float)(int64_t)(uint64_t)v56;
                v59 = 0;
                v60 = v13 - v15;
            } else {
                v60 = v13 - v15;
                v58 = (float)(int64_t)(uint64_t)v56;
                v61 = ((uint32_t)(v7 - 4) >> 2) + 1;
                v62 = v61 << 2;
                v63 = v58 * 1.5258789e-5f;
                v64 = v14 + 40;
                v65 = 0;
                v57 = 0;
                v66 = v61;
                do {
                    v67 = v64 - 8;
                    v68 = *(ptr_u *)v67;
                    v69 = *(float_u *)(v65 + a4->f0x20_64);
                    v70 = v60 + v64;
                    v71 = *(float_u *)(*(uint64_u *)(v70 - 8) + 4) - v69;
                    *(ptr_u *)v67 = v68 + 4;
                    *(float_u *)v68 = v71 * v63 + v69;
                    v72 = *(ptr_u *)v64;
                    v73 = v57 << 2;
                    v74 = *(float_u *)(a4->f0x20_64 + v73 + 4);
                    v75 = *(float_u *)(*(uint64_u *)v70 + 4) - v74;
                    *(ptr_u *)v64 = v72 + 4;
                    *(float_u *)v72 = v75 * v63 + v74;
                    v76 = v64 + 8;
                    v77 = *(ptr_u *)v76;
                    v78 = *(float_u *)(a4->f0x20_64 + v73 + 8);
                    v79 = *(float_u *)(*(uint64_u *)(v70 + 8) + 4) - v78;
                    *(ptr_u *)v76 = v77 + 4;
                    *(float_u *)v77 = v79 * v63 + v78;
                    v80 = v64 + 16;
                    v81 = *(ptr_u *)v80;
                    v82 = *(float_u *)(a4->f0x20_64 + v73 + 12);
                    v57 = v57 + 4;
                    v83 = *(float_u *)(*(uint64_u *)(v70 + 16) + 4) - v82;
                    *(ptr_u *)v80 = v81 + 4;
                    *(float_u *)v81 = v83 * v63 + v82;
                    v64 = v64 + 32;
                    v65 = v65 + 16;
                    v66 = v66 - 1;
                } while (v66 != 0);
                if (v62 >= v3) goto continue_14107ad86;
                v59 = v62;
            }
            v84 = v15 + (v57 << 3);
            v85 = v57 << 2;
            v86 = v3 - v59;
            do {
                v87 = *(ptr_u *)v84;
                v88 = *(float_u *)(v85 + a4->f0x20_64);
                v89 = *(float_u *)(*(uint64_u *)(v84 + v60) + 4) - v88;
                *(ptr_u *)v84 = v87 + 4;
                *(float_u *)v87 = v89 * (v58 * 1.5258789e-5f) + v88;
                v84 = v84 + 8;
                v85 = v85 + 4;
                v86 = v86 - 1;
            } while (v86 != 0);
        continue_14107ad86:
            v13 = local_d0;
            v90 = (uint32_t)v17 + (uint32_t)v18;
            v55 = v55 - 1;
            v56 = (uint16_t)v90;
            v17 = v90;
        } while (v55 != 0);
        v17 = v90;
        a1 = (struct s_14107a8d0_0 *)shadow_0;
    }
    v91 = ((uint128_t)(uint32_t)v18 << 96) | (((uint128_t)(uint32_t)v18 << 64) | (((uint64_t)(uint32_t)v18 << 32) | (uint32_t)v18));
    v92 = ((local_dc << 16) - (uint32_t)v17 - 1 + (uint32_t)v18) / (uint32_t)v18;
    v93 = shadow_2 - local_e0;
    v94 = v_mul64x2(v91 & u128(0xffffffff, 0xffffffff), u128(0x2, 0x0));
    v95 = v93 >= v92 ? v92 : v93;
    v96 = v_mul64x2(v_shuffle8x16(v91, v91, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), u128(0x3, 0x1));
    v97 = v95 >> 2;
    *(uint32_u *)local_c0 = v95;
    v98 = v95 - (v95 & 0xfffffffc);
    v99 = v18 << 2;
    local_e8 = v98;
    if (v97 == 0) {
        v100 = v98;
    } else {
        v101 = v97;
        v102 = v_add32x4(v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 2, 0, 0), v_shuffle32x4(v96, v96, 0, 2, 0, 0), 0, 4, 1, 5), ((uint128_t)(uint32_t)v17 << 96) | (((uint128_t)(uint32_t)v17 << 64) | (((uint64_t)(uint32_t)v17 << 32) | (uint32_t)v17)));
        do {
            v103 = v101 - 1;
            local_e4 = v103;
            v104 = v_fmul32x4(v_sitof32x4(v102 & u128(0xffff0000ffff, 0xffff0000ffff)), u128(0x3780000037800000, 0x3780000037800000));
            if (v3 < 4) {
                if (v16) {
                    v101 = v103;
                    goto L_b39;
                }
                v105 = (uint32_t)v17;
                v106 = 0;
                v107 = 0;
                v108 = v13 - v15;
            } else {
                v105 = (uint32_t)v17;
                v108 = v13 - v15;
                v109 = ((uint32_t)(v7 - 4) >> 2) + 1;
                v110 = v109 << 2;
                local_c8 = (uint64_t)v109 << 2;
                v111 = v14 + 40;
                v112 = v109;
                do {
                    v113 = v111 + v108;
                    v114 = *(ptr_u *)(v113 - 8);
                    v115 = (uint64_t)(uint32_t)(v18 + v17) >> 16 << 2;
                    v116 = *(uint64_u *)(v114 + v115);
                    v117 = v105 >> 16 << 2;
                    v118 = *(uint64_u *)(v114 + v117);
                    v119 = (uint64_t)((uint32_t)(v18 << 1) + (uint32_t)v17) >> 16 << 2;
                    v120 = *(uint64_u *)(v114 + v119);
                    v121 = (uint64_t)((uint32_t)(v18 * 3) + (uint32_t)v17) >> 16 << 2;
                    v122 = *(uint64_u *)(v114 + v121);
                    v123 = ((uint128_t)(uint32_t)v122 << 96) | (((uint128_t)(uint32_t)v120 << 64) | (((uint64_t)(uint32_t)v116 << 32) | (uint32_t)v118));
                    *(uint128_u *)*(uint64_u *)(v111 - 8) = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint32_t)(v122 >> 32) << 96) | (((uint128_t)(uint32_t)(v120 >> 32) << 64) | (((uint64_t)(uint32_t)(v116 >> 32) << 32) | (uint32_t)(v118 >> 32))), v123), v104), v123);
                    v124 = *(ptr_u *)v113;
                    v125 = *(uint64_u *)(v124 + v115);
                    v126 = *(uint64_u *)(v124 + v117);
                    v127 = *(uint64_u *)(v124 + v119);
                    v128 = *(uint64_u *)(v124 + v121);
                    v129 = ((uint128_t)(uint32_t)v128 << 96) | (((uint128_t)(uint32_t)v127 << 64) | (((uint64_t)(uint32_t)v125 << 32) | (uint32_t)v126));
                    *(uint128_u *)*(uint64_u *)v111 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint32_t)(v128 >> 32) << 96) | (((uint128_t)(uint32_t)(v127 >> 32) << 64) | (((uint64_t)(uint32_t)(v125 >> 32) << 32) | (uint32_t)(v126 >> 32))), v129), v104), v129);
                    v130 = *(ptr_u *)(v113 + 8);
                    v131 = *(uint64_u *)(v130 + v115);
                    v132 = *(uint64_u *)(v130 + v117);
                    v133 = *(uint64_u *)(v130 + v119);
                    v134 = *(uint64_u *)(v130 + v121);
                    v135 = ((uint128_t)(uint32_t)v134 << 96) | (((uint128_t)(uint32_t)v133 << 64) | (((uint64_t)(uint32_t)v131 << 32) | (uint32_t)v132));
                    *(uint128_u *)*(uint64_u *)(v111 + 8) = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint32_t)(v134 >> 32) << 96) | (((uint128_t)(uint32_t)(v133 >> 32) << 64) | (((uint64_t)(uint32_t)(v131 >> 32) << 32) | (uint32_t)(v132 >> 32))), v135), v104), v135);
                    v136 = *(ptr_u *)(v113 + 16);
                    v137 = *(uint64_u *)(v136 + v115);
                    v138 = *(uint64_u *)(v136 + v117);
                    v139 = *(uint64_u *)(v136 + v119);
                    v140 = *(uint64_u *)(v136 + v121);
                    v141 = ((uint128_t)(uint32_t)v140 << 96) | (((uint128_t)(uint32_t)v139 << 64) | (((uint64_t)(uint32_t)v137 << 32) | (uint32_t)v138));
                    *(uint128_u *)*(uint64_u *)(v111 + 16) = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint32_t)(v140 >> 32) << 96) | (((uint128_t)(uint32_t)(v139 >> 32) << 64) | (((uint64_t)(uint32_t)(v137 >> 32) << 32) | (uint32_t)(v138 >> 32))), v141), v104), v141);
                    v111 = v111 + 32;
                    v112 = v112 - 1;
                } while (v112 != 0);
                if (v110 >= v3) goto L_b40;
                v106 = local_c8;
                v107 = v110;
            }
            v142 = v15 + (v106 << 3);
            v143 = v3 - v107;
            do {
                v144 = *(ptr_u *)(v108 + v142);
                v145 = *(uint64_u *)(v144 + ((uint64_t)(uint32_t)(v18 + v17) >> 16 << 2));
                v146 = *(uint64_u *)(v144 + (v105 >> 16 << 2));
                v147 = *(uint64_u *)(v144 + ((uint64_t)((uint32_t)(v18 << 1) + (uint32_t)v17) >> 16 << 2));
                v148 = *(uint64_u *)(v144 + ((uint64_t)(uint32_t)((uint32_t)(v18 * 3) + v17) >> 16 << 2));
                v149 = ((uint128_t)(uint32_t)v148 << 96) | (((uint128_t)(uint32_t)v147 << 64) | (((uint64_t)(uint32_t)v145 << 32) | (uint32_t)v146));
                *(uint128_u *)*(uint64_u *)v142 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint32_t)(v148 >> 32) << 96) | (((uint128_t)(uint32_t)(v147 >> 32) << 64) | (((uint64_t)(uint32_t)(v145 >> 32) << 32) | (uint32_t)(v146 >> 32))), v149), v104), v149);
                v142 = v142 + 8;
                v143 = v143 - 1;
            } while (v143 != 0);
            v101 = local_e4;
        L_b39:
            if (v16) goto continue_b47;
        L_b40:
            if (v3 < 8) {
                v150 = 0;
            } else {
                v151 = v3;
                v152 = 0;
                v153 = 4;
                do {
                    v154 = v15 + (v152 << 3);
                    *(uint128_u *)v154 = v_add64x2(*(uint128_u *)v154, u128(0x10, 0x10));
                    v155 = (uint32_t)v152 + 8;
                    v156 = v15 + ((uint64_t)(uint32_t)(v153 - 2) << 3);
                    *(uint128_u *)v156 = v_add64x2(*(uint128_u *)v156, u128(0x10, 0x10));
                    v157 = v15 + ((uint64_t)(uint32_t)v153 << 3);
                    *(uint128_u *)v157 = v_add64x2(*(uint128_u *)v157, u128(0x10, 0x10));
                    v158 = v15 + ((uint64_t)(uint32_t)(v153 + 2) << 3);
                    *(uint128_u *)v158 = v_add64x2(*(uint128_u *)v158, u128(0x10, 0x10));
                    v152 = v155;
                    v153 = (uint32_t)v153 + 8;
                } while (v155 < (v151 & 0xfffffff8));
                if (v155 >= v151) {
                    v101 = local_e4;
                    goto continue_b47;
                }
                v150 = v155;
            }
            v159 = v15 + (v150 << 3);
            v160 = v3 - (uint32_t)v150;
            do {
                *(uint64_u *)v159 = *(uint64_u *)v159 + 16;
                v159 = v159 + 8;
                v160 = v160 - 1;
            } while (v160 != 0);
            v101 = local_e4;
        continue_b47:
            v17 = (uint32_t)v17 + v99;
            v102 = v_add32x4(v102, ((uint128_t)v99 << 96) | (((uint128_t)v99 << 64) | (((uint64_t)v99 << 32) | v99)));
            v13 = local_d0;
        } while (v101 != 0);
        v100 = local_e8;
        a1 = (struct s_14107a8d0_0 *)shadow_0;
        a4 = (struct s_14107a8d0_3 *)shadow_3;
    }
    if (v100 != 0) {
        v161 = local_d0;
        v162 = local_e8;
        v163 = (uint32_t)v17 >> 16;
        do {
            v164 = (uint16_t)v17;
            if (v3 < 4) {
                if (v16) goto continue_b58;
                v165 = 0;
                v166 = v163 + 1;
                v167 = (float)v164;
                v168 = 0;
                v169 = v161 - v15;
                v170 = (uint32_t)v163;
            } else {
                v171 = v163 + 1;
                v170 = (uint32_t)v163;
                *(uint32_u *)local_d8 = v171;
                v167 = (float)v164;
                v169 = v161 - v15;
                v172 = ((uint32_t)(v7 - 4) >> 2) + 1;
                v173 = v172 << 2;
                v174 = v167 * 1.5258789e-5f;
                local_c8 = (uint64_t)v172 << 2;
                v175 = v14 + 40;
                v176 = v172;
                do {
                    v177 = v175 + v169;
                    v178 = *(ptr_u *)(v177 - 8);
                    v179 = v175 - 8;
                    v180 = *(ptr_u *)v179;
                    v181 = (uint64_t)v171 << 2;
                    v182 = v170 << 2;
                    v183 = v178 + v182;
                    v184 = (*(float_u *)(v178 + v181) - *(float_u *)v183) * v174 + *(float_u *)v183;
                    *(ptr_u *)v179 = v180 + 4;
                    v185 = *(ptr_u *)v177;
                    *(float_u *)v180 = v184;
                    v186 = *(ptr_u *)v175;
                    v187 = v185 + v182;
                    v188 = (*(float_u *)(v185 + v181) - *(float_u *)v187) * v174 + *(float_u *)v187;
                    *(ptr_u *)v175 = v186 + 4;
                    v189 = *(ptr_u *)(v177 + 8);
                    *(float_u *)v186 = v188;
                    v190 = v175 + 8;
                    v191 = *(ptr_u *)v190;
                    v192 = v189 + v182;
                    v193 = (*(float_u *)(v189 + v181) - *(float_u *)v192) * v174 + *(float_u *)v192;
                    *(ptr_u *)v190 = v191 + 4;
                    v194 = *(ptr_u *)(v177 + 16);
                    *(float_u *)v191 = v193;
                    v195 = v175 + 16;
                    v196 = *(ptr_u *)v195;
                    v197 = v194 + v182;
                    v198 = (*(float_u *)(v194 + v181) - *(float_u *)v197) * v174 + *(float_u *)v197;
                    *(ptr_u *)v195 = v196 + 4;
                    *(float_u *)v196 = v198;
                    v175 = v175 + 32;
                    v176 = v176 - 1;
                } while (v176 != 0);
                if (v173 >= v3) goto continue_b58;
                v165 = local_c8;
                v166 = *(uint32_u *)local_d8;
                v168 = v173;
            }
            v199 = v15 + (v165 << 3);
            v200 = v3 - v168;
            do {
                v201 = *(ptr_u *)(v199 + v169);
                v202 = *(ptr_u *)v199;
                v203 = v201 + (v170 << 2);
                v204 = (*(float_u *)(v201 + ((uint64_t)v166 << 2)) - *(float_u *)v203) * (v167 * 1.5258789e-5f) + *(float_u *)v203;
                *(ptr_u *)v199 = v202 + 4;
                *(float_u *)v202 = v204;
                v199 = v199 + 8;
                v200 = v200 - 1;
            } while (v200 != 0);
        continue_b58:
            v205 = (uint32_t)v17 + (uint32_t)v18;
            v162 = v162 - 1;
            v17 = v205;
            v163 = v205 >> 16;
        } while (v162 != 0);
        v17 = v205;
        a1 = (struct s_14107a8d0_0 *)shadow_0;
        a4 = (struct s_14107a8d0_3 *)shadow_3;
    }
    v206 = local_dc;
    v207 = (uint32_t)v17 >> 16;
    v208 = v207 < v206 ? v207 : v206;
    if (v208 != 0) {
        if (v3 < 4) {
            if (v16) goto L_14107b44f;
            v209 = 0;
            v210 = 0;
            v211 = v208;
        } else {
            v212 = ((uint32_t)(v7 - 4) >> 2) + 1;
            v213 = v212 << 2;
            v214 = 0;
            v210 = 0;
            v215 = 2;
            v216 = v212;
            do {
                v214 = v214 + 16;
                *(uint32_u *)(v214 + a4->f0x20_64 - 16) = *(uint32_u *)(a1->f0x0_64 + ((a4->f0x28_32 + (a1->f0x10_16 * v210 + v208)) << 2) - 4);
                v217 = v210 << 2;
                *(uint32_u *)(a4->f0x20_64 + v217 + 4) = *(uint32_u *)(a1->f0x0_64 + ((a4->f0x28_32 + (a1->f0x10_16 * (v215 - 1) + v208)) << 2) - 4);
                *(uint32_u *)(a4->f0x20_64 + v217 + 8) = *(uint32_u *)(a1->f0x0_64 + ((a4->f0x28_32 + (a1->f0x10_16 * v215 + v208)) << 2) - 4);
                *(uint32_u *)(a4->f0x20_64 + v217 + 12) = *(uint32_u *)(a1->f0x0_64 + ((a4->f0x28_32 + (a1->f0x10_16 * (v215 + 1) + v208)) << 2) - 4);
                v210 = v210 + 4;
                v215 = v215 + 4;
                v216 = v216 - 1;
            } while (v216 != 0);
            if (v213 >= v3) goto L_14107b44f;
            v209 = v213;
            v211 = v208;
        }
        v218 = v3 - v209;
        do {
            *(uint32_u *)(a4->f0x20_64 + (v210 << 2)) = *(uint32_u *)(a1->f0x0_64 + ((a4->f0x28_32 + (a1->f0x10_16 * v210 + v211)) << 2) - 4);
            v210 = v210 + 1;
            v218 = v218 - 1;
        } while (v218 != 0);
    }
L_14107b44f:
    v219 = *(uint32_u *)local_c0 + local_e0;
    v220 = (struct s_14107a8d0_39 *)shadow_1;
    a4->f0x30_32 = (uint32_t)v17 - (v208 << 16);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v208;
    v220->f0x12_16 = (uint16_t)v219 + a4->f0x2c_16;
    if (v208 != local_dc) {
        a4->f0x28_32 = a4->f0x28_32 + v208;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v219 != shadow_2) {
        a4->f0x2c_32 = a4->f0x2c_32 + v219;
        v221 = 43;
    } else {
        v221 = 45;
    }
    return v221;
}
