/* sub_141932920 @ 0x141932920
 * 3832 bytes, 57 blocks, 786 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141932a02 sub_1417bd820
 *   0x141932a43 __chkstk
 *   0x141932a67 __chkstk
 *   0x141932aaf sub_141788840
 *   0x141932adb sub_141788740
 *   0x141932b1a sub_1417b0f80
 *   0x141932ba8 memset (import)
 *   0x141932bcd __chkstk
 *   0x141932be9 memset (import)
 *   0x141932c56 sub_141762f60
 *   0x1419331b9 sub_1418b96c0
 *   0x14193320d sub_141875d50
 *   0x1419332bb sub_1419325a0
 *   0x141933404 sub_141875d50
 *   0x14193351e sub_1417f5f60
 *   0x1419335bf sub_141900780
 *   0x14193374d sub_141875d50
 *   0x1419337ab __security_check_cookie
 * structure: 30 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_141932920(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141932920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932920_0) == 44, "");

struct s_141932920_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932920_3) == 40, "");

struct s_141932920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932920_32) == 480, "");

struct s_141932920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932920_33) == 420, "");

struct s_141932920_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141932920_34) == 48, "");

struct s_141932920_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932920_35) == 32, "");

struct s_141788740_0; /* likely: accessed elsewhere (types.h) */

struct s_141932920_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932920_36) == 12, "");

struct s_141932920_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[112];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932920_37) == 256, "");

struct s_141875d50_1; /* likely: accessed elsewhere (types.h) */

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

struct s_141932920_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932920_38) == 40, "");

struct s_1419325a0_2; /* likely: accessed elsewhere (types.h) */

struct s_141932920_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint64_t f0x54_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932920_39) == 92, "");

// 0x141932920 sub_141932920 (3832 bytes)
// likely: that there is no result (heuristic)
void sub_141932920(struct s_141932920_0 *a1, uint32_t a2, uint64_t a3, struct s_141932920_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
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
    struct s_141932920_32 *v1;
    struct s_141932920_33 *v2;
    uint64_t v3, v6, v7, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v27, v29, v30, v31, v32, v37,
        v61, v63, v101, v105, v107, v108, v110, v112, v113, v114, v116, v124, v125, v126, v127, v128,
        v130, v135, v136, v139, v140, v142, v169, v173, v174, v175, v180, v181, v182, v183, v184, v190,
        v191, v196, v197, v223;
    struct s_141932920_34 *v4;
    uint32_t v5, v21, v25, v26, v28, v34, v35, v39, v40, v41, v42, v44, v104, v109, v121, v123, v133,
        v147, v157, v166, v168, v177, v201, v216, v222, v224;
    bool v8;
    struct s_141932920_35 *v16;
    struct s_141788740_0 *v17;
    uint128_t v22, v23, v96, v218;
    struct s_141932920_36 *v24;
    struct s_141932920_37 *v33;
    uint16_t v36, v46, v131, v152, v220, v221;
    void *v38, *v43, *v45, *v47, *v52, *v57, *v68, *v75, *v102, *v103, *v106, *v137, *v170, *v171, *v172,
        *v187, *v188, *v193, *v194;
    float v48, v49, v50, v51, v53, v54, v55, v56, v58, v59, v60, v62, v65, v66, v67, v69, v70, v71, v72,
        v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v97, v98, v99, v100, v111, v115, v117, v118, v119, v120, v122, v143, v144, v145,
        v146, v148, v150, v151, v153, v154, v155, v156, v158, v159, v160, v161, v162, v163, v164, v165,
        v176, v178, v179, v185, v186, v189, v192, v195, v198, v199, v200, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215;
    uint8_t v64;
    struct s_141875d50_1 *v129;
    struct s_141875d50_0 *v132;
    struct s_141932920_38 *v134;
    struct s_1419325a0_2 *v138;
    struct s_141875d50_1 *v141;
    struct s_141875d50_0 *v149;
    struct s_141932920_39 *v167;
    struct s_141875d50_1 *v217;
    struct s_141875d50_0 *v219;
    uint8_t local_318[80];
    uint8_t local_2c8[8];
    uint32_t local_2c0;
    uint16_t local_2b8;
    uint8_t local_2b4;
    uint8_t local_2b3;
    uint8_t local_2b2;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint8_t local_2a0[8];
    uint32_t local_298;
    uint8_t local_294[8];
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint8_t local_258[8];
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint8_t local_238[8];
    uint8_t local_230[8];
    uint32_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint128_t local_150;
    uint128_t local_140;
    uint32_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_1 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    local_88 = xmm10;
    local_98 = xmm11;
    local_a8 = xmm12;
    local_b8 = xmm13;
    local_c8 = xmm14;
    local_d8 = xmm15;
    v1 = (struct s_141932920_32 *)a7;
    v2 = (struct s_141932920_33 *)a6;
    local_1e0 = a5;
    local_218 = a8;
    v3 = v1->f0x1d8_64;
    local_1e8 = (uint64_t)a1;
    local_1d8 = v3;
    local_220 = (uint64_t)a4;
    local_1d0 = a3;
    local_2a8 = a2;
    *(ptr_u *)local_230 = v2;
    local_270 = (uint64_t)v1;
    v4 = (struct s_141932920_34 *)sub_1417bd820(v1);
    v5 = a4->f0x14_32;
    local_210 = (uint64_t)v4;
    local_2b0 = v5;
    *(uint64_u *)local_238 = v5;
    v6 = (uint64_t)v5 * 12;
    v7 = v6 + 15;
    v8 = v7 > v6;
    if (v8) {
        v9 = v7;
    } else {
        v9 = 0xffffffffffffff0;
    }
    __chkstk();
    v10 = (uint64_t)local_318 - (v9 & 0xfffffffffffffff0);
    v11 = v10 + 80;
    local_170 = v11;
    if (!v8) {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v12 = a4->f0x20_64;
    v13 = v10 - (v7 & 0xfffffffffffffff0);
    v14 = v13 + 80;
    local_278 = v14;
    if (v5 == 0) {
        v15 = v5;
    } else {
        v16 = (struct s_141932920_35 *)local_220;
        v17 = (struct s_141788740_0 *)local_1e0;
        v18 = 0;
        v19 = v13 + 88;
        v20 = v5;
        do {
            sub_141788840(v16->f0x18_64 + v18, local_2c8, v17);
            v21 = *(uint32_u *)&local_2c8[4];
            *(uint32_u *)(v19 - 8) = *(uint32_u *)local_2c8;
            *(uint32_u *)v19 = local_2c0;
            *(uint32_u *)(v19 - 4) = v21;
            sub_141788740(v17, &local_150);
            v22 = local_150;
            v23 = local_140;
            local_e8 = local_130;
            *(uint128_u *)local_108 = v22;
            *(uint128_u *)local_f8 = v23;
            v24 = (struct s_141932920_36 *)sub_1417b0f80(v18 + v12, &local_1f8, local_108);
            v19 = v19 + 12;
            v25 = v24->f0x8_32;
            *(uint64_u *)local_2c8 = v24->f0x0_64;
            v26 = *(uint32_u *)&local_2c8[4];
            v27 = v11 - v14 + v19;
            *(uint32_u *)(v27 - 20) = *(uint32_u *)local_2c8;
            local_2c0 = v25;
            *(uint32_u *)(v27 - 12) = local_2c0;
            *(uint32_u *)(v27 - 16) = v26;
            v18 = v18 + 12;
            v20 = v20 - 1;
        } while (v20 != 0);
        a1 = (struct s_141932920_0 *)local_1e8;
        v15 = *(uint64_u *)local_238;
        v1 = (struct s_141932920_32 *)local_270;
        v4 = (struct s_141932920_34 *)local_210;
        v2 = *(ptr_u *)local_230;
    }
    v28 = a1->f0x28_32;
    a1->f0x28_32 = v28 + 1;
    if (v28 == -1) {
        v29 = a1->f0x20_64;
        if (v29 != 0) {
            memset(v29, 0, a1->f0x1c_32 << 2) /* likely */;
        }
        a1->f0x28_32 = a1->f0x1c_32;
    }
    local_280 = a1->f0x28_32;
    v30 = v15 + 15;
    if (v30 <= v15) {
        v30 = 0xffffffffffffff0;
    }
    __chkstk();
    v31 = v13 - (v30 & 0xfffffffffffffff0);
    v32 = v31 + 80;
    local_178 = v32;
    memset(v32, 0, v15) /* likely */;
    v33 = (struct s_141932920_37 *)local_1d8;
    *(uint64_u *)local_294 = 0;
    local_298 = 0;
    v34 = v33->f0xf8_32;
    if (((uint8_t)v34 & 8) == 0) {
        v35 = 0x3f800000;
    } else {
        v35 = 0xbf800000;
    }
    v36 = (uint32_t)0x1000201 >> ((uint8_t)(v33->f0xfc_32 << 3) & 0x1f);
    v37 = v33->f0x20_64;
    *(uint32_u *)(local_2c8 + ((uint64_t)(v34 & 3) << 2) + 48) = v35;
    local_288 = (uint8_t)(v36 >> 8);
    local_284 = (uint8_t)v36;
    if (v37 == 0) {
        sub_141762f60((void *)v33 + 8);
    }
    v38 = (void *)v33->f0x80_64;
    local_160 = v33->f0x20_64;
    v39 = local_2a8;
    local_158 = (uint64_t)v38;
    if (v39 == 0) {
        return;
    }
    v40 = *(uint32_u *)local_294;
    local_240 = local_298 ^ 0x80000000;
    v41 = *(uint32_u *)&local_294[4];
    *(uint32_u *)local_238 = v40 ^ 0x80000000;
    *(uint32_u *)local_230 = v41 ^ 0x80000000;
    v42 = v39;
    do {
        v43 = (void *)local_1d0;
        local_2a8 = v42 - 1;
        v44 = *(uint32_u *)v43;
        local_1d0 = (uint64_t)v43 + 4;
        if (v38 == NULL) {
            local_2ac = v44;
        } else {
            local_2ac = *(uint32_u *)(v38 + ((uint64_t)v44 << 2));
        }
        v45 = (void *)v33->f0x78_64;
        if (v45 == NULL) {
            v46 = v1->f0x1a2_16;
        } else {
            v46 = *(uint16_u *)(v45 + ((uint64_t)v44 << 1));
        }
        v47 = (void *)v33->f0x10_64;
        v48 = v4->f0x4_f32;
        v49 = v4->f0x0_f32;
        v50 = v4->f0x8_f32;
        v51 = v4->f0xc_f32;
        v52 = (void *)(v33->f0x18_64 + (uint64_t)v44 * 12);
        v53 = v4->f0x10_f32;
        v54 = v4->f0x1c_f32;
        v55 = v4->f0x18_f32;
        v56 = v4->f0x14_f32;
        v57 = v47 + (uint64_t)*(uint32_u *)v52 * 12;
        v58 = *(float_u *)(v57 + 4);
        v59 = *(float_u *)v57;
        v60 = *(float_u *)(v57 + 8);
        v61 = *(uint32_u *)(v52 + 4);
        v62 = v4->f0x20_f32;
        local_2b8 = v46;
        v63 = *(uint32_u *)(v52 + 8);
        local_168 = (uint64_t)v52;
        v64 = *(uint8_t *)(v44 + v33->f0x48_64);
        local_2b4 = (v64 >> 3) & 1;
        v65 = v59 * v49 + v58 * v48 + v60 * v50 + v4->f0x24_f32;
        local_2b3 = (v64 >> 4) & 1;
        *(float_u *)local_108 = v65;
        v66 = v59 * v51 + v58 * v53 + v60 * v56 + v4->f0x28_f32;
        local_24c = as_u32(v65);
        v67 = v59 * v55 + v58 * v54 + v60 * v62 + v4->f0x2c_f32;
        local_2b2 = (v64 >> 5) & 1;
        *(float_u *)&local_108[4] = v66;
        local_248 = as_u32(v66);
        *(float_u *)&local_108[8] = v67;
        v68 = v47 + v61 * 12;
        v69 = *(float_u *)(v68 + 4);
        v70 = *(float_u *)(v68 + 8);
        *(float_u *)local_2a0 = v67;
        v71 = *(float_u *)v68;
        v72 = v71 * v49 + v69 * v48 + v70 * v50 + v4->f0x24_f32;
        *(float_u *)&local_108[12] = v72;
        local_250 = as_u32(v72);
        v73 = v71 * v51 + v69 * v53 + v70 * v56 + v4->f0x28_f32;
        v74 = v71 * v55 + v69 * v54 + v70 * v62 + v4->f0x2c_f32;
        *(float_u *)local_f8 = v73;
        *(float_u *)&local_f8[4] = v74;
        v75 = v47 + v63 * 12;
        v76 = *(float_u *)(v75 + 4);
        v77 = *(float_u *)(v75 + 8);
        *(float_u *)local_258 = v74;
        v78 = *(float_u *)v75;
        v79 = as_f32(local_248);
        v80 = v73 - v79;
        v81 = as_f32(local_24c);
        v82 = as_f32(local_250) - v81;
        v83 = v78 * v49 + v76 * v48 + v77 * v50 + v4->f0x24_f32;
        v84 = *(float_u *)local_2a0;
        v85 = *(float_u *)local_258 - v84;
        *(float_u *)&local_f8[8] = v83;
        v86 = v83 - v81;
        v87 = v78 * v51 + v76 * v53 + v77 * v56 + v4->f0x28_f32;
        v88 = v78 * v55 + v76 * v54 + v77 * v62 + v4->f0x2c_f32;
        *(float_u *)&local_f8[12] = v87;
        v89 = v87 - v79;
        local_e8 = as_u32(v88);
        v90 = v88 - v84;
        v91 = v89 * v82 - v86 * v80;
        v92 = v86 * v85 - v90 * v82;
        v93 = v90 * v80 - v89 * v85;
        local_260 = as_u32(v91);
        local_264 = as_u32(v92);
        local_268 = as_u32(v93);
        v94 = f32_sqrt(v93 * v93 + v92 * v92 + v91 * v91);
        if (!f32_lessgreater(v94, 0.0f)) {
            v95 = v92;
            v96 = (uint128_t)as_u32(v93);
        } else {
            v97 = 1.0f / v94;
            v98 = v93 * v97;
            v99 = v92 * v97;
            v91 = v91 * v97;
            local_268 = as_u32(v98);
            local_264 = as_u32(v99);
            local_260 = as_u32(v91);
            v95 = v99;
            v96 = (uint128_t)as_u32(v98);
        }
        v100 = as_f32(as_u32(v95 * v79 + as_f32((uint32_t)v96) * v81 + v91 * v84) ^ 0x80000000);
        local_25c = as_u32(v100);
        if (local_2b0 != 0) {
            v101 = local_170;
            v102 = (void *)local_278;
            v103 = (void *)local_178;
            v104 = local_2ac;
            v105 = (uint64_t)v102 - v101;
            *(uint64_u *)local_2a0 = v105;
            v106 = (void *)(v101 + 8);
            v107 = 0;
            v108 = 0;
            v109 = local_2b0;
            do {
                if (*(uint8_t *)v103 != 0) goto continue_b36;
                if (as_f32((uint32_t)v96) * *(float_u *)(v106 - 8) + v95 * *(float_u *)(v106 - 4) + v91 * *(float_u *)v106 >= 0.0f) goto continue_b36;
                v110 = v105 + (uint64_t)v106;
                v111 = as_f32((uint32_t)v96) * *(float_u *)(v110 - 8) + v95 * *(float_u *)(v110 - 4) + v91 * *(float_u *)v110 + v100;
                if (v111 >= 0.0f) goto continue_b36;
                v112 = local_288;
                v113 = local_284;
                v114 = (uint64_t)local_2c8 + (v112 << 2);
                v115 = *(float_u *)(v114 + 448);
                v116 = (uint64_t)local_2c8 + (v113 << 2);
                v117 = *(float_u *)(v116 + 448);
                v118 = *(float_u *)(v114 + 472) - v115;
                v119 = *(float_u *)(v114 + 460) - v115;
                v120 = *(float_u *)(v116 + 460) - v117;
                v121 = *(uint32_u *)(v102 + ((v107 + v112) << 2));
                v122 = *(float_u *)(v116 + 472) - v117;
                v123 = *(uint32_u *)(v102 + ((v107 + v113) << 2));
                v124 = v31 + 56;
                *(float_u *)v124 = v118;
                v125 = v31 + 48;
                *(float_u *)v125 = v122;
                v126 = v31 + 40;
                *(float_u *)v126 = v119;
                v127 = v31 + 32;
                *(float_u *)v127 = v120;
                if ((uint32_t)sub_1418b96c0(v123, v121, v117, v115, v120, v119, v122, v118) != 0) {
                    v128 = local_278;
                    v129 = (struct s_141875d50_1 *)local_270;
                    *(uint32_u *)(v31 + 72) = v104;
                    *(uint32_u *)(v31 + 64) = 0xffffffff;
                    v130 = v128 + v108 * 12;
                    *(uint16_u *)v124 = v46;
                    v131 = v2->f0x1a2_16;
                    v132 = (struct s_141875d50_0 *)local_218;
                    *(uint16_u *)v125 = v131;
                    *(ptr_u *)v126 = &local_268;
                    *(uint64_u *)v127 = v130;
                    sub_141875d50(v132, v2, v129, insert128(v96, as_u32(v111), 0, 32), v130, &local_268, v131, v46, 0xffffffff, v104);
                    v100 = as_f32(local_25c);
                    v91 = as_f32(local_260);
                    v95 = as_f32(local_264);
                    v96 = local_268;
                    *(uint8_t *)v103 = 1;
                }
                v109 = local_2b0;
                v105 = *(uint64_u *)local_2a0;
                v102 = (void *)local_278;
            continue_b36:
                v133 = (uint32_t)v108 + 1;
                v103 = v103 + 1;
                v106 = v106 + 12;
                v107 = v107 + 3;
                v108 = v133;
            } while (v133 < v109);
            v52 = (void *)local_168;
            v4 = (struct s_141932920_34 *)local_210;
        }
        v134 = (struct s_141932920_38 *)local_1e8;
        v135 = 0;
        v136 = (uint64_t)&local_108[8];
        do {
            if (*(uint32_u *)(v134->f0x20_64 + ((uint64_t)*(uint32_u *)v52 << 2)) == local_280) goto continue_b42;
            v137 = (void *)local_1e0;
            v138 = (struct s_1419325a0_2 *)local_220;
            v139 = v31 + 40;
            *(ptr_u *)v139 = local_128;
            v140 = v31 + 32;
            *(ptr_u *)v140 = &local_244;
            if ((uint8_t)sub_1419325a0(local_108 + v135 * 12, &local_298, v138, v137, &local_244, local_128) != 0) {
                v141 = (struct s_141875d50_1 *)local_270;
                v142 = local_160 + (uint64_t)*(uint32_u *)v52 * 12;
                v143 = *(float_u *)v142;
                v144 = *(float_u *)(v142 + 8);
                v145 = *(float_u *)(v142 + 4);
                v146 = v144 * v4->f0x14_f32;
                v147 = local_2ac;
                v148 = v145 * v4->f0x10_f32;
                v149 = (struct s_141875d50_0 *)local_218;
                v150 = v145 * v4->f0x1c_f32;
                *(uint32_u *)(v31 + 72) = v147;
                v151 = v143 * v4->f0xc_f32;
                v152 = v2->f0x1a2_16;
                v153 = v145 * v4->f0x4_f32;
                *(uint32_u *)(v31 + 64) = 0xffffffff;
                *(uint16_u *)(v31 + 56) = v46;
                *(uint16_u *)(v31 + 48) = v152;
                v154 = v143 * v4->f0x18_f32;
                *(ptr_u *)v139 = &local_188;
                v155 = v143 * v4->f0x0_f32;
                *(ptr_u *)v140 = &local_1c8;
                v156 = v144 * v4->f0x8_f32;
                v157 = local_244;
                v158 = v150 + v154 + v144 * v4->f0x20_f32;
                local_184 = as_u32(v151 + v148 + v146);
                v159 = as_f32(v157 & 0x7fffffff);
                v160 = as_f32(local_298) * v159;
                v161 = *(float_u *)&local_294[4] * v159;
                local_180 = as_u32(v158);
                v162 = *(float_u *)local_294 * v159;
                v163 = *(float_u *)(v136 - 8) - v160;
                local_188 = as_u32(v153 + v155 + v156);
                v164 = *(float_u *)(v136 - 4) - v162;
                local_1c8 = as_u32(v163);
                v165 = *(float_u *)v136 - v161;
                local_1c4 = as_u32(v164);
                local_1c0 = as_u32(v165);
                sub_141875d50(v149, v2, v141, v157, &local_1c8, &local_188, v152, v46, 0xffffffff, v147);
                *(uint32_u *)(v134->f0x20_64 + ((uint64_t)*(uint32_u *)v52 << 2)) = local_280;
            }
        continue_b42:
            v166 = (uint32_t)v135 + 1;
            v52 = v52 + 4;
            v135 = v166;
            v136 = v136 + 12;
        } while (v166 < 3);
        v167 = (struct s_141932920_39 *)local_220;
        v168 = v167->f0x50_32;
        v169 = v167->f0x54_64;
        *(uint64_u *)local_2a0 = v169;
        if (v168 == 0) goto continue_b55;
        *(uint64_u *)local_258 = v168;
        do {
            v170 = (void *)local_278;
            v171 = v170 + (uint64_t)*(uint8_t *)v169 * 12;
            v172 = v170 + (uint64_t)*(uint8_t *)(v169 + 1) * 12;
            v173 = (uint64_t)&local_2b4;
            v174 = 0;
            v175 = (uint64_t)local_108;
            do {
                if (*(uint8_t *)v173 == 0) goto continue_b53;
                v176 = as_f32(local_240);
                v177 = v174 + 1;
                v178 = *(float_u *)local_238;
                v179 = *(float_u *)local_230;
                local_1b8 = as_u32(v176) ^ 0x80000000;
                local_1b4 = as_u32(v178) ^ 0x80000000;
                local_1b0 = as_u32(v179) ^ 0x80000000;
                v180 = (uint64_t)local_108 + (uint64_t)(v177 != 3 ? v177 : 0) * 12;
                v181 = v31 + 48;
                *(ptr_u *)v181 = &local_208;
                v182 = v31 + 40;
                *(ptr_u *)v182 = &local_228;
                v183 = v31 + 32;
                *(uint64_u *)v183 = v180;
                sub_1417f5f60(v171, v172, &local_1b8, v175, v180, &local_228, &local_208, /*out rax*/ &v184);
                if ((uint32_t)v184 == 0) goto continue_b53;
                v185 = *(float_u *)v172 - *(float_u *)v171;
                v186 = *(float_u *)v180 - *(float_u *)v175;
                *(ptr_u *)v182 = &local_1a8;
                *(uint64_u *)v183 = v175;
                local_198 = as_u32(v185);
                v187 = v172 + 4;
                v188 = v171 + 4;
                v189 = *(float_u *)v187 - *(float_u *)v188;
                local_1a8 = as_u32(v186);
                v190 = v180 + 8;
                v191 = v175 + 8;
                v192 = *(float_u *)v190 - *(float_u *)v191;
                local_194 = as_u32(v189);
                v193 = v172 + 8;
                v194 = v171 + 8;
                v195 = *(float_u *)v193 - *(float_u *)v194;
                local_1a0 = as_u32(v192);
                local_190 = as_u32(v195);
                v196 = v180 + 4;
                v197 = v175 + 4;
                local_1a4 = as_u32(*(float_u *)v196 - *(float_u *)v197);
                sub_141900780(&local_1f8, local_118, v171, &local_198, v175, &local_1a8);
                v198 = *(float_u *)v188 - *(float_u *)v187;
                v199 = *(float_u *)v194 - *(float_u *)v193;
                v200 = *(float_u *)v171 - *(float_u *)v172;
                v201 = local_1f4;
                v202 = *(float_u *)v197 - *(float_u *)v196;
                v203 = *(float_u *)v175 - *(float_u *)v180;
                local_208 = local_1f8;
                local_200 = local_1f0;
                local_204 = v201;
                v204 = *(float_u *)v191 - *(float_u *)v190;
                v205 = v198 * v204 - v199 * v202;
                v206 = v199 * v203 - v200 * v204;
                *(float_u *)local_2c8 = v205;
                v207 = v200 * v202 - v198 * v203;
                *(float_u *)&local_2c8[4] = v206;
                local_2c0 = as_u32(v207);
                v208 = f32_sqrt(v206 * v206 + v205 * v205 + v207 * v207);
                if (!f32_lessgreater(v208, 0.0f)) {
                    v209 = v206;
                    v210 = v205;
                    v211 = v207;
                } else {
                    v212 = 1.0f / v208;
                    v213 = v205 * v212;
                    v214 = v206 * v212;
                    v215 = v207 * v212;
                    *(float_u *)local_2c8 = v213;
                    *(float_u *)&local_2c8[4] = v214;
                    local_2c0 = as_u32(v215);
                    v209 = v214;
                    v210 = v213;
                    v211 = v215;
                }
                if (v209 * v178 + v210 * v176 + v211 * v179 > 0.0f) {
                    *(uint32_u *)local_2c8 = as_u32(v210) ^ 0x80000000;
                    *(uint32_u *)&local_2c8[4] = as_u32(v209) ^ 0x80000000;
                    local_2c0 = as_u32(v211) ^ 0x80000000;
                }
                v216 = local_2ac;
                v217 = (struct s_141875d50_1 *)local_270;
                v218 = (uint128_t)local_228 ^ 0x80000000;
                v219 = (struct s_141875d50_0 *)local_218;
                *(uint32_u *)(v31 + 72) = v216;
                v220 = local_2b8;
                *(uint32_u *)(v31 + 64) = 0xffffffff;
                *(uint16_u *)(v31 + 56) = v220;
                v221 = v2->f0x1a2_16;
                *(uint16_u *)v181 = v221;
                *(ptr_u *)v182 = local_2c8;
                *(ptr_u *)v183 = &local_208;
                sub_141875d50(v219, v2, v217, v218, &local_208, local_2c8, v221, v220, 0xffffffff, v216);
            continue_b53:
                v222 = (uint32_t)v174 + 1;
                v173 = v173 + 1;
                v174 = v222;
                v175 = v175 + 12;
            } while (v222 < 3);
            v169 = *(uint64_u *)local_2a0 + 2;
            v223 = *(uint64_u *)local_258;
            *(uint64_u *)local_258 = v223 - 1;
            *(uint64_u *)local_2a0 = v169;
        } while (v223 != 1);
    continue_b55:
        v224 = local_2a8;
        v42 = v224;
        v38 = (void *)local_158;
        v33 = (struct s_141932920_37 *)local_1d8;
        v1 = (struct s_141932920_32 *)local_270;
        v4 = (struct s_141932920_34 *)local_210;
    } while (v42 != 0);
    return;
}
