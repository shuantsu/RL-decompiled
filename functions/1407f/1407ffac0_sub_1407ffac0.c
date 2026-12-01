/* sub_1407ffac0 @ 0x1407ffac0
 * 4976 bytes, 195 blocks, 1173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ffcbe sub_1407d9e00
 *   0x1407ffcd7 sub_1407d9e00
 *   0x1407ffda9 atexit
 *   0x1407ffdda atexit
 *   0x1407ffe0b sub_140324c10
 *   0x1407ffe43 sub_140324c10
 *   0x1407ffe7c sub_1407f6ae0
 *   0x1407ffe87 sub_1407ff610
 *   0x1407fff9c sub_1407b4210
 *   0x1407fffb5 sub_1407b4210
 *   0x1407fffdd sub_14080a340
 *   0x140800022 sub_1403963c0
 *   0x140800056 sub_14080a340
 *   0x140800097 sub_1403963c0
 *   0x140800114 sub_1407b4210
 *   0x1408003fc sub_1407b4210
 *   0x140800689 sub_1407c2130
 *   0x1408006d1 sub_14079fdd0
 *   0x140800810 sqrt (import)
 *   0x14080087c sub_14080a340
 *   0x1408008a9 sub_1407fde00
 *   0x1408008d9 sub_1402d7bd0
 *   0x1408008fe sub_140324c10
 *   0x140800943 sub_140324c10
 *   0x14080095f memcpy (import)
 *   0x140800993 sub_140324820
 *   0x1408009cf sub_140324c10
 *   0x1408009f9 memcpy (import)
 *   0x140800a4a sub_140324c10
 *   0x140800a95 sub_1407b3440
 *   0x140800ace sub_14080a340
 *   0x140800af4 sub_1407fde00
 *   0x140800b23 sub_1402d7bd0
 *   0x140800b43 sub_140324c10
 *   0x140800b8c sub_140324c10
 *   0x140800ba8 memcpy (import)
 *   0x140800bed sub_140324c10
 *   0x140800c10 memcpy (import)
 *   0x140800c66 sub_1407c8280
 *   0x140800c7c sub_1407a4f10
 *   0x140800c8d sub_1407c8280
 *   0x140800ce5 sub_140324820
 *   0x140800cfb sub_1402d35a0
 *   0x140800d33 sub_140324c10
 *   0x140800d4e sub_1407a4f10
 *   0x140800d61 sub_14079d410
 *   0x140800d7d sub_1407a2a60
 *   0x140800d98 sub_140324820
 *   0x140800dab sub_1402d35a0
 *   0x140800dd4 sub_14079fdd0
 *   0x140800de2 sub_14042f1b0
 *   0x140800e12 sub_140324820
 *   0x140800e21 sub_1402d35a0
 * structure: 98 ifs, 0 switches, 7 loops, 11 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 26 loads from read-only memory folded
 * strings:
 *   0x141ca0bb0 u"WARNING! UNavigationMeshBase::IsConvex called on poly with l..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dbfb0 g_1422dbfb0 read 4
 *   0x1422dc0b0 g_1422dc0b0 read 4
 *   0x1424fe0fc g_1424fe0fc read|write 4
 *   0x1424fe1d8 g_1424fe1d8 read|write 4
 *   0x1424fe1dc g_1424fe1dc read|write 4
 *   0x1424fe1f8 g_1424fe1f8 read|write 4
 *   0x1424fe1fc g_1424fe1fc read|write 4
 *   0x1424fe200 g_1424fe200 read|write 4
 *   0x1424fe204 g_1424fe204 read|write 4
 *   0x1424fe768 g_1424fe768 read|write|addr|arg 8
 *   0x1424fe770 g_1424fe770 read|write 4,8
 *   0x1424fe774 g_1424fe774 read|write 4
 *   0x1424fe778 g_1424fe778 read|write 4
 *   0x1424fe780 g_1424fe780 read|write|addr|arg|stored 8
 *   0x1424fe788 g_1424fe788 read|write 4,8
 *   (1 more)
 * interface:
 *   signature: i32@rax sub_1407ffac0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i16 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ffac0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffac0_2) == 28, "");

struct s_1407ffac0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffac0_32) == 8, "");

struct s_1407ffac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffac0_33) == 104, "");

struct s_1407ffac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffac0_34) == 28, "");

struct s_1407ffac0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffac0_35) == 652, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ffac0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffac0_36) == 652, "");

struct s_1407ffac0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffac0_37) == 12, "");

struct s_1407ffac0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffac0_38) == 12, "");

struct s_1407c2130_3; /* likely: accessed elsewhere (types.h) */

struct s_14079fdd0_1; /* likely: accessed elsewhere (types.h) */

struct s_14079fdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ffac0_39 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffac0_39) == 4, "");

struct s_1407ffac0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffac0_40) == 652, "");

struct s_1407b3440_1; /* likely: accessed elsewhere (types.h) */

struct s_1407ffac0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffac0_41) == 652, "");

struct s_1407ffac0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffac0_42) == 8, "");

struct s_1407a4f10_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ffac0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffac0_43) == 40, "");

// 0x1407ffac0 sub_1407ffac0 (4976 bytes)
// likely: the result (heuristic)
int32_t sub_1407ffac0(void *a1, int32_t a2, struct s_1407ffac0_2 *a3, uint16_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v9, v10, v11, v12, v13, v25, v26, v27, v28, v29, v33, v35, v39, v40, v42, v45, v46,
        v47, v48, v49, v61, v66, v69, v70, v90, v91, v102, v107, v110, v111, v131, v132, v139, v143, v146,
        v147, v148, v149, v150, v151, v168, v174, v177, v182, v183, v200, v204, v206;
    void *v2, *v6, *v8, *v16, *v24, *v38, *v44, *v62, *v63, *v88, *v103, *v104, *v129, *v137, *v144, *v154,
        *v172, *v175, *v197, *v198;
    int32_t v4, v5, v15, v18, v19, v21, v22, v32, v34, v36, v43, v54, v59, v64, v65, v68, v89, v92, v93,
        v99, v105, v106, v109, v130, v133, v134, v135, v169, v170, v171, v173, v176, v181, v184, v186,
        v189, v190, v194, v195, v196, v199, v201, v203, v208, v209;
    struct s_1407ffac0_33 *v7;
    struct s_1407ffac0_32 *v14;
    uint16_t v17, v20, v23;
    uint32_t v30, v31, v55, v58, v97, v98, v179, v180, v185, v187, v191;
    float v37, v41, v50, v51, v53, v57, v67, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v94, v96, v100, v108, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v136, v140, v141, v142, v145, v152, v153,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v167, v178;
    uint128_t v52, v95, v164, v165, v193;
    struct s_1407ffac0_35 *v56;
    struct s_1407ffac0_37 *v60;
    struct s_1407ffac0_38 *v101;
    struct s_1407ffac0_39 *v138;
    double v166;
    bool v188;
    struct s_1407b3440_1 *v192;
    struct s_1407ffac0_42 *v202;
    int64_t v205;
    struct s_1407ffac0_43 *v207;
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint64_t local_2b8;
    uint8_t local_2b0[8];
    uint8_t local_2a8[8];
    uint64_t local_2a0;
    uint32_t local_298;
    uint32_t local_290;
    uint32_t local_28c;
    uint64_t local_288;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint32_t local_270;
    uint8_t local_268[8];
    uint32_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint64_t local_248;
    uint32_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint8_t local_228[4];
    uint8_t local_224[4];
    uint64_t local_220;
    uint64_t local_218;
    uint32_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint8_t local_1d8[8];
    uint8_t local_1c8[8];
    uint8_t local_1b8[8];
    uint8_t local_1a8[8];
    uint8_t local_198[8];
    uint8_t local_188[8];
    uint8_t local_178[16];
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[12];
    uint8_t local_fc[20];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint16_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    v1 = a4;
    v2 = *(ptr_u *)a1;
    v3 = a2;
    local_220 = v3;
    v4 = *(uint32_u *)(v2 + (v3 << 2));
    v5 = a3->f0x18_32;
    local_288 = (uint64_t)&a3->f0x10_64;
    v6 = (void *)a3->f0x10_64;
    v7 = (struct s_1407ffac0_33 *)a5;
    v8 = (void *)v7->f0x60_64;
    v9 = v1 * 56 + (uint64_t)v8;
    local_258 = *(uint64_u *)v9;
    local_250 = *(uint32_u *)(v9 + 8);
    v10 = (uint64_t)*(uint16_u *)(v6 + ((int64_t)((v4 + 1) % v5) << 1)) * 56 + (uint64_t)v8;
    local_1f8 = *(uint64_u *)v10;
    local_1f0 = *(uint32_u *)(v10 + 8);
    v11 = (uint64_t)*(uint16_u *)(v6 + ((int64_t)(v4 != 0 ? v4 : v5) << 1) - 2) * 56 + (uint64_t)v8;
    local_1e8 = *(uint64_u *)v11;
    local_1e0 = *(uint32_u *)(v11 + 8);
    local_28c = 0;
    if (v5 < 1) {
        return 0;
    }
    v12 = (uint32_t)v4;
    v13 = (uint32_t)v5;
    v14 = (void *)a3 + 16;
    do {
        *(uint32_u *)&g_1424fe204 = *(uint32_u *)&g_1424fe204 + 1;
        v15 = v12 + 1;
        if (v15 > -1) {
            v12 = (uint32_t)(v15 >= (int32_t)v13 ? 0 : v15);
        } else {
            v12 = (uint32_t)(v13 - 1);
        }
        shadow_1 = v12;
        v16 = (void *)v14->f0x0_64;
        v17 = *(uint16_u *)(v16 + ((int64_t)(int32_t)v12 << 1));
        if ((uint16_t)v1 == v17) goto continue_b17;
        v18 = v12 + 1;
        if (v18 > -1) {
            v19 = v18 >= (int32_t)v13 ? 0 : v18;
        } else {
            v19 = v13 - 1;
        }
        v20 = *(uint16_u *)(v16 + ((int64_t)v19 << 1));
        v21 = v12 - 1;
        if (v21 > -1) {
            v22 = v21 >= (int32_t)v13 ? 0 : v21;
        } else {
            v22 = v13 - 1;
        }
        v23 = *(uint16_u *)(v16 + ((int64_t)v22 << 1));
        if (*(uint32_u *)&g_1422dc0b0 != 0) {
            v24 = (void *)v7->f0x60_64;
            v25 = (uint64_t)v17 * 56 + (uint64_t)v24;
            local_248 = *(uint64_u *)v25;
            local_240 = *(uint32_u *)(v25 + 8);
            v26 = (uint64_t)v20 * 56 + (uint64_t)v24;
            local_218 = *(uint64_u *)v26;
            local_210 = *(uint32_u *)(v26 + 8);
            v27 = (uint64_t)v23 * 56 + (uint64_t)v24;
            local_208 = *(uint64_u *)v27;
            local_200 = *(uint32_u *)(v27 + 8);
            sub_1407d9e00(&local_258, &local_208, &local_248, &local_218, /*out rax*/ &v28);
            if ((uint32_t)v28 != 0) {
                sub_1407d9e00(&local_248, &local_1e8, &local_258, &local_1f8, /*out rax*/ &v29);
                if ((uint32_t)v29 != 0) goto L_b20;
            }
            *(uint32_u *)&g_1424fe0fc = *(uint32_u *)&g_1424fe0fc + 1;
            goto continue_b17;
        }
    L_b20:
        if (v20 != (uint16_t)v1) {
            if (v23 != v17) {
                if (v20 != v17) {
                    if (v23 != (uint16_t)v1) {
                        v30 = *(uint32_u *)&g_1424fe778;
                        if (((uint8_t)v30 & 1) != 0) {
                            v31 = v30;
                        } else {
                            *(uint32_u *)&g_1424fe778 = v30 | 1;
                            *(uint64_u *)&g_1424fe768 = 0;
                            *(uint64_u *)&g_1424fe770 = 0;
                            atexit(sub_141a10b40);
                            v31 = *(uint32_u *)&g_1424fe778;
                        }
                        if (((uint8_t)v31 & 2) == 0) {
                            *(uint32_u *)&g_1424fe778 = v31 | 2;
                            *(uint64_u *)&g_1424fe780 = 0;
                            *(uint64_u *)&g_1424fe788 = 0;
                            atexit(sub_141a10b70);
                        }
                        v32 = *(uint32_u *)&g_1424fe774;
                        *(uint32_u *)&g_1424fe770 = 0;
                        if (v32 <= -1 && v32 != 0) {
                            *(uint32_u *)&g_1424fe774 = 0;
                            v33 = *(uint64_u *)&g_1424fe768;
                            if (v33 != 0) {
                                *(uint64_u *)&g_1424fe768 = sub_140324c10(v33, 0, 8) /* likely */;
                            }
                        }
                        v34 = *(uint32_u *)&g_1424fe78c;
                        *(uint32_u *)&g_1424fe788 = 0;
                        if (v34 <= -1 && v34 != 0) {
                            *(uint32_u *)&g_1424fe78c = 0;
                            v35 = *(uint64_u *)&g_1424fe780;
                            if (v35 != 0) {
                                *(uint64_u *)&g_1424fe780 = sub_140324c10(v35, 0, 8) /* likely */;
                            }
                        }
                        sub_1407f6ae0(v14, *(uint32_u *)(*(uint64_u *)shadow_0 + (local_220 << 2)), (uint32_t)v12, &g_1424fe768, &g_1424fe780);
                        if ((uint32_t)sub_1407ff610(&g_1424fe768, v7) != 0) {
                            v36 = *(uint32_u *)&g_1424fe788;
                            if (v36 >= 3) {
                                if (v36 < 1) {
                                    v37 = 0.0f;
                                } else {
                                    v38 = (void *)v7->f0x60_64;
                                    v39 = 0;
                                    v40 = 1;
                                    v41 = 0.0f;
                                    v42 = (uint32_t)v36;
                                    do {
                                        if (v39 == 0) {
                                            v43 = v36 - 1;
                                        } else {
                                            v43 = v40 - 2;
                                        }
                                        v44 = *(ptr_u *)&g_1424fe780;
                                        v45 = *(uint64_u *)(v38 + (uint64_t)*(uint16_u *)(v44 + ((int64_t)v43 << 1)) * 56);
                                        v46 = (uint64_t)*(uint16_u *)(v44 + (v39 << 1)) * 56 + (uint64_t)v38;
                                        v47 = *(uint64_u *)v46;
                                        local_298 = *(uint32_u *)(v46 + 8);
                                        v48 = (uint64_t)*(uint16_u *)(v44 + ((int64_t)((int32_t)v40 % v36) << 1)) * 56 + (uint64_t)v38;
                                        v49 = *(uint64_u *)v48;
                                        local_298 = *(uint32_u *)(v48 + 8);
                                        *(uint64_u *)local_1d8 = v45;
                                        v50 = (as_f32((uint32_t)(v49 >> 32)) - as_f32((uint32_t)(v45 >> 32))) * (as_f32((uint32_t)v47) - *(float_u *)local_1d8);
                                        local_2a0 = v49;
                                        v51 = as_f32((uint32_t)v49) - *(float_u *)local_1d8;
                                        local_2a0 = v47;
                                        v37 = v41 + (v50 - v51 * (as_f32((uint32_t)(v47 >> 32)) - as_f32((uint32_t)(v45 >> 32))));
                                        v39 = v39 + 1;
                                        v40 = (uint32_t)v40 + 1;
                                        v41 = v37;
                                        v42 = v42 - 1;
                                    } while (v42 != 0);
                                }
                                if (v37 > 0.0f) {
                                    sub_1407b4210(&local_280, &g_1424fe768, v7, 0);
                                    sub_1407b4210(&local_238, &g_1424fe780, v7, 0);
                                    v52 = local_27c;
                                    local_138 = v52;
                                    v53 = as_f32(local_280);
                                    local_148 = (uint128_t)as_u32(v53);
                                    if (*(int32_u *)&g_1424fe770 < 3) {
                                        v54 = v36;
                                        v55 = 0;
                                    } else {
                                        v56 = (struct s_1407ffac0_35 *)sub_14080a340();
                                        v57 = as_f32(local_278);
                                        if (!(v57 >= v56->f0x288_f32)) {
                                            v54 = *(uint32_u *)&g_1424fe788;
                                            v55 = 0;
                                        } else {
                                            v58 = *(uint32_u *)&g_1422dbfb0;
                                            v59 = *(uint32_u *)&g_1424fe770;
                                            if (v59 > 2) {
                                                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v53) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                    if (0.0001f > as_f32((uint32_t)(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v57) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                            v60 = (struct s_1407ffac0_37 *)sub_1407b4210(local_108, &g_1424fe768, v7, 0);
                                                            v61 = v60->f0x0_64;
                                                            v57 = v60->f0x8_f32;
                                                            *(uint64_u *)local_1a8 = v61;
                                                            v52 = ((uint128_t)(uint32_t)(v61 >> 32) << 96) | (((uint128_t)(uint32_t)(v61 >> 32) << 64) | (((uint64_t)(uint32_t)(v61 >> 32) << 32) | (uint32_t)(v61 >> 32)));
                                                            v53 = *(float_u *)local_1a8;
                                                        }
                                                    }
                                                }
                                                if (v59 >= 1) {
                                                    v62 = (void *)v7->f0x60_64;
                                                    v63 = *(ptr_u *)&g_1424fe768;
                                                    v64 = 1;
                                                    v65 = 0;
                                                    do {
                                                        v66 = (uint64_t)*(uint16_u *)v63 * 56 + (uint64_t)v62;
                                                        *(uint64_u *)local_1c8 = *(uint64_u *)v66;
                                                        v67 = *(float_u *)(v66 + 8);
                                                        if (v64 > -1) {
                                                            v68 = v64 >= v59 ? 0 : v64;
                                                        } else {
                                                            v68 = v59 - 1;
                                                        }
                                                        v69 = (uint64_t)*(uint16_u *)(*(uint64_u *)&g_1424fe768 + ((int64_t)v68 << 1)) * 56 + (uint64_t)v62;
                                                        v70 = *(uint64_u *)v69;
                                                        v71 = v67 - *(float_u *)(v69 + 8);
                                                        v72 = *(float_u *)&local_1c8[4];
                                                        v73 = v72 - as_f32((uint32_t)(v70 >> 32));
                                                        v74 = *(float_u *)local_1c8;
                                                        local_2a0 = v70;
                                                        v75 = v74 - as_f32((uint32_t)v70);
                                                        v76 = v75 * v75 + v73 * v73 + v71 * v71;
                                                        if (f32_unordered(v76, 1.0f) || f32_lessgreater(v76, 1.0f)) {
                                                            if (!(1e-8f > v76)) {
                                                                v77 = 1.0f / f32_sqrt(v76);
                                                                v78 = v73 * v77;
                                                                v71 = v71 * v77;
                                                                v75 = v77 * v75;
                                                                v79 = v71;
                                                                v80 = v78;
                                                            } else {
                                                                v78 = 0.0f;
                                                                v71 = 0.0f;
                                                                v79 = 0.0f;
                                                                v75 = 0.0f;
                                                                v80 = 0.0f;
                                                            }
                                                        } else {
                                                            v78 = v73;
                                                            v79 = v71;
                                                            v80 = v78;
                                                        }
                                                        v81 = v78 * v57 - as_f32((uint32_t)v52) * v71;
                                                        v82 = v79 * v53 - v57 * v75;
                                                        v83 = as_f32((uint32_t)v52) * v75 - v80 * v53;
                                                        v84 = v82 * v82 + v81 * v81 + v83 * v83;
                                                        if (f32_unordered(v84, 1.0f) || f32_lessgreater(v84, 1.0f)) {
                                                            if (!(1e-8f > v84)) {
                                                                v85 = 1.0f / f32_sqrt(v84);
                                                                v86 = v81 * v85;
                                                                v82 = v82 * v85;
                                                                v87 = v83 * v85;
                                                            } else {
                                                                v86 = 0.0f;
                                                                v82 = 0.0f;
                                                                v87 = 0.0f;
                                                            }
                                                        } else {
                                                            v86 = v81;
                                                            v87 = v83;
                                                        }
                                                        v88 = *(ptr_u *)&g_1424fe768;
                                                        v89 = 0;
                                                        do {
                                                            v90 = (uint64_t)*(uint16_u *)v88 * 56 + (uint64_t)v62;
                                                            v91 = *(uint64_u *)v90;
                                                            local_2a0 = v91;
                                                            if (!(as_f32(v58 ^ 0x80000000) > v86 * as_f32((uint32_t)v91) + v82 * as_f32((uint32_t)(v91 >> 32)) + v87 * *(float_u *)(v90 + 8) - (v74 * v86 + v72 * v82 + v67 * v87))) goto continue_140800365;
                                                            v54 = *(uint32_u *)&g_1424fe788;
                                                            v55 = 0;
                                                            goto L_b50;
                                                        continue_140800365:
                                                            v92 = v89 + 1;
                                                            v88 = v88 + 2;
                                                            v89 = v92;
                                                        } while (v89 < v59);
                                                        v93 = v65 + 1;
                                                        v63 = v63 + 2;
                                                        v64 = v64 + 1;
                                                        v65 = v93;
                                                    } while (v65 < v59);
                                                }
                                                v55 = 1;
                                                v54 = *(uint32_u *)&g_1424fe788;
                                            } else {
                                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING! UNavigationMeshBase::IsConvex called on poly with less than 3 vertices.") /* likely */;
                                                v54 = *(uint32_u *)&g_1424fe788;
                                                v55 = 0;
                                            }
                                        }
                                    }
                                L_b50:
                                    local_290 = v55;
                                    v94 = as_f32(local_230);
                                    v95 = local_234;
                                    local_118 = v95;
                                    v96 = as_f32(local_238);
                                    local_128 = (uint128_t)as_u32(v96);
                                    if (v54 < 3) {
                                        v97 = 0;
                                    } else if (!(v94 >= *(float_u *)(sub_14080a340() + 648))) {
                                        v97 = 0;
                                    } else {
                                        v98 = *(uint32_u *)&g_1422dbfb0;
                                        v99 = *(uint32_u *)&g_1424fe788;
                                        if (v99 > 2) {
                                            if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                                v100 = v94;
                                            } else if (!(0.0001f > as_f32((uint32_t)(v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                                v100 = v94;
                                            } else if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v94) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                                v100 = v94;
                                            } else {
                                                v101 = (struct s_1407ffac0_38 *)sub_1407b4210(local_fc, &g_1424fe780, v7, 0);
                                                v102 = v101->f0x0_64;
                                                v100 = v101->f0x8_f32;
                                                *(uint64_u *)local_198 = v102;
                                                v95 = ((uint128_t)(uint32_t)(v102 >> 32) << 96) | (((uint128_t)(uint32_t)(v102 >> 32) << 64) | (((uint64_t)(uint32_t)(v102 >> 32) << 32) | (uint32_t)(v102 >> 32)));
                                                v96 = *(float_u *)local_198;
                                            }
                                            if (v99 < 1) {
                                                v97 = 1;
                                            } else {
                                                v103 = (void *)v7->f0x60_64;
                                                v104 = *(ptr_u *)&g_1424fe780;
                                                v105 = 1;
                                                v106 = 0;
                                                do {
                                                    v107 = (uint64_t)*(uint16_u *)v104 * 56 + (uint64_t)v103;
                                                    *(uint64_u *)local_1b8 = *(uint64_u *)v107;
                                                    v108 = *(float_u *)(v107 + 8);
                                                    if (v105 > -1) {
                                                        v109 = v105 >= v99 ? 0 : v105;
                                                    } else {
                                                        v109 = v99 - 1;
                                                    }
                                                    v110 = (uint64_t)*(uint16_u *)(*(uint64_u *)&g_1424fe780 + ((int64_t)v109 << 1)) * 56 + (uint64_t)v103;
                                                    v111 = *(uint64_u *)v110;
                                                    v112 = v108 - *(float_u *)(v110 + 8);
                                                    v113 = *(float_u *)&local_1b8[4];
                                                    v114 = v113 - as_f32((uint32_t)(v111 >> 32));
                                                    v115 = *(float_u *)local_1b8;
                                                    local_2a0 = v111;
                                                    v116 = v115 - as_f32((uint32_t)v111);
                                                    v117 = v116 * v116 + v114 * v114 + v112 * v112;
                                                    if (f32_unordered(v117, 1.0f) || f32_lessgreater(v117, 1.0f)) {
                                                        if (!(1e-8f > v117)) {
                                                            v118 = 1.0f / f32_sqrt(v117);
                                                            v119 = v114 * v118;
                                                            v112 = v112 * v118;
                                                            v116 = v118 * v116;
                                                            v120 = v112;
                                                            v121 = v119;
                                                        } else {
                                                            v119 = 0.0f;
                                                            v112 = 0.0f;
                                                            v120 = 0.0f;
                                                            v116 = 0.0f;
                                                            v121 = 0.0f;
                                                        }
                                                    } else {
                                                        v119 = v114;
                                                        v120 = v112;
                                                        v121 = v119;
                                                    }
                                                    v122 = v119 * v100 - as_f32((uint32_t)v95) * v112;
                                                    v123 = v96 * v120 - v100 * v116;
                                                    v124 = as_f32((uint32_t)v95) * v116 - v96 * v121;
                                                    v125 = v123 * v123 + v122 * v122 + v124 * v124;
                                                    if (f32_unordered(v125, 1.0f) || f32_lessgreater(v125, 1.0f)) {
                                                        if (!(1e-8f > v125)) {
                                                            v126 = 1.0f / f32_sqrt(v125);
                                                            v127 = v122 * v126;
                                                            v123 = v123 * v126;
                                                            v128 = v124 * v126;
                                                        } else {
                                                            v127 = 0.0f;
                                                            v123 = 0.0f;
                                                            v128 = 0.0f;
                                                        }
                                                    } else {
                                                        v127 = v122;
                                                        v128 = v124;
                                                    }
                                                    v129 = *(ptr_u *)&g_1424fe780;
                                                    v130 = 0;
                                                    do {
                                                        v131 = (uint64_t)*(uint16_u *)v129 * 56 + (uint64_t)v103;
                                                        v132 = *(uint64_u *)v131;
                                                        local_2a0 = v132;
                                                        if (!(as_f32(v98 ^ 0x80000000) > as_f32((uint32_t)(v132 >> 32)) * v123 + v127 * as_f32((uint32_t)v132) + v128 * *(float_u *)(v131 + 8) - (v115 * v127 + v113 * v123 + v108 * v128))) goto continue_140800642;
                                                        v97 = 0;
                                                        goto L_b55;
                                                    continue_140800642:
                                                        v133 = v130 + 1;
                                                        v129 = v129 + 2;
                                                        v130 = v133;
                                                    } while (v130 < v99);
                                                    v134 = v106 + 1;
                                                    v104 = v104 + 2;
                                                    v105 = v105 + 1;
                                                    v106 = v134;
                                                } while (v106 < v99);
                                                v97 = 1;
                                            }
                                        } else {
                                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING! UNavigationMeshBase::IsConvex called on poly with less than 3 vertices.") /* likely */;
                                            v97 = 0;
                                        }
                                    }
                                L_b55:
                                    if (v55 != 0 || v97 != 0) {
                                        if ((uint32_t)sub_1407c2130(v7, (uint16_t)v1, v17, local_288, 1) == 0) {
                                            local_2c8 = 0;
                                            *(uint64_u *)local_2c0 = 0;
                                            local_2b8 = 0;
                                            *(uint64_u *)local_2b0 = 0;
                                            *(uint64_u *)local_2a8 = 0;
                                            sub_14079fdd0(&local_2c8, shadow_2);
                                            *(uint64_u *)local_2a8 = 0;
                                            if (v55 != 0) {
                                                v135 = *(uint32_u *)&g_1424fe770;
                                                if (v135 < 3) {
                                                    v136 = 0.0f;
                                                } else {
                                                    v137 = (void *)v7->f0x60_64;
                                                    v138 = *(ptr_u *)&g_1424fe768;
                                                    v139 = (uint64_t)v138->f0x0_16 * 56 + (uint64_t)v137;
                                                    *(uint64_u *)local_268 = *(uint64_u *)v139;
                                                    local_260 = *(uint32_u *)(v139 + 8);
                                                    if (v135 - 1 < 2) {
                                                        v136 = 0.0f;
                                                    } else {
                                                        v140 = as_f32(local_260);
                                                        v141 = *(float_u *)&local_268[4];
                                                        v142 = *(float_u *)local_268;
                                                        v143 = v138->f0x2_16;
                                                        v144 = (void *)v138 + 2;
                                                        v145 = 0.0f;
                                                        v146 = (uint32_t)(v135 - 2);
                                                        do {
                                                            v147 = (uint64_t)(uint16_t)v143 * 56;
                                                            v148 = v147 + (uint64_t)v137;
                                                            v149 = *(uint64_u *)v148;
                                                            v144 = v144 + 2;
                                                            v143 = *(uint16_u *)v144;
                                                            v150 = v143 * 56 + (uint64_t)v137;
                                                            v151 = *(uint64_u *)v150;
                                                            *(uint64_u *)local_188 = v149;
                                                            v152 = v142 - as_f32((uint32_t)v149);
                                                            v153 = v141 - *(float_u *)&local_188[4];
                                                            v154 = (void *)(v148 + 8);
                                                            v155 = v140 - *(float_u *)v154;
                                                            v156 = as_f32((uint32_t)v151) - as_f32((uint32_t)v149);
                                                            local_2a0 = v151;
                                                            v157 = as_f32((uint32_t)(v151 >> 32)) - *(float_u *)&local_188[4];
                                                            v158 = *(float_u *)(v150 + 8) - *(float_u *)v154;
                                                            v159 = v157 * v152 - v156 * v153;
                                                            v160 = v156 * v155 - v158 * v152;
                                                            v161 = v158 * v153 - v157 * v155;
                                                            v162 = v159 * v159;
                                                            v163 = v161 * v161 + v160 * v160 + v162;
                                                            v164 = v_fconvert32to64x2((uint64_t)as_u32(v163));
                                                            if (0.0 > as_f64((uint64_t)v164)) {
                                                                sqrt(v147, v164, insert128(((uint128_t)(uint32_t)(v151 >> 32) << 96) | (((uint128_t)(uint32_t)(v151 >> 32) << 64) | (((uint64_t)(uint32_t)(v151 >> 32) << 32) | (uint32_t)(v151 >> 32))), as_u32(v162), 0, 32), v163, /*out xmm0*/ &v165) /* likely */;
                                                                v166 = as_f64((uint64_t)v165);
                                                            } else {
                                                                v166 = as_f64((uint64_t)v_fsqrt64x2(v164));
                                                            }
                                                            v136 = v145 + as_f32(as_u32((float)v166 * 0.5f) & 0x7fffffff);
                                                            v145 = v136;
                                                            v146 = v146 - 1;
                                                        } while (v146 != 0);
                                                    }
                                                }
                                                v167 = as_f32(local_278);
                                                if (0.0001f > as_f32((uint32_t)(local_148 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                    if (0.0001f > as_f32((uint32_t)(local_138 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v167) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b139;
                                                    }
                                                }
                                                if (!(*(float_u *)(sub_14080a340() + 648) > v167) && !(0.0001f > v136)) {
                                                    if ((uint32_t)sub_1407fde00(&g_1424fe768, v7) != 0) {
                                                        v168 = *(uint32_u *)&g_1424fe770;
                                                        v169 = *(uint32_u *)local_2c0;
                                                        v170 = v169 + 1;
                                                        *(uint32_u *)local_2c0 = v170;
                                                        v171 = *(uint32_u *)&local_2c0[4];
                                                        if (v170 <= v171) {
                                                            v172 = (void *)local_2c8;
                                                        } else {
                                                            v173 = (uint32_t)sub_1402d7bd0((uint32_t)v170, (uint32_t)v171, 16);
                                                            *(uint32_u *)&local_2c0[4] = v173;
                                                            v172 = (void *)local_2c8;
                                                            if (v172 != NULL || v173 >= 1) {
                                                                v172 = (void *)sub_140324c10(v172, (uint32_t)(v173 << 4), 8) /* likely */;
                                                                local_2c8 = (uint64_t)v172;
                                                            }
                                                        }
                                                        v174 = ((int64_t)v169 << 4) + (uint64_t)v172;
                                                        local_2a0 = v174;
                                                        *(uint64_u *)v174 = 0;
                                                        v175 = (void *)(v174 + 8);
                                                        *(uint64_u *)v175 = 0;
                                                        if (v174 != (uint64_t)&g_1424fe768) {
                                                            v176 = *(uint32_u *)&g_1424fe770;
                                                            if (v176 >= 1) {
                                                                *(uint32_u *)(v174 + 12) = v176;
                                                                v177 = sub_140324c10(0, (uint32_t)(v176 << 1), 8) /* likely */;
                                                                *(uint64_u *)v174 = v177;
                                                                memcpy(v177, *(uint64_u *)&g_1424fe768, (int64_t)*(int32_u *)&g_1424fe770 << 1) /* likely */;
                                                                *(uint32_u *)v175 = *(uint32_u *)&g_1424fe770;
                                                            }
                                                        }
                                                        v178 = 0.0001f;
                                                        v179 = v170;
                                                        v180 = *(uint32_u *)&local_2b0[4];
                                                        v181 = *(uint32_u *)local_2b0;
                                                        v182 = local_2b8;
                                                        goto L_b152;
                                                    }
                                                }
                                            L_b139:
                                                *(uint64_u *)local_2b0 = 0;
                                                v183 = local_2b8;
                                                if (v183 == 0) {
                                                    sub_1402d35a0(&local_2c8);
                                                    v1 = shadow_3;
                                                    goto L_b206;
                                                }
                                                sub_140324820(v183) /* likely */;
                                                local_2b8 = 0;
                                                sub_1402d35a0(&local_2c8);
                                                v1 = shadow_3;
                                                v12 = shadow_1;
                                                v14 = (struct s_1407ffac0_32 *)local_288;
                                                goto continue_b17;
                                            }
                                            v184 = *(uint32_u *)&g_1424fe770;
                                            *(uint32_u *)local_2b0 = 0;
                                            v185 = *(uint32_u *)&local_2b0[4];
                                            if (v184 < 1) {
                                                if (v185 == 0) {
                                                    v178 = 0.0001f;
                                                    v179 = *(uint32_u *)local_2c0;
                                                    v172 = (void *)local_2c8;
                                                    v180 = v185;
                                                    v168 = 0;
                                                    v181 = 0;
                                                    v182 = local_2b8;
                                                } else {
                                                    *(uint32_u *)&local_2b0[4] = 0;
                                                    v182 = local_2b8;
                                                    if (v182 == 0) {
                                                        v180 = 0;
                                                        v181 = 0;
                                                        v178 = 0.0001f;
                                                        v179 = *(uint32_u *)local_2c0;
                                                        v172 = (void *)local_2c8;
                                                        v168 = 0;
                                                    } else {
                                                        v182 = sub_140324c10(v182, 0, 8) /* likely */;
                                                        local_2b8 = v182;
                                                        v180 = 0;
                                                        v181 = 0;
                                                        v178 = 0.0001f;
                                                        v179 = *(uint32_u *)local_2c0;
                                                        v172 = (void *)local_2c8;
                                                        v168 = 0;
                                                    }
                                                }
                                            } else {
                                                if (v185 == (uint32_t)v184) {
                                                    v186 = v184;
                                                    v182 = local_2b8;
                                                    v180 = v185;
                                                } else {
                                                    *(uint32_u *)&local_2b0[4] = v184;
                                                    v182 = sub_140324c10(local_2b8, (uint32_t)(v184 << 1), 8) /* likely */;
                                                    local_2b8 = v182;
                                                    v186 = *(uint32_u *)&g_1424fe770;
                                                    v180 = v184;
                                                }
                                                memcpy(v182, *(uint64_u *)&g_1424fe768, (int64_t)v186 << 1) /* likely */;
                                                v187 = *(uint32_u *)&g_1424fe770;
                                                *(uint32_u *)local_2b0 = v187;
                                                v181 = v187;
                                                v178 = 0.0001f;
                                                v179 = *(uint32_u *)local_2c0;
                                                v172 = (void *)local_2c8;
                                                v168 = 0;
                                            }
                                        L_b152:
                                            v188 = v97 == 0;
                                            if (v188) {
                                                v189 = *(uint32_u *)&g_1424fe788;
                                                *(uint32_u *)local_2b0 = 0;
                                                if (v189 < 1) {
                                                    if (v180 == 0) {
                                                        v181 = 0;
                                                    } else {
                                                        *(uint32_u *)&local_2b0[4] = 0;
                                                        if (v182 == 0) {
                                                            v181 = 0;
                                                        } else {
                                                            v182 = sub_140324c10(v182, 0, 8) /* likely */;
                                                            local_2b8 = v182;
                                                            v181 = 0;
                                                        }
                                                    }
                                                } else {
                                                    if (v180 == (uint32_t)v189) {
                                                        v190 = v189;
                                                    } else {
                                                        *(uint32_u *)&local_2b0[4] = v189;
                                                        v182 = sub_140324c10(v182, (uint32_t)(v189 << 1), 8) /* likely */;
                                                        local_2b8 = v182;
                                                        v190 = *(uint32_u *)&g_1424fe788;
                                                    }
                                                    memcpy(v182, *(uint64_u *)&g_1424fe780, (int64_t)v190 << 1) /* likely */;
                                                    v191 = *(uint32_u *)&g_1424fe788;
                                                    *(uint32_u *)local_2b0 = v191;
                                                    v181 = v191;
                                                }
                                            } else {
                                                v192 = (struct s_1407b3440_1 *)a5;
                                                v193 = sub_1407b3440(&g_1424fe780, v192);
                                                if (v178 > as_f32((uint32_t)(local_128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                    if (v178 > as_f32((uint32_t)(local_118 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                        if (v178 > as_f32((uint32_t)((uint128_t)as_u32(v94) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                            *(uint64_u *)local_2b0 = 0;
                                                            goto L_b181;
                                                        }
                                                    }
                                                }
                                                if (*(float_u *)(sub_14080a340() + 648) > v94) {
                                                    *(uint64_u *)local_2b0 = 0;
                                                    goto L_b181;
                                                }
                                                if (v178 > as_f32((uint32_t)v193)) {
                                                    *(uint64_u *)local_2b0 = 0;
                                                    goto L_b181;
                                                }
                                                if ((uint32_t)sub_1407fde00(&g_1424fe780, v192) == 0) {
                                                    *(uint64_u *)local_2b0 = 0;
                                                    goto L_b181;
                                                }
                                                v168 = *(uint32_u *)&g_1424fe788;
                                                v194 = v179 + 1;
                                                *(uint32_u *)local_2c0 = v194;
                                                v195 = *(uint32_u *)&local_2c0[4];
                                                if (v194 > v195) {
                                                    v196 = (uint32_t)sub_1402d7bd0((uint32_t)v194, (uint32_t)v195, 16);
                                                    *(uint32_u *)&local_2c0[4] = v196;
                                                    if (v172 != NULL || v196 >= 1) {
                                                        v172 = (void *)sub_140324c10(v172, (uint32_t)(v196 << 4), 8) /* likely */;
                                                        local_2c8 = (uint64_t)v172;
                                                    }
                                                }
                                                v197 = v172 + ((int64_t)(int32_t)v179 << 4);
                                                local_2a0 = (uint64_t)v197;
                                                *(uint64_u *)v197 = 0;
                                                v198 = v197 + 8;
                                                *(uint64_u *)v198 = 0;
                                                if ((void *)v197 != &g_1424fe780) {
                                                    v199 = *(uint32_u *)&g_1424fe788;
                                                    if (v199 >= 1) {
                                                        *(uint32_u *)(v197 + 12) = v199;
                                                        v200 = sub_140324c10(0, (uint32_t)(v199 << 1), 8) /* likely */;
                                                        *(uint64_u *)v197 = v200;
                                                        memcpy(v200, *(uint64_u *)&g_1424fe780, (int64_t)*(int32_u *)&g_1424fe788 << 1) /* likely */;
                                                        *(uint32_u *)v198 = *(uint32_u *)&g_1424fe788;
                                                    }
                                                }
                                                v179 = v194;
                                            }
                                            v201 = v181 / (int32_t)(v168 - 1);
                                            *(uint32_u *)&local_2a8[4] = v_sitof32x4((uint128_t)(uint32_t)(v201 < 3 ? 2 : v201));
                                            *(uint32_u *)local_2a8 = v_sitof32x4((uint128_t)v179);
                                            v202 = (struct s_1407ffac0_42 *)a7;
                                            if (*(uint32_u *)sub_1407c8280(v202, local_228, &local_2c8) == -1) {
                                                sub_1407a4f10(a6, &local_2c8);
                                                sub_1407c8280(v202, &local_270, &local_2c8);
                                                v203 = local_270;
                                                if (v203 != -1) {
                                                    v204 = (int64_t)v203 * 56 + v202->f0x0_64;
                                                    if ((v204 == 0 ? 0 : v204 + 40) != 0) {
                                                        v182 = local_2b8;
                                                        goto L_b178;
                                                    }
                                                }
                                                v205 = sub_1407a4f10((void *)v202 + 80, &local_2c8);
                                                sub_14079d410(local_178, &local_2c8);
                                                local_150 = v205;
                                                sub_1407a2a60(v202, local_224, local_178, 0);
                                                local_160 = 0;
                                                v206 = local_168;
                                                if (v206 == 0) {
                                                    sub_1402d35a0(local_178);
                                                    v182 = local_2b8;
                                                } else {
                                                    sub_140324820(v206) /* likely */;
                                                    local_168 = 0;
                                                    sub_1402d35a0(local_178);
                                                    v182 = local_2b8;
                                                }
                                            }
                                        L_b178:
                                            if (!v188 && local_290 != 0) {
                                                v207 = (struct s_1407ffac0_43 *)shadow_2;
                                                sub_14079fdd0(v207, &local_2c8);
                                                sub_14042f1b0((void *)v207 + 16, &local_2b8);
                                                v207->f0x20_32 = *(uint32_u *)local_2a8;
                                                v207->f0x24_32 = *(uint32_u *)&local_2a8[4];
                                                *(uint32_u *)&g_1424fe200 = *(uint32_u *)&g_1424fe200 + 1;
                                                *(uint64_u *)local_2b0 = 0;
                                                if (v182 != 0) {
                                                    sub_140324820(v182) /* likely */;
                                                    local_2b8 = 0;
                                                }
                                                sub_1402d35a0(&local_2c8);
                                                return 1;
                                            }
                                            *(uint32_u *)&g_1424fe1fc = *(uint32_u *)&g_1424fe1fc + 1;
                                            *(uint64_u *)local_2b0 = 0;
                                        L_b181:
                                            if (v182 == 0) {
                                                v7 = (struct s_1407ffac0_33 *)a5;
                                                sub_1402d35a0(&local_2c8);
                                                v1 = shadow_3;
                                                v12 = shadow_1;
                                                v14 = (struct s_1407ffac0_32 *)local_288;
                                                goto continue_b17;
                                            }
                                            sub_140324820(v182) /* likely */;
                                            local_2b8 = 0;
                                            v7 = (struct s_1407ffac0_33 *)a5;
                                            sub_1402d35a0(&local_2c8);
                                            v1 = shadow_3;
                                        L_b206:
                                            v12 = shadow_1;
                                            v14 = (struct s_1407ffac0_32 *)local_288;
                                            goto continue_b17;
                                        }
                                        *(uint32_u *)&g_1424fe1f8 = *(uint32_u *)&g_1424fe1f8 + 1;
                                    } else {
                                        *(uint32_u *)&g_1424fe1dc = *(uint32_u *)&g_1424fe1dc + 1;
                                    }
                                    v12 = shadow_1;
                                    v14 = (struct s_1407ffac0_32 *)local_288;
                                    goto continue_b17;
                                }
                            }
                        }
                        *(uint32_u *)&g_1424fe1d8 = *(uint32_u *)&g_1424fe1d8 + 1;
                    }
                }
            }
        }
    continue_b17:
        v208 = local_28c + 1;
        local_28c = v208;
        v209 = *(uint32_u *)(shadow_2 + 24);
        v13 = (uint32_t)v209;
    } while (v208 < v209);
    return 0;
}
