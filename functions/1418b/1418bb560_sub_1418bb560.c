/* sub_1418bb560 @ 0x1418bb560
 * 3929 bytes, 51 blocks, 802 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bb647 sub_1417bd8c0
 *   0x1418bb678 memset (import)
 *   0x1418bb694 sub_141762f60
 *   0x1418bb6f4 sub_1417bd820
 *   0x1418bba55 sub_1417eec50
 *   0x1418bbb80 sub_1418b96c0
 *   0x1418bbbd7 sub_141875d50
 *   0x1418bbcc4 sub_1417f23c0
 *   0x1418bbe51 sub_1417f22a0
 *   0x1418bbfa1 sub_141875d50
 *   0x1418bbfc7 sub_1417f30c0
 *   0x1418bc18c sub_1417f5f60
 *   0x1418bc231 sub_141900780
 *   0x1418bc3ae sub_141875d50
 *   0x1418bc465 __security_check_cookie
 * structure: 24 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x14209a5d8 g_14209a5d8 addr
 * interface:
 *   signature: void sub_1418bb560(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bb560_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb560_3) == 420, "");

struct s_1418bb560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb560_0) == 44, "");

struct s_1418bb560_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb560_32) == 60, "");

struct s_1418bb560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    uint64_t f0x1d8_64; /* struct s_1418bb560_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb560_33) == 480, "");

struct s_1418bb560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[208];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb560_34) == 256, "");

struct s_1418bb560_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb560_35) == 48, "");

struct s_1418bb560_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb560_36) == 136, "");

struct s_141875d50_1; /* likely: accessed elsewhere (types.h) */

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1418bb560_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb560_37) == 24, "");

struct s_1418bb560_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb560_38) == 40, "");

struct s_1418bb560_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb560_39) == 36, "");

struct s_1418bb560_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bb560_40) == 8, "");

// 0x1418bb560 sub_1418bb560 (3929 bytes)
// likely: that there is no result (heuristic)
void sub_1418bb560(struct s_1418bb560_0 *a1, uint32_t a2, void *a3, struct s_1418bb560_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1418bb560_32 *v1;
    uint64_t v2, v11, v12, v19, v37, v38, v61, v62, v63, v65, v66, v67, v69, v84, v85, v89, v91, v104,
        v126, v127, v145, v146, v148, v149, v153, v154, v156, v157, v178;
    struct s_1418bb560_33 *v3;
    void *v4, *v18, *v25, *v27, *v39, *v44, *v49, *v59, *v75, *v108, *v109, *v128, *v132, *v144;
    uint128_t v5, v7, v57;
    uint32_t v6, v8, v10, v13, v14, v20, v21, v22, v23, v24, v55, v56, v71, v72, v76, v79, v80, v81, v82,
        v83, v116, v117, v124, v143, v147, v162, v177, v179;
    struct s_1418bb560_34 *v9;
    uint16_t v15, v26, v54, v77, v119, v141;
    struct s_1418bb560_35 *v16;
    struct s_1418bb560_36 *v17;
    float v28, v29, v30, v31, v32, v33, v34, v35, v36, v40, v41, v42, v43, v45, v46, v47, v48, v50, v51,
        v52, v53, v58, v60, v64, v68, v70, v74, v86, v87, v88, v90, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v105, v106, v110, v111, v112, v115, v118, v120, v121, v122, v123,
        v129, v130, v131, v133, v134, v135, v136, v137, v138, v139, v140, v142, v150, v151, v152, v155,
        v158, v159, v160, v161, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176;
    struct s_1418bb560_37 *v73;
    struct s_1418bb560_38 *v78;
    struct s_141875d50_1 *v107;
    struct s_1418bb560_39 *v113;
    struct s_141875d50_0 *v114;
    struct s_1418bb560_40 *v125;
    uint16_t local_328;
    uint32_t local_324;
    uint32_t local_320;
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2f0;
    uint32_t local_2e8;
    uint8_t local_2e4[8];
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint64_t local_278;
    uint8_t local_270[16];
    uint8_t local_260[16];
    uint8_t local_250[8];
    uint8_t local_248[8];
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;

    v1 = (struct s_1418bb560_32 *)a7;
    v2 = a6;
    v3 = (struct s_1418bb560_33 *)a5;
    v4 = (void *)a8;
    v5 = *(uint128_u *)((void *)v1 + 40);
    local_168 = (uint64_t)a1;
    *(uint64_u *)local_270 = 0x3f800000;
    *(uint64_u *)&local_270[8] = 0;
    local_278 = v2;
    v6 = v1->f0x38_32;
    *(uint64_u *)local_260 = 0x3f800000;
    *(uint64_u *)&local_260[8] = 0;
    local_2c0 = (uint64_t)v3;
    v7 = *(uint128_u *)((void *)v1 + 24);
    local_2c8 = (uint64_t)v1;
    *(uint128_u *)local_110 = v5;
    local_220 = (uint64_t)v4;
    v8 = v1->f0x4_32;
    *(uint128_u *)local_120 = v7;
    *(uint64_u *)local_248 = 0;
    local_fc = v1->f0x0_32;
    local_f4 = v1->f0x8_32;
    local_f8 = v8;
    *(uint64_u *)local_250 = 0x3f800000;
    local_100 = v6;
    sub_1417bd8c0(local_120, local_270);
    v9 = (struct s_1418bb560_34 *)v3->f0x1d8_64;
    v10 = a1->f0x28_32;
    a1->f0x28_32 = v10 + 1;
    local_218 = (uint64_t)v9;
    local_324 = 0;
    if (v10 == -1) {
        v11 = a1->f0x20_64;
        if (v11 != 0) {
            memset(v11, 0, a1->f0x1c_32 << 2, v1) /* likely */;
        }
        a1->f0x28_32 = a1->f0x1c_32;
    }
    v12 = v9->f0x20_64;
    local_290 = a1->f0x28_32;
    if (v12 == 0) {
        sub_141762f60((void *)v9 + 8);
    }
    local_140 = v9->f0x20_64;
    v13 = v9->f0xf8_32;
    *(uint64_u *)local_2e4 = 0;
    local_2e8 = 0;
    if (((uint8_t)v13 & 8) == 0) {
        v14 = 0x3f800000;
    } else {
        v14 = 0xbf800000;
    }
    v15 = (uint32_t)0x1000201 >> ((uint8_t)(v9->f0xfc_32 << 3) & 0x1f);
    *(uint32_u *)((void *)&local_278 + ((uint64_t)(v13 & 3) << 2) - 112) = v14;
    v16 = (struct s_1418bb560_35 *)sub_1417bd820(v3);
    v17 = (struct s_1418bb560_36 *)local_218;
    local_228 = (uint64_t)v16;
    v18 = (void *)v17->f0x80_64;
    local_178 = (uint64_t)v18;
    if (a2 == 0) {
        return;
    }
    v19 = a9;
    v20 = local_2e8;
    v21 = *(uint32_u *)local_2e4;
    local_150 = v19 + 8;
    local_308 = v20 ^ 0x80000000;
    v22 = *(uint32_u *)&local_2e4[4];
    local_158 = (uint64_t)v4 - v19;
    local_304 = v21 ^ 0x80000000;
    local_300 = v22 ^ 0x80000000;
    local_160 = (uint8_t)(v15 >> 8);
    local_170 = (uint8_t)v15;
    v23 = a2;
    do {
        v24 = *(uint32_u *)a3;
        local_27c = v23 - 1;
        local_180 = (uint64_t)a3 + 4;
        if (v18 == NULL) {
            local_320 = v24;
        } else {
            local_320 = *(uint32_u *)(v18 + ((uint64_t)v24 << 2));
        }
        v25 = (void *)v17->f0x78_64;
        if (v25 == NULL) {
            v26 = v3->f0x1a2_16;
        } else {
            v26 = *(uint16_u *)(v25 + ((uint64_t)v24 << 1));
        }
        v27 = (void *)v17->f0x10_64;
        v28 = v16->f0x4_f32;
        v29 = v16->f0x0_f32;
        v30 = v16->f0x8_f32;
        v31 = v16->f0x10_f32;
        v32 = v16->f0xc_f32;
        v33 = v16->f0x1c_f32;
        v34 = v16->f0x18_f32;
        v35 = v16->f0x14_f32;
        v36 = v16->f0x20_f32;
        local_328 = v26;
        local_284 = *(uint8_t *)(v17->f0x48_64 + v24);
        v37 = v17->f0x18_64 + (uint64_t)v24 * 12;
        v38 = *(uint32_u *)v37;
        local_2b8 = v37;
        v39 = v27 + v38 * 12;
        v40 = *(float_u *)(v39 + 4);
        v41 = *(float_u *)v39;
        v42 = *(float_u *)(v39 + 8);
        *(float_u *)local_120 = v29 * v41 + v28 * v40 + v42 * v30 + v16->f0x24_f32;
        v43 = v41 * v34 + v40 * v33 + v42 * v36 + v16->f0x2c_f32;
        *(float_u *)&local_120[4] = v41 * v32 + v40 * v31 + v42 * v35 + v16->f0x28_f32;
        *(float_u *)&local_120[8] = v43;
        v44 = v27 + (uint64_t)*(uint32_u *)(v37 + 4) * 12;
        v45 = *(float_u *)(v44 + 4);
        v46 = *(float_u *)v44;
        v47 = *(float_u *)(v44 + 8);
        *(float_u *)&local_120[12] = v29 * v46 + v28 * v45 + v47 * v30 + v16->f0x24_f32;
        v48 = v46 * v34 + v45 * v33 + v47 * v36 + v16->f0x2c_f32;
        *(float_u *)local_110 = v46 * v32 + v45 * v31 + v47 * v35 + v16->f0x28_f32;
        *(float_u *)&local_110[4] = v48;
        v49 = v27 + (uint64_t)*(uint32_u *)(v37 + 8) * 12;
        v50 = *(float_u *)(v49 + 4);
        v51 = *(float_u *)v49;
        v52 = *(float_u *)(v49 + 8);
        *(float_u *)&local_110[8] = v29 * v51 + v28 * v50 + v52 * v30 + v16->f0x24_f32;
        v53 = v51 * v34 + v50 * v33 + v52 * v36 + v16->f0x2c_f32;
        *(float_u *)&local_110[12] = v51 * v32 + v50 * v31 + v52 * v35 + v16->f0x28_f32;
        local_100 = as_u32(v53);
        sub_1417eec50(&local_2a0, local_120, &local_120[12], &local_110[8]);
        v54 = local_328;
        v55 = local_324;
        v56 = 1;
        v57 = local_2a0;
        v58 = as_f32(local_29c);
        v59 = (void *)local_150;
        v60 = as_f32(local_298);
        v61 = 0;
        v62 = 0;
        do {
            if ((v55 & v56) != 0) goto continue_b24;
            if (as_f32((uint32_t)v57) * *(float_u *)(v59 - 8) + v58 * *(float_u *)(v59 - 4) + v60 * *(float_u *)v59 >= 0.0f) goto continue_b24;
            v63 = local_158 + (uint64_t)v59;
            v64 = as_f32((uint32_t)v57) * *(float_u *)(v63 - 8) + v58 * *(float_u *)(v63 - 4) + v60 * *(float_u *)v63 + as_f32(local_294);
            if (v64 >= 0.0f) goto continue_b24;
            v65 = local_160;
            v66 = local_170;
            v67 = (uint64_t)&local_278 + (v65 << 2);
            v68 = *(float_u *)(v67 + 344);
            v69 = (uint64_t)&local_278 + (v66 << 2);
            v70 = *(float_u *)(v69 + 344);
            if ((uint32_t)sub_1418b96c0(*(uint32_u *)(v4 + ((v66 + v61) << 2)), *(uint32_u *)(v4 + ((v65 + v61) << 2)), v70, v68, *(float_u *)(v69 + 356) - v70, *(float_u *)(v67 + 356) - v68, *(float_u *)(v69 + 368) - v70, *(float_u *)(v67 + 368) - v68) == 0) {
                v55 = local_324;
            } else {
                sub_141875d50(local_278, a4, local_2c0, insert128(v57, as_u32(v64), 0, 32), v4 + v62 * 12, &local_2a0, a4->f0x1a2_16, v54, 0xffffffff, local_320);
                v60 = as_f32(local_298);
                v71 = local_324 | v56;
                v58 = as_f32(local_29c);
                v57 = local_2a0;
                local_324 = v71;
                v55 = v71;
            }
        continue_b24:
            v72 = (uint32_t)v62 + 1;
            v56 = rol32(v56, 1);
            v59 = v59 + 12;
            v61 = v61 + 3;
            v62 = v72;
        } while (v72 < 8);
        v73 = (struct s_1418bb560_37 *)local_2c8;
        v74 = as_f32(local_2e8);
        v75 = (void *)local_2b8;
        v76 = v73->f0xc_32;
        v77 = local_328;
        v78 = (struct s_1418bb560_38 *)local_168;
        v79 = local_290;
        local_1fc = v73->f0x10_32;
        v80 = v73->f0xc_32;
        local_200 = v76;
        v81 = v73->f0x14_32;
        local_1f0 = v80 ^ 0x80000000;
        v82 = v73->f0x14_32;
        local_1f8 = v81;
        v83 = v73->f0x10_32;
        local_1e8 = v82 ^ 0x80000000;
        local_1ec = v83 ^ 0x80000000;
        v84 = 0;
        v85 = (uint64_t)&local_120[8];
        do {
            if (*(uint32_u *)(v78->f0x20_64 + ((uint64_t)*(uint32_u *)v75 << 2)) == v79) {
                v86 = as_f32(local_308);
                v87 = as_f32(local_304);
                v88 = as_f32(local_300);
            } else {
                if ((uint8_t)sub_1417f23c0(v73, local_120 + v84 * 12) == 0) {
                    v86 = as_f32(local_308);
                    v87 = as_f32(local_304);
                    v88 = as_f32(local_300);
                } else {
                    v89 = v85 - 4;
                    v90 = *(float_u *)v89;
                    v91 = v85 - 8;
                    v92 = *(float_u *)v91;
                    v93 = *(float_u *)v85;
                    v94 = *(float_u *)&local_270[4];
                    v95 = *(float_u *)&local_270[8];
                    v87 = as_f32(local_304);
                    v96 = *(float_u *)&local_260[4];
                    v97 = *(float_u *)&local_260[8];
                    v98 = *(float_u *)&local_260[12];
                    v99 = *(float_u *)local_250;
                    v100 = *(float_u *)&local_270[12] * v92 + *(float_u *)local_260 * v90 + v96 * v93;
                    v101 = *(float_u *)&local_248[4];
                    local_210 = as_u32(*(float_u *)&local_250[4] + (*(float_u *)local_270 * v92 + v94 * v90 + v95 * v93));
                    v86 = as_f32(local_308);
                    v102 = *(float_u *)local_260 * v87;
                    local_20c = as_u32(*(float_u *)local_248 + v100);
                    v88 = as_f32(local_300);
                    local_208 = as_u32(v101 + (v97 * v92 + v98 * v90 + v99 * v93));
                    v103 = v102 + *(float_u *)&local_270[12] * v86;
                    local_1c0 = as_u32(v94 * v87 + *(float_u *)local_270 * v86 + v95 * v88);
                    local_1bc = as_u32(v103 + v96 * v88);
                    local_1b8 = as_u32(v98 * v87 + v97 * v86 + v99 * v88);
                    if ((uint32_t)sub_1417f22a0(&local_1f0, &local_200, &local_210, &local_1c0, local_148, &local_28c) <= 5) {
                        v104 = *(uint32_u *)v75;
                        v105 = *(float_u *)local_2e4;
                        v106 = *(float_u *)&local_2e4[4];
                        v107 = (struct s_141875d50_1 *)local_2c0;
                        local_2b0 = as_u32(v74);
                        v108 = (void *)local_140;
                        local_2ac = as_u32(v105);
                        local_2a8 = as_u32(v106);
                        v109 = v108 + v104 * 12;
                        v110 = *(float_u *)(v109 + 4);
                        v111 = *(float_u *)(v109 + 8);
                        v112 = *(float_u *)v109;
                        v113 = (struct s_1418bb560_39 *)local_228;
                        v114 = (struct s_141875d50_0 *)local_278;
                        v115 = v112 * v113->f0xc_f32 + v110 * v113->f0x10_f32 + v111 * v113->f0x14_f32;
                        v116 = local_320;
                        v117 = local_28c;
                        v118 = v112 * v113->f0x0_f32 + v110 * v113->f0x4_f32 + v111 * v113->f0x8_f32;
                        v119 = a4->f0x1a2_16;
                        v120 = as_f32(v117 & 0x7fffffff);
                        local_2a8 = as_u32(v112 * v113->f0x18_f32 + v110 * v113->f0x1c_f32 + v111 * v113->f0x20_f32);
                        v121 = *(float_u *)v91 - v74 * v120;
                        v122 = *(float_u *)v89 - v105 * v120;
                        local_2b0 = as_u32(v118);
                        local_2ac = as_u32(v115);
                        local_1e0 = as_u32(v121);
                        v123 = *(float_u *)v85 - v106 * v120;
                        local_1dc = as_u32(v122);
                        local_1d8 = as_u32(v123);
                        sub_141875d50(v114, a4, v107, (uint128_t)v117 ^ 0x80000000, &local_1e0, &local_2b0, v119, v77, 0xffffffff, v116);
                        *(uint32_u *)(v78->f0x20_64 + ((uint64_t)*(uint32_u *)v75 << 2)) = v79;
                    }
                }
                v73 = (struct s_1418bb560_37 *)local_2c8;
            }
            v124 = (uint32_t)v84 + 1;
            v75 = v75 + 4;
            v84 = v124;
            v85 = v85 + 12;
        } while (v124 < 3);
        v125 = (struct s_1418bb560_40 *)sub_1417f30c0();
        v4 = (void *)local_220;
        local_2b8 = 12;
        do {
            v126 = v125->f0x0_32;
            v127 = v125->f0x4_32;
            local_138 = (uint64_t)v125 + 8;
            v128 = v4 + v126 * 12;
            v129 = *(float_u *)v128;
            local_318 = as_u32(v129);
            v130 = *(float_u *)(v128 + 4);
            local_314 = as_u32(v130);
            v131 = *(float_u *)(v128 + 8);
            local_310 = as_u32(v131);
            v132 = v4 + v127 * 12;
            v133 = *(float_u *)v132;
            local_2f8 = as_u32(v133);
            v134 = *(float_u *)(v132 + 4);
            v135 = v133 - v129;
            local_2f4 = as_u32(v134);
            v136 = *(float_u *)(v132 + 8);
            v137 = v134 - v130;
            local_288 = as_u32(v136);
            v138 = v136 - v131;
            v139 = f32_sqrt(v137 * v137 + v135 * v135 + v138 * v138);
            if (f32_lessgreater(v139, 0.0f)) {
                v140 = 0.01f / v139;
                v135 = v135 * v140;
                v138 = v138 * v140;
                v137 = v137 * v140;
            }
            v141 = local_328;
            v142 = as_f32(local_288) + v138;
            v143 = local_320;
            local_318 = as_u32(v129 - v135);
            local_2f0 = as_u32(v142);
            local_314 = as_u32(v130 - v137);
            local_310 = as_u32(v131 - v138);
            local_2f8 = as_u32(v133 + v135);
            local_2f4 = as_u32(v134 + v137);
            v144 = (void *)&g_14209a5d8;
            v145 = 0;
            v146 = (uint64_t)local_120;
            do {
                if (((uint8_t)local_284 & (uint8_t)(((uint32_t)1 << ((uint8_t)*(uint32_u *)v144 & 0x1f)) & 7)) != 0) goto continue_b43;
                v147 = v145 + 1;
                local_1d0 = as_u32(v86) ^ 0x80000000;
                local_1cc = as_u32(v87) ^ 0x80000000;
                v148 = (uint64_t)local_120 + (uint64_t)(v147 != 3 ? v147 : 0) * 12;
                local_1c8 = as_u32(v88) ^ 0x80000000;
                sub_1417f5f60(&local_318, &local_2f8, &local_1d0, v146, v148, &local_280, &local_238, /*out rax*/ &v149);
                if ((uint32_t)v149 == 0) goto continue_b43;
                v150 = as_f32(local_2f4) - as_f32(local_314);
                local_1b0 = as_u32(as_f32(local_2f8) - as_f32(local_318));
                v151 = as_f32(local_2f0) - as_f32(local_310);
                local_1ac = as_u32(v150);
                v152 = *(float_u *)v148 - *(float_u *)v146;
                local_1a8 = as_u32(v151);
                v153 = v148 + 4;
                v154 = v146 + 4;
                v155 = *(float_u *)v153 - *(float_u *)v154;
                local_190 = as_u32(v152);
                v156 = v148 + 8;
                v157 = v146 + 8;
                v158 = *(float_u *)v156 - *(float_u *)v157;
                local_18c = as_u32(v155);
                local_188 = as_u32(v158);
                sub_141900780(&local_1a0, local_130, &local_318, &local_1b0, v146, &local_190);
                v159 = as_f32(local_314) - as_f32(local_2f4);
                v160 = as_f32(local_310) - as_f32(local_2f0);
                v161 = as_f32(local_318) - as_f32(local_2f8);
                v162 = local_19c;
                v163 = *(float_u *)v154 - *(float_u *)v153;
                v164 = *(float_u *)v146 - *(float_u *)v148;
                local_238 = local_1a0;
                local_230 = local_198;
                local_234 = v162;
                v165 = *(float_u *)v157 - *(float_u *)v156;
                v166 = v159 * v165 - v160 * v163;
                v167 = v160 * v164 - v161 * v165;
                local_2d8 = as_u32(v166);
                v168 = v161 * v163 - v159 * v164;
                local_2d4 = as_u32(v167);
                local_2d0 = as_u32(v168);
                v169 = f32_sqrt(v167 * v167 + v166 * v166 + v168 * v168);
                if (!f32_lessgreater(v169, 0.0f)) {
                    v170 = v167;
                    v171 = v166;
                    v172 = v168;
                } else {
                    v173 = 1.0f / v169;
                    v174 = v166 * v173;
                    v175 = v167 * v173;
                    v176 = v168 * v173;
                    local_2d8 = as_u32(v174);
                    local_2d4 = as_u32(v175);
                    local_2d0 = as_u32(v176);
                    v170 = v175;
                    v171 = v174;
                    v172 = v176;
                }
                if (v170 * v87 + v171 * v86 + v172 * v88 > 0.0f) {
                    local_2d8 = as_u32(v171) ^ 0x80000000;
                    local_2d4 = as_u32(v170) ^ 0x80000000;
                    local_2d0 = as_u32(v172) ^ 0x80000000;
                }
                sub_141875d50(local_278, a4, local_2c0, (uint128_t)local_280 ^ 0x80000000, &local_238, &local_2d8, a4->f0x1a2_16, v141, 0xffffffff, v143);
            continue_b43:
                v177 = (uint32_t)v145 + 1;
                v144 = v144 + 4;
                v145 = v177;
                v146 = v146 + 12;
            } while (v177 < 3);
            v178 = local_2b8;
            local_2b8 = v178 - 1;
            v4 = (void *)local_220;
            v125 = (struct s_1418bb560_40 *)local_138;
        } while (v178 != 1);
        v179 = local_27c;
        a3 = (void *)local_180;
        v23 = v179;
        v18 = (void *)local_178;
        v17 = (struct s_1418bb560_36 *)local_218;
        v3 = (struct s_1418bb560_33 *)local_2c0;
        v16 = (struct s_1418bb560_35 *)local_228;
    } while (v23 != 0);
    return;
}
