/* sub_1418c5c60 @ 0x1418c5c60
 * 3507 bytes, 151 blocks, 845 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c5cfa (indirect)
 *   0x1418c5d80 sub_1417bd820
 *   0x1418c5d8c sub_1417bd8c0
 *   0x1418c5da0 sub_14181c0b0
 *   0x1418c5dda __chkstk
 *   0x1418c60a7 __security_check_cookie
 *   0x1418c6683 sub_1417ef9e0
 *   0x1418c66e7 sub_14188ea40
 *   0x1418c67c3 sub_1418c26a0
 *   0x1418c68be sub_14188e7c0
 * structure: 82 ifs, 0 switches, 11 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418c5c60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c5c60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[464];
    uint64_t f0x1d8_64; /* struct s_1418c5c60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5c60_0) == 480, "");

struct s_1418c5c60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418c5c60_32 * */
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    uint8_t _pad_0x1ec[12];
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    union { uint32_t f0x1fc_32; float f0x1fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5c60_1) == 512, "");

struct s_1418c5c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5c60_32) == 48, "");

struct s_1418c5c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5c60_33) == 48, "");

struct s_1417bd8c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418c5c60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5c60_34) == 264, "");

struct s_1418c5c60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint64_t f0x54_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5c60_35) == 92, "");

// 0x1418c5c60 sub_1418c5c60 (3507 bytes)
// likely: the result (heuristic)
int8_t sub_1418c5c60(struct s_1418c5c60_0 *a1, struct s_1418c5c60_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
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
    struct s_1418c5c60_32 *v1, *v171;
    struct s_1418c5c60_33 *v2;
    uint128_t v3, v4, v37, v38, v40, v41, v76, v78, v82, v84, v88, v90, v94, v96, v100, v102, v105, v108,
        v112, v114, v117, v120, v145, v147, v149, v151, v156, v172;
    uint32_t v5, v6, v9, v22, v23, v31, v36, v42, v71, v80, v92, v97, v106, v118, v121, v122, v123, v124,
        v125, v126, v127, v131, v133, v134, v136, v138, v152, v158, v160, v175, v176, v182, v183, v184,
        v185, v186, v199, v200, v201, v202, v210, v212, v213, v214;
    struct s_1418c5c60_34 *v7;
    struct s_1418c5c60_35 *v8;
    uint64_t v10, v11, v12, v14, v19, v24, v30, v43, v45, v58, v59, v129, v130, v135, v137, v139, v140,
        v141, v142, v143, v144, v153, v154, v155, v162, v166, v177, v178, v180, v181, v211;
    float v13, v15, v16, v17, v18, v20, v21, v26, v27, v28, v29, v32, v33, v34, v35, v39, v44, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v60, v61, v62, v63, v65, v66, v67, v68, v70,
        v72, v74, v75, v81, v87, v93, v99, v104, v111, v116, v146, v148, v150, v157, v159, v161, v164,
        v167, v168, v169, v170, v173, v174, v179, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v203, v204, v205, v206, v207, v208;
    void *v25, *v64, *v128, *v132, *v209;
    bool v69, v163, v165;
    int32_t v73, v77, v79, v83, v85, v86, v89, v91, v95, v98, v101, v103, v107, v109, v110, v113, v115,
        v119;
    uint8_t local_1d8[32];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
    uint8_t local_150[8];
    uint32_t local_148;
    uint8_t local_140[16];
    uint128_t local_130;
    uint64_t local_120;
    uint64_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = xmm6;
    local_48 = xmm7;
    local_58 = xmm8;
    local_68 = xmm9;
    local_78 = xmm10;
    local_88 = xmm11;
    local_98 = xmm12;
    local_a8 = xmm13;
    local_b8 = xmm14;
    local_c8 = xmm15;
    v1 = (struct s_1418c5c60_32 *)a2->f0x1d8_64;
    v2 = (struct s_1418c5c60_33 *)VCALL(a1, 131)(a1) /* likely */;
    local_118 = 0;
    local_120 = 0x3f800000;
    v3 = *(uint128_u *)v2;
    v4 = *(uint128_u *)((void *)v2 + 16);
    local_e8 = v2->f0x20_32;
    local_108 = v3;
    local_e4 = v2->f0x24_32;
    v5 = v2->f0x2c_32;
    local_f8 = v4;
    v6 = v2->f0x28_32;
    local_dc = v5;
    local_e0 = v6;
    *(uint64_u *)local_140 = 0x3f800000;
    *(uint64_u *)&local_140[8] = 0;
    local_130 = 0x3f800000;
    sub_1417bd8c0(sub_1417bd820(a2), local_140);
    sub_14181c0b0(local_140, &local_1a0, &local_108);
    v7 = (struct s_1418c5c60_34 *)a1->f0x1d8_64;
    v8 = (void *)v7 + 232;
    *(ptr_u *)local_150 = v8;
    v9 = v7->f0xfc_32;
    v10 = (uint64_t)v9 * 12;
    v11 = v10 + 15;
    if (v11 <= v10) {
        v11 = 0xffffffffffffff0;
    }
    v12 = v11 & 0xfffffffffffffff0;
    __chkstk();
    v13 = as_f32(local_174);
    v14 = (uint64_t)local_1d8 - v12;
    v15 = as_f32(local_178);
    v16 = as_f32(local_17c);
    v17 = as_f32(local_180);
    v18 = as_f32(local_184);
    v19 = v14 + 32;
    v20 = as_f32(local_188);
    v21 = as_f32(local_18c);
    *(uint64_u *)local_160 = v19;
    if (v9 != 0) {
        v22 = 0;
        do {
            v23 = v22 + 1;
            v12 = v7->f0x100_64;
            v24 = (uint64_t)v22 * 12;
            v25 = (void *)(v12 + v24);
            v26 = *(float_u *)(v25 + 4);
            v27 = *(float_u *)v25;
            v28 = *(float_u *)(v25 + 8);
            v29 = v27 * as_f32(local_194) + v26 * as_f32(local_190) + v28 * v21;
            v30 = v19 + v24;
            *(float_u *)v30 = v16 + (v27 * as_f32(local_1a0) + v26 * as_f32(local_19c) + v28 * as_f32(local_198));
            *(float_u *)(v30 + 4) = v15 + v29;
            *(float_u *)(v30 + 8) = v13 + (v27 * v20 + v26 * v18 + v28 * v17);
            v22 = v23;
        } while (v22 < v7->f0xfc_32);
    }
    v31 = v7->f0xfc_32;
    local_168 = v31;
    *(uint64_u *)local_140 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_140[8] = 0xff7fffff7f7fffff;
    v32 = *(float_u *)&local_140[12];
    v33 = *(float_u *)&local_140[8];
    v34 = *(float_u *)&local_140[4];
    v35 = *(float_u *)local_140;
    if (v31 < 4) {
        v36 = 0;
        v37 = (uint128_t)as_u32(v32);
        v38 = (uint128_t)as_u32(v35);
        v39 = -3.4028235e38f;
        v40 = 0xff7fffff;
        v41 = (uint128_t)as_u32(v33);
    } else {
        v42 = ((v31 - 4) >> 2) + 1;
        v43 = v14 + 52;
        v44 = -3.4028235e38f;
        v39 = -3.4028235e38f;
        v45 = v42;
        do {
            v46 = *(float_u *)(v43 - 20);
            v47 = *(float_u *)(v43 - 12);
            v48 = *(float_u *)(v43 - 16);
            v49 = *(float_u *)(v43 - 4);
            v50 = *(float_u *)v43;
            v51 = *(float_u *)(v43 - 8);
            v52 = *(float_u *)(v43 + 20);
            v53 = *(float_u *)(v43 + 4);
            v54 = *(float_u *)(v43 + 12);
            v55 = *(float_u *)(v43 + 8);
            v56 = *(float_u *)(v43 + 24);
            v57 = *(float_u *)(v43 + 16);
            v32 = f32_max_x86(v57, f32_max_x86(v53, f32_max_x86(v51, f32_max_x86(v46, v32))));
            v39 = f32_max_x86(v52, f32_max_x86(v55, f32_max_x86(v49, f32_max_x86(v48, v39))));
            v35 = f32_min_x86(v57, f32_min_x86(v53, f32_min_x86(v51, f32_min_x86(v46, v35))));
            v34 = f32_min_x86(v52, f32_min_x86(v55, f32_min_x86(v49, f32_min_x86(v48, v34))));
            v44 = f32_max_x86(v56, f32_max_x86(v54, f32_max_x86(v50, f32_max_x86(v47, v44))));
            v33 = f32_min_x86(v56, f32_min_x86(v54, f32_min_x86(v50, f32_min_x86(v47, v33))));
            v43 = v43 + 48;
            v45 = v45 - 1;
        } while (v45 != 0);
        v36 = v42 << 2;
        v37 = (uint128_t)as_u32(v32);
        v38 = (uint128_t)as_u32(v35);
        v40 = (uint128_t)as_u32(v44);
        v41 = (uint128_t)as_u32(v33);
        v12 = v42;
    }
    if (v36 < v31) {
        v58 = v36;
        v12 = v31 - v36;
        v59 = v19 + ((v58 + ((v58 + 1) << 1)) << 2);
        v60 = as_f32((uint32_t)v37);
        v61 = as_f32((uint32_t)v38);
        v62 = as_f32((uint32_t)v40);
        v63 = as_f32((uint32_t)v41);
        v64 = (void *)v12;
        do {
            v65 = *(float_u *)(v59 - 8);
            v66 = *(float_u *)(v59 - 4);
            v67 = *(float_u *)v59;
            v60 = f32_max_x86(v65, v60);
            v61 = f32_min_x86(v65, v61);
            v39 = f32_max_x86(v66, v39);
            v34 = f32_min_x86(v66, v34);
            v62 = f32_max_x86(v67, v62);
            v63 = f32_min_x86(v67, v63);
            v59 = v59 + 12;
            v64 = v64 - 1;
        } while (v64 != NULL);
        v38 = (uint128_t)as_u32(v61);
        v37 = (uint128_t)as_u32(v60);
        v41 = (uint128_t)as_u32(v63);
        v40 = (uint128_t)as_u32(v62);
    }
    v68 = v1->f0x28_f32;
    if (v68 >= 0.0f) {
        if (v68 > 0.0f && v34 > v68) {
            return 0;
        }
    } else if (!(v39 >= v68)) {
        return 0;
    }
    v69 = v68 > 0.0f;
    if (v69 || !(0.0f >= v1->f0x2c_f32)) {
        v70 = 3.4028235e38f;
    } else {
        v70 = -3.4028235e38f;
    }
    v71 = v1->f0x10_32;
    v72 = 1.0f / a2->f0x1e4_f32;
    v73 = v71 - 2;
    local_1ac = v73;
    v74 = 1.0f / a2->f0x1e8_f32;
    if (!(v72 > 0.0f)) {
        v75 = as_f32((uint32_t)v37) * v72;
        v76 = insert128(v37, as_u32(v75), 0, 32);
        v77 = f32_to_i32_trunc(v75);
        if (v77 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v77)), v75)) {
                v78 = v_shuffle32x4(v76, v76, 0, 4, 1, 5);
                v75 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v77 - ((uint32_t)(((uint8_t)((int128_t)v78 < 0) << 3) | (((uint8_t)((v78 >> 95) & 1) << 2) | (((uint8_t)((v78 >> 63) & 1) << 1) | ((v78 >> 31) & 1)))) & 1))));
            }
        }
        v79 = f32_to_i32_trunc(v75);
        if (v79 <= v73) {
            local_1ac = v79 < 0 ? 0 : v79;
        }
        v80 = v71 - 1;
        v81 = as_f32((uint32_t)v38) * v72;
        v82 = insert128(v38, as_u32(v81), 0, 32);
        local_1b8 = v80;
        v83 = f32_to_i32_trunc(v81);
        if (v83 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v83)), v81)) {
                v84 = v_shuffle32x4(v82, v82, 0, 4, 1, 5);
                v81 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v83 + (((uint32_t)(((uint8_t)((int128_t)v84 < 0) << 3) | (((uint8_t)((v84 >> 95) & 1) << 2) | (((uint8_t)((v84 >> 63) & 1) << 1) | ((v84 >> 31) & 1)))) & 1) ^ 1))));
            }
        }
        v85 = f32_to_i32_trunc(v81);
        v86 = v80;
    } else {
        v87 = as_f32((uint32_t)v38) * v72;
        v88 = insert128(v38, as_u32(v87), 0, 32);
        v89 = f32_to_i32_trunc(v87);
        if (v89 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v89)), v87)) {
                v90 = v_shuffle32x4(v88, v88, 0, 4, 1, 5);
                v87 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v89 - ((uint32_t)(((uint8_t)((int128_t)v90 < 0) << 3) | (((uint8_t)((v90 >> 95) & 1) << 2) | (((uint8_t)((v90 >> 63) & 1) << 1) | ((v90 >> 31) & 1)))) & 1))));
            }
        }
        v91 = f32_to_i32_trunc(v87);
        if (v91 <= v73) {
            local_1ac = v91 < 0 ? 0 : v91;
        }
        v92 = v71 - 1;
        v93 = as_f32((uint32_t)v37) * v72;
        v94 = insert128(v37, as_u32(v93), 0, 32);
        local_1b8 = v92;
        v95 = f32_to_i32_trunc(v93);
        if (v95 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v95)), v93)) {
                v96 = v_shuffle32x4(v94, v94, 0, 4, 1, 5);
                v93 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v95 + (((uint32_t)(((uint8_t)((int128_t)v96 < 0) << 3) | (((uint8_t)((v96 >> 95) & 1) << 2) | (((uint8_t)((v96 >> 63) & 1) << 1) | ((v96 >> 31) & 1)))) & 1) ^ 1))));
            }
        }
        v85 = f32_to_i32_trunc(v93);
        v86 = v92;
    }
    if (v85 <= v86) {
        local_1b8 = v85 < 0 ? 0 : v85;
    }
    v97 = v1->f0x14_32;
    v98 = v97 - 2;
    local_1b0 = v98;
    if (!(v74 > 0.0f)) {
        v99 = as_f32((uint32_t)v40) * v74;
        v100 = insert128(v40, as_u32(v99), 0, 32);
        v101 = f32_to_i32_trunc(v99);
        if (v101 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v101)), v99)) {
                v102 = v_shuffle32x4(v100, v100, 0, 4, 1, 5);
                v99 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v101 - ((uint32_t)(((uint8_t)((int128_t)v102 < 0) << 3) | (((uint8_t)((v102 >> 95) & 1) << 2) | (((uint8_t)((v102 >> 63) & 1) << 1) | ((v102 >> 31) & 1)))) & 1))));
            }
        }
        v103 = f32_to_i32_trunc(v99);
        if (v103 <= v98) {
            local_1b0 = v103 < 0 ? 0 : v103;
        }
        v104 = as_f32((uint32_t)v41) * v74;
        v105 = insert128(v41, as_u32(v104), 0, 32);
        v106 = v97 - 1;
        local_1b4 = v106;
        v107 = f32_to_i32_trunc(v104);
        if (v107 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v107)), v104)) {
                v108 = v_shuffle32x4(v105, v105, 0, 4, 1, 5);
                v104 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v107 + (((uint32_t)(((uint8_t)((int128_t)v108 < 0) << 3) | (((uint8_t)((v108 >> 95) & 1) << 2) | (((uint8_t)((v108 >> 63) & 1) << 1) | ((v108 >> 31) & 1)))) & 1) ^ 1))));
            }
        }
        v109 = f32_to_i32_trunc(v104);
        v110 = v106;
    } else {
        v111 = as_f32((uint32_t)v41) * v74;
        v112 = insert128(v41, as_u32(v111), 0, 32);
        v113 = f32_to_i32_trunc(v111);
        if (v113 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v113)), v111)) {
                v114 = v_shuffle32x4(v112, v112, 0, 4, 1, 5);
                v111 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v113 - ((uint32_t)(((uint8_t)((int128_t)v114 < 0) << 3) | (((uint8_t)((v114 >> 95) & 1) << 2) | (((uint8_t)((v114 >> 63) & 1) << 1) | ((v114 >> 31) & 1)))) & 1))));
            }
        }
        v115 = f32_to_i32_trunc(v111);
        if (v115 <= v98) {
            local_1b0 = v115 < 0 ? 0 : v115;
        }
        v116 = as_f32((uint32_t)v40) * v74;
        v117 = insert128(v40, as_u32(v116), 0, 32);
        v118 = v97 - 1;
        local_1b4 = v118;
        v119 = f32_to_i32_trunc(v116);
        if (v119 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v119)), v116)) {
                v120 = v_shuffle32x4(v117, v117, 0, 4, 1, 5);
                v116 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v119 + (((uint32_t)(((uint8_t)((int128_t)v120 < 0) << 3) | (((uint8_t)((v120 >> 95) & 1) << 2) | (((uint8_t)((v120 >> 63) & 1) << 1) | ((v120 >> 31) & 1)))) & 1) ^ 1))));
            }
        }
        v109 = f32_to_i32_trunc(v116);
        v110 = v118;
    }
    if (v109 <= v110) {
        local_1b4 = v109 < 0 ? 0 : v109;
    }
    v121 = local_1ac;
    v122 = local_1b8;
    v123 = local_1b4;
    if (v121 > v122) {
        v124 = v31;
        v125 = v121;
        v12 = v122;
    } else {
        v126 = local_1b0;
        v127 = v97 * v121;
        local_1a8 = v127;
        v128 = (void *)(uint64_t)(v122 - v121 + 1);
        *(ptr_u *)local_140 = v128;
        v129 = v126 + 2 + v127;
        v130 = v127;
        v131 = v97;
        v12 = (uint64_t)v128;
        do {
            if (v126 > v123) {
                v132 = v128;
                goto continue_b92;
            }
            v133 = v123 - v126;
            v134 = v133 + 1;
            if (v134 < 4) {
                v135 = v126;
                v12 = v134;
            } else {
                v136 = v1->f0x1c_32;
                v137 = v1->f0x20_64;
                v138 = v136 << 2;
                v139 = ((v133 - 3) >> 2) + 1;
                v140 = (uint32_t)(v129 - 2) * v136;
                v141 = (uint32_t)(v129 - 1) * v136;
                v142 = (uint32_t)v129 * v136;
                v143 = (uint32_t)(v129 + 1) * v136;
                v144 = v139;
                for (;;) {
                    v145 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v140 + v137));
                    if (v69 || !(0.0f >= v1->f0x2c_f32)) {
                        v146 = f32_min_x86(as_f32((uint32_t)v145), v70);
                    } else {
                        v146 = f32_max_x86(as_f32((uint32_t)v145), v70);
                    }
                    v147 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v141 + v137));
                    if (v69 || !(0.0f >= v1->f0x2c_f32)) {
                        v148 = f32_min_x86(as_f32((uint32_t)v147), v146);
                    } else {
                        v148 = f32_max_x86(as_f32((uint32_t)v147), v146);
                    }
                    v149 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v142 + v137));
                    if (v69 || !(0.0f >= v1->f0x2c_f32)) {
                        v150 = f32_min_x86(as_f32((uint32_t)v149), v148);
                    } else {
                        v150 = f32_max_x86(as_f32((uint32_t)v149), v148);
                    }
                    v151 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v143 + v137));
                    if (v69 || !(0.0f >= v1->f0x2c_f32)) {
                        v70 = f32_min_x86(as_f32((uint32_t)v151), v150);
                    } else {
                        v70 = f32_max_x86(as_f32((uint32_t)v151), v150);
                    }
                    if (v144 != 1) {
                        v140 = (uint32_t)v140 + v138;
                        v141 = (uint32_t)v141 + v138;
                        v142 = (uint32_t)v142 + v138;
                        v143 = (uint32_t)v143 + v138;
                        v144 = v144 - 1;
                    } else {
                        break;
                    }
                }
                v135 = (uint32_t)(v126 + (v139 << 2));
                v123 = local_1b4;
                v130 = local_1a8;
                v131 = v1->f0x14_32;
                v128 = *(ptr_u *)local_140;
                v12 = (uint32_t)v143;
            }
            if ((uint32_t)v135 > v123) {
                v132 = v128;
                goto continue_b92;
            }
            v152 = v1->f0x1c_32;
            v153 = v1->f0x20_64;
            v154 = (uint32_t)(v130 + v135) * v152;
            v155 = v123 - (uint32_t)v135 + 1;
            for (;;) {
                v156 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v154 + v153));
                if (v69 || !(0.0f >= v1->f0x2c_f32)) {
                    v157 = f32_min_x86(as_f32((uint32_t)v156), v70);
                } else {
                    v157 = f32_max_x86(as_f32((uint32_t)v156), v70);
                }
                if (v155 != 1) {
                    v154 = (uint32_t)v154 + v152;
                    v70 = v157;
                    v155 = v155 - 1;
                } else {
                    break;
                }
            }
            v132 = *(ptr_u *)local_140;
            v70 = v157;
            v12 = (uint32_t)v154;
        continue_b92:
            v158 = (uint32_t)v130 + v131;
            v128 = v132 - 1;
            local_1a8 = v158;
            *(ptr_u *)local_140 = v128;
            v129 = (uint32_t)v129 + v131;
            v130 = v158;
        } while ((uint64_t)v132 != 1);
        v124 = local_168;
        v19 = *(uint64_u *)local_160;
        v8 = *(ptr_u *)local_150;
        v125 = local_1ac;
    }
    v159 = v70 * a2->f0x1e0_f32;
    if (v69 || !(0.0f >= v1->f0x2c_f32)) {
        if (!(v39 >= v159)) {
            return 0;
        }
    } else if (v34 > v159) {
        return 0;
    }
    if (v124 != 0) {
        v160 = 0;
        do {
            v161 = v1->f0x28_f32;
            v162 = v160;
            v163 = v161 > 0.0f;
            if (v163 || !(0.0f >= v1->f0x2c_f32)) {
                v164 = *(float_u *)(v19 + v162 * 12 + 4);
                v165 = !(v164 > v159);
            } else {
                v164 = *(float_u *)(v19 + v162 * 12 + 4);
                v165 = !(v159 > v164);
            }
            v12 = (v162 & 0xffffffffffffff00) | (uint8_t)!v165;
            if (v165) goto continue_b122;
            v166 = v19 + v162 * 12;
            v167 = *(float_u *)v166;
            v168 = *(float_u *)(v166 + 8);
            v169 = v167 * a2->f0x1f8_f32;
            v170 = v168 * a2->f0x1fc_f32;
            if (!(v169 >= 0.0f) || !(v170 >= 0.0f)) goto continue_b122;
            v171 = (struct s_1418c5c60_32 *)a2->f0x1d8_64;
            v12 = v171->f0x10_32 - 1;
            if (v169 >= (float)(int64_t)v12) goto continue_b122;
            v12 = v171->f0x14_32 - 1;
            if (v170 >= (float)(int64_t)v12) goto continue_b122;
            v172 = sub_1417ef9e0(v171, v169, v170, /*out rax*/ &v12);
            v173 = v1->f0x2c_f32;
            v174 = v164 - as_f32((uint32_t)v172) * a2->f0x1e0_f32;
            if (!f32_lessgreater(v173, 0.0f)) {
                if (!v163) {
                    if (!(v174 > 0.0f)) goto L_1418c66e7;
                    if (!(v161 > 0.0f)) goto continue_b122;
                }
                if (!(v174 > -0.0f)) goto continue_b122;
            } else {
                if (!(v173 > 0.0f)) {
                    if (!(v174 > 0.0f) && v174 >= v173) goto L_1418c66e7;
                    if (!(v173 > 0.0f)) goto continue_b122;
                }
                if (!(v174 > -0.0f) || v174 >= v173) goto continue_b122;
            }
        L_1418c66e7:
            v12 = sub_14188ea40(a2, v167, v168);
            if ((uint32_t)v12 != -1) {
                return 1;
            }
        continue_b122:
            v175 = v160 + 1;
            v160 = v175;
        } while (v160 < v8->f0x14_32);
    }
    if (v8->f0x50_32 != 0) {
        v176 = 0;
        do {
            v177 = v8->f0x54_64 + ((uint64_t)v176 << 1);
            v178 = *(uint8_t *)v177;
            v12 = *(uint8_t *)(v177 + 1);
            if (!(0.0f >= v1->f0x28_f32) || !(0.0f >= v1->f0x2c_f32)) {
                v179 = *(float_u *)(v19 + v178 * 12 + 4);
                if (!(v179 >= v159) && v159 > *(float_u *)(v19 + v12 * 12 + 4)) goto continue_b134;
            } else {
                v179 = *(float_u *)(v19 + v178 * 12 + 4);
                if (v179 > v159) {
                    if (!(v159 >= *(float_u *)(v19 + v12 * 12 + 4))) goto continue_b134;
                }
            }
            v180 = v19 + v178 * 12;
            *(uint32_u *)local_160 = *(uint32_u *)v180;
            v181 = v19 + v12 * 12;
            v182 = *(uint32_u *)v181;
            *(float_u *)&local_160[4] = v179;
            v183 = *(uint32_u *)(v180 + 8);
            *(uint32_u *)local_150 = v182;
            v184 = *(uint32_u *)(v181 + 8);
            local_158 = v183;
            v185 = *(uint32_u *)(v181 + 4);
            local_148 = v184;
            *(uint32_u *)&local_150[4] = v185;
            *(uint8_t *)&local_140[12] = 0;
            sub_1418c26a0(a2, local_160, local_150, local_140, /*out rax*/ &v12);
            if (*(uint8_t *)&local_140[12] != 0) {
                return 1;
            }
        continue_b134:
            v186 = v176 + 1;
            v176 = v186;
        } while (v176 < v8->f0x50_32);
    }
    v187 = as_f32(local_190);
    v188 = as_f32(local_184);
    v189 = as_f32(local_18c);
    v190 = as_f32(local_180);
    v191 = as_f32(local_194);
    v192 = as_f32(local_188);
    v193 = as_f32(local_17c ^ 0x80000000);
    v194 = as_f32(local_174 ^ 0x80000000);
    v195 = as_f32(local_178 ^ 0x80000000);
    v196 = v187 * v195 + as_f32(local_19c) * v193 + v188 * v194;
    v197 = v189 * v195 + as_f32(local_198) * v193 + v190 * v194;
    v198 = v191 * v195 + as_f32(local_1a0) * v193 + v192 * v194;
    if (v125 > local_1b8) {
        return 0;
    }
    v12 = local_1b0;
    v199 = local_1b8;
    for (;;) {
        if ((uint32_t)v12 <= v123) {
            v200 = v12;
            do {
                v201 = v1->f0x14_32 * v125 + v200;
                if ((uint8_t)sub_14188e7c0(a2, v201) == 0) goto continue_b146;
                v202 = v8->f0x34_32;
                v12 = v200;
                v203 = (float)(int64_t)(uint64_t)v125 * a2->f0x1e4_f32;
                v204 = (float)(int64_t)v12 * a2->f0x1e8_f32;
                v205 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v1->f0x1c_32 * v201 + v1->f0x20_64))) * a2->f0x1e0_f32;
                v206 = v198 + (v191 * v205 + as_f32(local_1a0) * v203 + v192 * v204);
                v207 = v187 * v205 + as_f32(local_19c) * v203 + v188 * v204 + v196;
                v208 = v189 * v205 + as_f32(local_198) * v203 + v190 * v204 + v197;
                if (v202 == 0) {
                    return 1;
                }
                v209 = (void *)v8->f0x38_64;
                v210 = 0;
                for (;;) {
                    v12 = v210;
                    v211 = v12 * 44 + (uint64_t)v209;
                    if (v207 * *(float_u *)(v211 + 24) + v206 * *(float_u *)(v211 + 20) + v208 * *(float_u *)(v211 + 28) + *(float_u *)(v211 + 32) >= 0.0f) break;
                    v212 = v210 + 1;
                    if (v212 >= v202) {
                        return 1;
                    }
                    v210 = v212;
                }
                v192 = as_f32(local_188);
                v188 = as_f32(local_184);
            continue_b146:
                v213 = v200 + 1;
                v200 = v213;
            } while (v200 <= v123);
            v199 = local_1b8;
            v12 = local_1b0;
        }
        v214 = v125 + 1;
        if (v214 > v199) {
            return 0;
        }
        v125 = v214;
    }
}
