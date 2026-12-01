/* sub_1407c8b20 @ 0x1407c8b20
 * 3658 bytes, 142 blocks, 870 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cdca0
 * calls:
 *   0x1407c8ba7 sub_1402d2a20
 *   0x1407c8c75 sub_140324c10
 *   0x1407c8c8b memcpy (import)
 *   0x1407c8c9d sub_1407a6950
 *   0x1407c8cb6 sub_1407d2090
 *   0x1407c8d8c sub_1402d7bd0
 *   0x1407c8db7 sub_140324c10
 *   0x1407c8e80 sub_140324c10
 *   0x1407c8e96 memcpy (import)
 *   0x1407c8ea9 sub_14079cd50
 *   0x1407c8ef8 sub_140324c10
 *   0x1407c8f12 memcpy (import)
 *   0x1407c8f2b sub_14079cd50
 *   0x1407c8f57 sub_1407a2c70
 *   0x1407c8f64 sub_14079fb30
 *   0x1407c8fe3 sub_140324c10
 *   0x1407c8ff9 memcpy (import)
 *   0x1407c900c sub_14079cd50
 *   0x1407c9027 sub_1407eb600
 *   0x1407c9030 sub_1407e92a0
 *   0x1407c903c sub_1407e92a0
 *   0x1407c9070 sub_140324c10
 *   0x1407c9089 memcpy (import)
 *   0x1407c90b0 sub_140324c10
 *   0x1407c90c1 sub_14079fea0
 *   0x1407c90e8 sub_140324c10
 *   0x1407c9107 memcpy (import)
 *   0x1407c9131 sub_140324c10
 *   0x1407c915f sub_1407c3bb0
 *   0x1407c916f sub_1407c53d0
 *   0x1407c919d sub_1402d7bd0
 *   0x1407c91c4 sub_140324c10
 *   0x1407c9215 sub_140324c10
 *   0x1407c922b memcpy (import)
 *   0x1407c923e sub_14079cd50
 *   0x1407c9290 sub_140324c10
 *   0x1407c92aa memcpy (import)
 *   0x1407c92c3 sub_14079cd50
 *   0x1407c92f2 sub_1407a2c70
 *   0x1407c930f sub_140324820
 *   0x1407c932d sub_140324820
 *   0x1407c9340 sub_1402d3ad0
 *   0x1407c935c sub_140324820
 *   0x1407c938c sub_140324820
 *   0x1407c93a4 sub_140324820
 *   0x1407c93b1 sub_1402d3ad0
 *   0x1407c93c7 sub_140324820
 *   0x1407c93f3 sub_140324820
 *   0x1407c940b sub_140324820
 *   0x1407c9418 sub_1402d3ad0
 *   0x1407c942e sub_140324820
 *   0x1407c94ab sqrt (import)
 *   0x1407c94fe sqrt (import)
 *   0x1407c9522 sub_1407b3440
 *   0x1407c9531 sub_1407b3440
 *   0x1407c9542 sub_1407b71b0
 *   0x1407c954e sub_1407a7930
 *   0x1407c958d atexit
 *   0x1407c95c0 sub_140324c10
 *   0x1407c9622 sub_1402d7bd0
 *   0x1407c9649 sub_140324c10
 *   0x1407c9698 sub_1407d1020
 *   0x1407c97f0 sub_1407c5110
 *   0x1407c9805 sub_1407b7430
 *   0x1407c9813 sub_1407ec0e0
 *   0x1407c983a sub_140324820
 *   0x1407c9862 sub_1407e92a0
 *   0x1407c987b sub_140324820
 *   0x1407c9890 sub_140324820
 *   0x1407c989d sub_1402d3ad0
 *   0x1407c98b3 sub_140324820
 *   0x1407c98c3 sub_14079f260
 *   0x1407c98da sub_140324820
 *   0x1407c98ed sub_14079f760
 *   0x1407c98fa sub_14079f260
 *   0x1407c9911 sub_140324820
 *   0x1407c9924 sub_14079f760
 *   0x1407c9936 __security_check_cookie
 * structure: 75 ifs, 0 switches, 8 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dbf8c g_1422dbf8c read 4
 *   0x1422dc050 g_1422dc050 read 16
 *   0x1424fe150 g_1424fe150 read 16
 *   0x1424fe160 g_1424fe160 read 16
 *   0x1424fe3d8 g_1424fe3d8 read|write|arg 8
 *   0x1424fe3e0 g_1424fe3e0 read|write 4,8
 *   0x1424fe3e4 g_1424fe3e4 read|write 4
 *   0x1424fe3e8 g_1424fe3e8 read|write 4
 * interface:
 *   signature: void sub_1407c8b20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c8b20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c8b20_1) == 104, "");

struct s_1407c8b20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407b3440_1 * */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[76];
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c8b20_0) == 112, "");

struct s_1407c8b20_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c8b20_32) == 6, "");

struct s_1407c52f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407c8b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c8b20_33) == 104, "");

struct s_1407b3440_1; /* likely: accessed elsewhere (types.h) */

struct s_1407c8b20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c8b20_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c8b20_34) == 28, "");

struct s_1407c8b20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c8b20_35) == 104, "");

// 0x1407c8b20 sub_1407c8b20 (3658 bytes)
// likely: that there is no result (heuristic)
void sub_1407c8b20(struct s_1407c8b20_0 *a1, struct s_1407c8b20_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    int32_t v1, v3, v10, v20, v21, v22, v23, v26, v27, v28, v30, v33, v35, v44, v47, v50, v51, v54, v55,
        v56, v57, v59, v62, v64, v69, v104, v112, v113, v117, v119, v133;
    uint64_t v2, v4, v5, v11, v19, v31, v34, v36, v42, v45, v48, v49, v52, v53, v60, v63, v65, v66, v67,
        v68, v70, v71, v72, v73, v74, v75, v79, v80, v81, v83, v93, v94, v102, v106, v107, v109, v110,
        v114, v115, v116, v122, v143, v144, v145, v146, v147;
    uint32_t v6, v8, v12, v15, v18, v24, v25, v37, v38, v40, v41, v76, v77, v103, v108, v111;
    void *v7, *v13, *v29, *v32, *v43, *v58, *v61, *v78, *v118, *v120, *v130, *v131, *v135;
    struct s_1407c8b20_32 *v9;
    int64_t v14, v17, v105, v136;
    uint16_t v16;
    struct s_1407c52f0_0 *v39;
    uint128_t v46, v90, v98, v101, v121, v124, v132, v134, v137, v138, v139, v140, v141, v142;
    float v82, v84, v85, v86, v87, v88, v89, v92, v95, v96, v97, v100, v125, v126, v127, v128, v129;
    double v91, v99;
    struct s_1407c8b20_34 *v123;
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint8_t local_330[8];
    uint32_t local_328;
    uint8_t local_320[16];
    uint8_t local_310[16];
    uint64_t local_2d8;
    uint8_t local_2d0[8];
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_288;
    uint32_t local_280;
    uint64_t local_278;
    uint8_t local_270[8];
    uint64_t local_268;
    uint64_t local_258;
    uint8_t local_250[8];
    uint8_t local_248[64];
    uint64_t local_208;
    uint32_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint64_t local_1e8;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint8_t local_1c8[32];
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[64];
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;

    *(uint64_u *)local_310 = a4;
    local_328 = a3;
    local_340 = a5;
    local_348 = (uint64_t)&local_1d8;
    local_1d8 = 0;
    *(uint64_u *)local_1d0 = 0;
    sub_1402d2a20(local_1c8, 0, 0);
    *(uint64_u *)local_1a8 = 0;
    local_198 = 0;
    local_190 = 0;
    local_188 = 0;
    *(uint64_u *)local_180 = 0;
    local_348 = (uint64_t)&local_178;
    local_178 = 0;
    *(uint64_u *)local_170 = 0;
    local_158 = 0;
    local_150 = 0;
    *(uint64_u *)local_148 = 0;
    local_138 = 0;
    local_130 = 0;
    local_128 = 0;
    *(uint64_u *)local_120 = 0;
    local_2d8 = 0;
    *(uint64_u *)local_2d0 = 0;
    local_348 = (uint64_t)&local_2c8;
    local_2c8 = 0;
    local_2c0 = 0;
    local_2a8 = 0;
    local_2a0 = 0;
    local_298 = 0;
    local_288 = 0;
    local_280 = 0;
    local_278 = 0;
    *(uint64_u *)local_270 = 0;
    local_268 = (uint64_t)a1;
    if ((void *)&local_2d8 != &a1->f0x10_64) {
        v1 = a1->f0x18_32;
        *(uint32_u *)local_2d0 = 0;
        if (v1 >= 1) {
            *(uint32_u *)&local_2d0[4] = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_2d8 = v2;
            memcpy(v2, a1->f0x10_64, (int64_t)(int32_t)a1->f0x18_32 << 1) /* likely */;
            *(uint32_u *)local_2d0 = a1->f0x18_32;
        }
    }
    sub_1407a6950(a1, &local_2c8);
    v3 = local_190;
    if (v3 != 0) {
        v4 = sub_1407d2090(&local_2d8);
        v5 = local_198;
        v6 = *(uint32_u *)(((v5 != 0 ? 0 : (uint64_t)local_1a0) | v5) + ((((int64_t)v3 - 1) & (int32_t)v4) << 2));
        v7 = (void *)local_1d8;
        v8 = *(uint32_u *)local_2d0;
        v9 = (struct s_1407c8b20_32 *)local_2d8;
        v10 = v6;
        while (v10 != -1) {
            v11 = (int64_t)v10 * 136 + (uint64_t)v7;
            v12 = *(uint32_u *)(v11 + 8);
            if (v12 != v8) goto continue_1407c8d5b;
            v13 = *(ptr_u *)v11;
            v14 = 0;
            v15 = 0;
            do {
                v16 = *(uint16_u *)(v13 + (v14 << 1));
                v17 = 0;
                v18 = 0;
                do {
                    if (v16 != *(uint16_u *)((void *)v9 + (v17 << 1))) goto continue_1407c8d3a;
                    v19 = v15;
                    do {
                        v20 = (uint32_t)(v18 - v15 + v19) & 0x80000003;
                        if (v20 > -1) {
                            v21 = v20;
                        } else {
                            v21 = ((uint32_t)(v20 - 1) | 0xfffffffc) + 1;
                        }
                        v22 = (uint32_t)v19 & 0x80000003;
                        if (v22 > -1) {
                            v23 = v22;
                        } else {
                            v23 = ((uint32_t)(v22 - 1) | 0xfffffffc) + 1;
                        }
                        if (*(uint16_u *)(v13 + ((int64_t)v23 << 1)) != *(uint16_u *)((void *)v9 + ((int64_t)v21 << 1))) goto continue_1407c8d5b;
                        v24 = (uint32_t)v19 + 1;
                        v19 = v24;
                    } while ((int32_t)(v24 - v15) < 4);
                L_b26:
                    if (v10 == -1) goto L_b15;
                    if ((v11 == 0 ? 0 : v11 + 120) != 0) goto L_b36;
                    goto L_b15;
                continue_1407c8d3a:
                    v17 = v17 + 1;
                    v18 = v18 + 1;
                } while (v17 < 4);
                v14 = v14 + 1;
                v15 = v15 + 1;
            } while (v14 < 4);
            if (v12 == 0) goto L_b26;
        continue_1407c8d5b:
            v25 = *(uint32_u *)(v11 + 128);
            v10 = v25;
        }
    }
L_b15:
    v26 = *(uint32_u *)local_180;
    v27 = v26 + 1;
    *(uint32_u *)local_180 = v27;
    v28 = *(uint32_u *)&local_180[4];
    if (v27 <= v28) {
        v29 = (void *)local_188;
    } else {
        v30 = (uint32_t)sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 120);
        *(uint32_u *)&local_180[4] = v30;
        v29 = (void *)local_188;
        if (v29 != NULL || v30 >= 1) {
            v29 = (void *)sub_140324c10(v29, (uint32_t)(v30 * 120), 8) /* likely */;
            local_188 = (uint64_t)v29;
        }
    }
    v31 = (int64_t)v26 * 120 + (uint64_t)v29;
    local_348 = v31;
    *(uint64_u *)local_320 = v31;
    *(uint64_u *)v31 = 0;
    v32 = (void *)(v31 + 8);
    *(uint64_u *)v32 = 0;
    if (v31 != (uint64_t)&local_2d8) {
        v33 = *(uint32_u *)local_2d0;
        if (v33 >= 1) {
            *(uint32_u *)(v31 + 12) = v33;
            v34 = sub_140324c10(0, (uint32_t)(v33 << 1), 8) /* likely */;
            *(uint64_u *)v31 = v34;
            memcpy(v34, local_2d8, (int64_t)*(int32_u *)local_2d0 << 1) /* likely */;
            *(uint32_u *)v32 = *(uint32_u *)local_2d0;
        }
    }
    sub_14079cd50(v31 + 16, &local_2c8);
    *(uint64_u *)(v31 + 112) = local_268;
    *(ptr_u *)local_320 = &local_118;
    local_348 = (uint64_t)&local_118;
    local_118 = 0;
    *(uint32_u *)&local_110[4] = 0;
    v35 = *(uint32_u *)local_2d0;
    *(uint32_u *)local_110 = 0;
    if (v35 >= 1) {
        *(uint32_u *)&local_110[4] = v35;
        v36 = sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
        local_118 = v36;
        memcpy(v36, local_2d8, (int64_t)*(int32_u *)local_2d0 << 1) /* likely */;
        *(uint32_u *)local_110 = *(uint32_u *)local_2d0;
    }
    sub_14079cd50(local_108, &local_2c8);
    local_a8 = local_268;
    local_a0 = v26;
    sub_1407a2c70(&local_1d8, &local_348, &local_118, 0);
    sub_14079fb30(&local_118);
    v9 = (struct s_1407c8b20_32 *)local_2d8;
L_b36:
    v37 = *(uint32_u *)local_1d0;
    v38 = *(uint32_u *)&local_1a8[4];
    v39 = (struct s_1407c52f0_0 *)local_340;
    if ((int32_t)(v37 - v38) >= 1) {
        *(ptr_u *)local_320 = &local_258;
        v40 = v37;
        v41 = v38;
        do {
            v42 = local_188 - 120 + (int64_t)(int32_t)(v40 - v41) * 120;
            local_258 = 0;
            *(uint64_u *)local_250 = 0;
            if ((uint64_t)&local_258 != v42) {
                v43 = (void *)(v42 + 8);
                v44 = *(uint32_u *)v43;
                *(uint32_u *)local_250 = 0;
                if (v44 >= 1) {
                    *(uint32_u *)&local_250[4] = v44;
                    v45 = sub_140324c10(0, (uint32_t)(v44 << 1), 8) /* likely */;
                    local_258 = v45;
                    memcpy(v45, *(uint64_u *)v42, (int64_t)*(int32_u *)v43 << 1) /* likely */;
                    *(uint32_u *)local_250 = *(uint32_u *)v43;
                }
            }
            sub_14079cd50(local_248, v42 + 16);
            local_1e8 = *(uint64_u *)(v42 + 112);
            sub_1407eb600(&local_1d8, &local_258);
            v46 = sub_1407e92a0(&local_258);
            if (as_f32((uint32_t)v46) > as_f32((uint32_t)sub_1407e92a0(&local_2d8))) {
                v47 = *(uint32_u *)local_250;
                *(uint32_u *)local_2d0 = 0;
                if (v47 < 1) {
                    if (*(uint32_u *)&local_2d0[4] != 0) {
                        *(uint32_u *)&local_2d0[4] = 0;
                        v48 = local_2d8;
                        if (v48 != 0) {
                            local_2d8 = sub_140324c10(v48, 0, 8) /* likely */;
                        }
                    }
                } else {
                    v49 = local_2d8;
                    if (*(uint32_u *)&local_2d0[4] == (uint32_t)v47) {
                        v50 = v47;
                    } else {
                        *(uint32_u *)&local_2d0[4] = v47;
                        v49 = sub_140324c10(v49, (uint32_t)(v47 << 1), 8) /* likely */;
                        local_2d8 = v49;
                        v50 = *(uint32_u *)local_250;
                    }
                    memcpy(v49, local_258, (int64_t)v50 << 1) /* likely */;
                    *(uint32_u *)local_2d0 = *(uint32_u *)local_250;
                }
                sub_14079fea0(&local_2c8, local_248);
                v51 = *(uint32_u *)local_1f0;
                *(uint32_u *)local_270 = 0;
                if (v51 < 1) {
                    if (*(uint32_u *)&local_270[4] != 0) {
                        *(uint32_u *)&local_270[4] = 0;
                        v52 = local_278;
                        if (v52 != 0) {
                            local_278 = sub_140324c10(v52, 0, 8) /* likely */;
                        }
                    }
                } else {
                    v53 = local_278;
                    if (*(uint32_u *)&local_270[4] == (uint32_t)v51) {
                        v54 = v51;
                    } else {
                        *(uint32_u *)&local_270[4] = v51;
                        v53 = sub_140324c10(v53, (uint32_t)(v51 << 1), 8) /* likely */;
                        local_278 = v53;
                        v54 = *(uint32_u *)local_1f0;
                    }
                    memcpy(v53, local_1f8, (int64_t)v54 << 1) /* likely */;
                    *(uint32_u *)local_270 = *(uint32_u *)local_1f0;
                }
                local_268 = local_1e8;
            }
            sub_1407c3bb0(&local_258, a2, &local_1d8, &local_178, v39);
            if (sub_1407c53d0(&local_178, &local_258) == 0) {
                v55 = *(uint32_u *)local_120;
                v56 = v55 + 1;
                *(uint32_u *)local_120 = v56;
                v57 = *(uint32_u *)&local_120[4];
                if (v56 <= v57) {
                    v58 = (void *)local_128;
                } else {
                    v59 = (uint32_t)sub_1402d7bd0((uint32_t)v56, (uint32_t)v57, 120);
                    *(uint32_u *)&local_120[4] = v59;
                    v58 = (void *)local_128;
                    if (v58 != NULL || v59 >= 1) {
                        v58 = (void *)sub_140324c10(v58, (uint32_t)(v59 * 120), 8) /* likely */;
                        local_128 = (uint64_t)v58;
                    }
                }
                v60 = (int64_t)v55 * 120 + (uint64_t)v58;
                local_340 = v60;
                local_338 = v60;
                *(uint64_u *)v60 = 0;
                v61 = (void *)(v60 + 8);
                *(uint64_u *)v61 = 0;
                if (v60 != (uint64_t)&local_258) {
                    v62 = *(uint32_u *)local_250;
                    if (v62 >= 1) {
                        *(uint32_u *)(v60 + 12) = v62;
                        v63 = sub_140324c10(0, (uint32_t)(v62 << 1), 8) /* likely */;
                        *(uint64_u *)v60 = v63;
                        memcpy(v63, local_258, (int64_t)*(int32_u *)local_250 << 1) /* likely */;
                        *(uint32_u *)v61 = *(uint32_u *)local_250;
                    }
                }
                sub_14079cd50(v60 + 16, local_248);
                *(uint64_u *)(v60 + 112) = local_1e8;
                local_338 = (uint64_t)&local_118;
                local_340 = (uint64_t)&local_118;
                local_118 = 0;
                *(uint32_u *)&local_110[4] = 0;
                v64 = *(uint32_u *)local_250;
                *(uint32_u *)local_110 = 0;
                if (v64 >= 1) {
                    *(uint32_u *)&local_110[4] = v64;
                    v65 = sub_140324c10(0, (uint32_t)(v64 << 1), 8) /* likely */;
                    local_118 = v65;
                    memcpy(v65, local_258, (int64_t)*(int32_u *)local_250 << 1) /* likely */;
                    *(uint32_u *)local_110 = *(uint32_u *)local_250;
                }
                sub_14079cd50(local_108, local_248);
                local_a8 = local_1e8;
                local_a0 = v55;
                sub_1407a2c70(&local_178, &local_348, &local_118, 0);
                local_b0 = 0;
                v66 = local_b8;
                if (v66 != 0) {
                    sub_140324820(v66) /* likely */;
                    local_b8 = 0;
                }
                local_c0 = 0;
                v67 = local_c8;
                if (v67 != 0) {
                    sub_140324820(v67) /* likely */;
                    local_c8 = 0;
                }
                sub_1402d3ad0(local_108);
                *(uint64_u *)local_110 = 0;
                v68 = local_118;
                if (v68 != 0) {
                    sub_140324820(v68) /* likely */;
                }
            }
            v69 = *(uint32_u *)local_170 - *(uint32_u *)&local_148[4];
            *(uint64_u *)local_1f0 = 0;
            if (v69 > 1000) {
                v70 = local_1f8;
                if (v70 != 0) {
                    sub_140324820(v70) /* likely */;
                    local_1f8 = 0;
                }
                local_200 = 0;
                v71 = local_208;
                if (v71 != 0) {
                    sub_140324820(v71) /* likely */;
                    local_208 = 0;
                }
                sub_1402d3ad0(local_248);
                *(uint64_u *)local_250 = 0;
                v72 = local_258;
                if (v72 == 0) break;
                sub_140324820(v72) /* likely */;
                break;
            }
            v73 = local_1f8;
            if (v73 != 0) {
                sub_140324820(v73) /* likely */;
                local_1f8 = 0;
            }
            local_200 = 0;
            v74 = local_208;
            if (v74 != 0) {
                sub_140324820(v74) /* likely */;
                local_208 = 0;
            }
            sub_1402d3ad0(local_248);
            *(uint64_u *)local_250 = 0;
            v75 = local_258;
            if (v75 != 0) {
                sub_140324820(v75) /* likely */;
            }
            v76 = *(uint32_u *)local_1d0;
            v77 = *(uint32_u *)&local_1a8[4];
            v40 = v76;
            v41 = v77;
        } while ((int32_t)(v40 - v41) > 0);
        v9 = (struct s_1407c8b20_32 *)local_2d8;
    }
    v78 = *(ptr_u *)(*(uint64_u *)local_268 + 96);
    v79 = (uint64_t)v9->f0x0_16 * 56;
    v80 = (uint64_t)v9->f0x2_16 * 56;
    v81 = v80 + (uint64_t)v78;
    v82 = *(float_u *)(v81 + 8);
    v83 = v79 + (uint64_t)v78;
    v84 = *(float_u *)(v83 + 8) - v82;
    v85 = *(float_u *)(v81 + 4);
    v86 = *(float_u *)(v83 + 4) - v85;
    v87 = *(float_u *)v81;
    v88 = *(float_u *)v83 - v87;
    v89 = v84 * v84;
    v90 = v_fconvert32to64x2((uint64_t)as_u32(v88 * v88 + v86 * v86 + v89));
    if (0.0 > as_f64((uint64_t)v90)) {
        v91 = as_f64((uint64_t)sqrt(v80, v79, v89) /* likely */);
    } else {
        v91 = as_f64((uint64_t)v_fsqrt64x2(v90));
    }
    v92 = (float)v91;
    v93 = (uint64_t)v9->f0x4_16 * 56;
    v94 = v93 + (uint64_t)v78;
    v95 = v82 - *(float_u *)(v94 + 8);
    v96 = v85 - *(float_u *)(v94 + 4);
    v97 = v87 - *(float_u *)v94;
    v98 = v_fconvert32to64x2((uint64_t)as_u32(v97 * v97 + v96 * v96 + v95 * v95));
    if (0.0 > as_f64((uint64_t)v98)) {
        v99 = as_f64((uint64_t)sqrt(v93) /* likely */);
    } else {
        v99 = as_f64((uint64_t)v_fsqrt64x2(v98));
    }
    v100 = (float)v99;
    v101 = sub_1407b3440((void *)a1 + 16, a1->f0x0_64);
    if (!(as_f32((uint32_t)sub_1407b3440(&local_2d8, a2)) > as_f32((uint32_t)v101))) {
        v102 = 0;
    } else {
        sub_1407b71b0(a1);
        sub_1407a7930(a1, &local_2d8);
        local_338 = 0;
        *(uint64_u *)local_330 = 0;
        v103 = *(uint32_u *)&g_1424fe3e8;
        if (((uint8_t)v103 & 1) == 0) {
            *(uint32_u *)&g_1424fe3e8 = v103 | 1;
            *(uint64_u *)&g_1424fe3d8 = 0;
            *(uint64_u *)&g_1424fe3e0 = 0;
            atexit(sub_141a10bd0);
        }
        v104 = *(uint32_u *)&g_1424fe3e4;
        *(uint32_u *)&g_1424fe3e0 = 0;
        if (v104 > -1 || v104 == 0) {
            v105 = (uint32_t)v104;
        } else {
            *(uint32_u *)&g_1424fe3e4 = 0;
            v106 = *(uint64_u *)&g_1424fe3d8;
            if (v106 == 0) {
                v105 = 0;
            } else {
                *(uint64_u *)&g_1424fe3d8 = sub_140324c10(v106, 0, 8) /* likely */;
                v105 = *(uint32_u *)&g_1424fe3e4;
            }
        }
        if (*(int32_u *)local_2d0 >= 1) {
            v107 = 0;
            v108 = 0;
            for (;;) {
                v109 = (uint64_t)*(uint16_u *)(v107 + local_2d8) * 56 + a2->f0x60_64;
                v110 = *(uint64_u *)v109;
                v111 = *(uint32_u *)(v109 + 8);
                v112 = *(uint32_u *)&g_1424fe3e0;
                v113 = v112 + 1;
                *(uint32_u *)&g_1424fe3e0 = v113;
                if (v113 > (int32_t)v105) {
                    v114 = sub_1402d7bd0((uint32_t)v113, v105, 12);
                    *(uint32_u *)&g_1424fe3e4 = v114;
                    v115 = *(uint64_u *)&g_1424fe3d8;
                    if (v115 != 0 || (int32_t)v114 >= 1) {
                        *(uint64_u *)&g_1424fe3d8 = sub_140324c10(v115, (uint32_t)(v114 * 3) << 2, 8) /* likely */;
                    }
                }
                v116 = *(uint64_u *)&g_1424fe3d8 + (int64_t)v112 * 12;
                *(uint64_u *)v116 = v110;
                *(uint32_u *)(v116 + 8) = v111;
                v117 = v108 + 1;
                if (v117 >= *(int32_u *)local_2d0) break;
                v107 = v107 + 2;
                v105 = *(uint32_u *)&g_1424fe3e4;
                v108 = v117;
            }
        }
        sub_1407d1020(a2, &g_1424fe3d8, &local_338, 0, 0);
        v118 = (void *)local_338;
        v119 = *(uint32_u *)local_330;
        if (v119 < 1) {
            v102 = 0;
        } else {
            v120 = *(ptr_u *)local_310;
            v121 = *(uint128_u *)&g_1424fe160;
            v122 = (uint32_t)v119;
            for (;;) {
                v123 = *(ptr_u *)v118;
                if ((void *)v123 == a1) goto continue_b122;
                v124 = *(uint128_u *)((void *)a1 + 88);
                v125 = (as_f32((uint32_t)v_shuffle32x4(v124, v124, 3, 3, 7, 7)) - as_f32((uint32_t)v124)) * 0.5f;
                v126 = as_f32((uint32_t)v_shuffle32x4(v124, v124, 1, 1, 5, 5));
                v127 = (as_f32((uint32_t)a1->f0x68_64) - v126) * 0.5f;
                v128 = as_f32((uint32_t)v_shuffle32x4(v124, v124, 2, 2, 6, 6));
                v129 = (a1->f0x6c_f32 - v128) * 0.5f;
                *(float_u *)local_320 = v125;
                *(float_u *)&local_320[4] = v127;
                *(float_u *)&local_320[8] = v129;
                *(float_u *)local_310 = as_f32((uint32_t)v124) + v125;
                *(float_u *)&local_310[4] = v127 + v126;
                *(float_u *)&local_310[8] = v129 + v128;
                v130 = *(ptr_u *)(v123->f0x0_64 + 96);
                v131 = (void *)v123->f0x10_64;
                v132 = *(uint128_u *)(v130 + (uint64_t)*(uint16_u *)v131 * 56) & v121;
                v133 = v123->f0x18_32 - 1;
                if (v133 < 1) {
                    v134 = v132;
                } else {
                    v135 = v131 + ((int64_t)v133 << 1);
                    v134 = v132;
                    v136 = v133;
                    do {
                        v137 = *(uint128_u *)(v130 + (uint64_t)*(uint16_u *)v135 * 56) & v121;
                        v132 = v_fmin_x86_32x4(v132, v137);
                        v134 = v_fmax_x86_32x4(v134, v137);
                        v136 = v136 - 1;
                        v135 = v135 - 2;
                    } while (v136 > 0);
                }
                v138 = *(uint128_u *)local_310 & v121;
                v139 = *(uint128_u *)local_320;
                v140 = v_fadd32x4(v_shuffle32x4(v139, insert128(*(uint128_u *)&g_1424fe150, (uint64_t)(v139 >> 64), 0, 64), 0, 1, 4, 7), *(uint128_u *)&g_1422dc050);
                v141 = v_fcmp_olt32x4(v_fadd32x4(v138, v140), v132);
                v142 = v_fcmp_olt32x4(v134, v_fsub32x4(v138, v140));
                if ((((uint8_t)((int128_t)v141 < 0) << 3) | (((uint8_t)((v141 >> 95) & 1) << 2) | (((uint8_t)((v141 >> 63) & 1) << 1) | ((v141 >> 31) & 1)))) != 0 || (((uint8_t)((int128_t)v142 < 0) << 3) | (((uint8_t)((v142 >> 95) & 1) << 2) | (((uint8_t)((v142 >> 63) & 1) << 1) | ((v142 >> 31) & 1)))) != 0) goto continue_b122;
                if ((uint32_t)sub_1407c5110(local_310, local_320, v123) != 0) {
                    sub_1407b7430(v123, a1, a1, v39);
                    *(uint32_u *)v120 = *(uint32_u *)v120 + 1;
                    sub_1407ec0e0(a2, *(uint64_u *)v118);
                }
                v121 = *(uint128_u *)&g_1424fe160;
            continue_b122:
                v102 = v122 - 1;
                if (v122 != 1) {
                    v118 = v118 + 8;
                    v122 = v102;
                } else {
                    break;
                }
            }
            v118 = (void *)local_338;
        }
        if (v118 != NULL) {
            sub_140324820(v118) /* likely */;
        }
    }
    if (local_328 == 0) {
        sub_1407e92a0(&local_2d8);
    } else if (!(*(float_u *)&g_1422dbf8c > f32_min_x86(v92, v100) / f32_max_x86(v92, v100))) {
        sub_1407e92a0(&local_2d8);
    }
    *(uint64_u *)local_270 = 0;
    v143 = local_278;
    if (v143 != 0) {
        sub_140324820(v143) /* likely */;
        local_278 = v102;
    }
    local_280 = v102;
    v144 = local_288;
    if (v144 != 0) {
        sub_140324820(v144) /* likely */;
        local_288 = v102;
    }
    sub_1402d3ad0(&local_2c8);
    *(uint64_u *)local_2d0 = 0;
    v145 = local_2d8;
    if (v145 != 0) {
        sub_140324820(v145) /* likely */;
        local_2d8 = v102;
    }
    sub_14079f260(&local_128);
    local_130 = v102;
    v146 = local_138;
    if (v146 != 0) {
        sub_140324820(v146) /* likely */;
        local_138 = v102;
    }
    sub_14079f760(&local_178);
    sub_14079f260(&local_188);
    local_190 = v102;
    v147 = local_198;
    if (v147 != 0) {
        sub_140324820(v147) /* likely */;
        local_198 = v102;
    }
    sub_14079f760(&local_1d8);
    return;
}
