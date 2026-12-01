/* sub_1409e20a0 @ 0x1409e20a0
 * 4234 bytes, 140 blocks, 921 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e2149 sub_140396550
 *   0x1409e223b sub_1409e1680
 *   0x1409e2313 sub_1409cb3e0
 *   0x1409e235c sub_1402d2e70
 *   0x1409e23db (indirect)
 *   0x1409e23ee virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1409e23fd class_141c79330::vf81
 *   0x1409e24cc wcslen (import)
 *   0x1409e2516 sub_1406b8280
 *   0x1409e25df sub_1409d4760
 *   0x1409e26f8 sub_140a12b20
 *   0x1409e2746 sub_140a12b20
 *   0x1409e278e sub_140a12b20
 *   0x1409e27df sub_140a12b20
 *   0x1409e280d sub_140a129b0
 *   0x1409e283c sub_140a129b0
 *   0x1409e28f3 sub_1406b8280
 *   0x1409e29be sub_1402d2e70
 *   0x1409e2a26 (indirect)
 *   0x1409e2a39 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1409e2a48 class_141c79330::vf81
 *   0x1409e2b21 wcslen (import)
 *   0x1409e2b66 sub_1406b8280
 *   0x1409e2c2e sub_1409d4760
 *   0x1409e2d54 sub_140a12b20
 *   0x1409e2db1 sub_140a12b20
 *   0x1409e2e08 sub_140a12b20
 *   0x1409e2e59 sub_140a12b20
 *   0x1409e2e87 sub_140a129b0
 *   0x1409e2eb6 sub_140a129b0
 *   0x1409e2f72 sub_1406b8280
 *   0x1409e3049 sub_1406e4020
 *   0x1409e3061 sub_1406e4020
 *   0x1409e3100 sub_140324820
 *   0x1409e311d sub_140324820
 * structure: 66 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141d07c50 u"UCanvas::WrappedPrint() called with a NULL Font!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1409e20a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409e20a0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1409e20a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64; /* struct s_1409e20a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e20a0_0) == 160, "");

struct s_1409e20a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[16];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[160];
    uint8_t f0x188_8;
    uint8_t _pad_0x189[15];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e20a0_32) == 412, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1409e20a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1409e20a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e20a0_33) == 48, "");

struct s_1409e20a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e20a0_34) == 28, "");

struct s_140a124b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409e20a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[216];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e20a0_35) == 512, "");

struct s_1409d4760_0; /* likely: accessed elsewhere (types.h) */

struct s_140a12b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1409e20a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e20a0_36) == 288, "");

struct s_1409e20a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[216];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e20a0_37) == 512, "");

struct s_1409e20a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e20a0_38) == 288, "");

// 0x1409e20a0 sub_1409e20a0 (4234 bytes)
// likely: the result (heuristic)
int32_t sub_1409e20a0(struct s_1409e20a0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1409e20a0_32 *v1;
    float v2, v3, v4, v5, v6, v8, v9, v14, v15, v25, v26, v28, v32, v33, v35, v38, v48, v50, v51, v55,
        v56, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v84, v87, v93, v94,
        v98, v105, v106, v107, v109, v112, v113, v115, v118, v128, v130, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v160, v163, v169, v170, v172, v174;
    int32_t v7, v34, v44, v61, v114, v124, v137, v175, v176;
    uint32_t v10, v17, v22, v27, v29, v30, v36, v81, v85, v91, v101, v108, v110, v116, v157, v161, v167;
    uint64_t v11, v13, v19, v43, v45, v53, v60, v62, v65, v66, v90, v95, v123, v125, v136, v138, v141,
        v142, v166, v179, v180;
    void *v12, *v16, *v20, *v21, *v23, *v40, *v96, *v97, *v102, *v103, *v104, *v120, *v177, *v178;
    struct s_1409e20a0_33 *v18, *v99, *v100;
    uint128_t v24, v171, v173;
    struct s_1409e20a0_34 *v31, *v111;
    int64_t v37, v39, v52, v57, v83, v86, v88, v89, v117, v119, v131, v133, v159, v162, v164, v165;
    uint16_t v41, v42, v49, v58, v59, v92, v121, v122, v129, v134, v135, v168;
    uint8_t v46, v63, v126, v139;
    struct s_1409e20a0_38 *v47;
    struct s_140a124b0_0 *v54;
    struct s_1409e20a0_37 *v64;
    struct s_140a12b20_0 *v82;
    struct s_1409e20a0_36 *v127;
    struct s_140a124b0_0 *v132;
    struct s_1409e20a0_35 *v140;
    struct s_140a12b20_0 *v158;
    uint32_t local_308;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint8_t local_2b0[8];
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[8];
    uint64_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint64_t local_238;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint64_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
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
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint8_t local_118[16];
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1409e20a0_32 *)a5;
    v2 = a1->f0x70_f32;
    if (0.0f > v2 || 0.0f > a1->f0x74_f32) {
        return 0;
    }
    if (v1 != NULL) {
        local_148 = 0;
        local_140 = as_u32(v2 - (a1->f0x68_f32 + a1->f0x78_f32));
        local_13c = 0;
        local_130 = (uint64_t)v1;
        local_128 = 0;
        local_120 = 0;
        v3 = as_f32(a6);
        local_138 = as_u32(v3);
        v4 = as_f32(a7);
        local_134 = as_u32(v4);
        local_280 = 0;
        *(uint64_u *)local_278 = 0;
        sub_1409e1680(&local_148, 0.0, a9, &local_280, 0, 0x7fffffff);
        v5 = a1->f0x68_f32 + a1->f0x78_f32;
        local_290 = as_u32(v5);
        v6 = a1->f0x7c_f32 + a1->f0x6c_f32;
        local_2a8 = as_u32(v6);
        local_2a0 = 0;
        local_2a4 = 0;
        local_28c = 0;
        v7 = *(uint32_u *)local_278;
        if (v7 < 1) {
            v8 = 0.0f;
            v9 = 0.0f;
            v10 = v7;
        } else {
            local_210 = 0;
            local_268 = 0;
            v11 = 0;
            v12 = (void *)a1 + 136;
            v13 = 0;
            v14 = v6;
            v15 = 0.0f;
            do {
                if (a8 == 0) {
                    sub_1402d2e70(&local_198, v12);
                    v16 = (void *)local_280;
                    v17 = a1->f0x80_32;
                    v18 = (struct s_1409e20a0_33 *)a1->f0x98_64;
                    local_2e0 = 0x3f800000;
                    local_2d8 = v17;
                    local_288 = (uint64_t)v18;
                    local_2e4 = 2;
                    v19 = v13 + (uint64_t)v16;
                    if (*(uint32_u *)(v19 + 8) == 0) {
                        local_2c8 = (uint64_t)&g_141a682c0;
                        v20 = (void *)&g_141a682c0;
                        v21 = (void *)&g_141a682c0;
                    } else {
                        v20 = *(ptr_u *)v19;
                        local_2c8 = (uint64_t)v20;
                        if (v20 == NULL) {
                            v22 = 0;
                            goto continue_b129;
                        }
                        v21 = v20;
                    }
                    v23 = (void *)v18->f0x8_64;
                    VCALL(v23, 3)(v23, v12) /* likely */;
                    local_2d0 = (uint32_t)AK__WriteBytesCount__Bytes();
                    v24 = class_141c79330__vf81((struct class_141c79330 *)v1);
                    v25 = as_f32((uint32_t)v24) * v3;
                    local_29c = as_u32(v25);
                    v26 = as_f32((uint32_t)v24) * v4;
                    local_298 = as_u32(v26);
                    local_250 = local_198;
                    local_24c = local_194;
                    v27 = local_190;
                    local_248 = v27;
                    v28 = as_f32(local_18c) * v18->f0x0_f32;
                    local_244 = as_u32(v28);
                    local_2b8 = 0;
                    if ((v1->f0x188_8 & 1) == 0) {
                        v29 = 2;
                    } else {
                        v30 = ((*(uint32_u *)a10 & 2) | 0x10) >> 1;
                        local_2e4 = v30;
                        v29 = v30;
                    }
                    v31 = (struct s_1409e20a0_34 *)v18->f0x28_64;
                    if (v31 == NULL) {
                        local_2dc = 0xffffffff;
                    } else {
                        local_2dc = v31->f0x18_32;
                    }
                    v32 = (as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0xe4_32)) + 0.0f) * v25;
                    local_294 = as_u32(v32);
                    if (v29 == 9) {
                        v33 = 1.0f;
                    } else {
                        local_2e0 = 0;
                        v33 = 0.0f;
                    }
                    local_2d4 = 0;
                    v34 = (uint32_t)wcslen(v20, v27, v28) /* likely */;
                    *(uint64_u *)local_2b0 = v34;
                    if (shadow_1 == 0) {
                        if (v34 < 1) {
                            v35 = 0.0f;
                            v22 = f32_to_i32_trunc(v35);
                            v15 = as_f32(local_2a0);
                            v13 = local_268;
                        } else {
                            v36 = v1->f0xd0_32;
                            v37 = 0;
                            v38 = 0.0f;
                            v39 = v34;
                            do {
                                v40 = v21 + (v37 << 1);
                                v41 = *(uint16_u *)v40;
                                if (v36 == 0) {
                                    if (v41 >= (int32_t)v1->f0x198_32) {
                                        v42 = 127;
                                    } else if (*(uint32_u *)(v1->f0x60_64 + (uint64_t)v41 * 24 + 12) != 0 || v41 < 32) {
                                        v42 = v41;
                                    } else {
                                        v42 = 127;
                                    }
                                } else {
                                    v43 = sub_1406b8280((void *)v1 + 128, v41);
                                    v39 = *(uint64_u *)local_2b0;
                                    if (v43 == 0) {
                                        v42 = 127;
                                    } else {
                                        v42 = *(uint16_u *)v43;
                                    }
                                }
                                v44 = local_2d0 + v42;
                                if (v44 < 0 || v44 >= (int32_t)v1->f0x68_32) goto continue_b127;
                                v45 = v1->f0x60_64 + (int64_t)v44 * 24;
                                v46 = *(uint8_t *)(v45 + 16);
                                if (v46 >= (int32_t)v1->f0x78_32) goto continue_b127;
                                v47 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)v46 << 3));
                                if (v47 == NULL || v47->f0x118_64 == 0) goto continue_b127;
                                v48 = (as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v45 + 8))) + 0.0f) * v25;
                                v49 = *(uint16_u *)(v40 + 2);
                                if (v49 != 0 && v49 != 32 && v49 != 9) {
                                    v48 = v48 + v32;
                                }
                                v38 = v38 + v48;
                            continue_b127:
                                v37 = v37 + 1;
                            } while (v37 < v39);
                            v50 = v38;
                            v22 = f32_to_i32_trunc(v50);
                            v15 = as_f32(local_2a0);
                            v13 = local_268;
                        }
                    } else {
                        local_2c0 = 0;
                        if (v34 < 1) {
                            v51 = 0.0f;
                            v22 = f32_to_i32_trunc(v51);
                            v15 = as_f32(local_2a0);
                            v13 = local_268;
                        } else {
                            v52 = 0;
                            v53 = 0;
                            v54 = NULL;
                            v55 = 0.0f;
                            v56 = v25;
                            v57 = v34;
                            do {
                                v58 = *(uint16_u *)(v21 + (v52 << 1));
                                if (v1->f0xd0_32 == 0) {
                                    if (v58 >= (int32_t)v1->f0x198_32) {
                                        v59 = 127;
                                    } else if (*(uint32_u *)(v1->f0x60_64 + (uint64_t)v58 * 24 + 12) != 0 || v58 < 32) {
                                        v59 = v58;
                                    } else {
                                        v59 = 127;
                                    }
                                } else {
                                    v60 = sub_1406b8280((void *)v1 + 128, v58);
                                    v52 = local_2c0;
                                    v57 = *(uint64_u *)local_2b0;
                                    if (v60 == 0) {
                                        v59 = 127;
                                    } else {
                                        v59 = *(uint16_u *)v60;
                                    }
                                }
                                v61 = local_2d0 + v59;
                                if (v61 < 0 || v61 >= (int32_t)v1->f0x68_32) goto continue_b106;
                                v62 = v1->f0x60_64 + (int64_t)v61 * 24;
                                v63 = *(uint8_t *)(v62 + 16);
                                if (v63 < (int32_t)v1->f0x78_32) {
                                    v64 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)v63 << 3));
                                    if (v64 != NULL) {
                                        v65 = v64->f0x118_64;
                                        if (v65 != 0) {
                                            if (v53 != v65 || v54 == NULL) {
                                                v66 = a10 + 4;
                                                local_2b8 = sub_1409d4760(local_288, 1, 0, v65, v29, v66);
                                            } else {
                                                v66 = a10 + 4;
                                            }
                                            local_270 = v64->f0x118_64;
                                            v67 = v55 + v5;
                                            v68 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v62 + 20))) * v26 + v14;
                                            v69 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v62 + 8))) + 0.0f;
                                            v70 = v56 * v69;
                                            local_2e8 = as_u32(v70);
                                            v71 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v62 + 12))) + v33;
                                            v72 = as_f32((uint32_t)v_sitof32x4((uint128_t)v64->f0x1f8_32));
                                            v73 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v62)) / v72;
                                            v74 = as_f32((uint32_t)v_sitof32x4((uint128_t)v64->f0x1fc_32));
                                            v75 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v62 + 4))) / v74;
                                            v76 = as_f32(local_2d8);
                                            v77 = v68 * v76;
                                            v78 = (v26 * v71 + v68) * v76;
                                            v79 = v67 * v76 + 0.0f;
                                            v80 = (v67 + v70) * v76 + 0.0f;
                                            local_230 = as_u32(v73);
                                            local_22c = as_u32(v75);
                                            local_188 = as_u32(v79);
                                            local_184 = as_u32(v77);
                                            local_180 = 0;
                                            local_17c = as_u32(v76);
                                            v81 = local_2dc;
                                            local_308 = v81;
                                            v82 = (struct s_140a12b20_0 *)local_2b8;
                                            v83 = sub_140a12b20(v82, &local_188, &local_230, &local_250);
                                            v84 = v69 / v72 + v73;
                                            local_228 = as_u32(v84);
                                            local_224 = as_u32(v75);
                                            local_178 = as_u32(v80);
                                            local_174 = as_u32(v77);
                                            local_170 = 0;
                                            v85 = local_2d8;
                                            local_16c = v85;
                                            local_308 = v81;
                                            v86 = sub_140a12b20(v82, &local_178, &local_228, &local_250);
                                            local_220 = as_u32(v73);
                                            v87 = v71 / v74 + v75;
                                            local_21c = as_u32(v87);
                                            local_168 = as_u32(v79);
                                            local_164 = as_u32(v78);
                                            local_160 = 0;
                                            local_15c = v85;
                                            local_308 = v81;
                                            v88 = sub_140a12b20(v82, &local_168, &local_220, &local_250);
                                            local_218 = as_u32(v84);
                                            local_214 = as_u32(v87);
                                            local_158 = as_u32(v80);
                                            local_154 = as_u32(v78);
                                            local_150 = 0;
                                            local_14c = v85;
                                            local_308 = local_2dc;
                                            v89 = (uint32_t)sub_140a12b20(v82, &local_158, &local_218, &local_250);
                                            v90 = (uint32_t)v83;
                                            sub_140a129b0(local_2b8, v90, (uint32_t)v86, v89, v64->f0x118_64, local_2e4, v66);
                                            v91 = local_2e4;
                                            v54 = (struct s_140a124b0_0 *)local_2b8;
                                            sub_140a129b0(v54, v90, v89, (uint32_t)v88, v64->f0x118_64, v91, v66);
                                            v52 = local_2c0;
                                            v21 = (void *)local_2c8;
                                            v92 = *(uint16_u *)(v21 + (v52 << 1) + 2);
                                            v93 = as_f32(local_2e8);
                                            if (v92 == 0 || v92 == 32 || v92 == 9) {
                                                v94 = v93;
                                            } else {
                                                v94 = v93 + as_f32(local_294);
                                            }
                                            v55 = as_f32(local_2d4) + v94;
                                            local_2d4 = as_u32(v55);
                                            v57 = *(uint64_u *)local_2b0;
                                            v53 = local_270;
                                            v29 = v91;
                                            v5 = as_f32(local_290);
                                            v26 = as_f32(local_298);
                                            v14 = as_f32(local_2a8);
                                            v56 = as_f32(local_29c);
                                            v33 = as_f32(local_2e0);
                                            goto continue_b106;
                                        }
                                    }
                                }
                                v21 = (void *)local_2c8;
                            continue_b106:
                                v52 = v52 + 1;
                                local_2c0 = v52;
                            } while (v52 < v57);
                            v4 = as_f32(a7);
                            v3 = as_f32(a6);
                            v22 = f32_to_i32_trunc(v55);
                            v15 = as_f32(local_2a0);
                            v13 = local_268;
                        }
                    }
                } else {
                    v95 = local_280 + v11 * 24;
                    v96 = (void *)(v95 + 8);
                    if (*(uint32_u *)v96 == 0) {
                        v97 = (void *)&g_141a682c0;
                    } else {
                        v97 = *(ptr_u *)v95;
                    }
                    *(uint128_u *)local_118 = 0;
                    local_108 = 0x3f800000;
                    local_104 = 0x3f800000;
                    local_100 = (uint64_t)v1;
                    local_f8 = 0;
                    local_f0 = 0;
                    sub_1409cb3e0(local_118, v97, 0, 1);
                    v98 = (as_f32(local_140) - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(*(float_u *)&local_118[8]))) * v3)))) * 0.5f + v5;
                    local_298 = as_u32(v98);
                    sub_1402d2e70(&local_1f0, v12);
                    local_2e0 = a1->f0x80_32;
                    local_2d8 = 0x3f800000;
                    if (*(uint32_u *)v96 == 0) {
                        v99 = (struct s_1409e20a0_33 *)a1->f0x98_64;
                        local_288 = (uint64_t)&g_141a682c0;
                        local_238 = (uint64_t)v99;
                        local_2e8 = 2;
                        v100 = v99;
                        v101 = 2;
                        v102 = (void *)&g_141a682c0;
                        v103 = (void *)&g_141a682c0;
                    } else {
                        v102 = *(ptr_u *)v95;
                        local_288 = (uint64_t)v102;
                        v99 = (struct s_1409e20a0_33 *)a1->f0x98_64;
                        local_238 = (uint64_t)v99;
                        local_2e8 = 2;
                        if (v102 == NULL) {
                            v22 = 0;
                            goto continue_b129;
                        }
                        v100 = v99;
                        v101 = 2;
                        v103 = v102;
                    }
                    v104 = (void *)v99->f0x8_64;
                    VCALL(v104, 3)(v104, v12) /* likely */;
                    local_2d4 = (uint32_t)AK__WriteBytesCount__Bytes();
                    v105 = as_f32((uint32_t)class_141c79330__vf81((struct class_141c79330 *)v1));
                    v106 = v105 * v3;
                    local_294 = as_u32(v106);
                    v107 = v105 * v4;
                    local_2d0 = as_u32(v107);
                    local_260 = local_1f0;
                    local_25c = local_1ec;
                    v108 = local_1e8;
                    local_258 = v108;
                    v109 = as_f32(local_1e4) * v100->f0x0_f32;
                    local_254 = as_u32(v109);
                    local_2c0 = 0;
                    if ((v1->f0x188_8 & 1) != 0) {
                        v110 = ((*(uint32_u *)a10 & 2) | 0x10) >> 1;
                        local_2e8 = v110;
                        v101 = v110;
                    }
                    v111 = (struct s_1409e20a0_34 *)v99->f0x28_64;
                    if (v111 == NULL) {
                        local_2dc = 0xffffffff;
                    } else {
                        local_2dc = v111->f0x18_32;
                    }
                    local_270 = 0;
                    v112 = (as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0xe4_32)) + 0.0f) * v106;
                    local_29c = as_u32(v112);
                    if (v101 == 9) {
                        v113 = 1.0f;
                    } else {
                        local_2d8 = 0;
                        v113 = 0.0f;
                    }
                    *(uint32_u *)local_2b0 = 0;
                    v114 = (uint32_t)wcslen(v102, v108, v109) /* likely */;
                    local_2c8 = v114;
                    if (shadow_1 == 0) {
                        if (v114 < 1) {
                            v115 = 0.0f;
                            v5 = as_f32(local_290);
                        } else {
                            v116 = v1->f0xd0_32;
                            v117 = 0;
                            v118 = 0.0f;
                            v119 = v114;
                            do {
                                v120 = v103 + (v117 << 1);
                                v121 = *(uint16_u *)v120;
                                if (v116 == 0) {
                                    if (v121 >= (int32_t)v1->f0x198_32) {
                                        v122 = 127;
                                    } else if (*(uint32_u *)(v1->f0x60_64 + (uint64_t)v121 * 24 + 12) != 0 || v121 < 32) {
                                        v122 = v121;
                                    } else {
                                        v122 = 127;
                                    }
                                } else {
                                    v123 = sub_1406b8280((void *)v1 + 128, v121);
                                    v119 = local_2c8;
                                    if (v123 == 0) {
                                        v122 = 127;
                                    } else {
                                        v122 = *(uint16_u *)v123;
                                    }
                                }
                                v124 = local_2d4 + v122;
                                if (v124 < 0 || v124 >= (int32_t)v1->f0x68_32) goto continue_b68;
                                v125 = v1->f0x60_64 + (int64_t)v124 * 24;
                                v126 = *(uint8_t *)(v125 + 16);
                                if (v126 >= (int32_t)v1->f0x78_32) goto continue_b68;
                                v127 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)v126 << 3));
                                if (v127 == NULL || v127->f0x118_64 == 0) goto continue_b68;
                                v128 = (as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v125 + 8))) + 0.0f) * v106;
                                v129 = *(uint16_u *)(v120 + 2);
                                if (v129 != 0 && v129 != 32 && v129 != 9) {
                                    v128 = v128 + v112;
                                }
                                v118 = v118 + v128;
                            continue_b68:
                                v117 = v117 + 1;
                            } while (v117 < v119);
                            v115 = v118;
                            v5 = as_f32(local_290);
                        }
                    } else {
                        local_2b8 = 0;
                        if (v114 < 1) {
                            v130 = 0.0f;
                            v5 = as_f32(local_290);
                            v22 = f32_to_i32_trunc(v130);
                            v15 = as_f32(local_2a0);
                            v13 = local_268;
                            goto continue_b129;
                        }
                        v131 = 0;
                        v132 = NULL;
                        v115 = 0.0f;
                        v133 = v114;
                        do {
                            v134 = *(uint16_u *)(v103 + (v131 << 1));
                            if (v1->f0xd0_32 == 0) {
                                if (v134 >= (int32_t)v1->f0x198_32) {
                                    v135 = 127;
                                } else if (*(uint32_u *)(v1->f0x60_64 + (uint64_t)v134 * 24 + 12) != 0 || v134 < 32) {
                                    v135 = v134;
                                } else {
                                    v135 = 127;
                                }
                            } else {
                                v136 = sub_1406b8280((void *)v1 + 128, v134);
                                v131 = local_2b8;
                                v133 = local_2c8;
                                if (v136 == 0) {
                                    v135 = 127;
                                } else {
                                    v135 = *(uint16_u *)v136;
                                }
                            }
                            v137 = local_2d4 + v135;
                            if (v137 < 0 || v137 >= (int32_t)v1->f0x68_32) goto continue_b47;
                            v138 = v1->f0x60_64 + (int64_t)v137 * 24;
                            v139 = *(uint8_t *)(v138 + 16);
                            if (v139 >= (int32_t)v1->f0x78_32) goto continue_b47;
                            v140 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)v139 << 3));
                            if (v140 == NULL) goto continue_b47;
                            v141 = v140->f0x118_64;
                            if (v141 == 0) goto continue_b47;
                            if (local_270 != v141 || v132 == NULL) {
                                v142 = a10 + 4;
                                local_2c0 = sub_1409d4760(local_238, 1, 0, v141, v101, v142);
                            } else {
                                v142 = a10 + 4;
                            }
                            local_270 = v140->f0x118_64;
                            v143 = v115 + v98;
                            v144 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v138 + 20))) * v107 + v14;
                            v145 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v138 + 8))) + 0.0f;
                            v146 = v145 * v106;
                            local_2e4 = as_u32(v146);
                            v147 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v138 + 12))) + v113;
                            v148 = as_f32((uint32_t)v_sitof32x4((uint128_t)v140->f0x1f8_32));
                            v149 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v138)) / v148;
                            v150 = as_f32((uint32_t)v_sitof32x4((uint128_t)v140->f0x1fc_32));
                            v151 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v138 + 4))) / v150;
                            v152 = as_f32(local_2e0);
                            v153 = v144 * v152;
                            v154 = (v147 * as_f32(local_2d0) + v144) * v152;
                            v155 = v143 * v152 + 0.0f;
                            v156 = (v143 + v146) * v152 + 0.0f;
                            local_208 = as_u32(v149);
                            local_204 = as_u32(v151);
                            local_1d8 = as_u32(v155);
                            local_1d4 = as_u32(v153);
                            local_1d0 = 0;
                            local_1cc = as_u32(v152);
                            v157 = local_2dc;
                            local_308 = v157;
                            v158 = (struct s_140a12b20_0 *)local_2c0;
                            v159 = sub_140a12b20(v158, &local_1d8, &local_208, &local_260);
                            v160 = v145 / v148 + v149;
                            local_200 = as_u32(v160);
                            local_1fc = as_u32(v151);
                            local_1c8 = as_u32(v156);
                            local_1c4 = as_u32(v153);
                            local_1c0 = 0;
                            v161 = local_2e0;
                            local_1bc = v161;
                            local_308 = v157;
                            v162 = sub_140a12b20(v158, &local_1c8, &local_200, &local_260);
                            local_1f8 = as_u32(v149);
                            v163 = v147 / v150 + v151;
                            local_1f4 = as_u32(v163);
                            local_1b8 = as_u32(v155);
                            local_1b4 = as_u32(v154);
                            local_1b0 = 0;
                            local_1ac = v161;
                            local_308 = v157;
                            v164 = sub_140a12b20(v158, &local_1b8, &local_1f8, &local_260);
                            local_240 = as_u32(v160);
                            local_23c = as_u32(v163);
                            local_1a8 = as_u32(v156);
                            local_1a4 = as_u32(v154);
                            local_1a0 = 0;
                            local_19c = v161;
                            local_308 = local_2dc;
                            v165 = (uint32_t)sub_140a12b20(v158, &local_1a8, &local_240, &local_260);
                            v166 = (uint32_t)v159;
                            sub_140a129b0(local_2c0, v166, (uint32_t)v162, v165, v140->f0x118_64, local_2e8, v142);
                            v167 = local_2e8;
                            v132 = (struct s_140a124b0_0 *)local_2c0;
                            sub_140a129b0(v132, v166, v165, (uint32_t)v164, v140->f0x118_64, v167, v142);
                            v131 = local_2b8;
                            v103 = (void *)local_288;
                            v168 = *(uint16_u *)(v103 + (v131 << 1) + 2);
                            v169 = as_f32(local_2e4);
                            if (v168 == 0 || v168 == 32 || v168 == 9) {
                                v170 = v169;
                            } else {
                                v170 = v169 + as_f32(local_29c);
                            }
                            v115 = *(float_u *)local_2b0 + v170;
                            *(float_u *)local_2b0 = v115;
                            v133 = local_2c8;
                            v101 = v167;
                            v98 = as_f32(local_298);
                            v107 = as_f32(local_2d0);
                            v14 = as_f32(local_2a8);
                            v106 = as_f32(local_294);
                            v113 = as_f32(local_2d8);
                        continue_b47:
                            v131 = v131 + 1;
                            local_2b8 = v131;
                        } while (v131 < v133);
                        v4 = as_f32(a7);
                        v3 = as_f32(a6);
                        v5 = as_f32(local_290);
                    }
                    v22 = f32_to_i32_trunc(v115);
                    v15 = as_f32(local_2a0);
                    v13 = local_268;
                }
            continue_b129:
                v8 = f32_max_x86(v15, as_f32((uint32_t)v_sitof32x4((uint128_t)v22)));
                local_2a0 = as_u32(v8);
                sub_1406e4020(v1, /*out xmm0*/ &v171);
                v172 = v14 + as_f32((uint32_t)v171) * v4;
                local_2a8 = as_u32(v172);
                sub_1406e4020(v1, /*out xmm0*/ &v173);
                v174 = as_f32(local_2a4) + as_f32((uint32_t)v173) * v4;
                local_2a4 = as_u32(v174);
                v175 = local_28c + 1;
                local_28c = v175;
                v11 = local_210 + 1;
                local_210 = v11;
                v13 = v13 + 24;
                local_268 = v13;
                v176 = *(uint32_u *)local_278;
                a1 = (struct s_1409e20a0_0 *)shadow_0;
                v12 = (void *)a1 + 136;
                v14 = v172;
                v15 = v8;
            } while (v175 < v176);
            v9 = v174;
            v10 = v176;
        }
        *(uint32_u *)shadow_2 = f32_to_i32_trunc(v8);
        *(uint32_u *)shadow_3 = f32_to_i32_trunc(v9);
        v177 = (void *)local_280;
        if ((int32_t)v10 >= 1) {
            v178 = v177;
            v179 = (int32_t)v10;
            do {
                *(uint64_u *)(v178 + 8) = 0;
                v180 = *(uint64_u *)v178;
                if (v180 != 0) {
                    sub_140324820(v180) /* likely */;
                    *(uint64_u *)v178 = 0;
                }
                v178 = v178 + 24;
                v179 = v179 - 1;
            } while (v179 != 0);
            v10 = *(uint32_u *)local_278;
        }
        if (v177 != NULL) {
            sub_140324820(v177) /* likely */;
        }
        return v10;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"UCanvas::WrappedPrint() called with a NULL Font!") /* likely */;
    return 0;
}
