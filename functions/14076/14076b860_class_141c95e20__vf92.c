/* class_141c95e20::vf92 @ 0x14076b860
 * name: class_141c95e20::vf92 (vtable); C name class_141c95e20__vf92
 * 3572 bytes, 150 blocks, 820 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd2e0, unwind sub_1419cd300, unwind sub_1419cd310, unwind sub_1419cd320, unwind sub_1419cd340, unwind sub_1419cd360, unwind sub_1419cd380, unwind sub_1419cd3a0
 * calls:
 *   0x14076b909 sub_140324c10
 *   0x14076b960 sub_140375a70
 *   0x14076b995 sub_1404350a0
 *   0x14076bbb8 sub_140324c10
 *   0x14076bbeb sub_140324c10
 *   0x14076bc1e sub_140324c10
 *   0x14076bc7d sub_1402d7bd0
 *   0x14076bca0 sub_140324c10
 *   0x14076bd01 sub_1402d7bd0
 *   0x14076bd25 sub_140324c10
 *   0x14076bd62 sub_1402d7bd0
 *   0x14076bd86 sub_140324c10
 *   0x14076be72 sub_1404620c0
 *   0x14076be9f sub_14038f5c0
 *   0x14076beca class_141b91230::class_141b91230
 *   0x14076bedc class_141bf0010::class_141bf0010
 *   0x14076c27a sub_140417690
 *   0x14076c2d8 sub_1402d7bd0
 *   0x14076c2f5 sub_140324c10
 *   0x14076c390 sub_1402d7bd0
 *   0x14076c3b4 sub_140324c10
 *   0x14076c3ef sub_1402d7bd0
 *   0x14076c413 sub_140324c10
 *   0x14076c44d sub_1402d7bd0
 *   0x14076c471 sub_140324c10
 *   0x14076c4f7 (indirect)
 *   0x14076c52d sub_1402d7bd0
 *   0x14076c54e sub_140324c10
 *   0x14076c574 sub_140324820
 *   0x14076c597 sub_140324820
 *   0x14076c5b6 sub_140324820
 *   0x14076c5d3 sub_140324820
 *   0x14076c5f0 sub_140324820
 *   0x14076c600 __security_check_cookie
 * structure: 72 ifs, 0 switches, 7 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * class: class_141c95e20 (slot 92, overrides class_141b842f8::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: i64@rax class_141c95e20__vf92(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076b860_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_2) == 16, "");

struct s_14076b860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[88];
    uint8_t f0x1b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_1) == 437, "");

struct class_141c95e20; /* likely: a class, its layout is in types.h */

struct s_1404350a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14076b860_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[64];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[48];
            uint64_t f0x90_64; /* pointer */
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[8];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[16];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint8_t _pad_0x140[8];
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint32_t f0x178_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[152];
            uint64_t f0xa8_64;
            uint8_t _pad1_0xb0[4];
            uint32_t f0xb4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_32) == 380, "");

struct s_14076b860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14076b860_35 * */
    uint8_t _pad_0x48[528];
    uint64_t f0x258_64; /* struct s_14076b860_34 * */
    uint8_t _pad_0x260[32];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_33) == 644, "");

struct s_14076b860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_34) == 208, "");

struct s_14076b860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_35) == 232, "");

struct s_14076b860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_36) == 640, "");

struct s_14076b860_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_37) == 28, "");

struct s_14076b860_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14076b860_39 * */
    uint8_t _pad_0x8[428];
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_38) == 440, "");

struct s_14076b860_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[852];
    union { uint32_t f0x354_32; float f0x354_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_39) == 856, "");

struct s_14076b860_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_14076b860_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_40) == 608, "");

struct s_14076b860_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_41) == 184, "");

struct s_14076b860_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_14076b860_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_42) == 608, "");

struct s_14076b860_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_43) == 160, "");

struct s_14076b860_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_44) == 8, "");

struct s_14076b860_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b860_45) == 16, "");

// 0x14076b860 class_141c95e20__vf92 (3572 bytes)
// likely: the result (heuristic)
uint64_t class_141c95e20__vf92(struct class_141c95e20 *this, struct s_14076b860_1 *a2, struct s_14076b860_2 *a3)
{
    int32_t v1, v5, v7, v15, v16, v39, v40, v41, v46, v47, v48, v52, v53, v54, v57, v59, v65, v88, v90,
        v93, v95, v97, v99, v109, v110, v111, v112, v113, v118, v119, v121, v122, v123, v127, v128, v129,
        v132, v133, v134, v137, v138, v139, v144, v145, v146;
    struct s_1404350a0_0 *v2;
    uint64_t v3, v4, v10, v12, v22, v30, v31, v32, v33, v36, v37, v42, v43, v44, v45, v49, v50, v51, v55,
        v56, v58, v60, v61, v64, v66, v68, v78, v87, v101, v104, v107, v108, v114, v115, v117, v120, v124,
        v125, v130, v131, v135, v136, v147, v148, v149, v150, v151, v152, v153;
    struct s_14076b860_32 *v6;
    struct s_14076b860_33 *v8;
    struct s_14076b860_34 *v9;
    void *v11, *v13, *v14, *v17, *v21, *v23, *v35, *v38, *v63, *v67, *v69, *v79, *v92, *v116, *v140;
    uint32_t v18, v25, v26, v34, v103, v105, v106, v126, v142;
    int64_t v19;
    struct s_14076b860_37 *v20;
    struct s_14076b860_38 *v24;
    uint128_t v27;
    float v28, v62, v70, v71, v72, v73, v74, v75, v76, v77, v80, v81, v82, v83, v84, v85, v86, v102;
    bool v29;
    uint8_t v89, v91, v94, v96, v98, v100;
    struct s_14076b860_44 *v141;
    struct s_14076b860_45 *v143;
    uint32_t local_458;
    uint32_t local_454;
    uint8_t local_450[4];
    uint8_t local_44c[4];
    uint64_t local_448;
    uint8_t local_438[16];
    uint64_t local_428;
    uint8_t local_420[8];
    uint64_t local_418;
    uint8_t local_410[8];
    uint64_t local_408;
    uint8_t local_400[8];
    uint32_t local_3f8;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint32_t local_3c0;
    uint32_t local_3bc;
    uint32_t local_3b8;
    uint32_t local_3a8;
    uint32_t local_3a4;
    uint32_t local_3a0;
    uint32_t local_39c;
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint8_t local_380[8];
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint32_t local_35c;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint32_t local_34c;
    uint32_t local_348;
    uint32_t local_344;
    uint32_t local_340;
    uint32_t local_33c;
    uint128_t local_338;
    uint64_t local_328;
    uint8_t local_318[8];
    uint8_t local_308[8];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[144];
    uint8_t local_228[96];
    uint64_t local_1c8;
    uint8_t local_1b8[8];
    uint64_t local_128;
    uint64_t local_118;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;

    local_390 = (uint64_t)a3;
    local_3c8 = (uint64_t)a2;
    local_448 = (uint64_t)this;
    v1 = a3->f0xc_32;
    a3->f0x8_32 = 0;
    if (v1 > -1) {
        v2 = (struct s_1404350a0_0 *)(uint64_t)(uint32_t)v1;
    } else {
        a3->f0xc_32 = 0;
        v3 = a3->f0x0_64;
        if (v3 == 0) {
            v2 = (struct s_1404350a0_0 *)(uint64_t)(uint32_t)v1;
        } else {
            v2 = (struct s_1404350a0_0 *)sub_140324c10(v3, 0, 8) /* likely */;
            a3->f0x0_64 = (uint64_t)v2;
        }
        this = (struct class_141c95e20 *)local_448;
    }
    if ((a2->f0x1b4_8 & 0x10) == 0) {
        return (uint64_t)v2;
    }
    local_3f0 = 0;
    local_428 = 0;
    *(uint64_u *)local_420 = 0;
    local_418 = 0;
    *(uint64_u *)local_410 = 0;
    local_408 = 0;
    *(uint64_u *)local_400 = 0;
    local_2f8 = sub_140375a70(0, *(uint128_u *)((void *)this + 224), *(uint128_u *)((void *)this + 240), *(uint128_u *)((void *)this + 256));
    local_2e8 = __clobbered_xmm1;
    local_2d8 = __clobbered_xmm2;
    local_2c8 = __clobbered_xmm3;
    v2 = (struct s_1404350a0_0 *)sub_1404350a0(local_2b8, a2, (void *)this + 208, &local_2f8);
    local_458 = 0;
    if ((int32_t)a2->f0x158_32 >= 1) {
        local_3d0 = 0;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        do {
            v7 = *(uint32_u *)(v4 + a2->f0x150_64);
            v8 = (struct s_14076b860_33 *)local_448;
            v9 = (struct s_14076b860_34 *)v8->f0x258_64;
            v10 = (int64_t)v7 << 6;
            local_3e8 = v10;
            v11 = (void *)v9->f0x68_64;
            local_3d8 = (uint64_t)v11;
            v12 = v10 + (uint64_t)v11;
            v2 = (struct s_1404350a0_0 *)v8->f0x40_64;
            if (*(uint64_u *)(*(uint64_u *)((void *)v2 + 224) + ((uint64_t)*(uint16_u *)(v12 + 28) << 3)) != (uint64_t)v8) goto continue_b131;
            v2 = (struct s_1404350a0_0 *)(uint64_t)((int64_t)*(int32_u *)(v12 + 20) * 96);
            local_398 = (uint64_t)v2;
            v13 = (void *)v9->f0xc8_64;
            local_328 = (uint64_t)v13;
            if ((*(uint32_u *)((void *)v2 + (uint64_t)v13 + 8) & 0x4000001) != 0) goto continue_b131;
            v14 = (void *)(v12 + 54);
            if (*(uint8_t *)v14 == 0) goto continue_b131;
            v15 = *(uint32_u *)(v12 + 32);
            local_454 = v15;
            if (v15 < 0 || v15 >= (int32_t)v8->f0x280_32) {
                v16 = v8->f0x280_32;
                if (v16 >= 1) {
                    v17 = *(ptr_u *)(local_448 + 632);
                    v18 = 0;
                    v19 = 0;
                    for (;;) {
                        v20 = *(ptr_u *)v17;
                        v21 = (void *)v20->f0x10_64;
                        v22 = (uint64_t)v21 + ((int64_t)(int32_t)v20->f0x18_32 << 1);
                        for (v23 = (uint64_t)v21; (uint64_t)v23 < v22; v23 = (uint64_t)v23 + 2) {
                            if (*(uint16_u *)v23 != (uint16_t)v7) continue;
                            if ((uint32_t)(((uint64_t)v23 - (uint64_t)v21) >> 1) == -1) break;
                            local_454 = v18;
                        L_b21:
                            v8 = (struct s_14076b860_33 *)local_448;
                            goto break_b22;
                        }
                        v19 = v19 + 1;
                        if (v19 >= v16) goto L_b21;
                        v17 = v17 + 8;
                        v18 = v18 + 1;
                    }
                }
            break_b22:
                v5 = local_458;
            }
            v24 = (struct s_14076b860_38 *)local_3c8;
            v25 = v24->f0x1b4_32;
            v26 = v25 & 1;
            local_3f8 = v26;
            v27 = (uint128_t)as_u32(as_f32(local_104) * *(float_u *)(v12 + 4) + as_f32(local_108) * *(float_u *)v12 + as_f32(local_100) * *(float_u *)(v12 + 8)) ^ 0x80000000;
            v28 = *(float_u *)(v24->f0x0_64 + 852);
            if (((uint8_t)v25 & 8) == 0) {
                v29 = !(as_f32((uint32_t)v27) > v28);
            } else {
                v29 = !(as_f32((uint32_t)(v27 ^ 0x80000000)) > v28);
            }
            v2 = (struct s_1404350a0_0 *)(uint64_t)!v29;
            if (v29) {
                if (((uint8_t)v25 & 4) == 0) goto continue_b131;
                if (!(as_f32((uint32_t)(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v28)) goto continue_b131;
            }
            if (*(int32_u *)&local_420[4] < 0) {
                *(uint64_u *)local_420 = 0;
                v30 = local_428;
                if (v30 != 0) {
                    local_428 = sub_140324c10(v30, 0, 8) /* likely */;
                }
            } else {
                *(uint32_u *)local_420 = 0;
            }
            if (*(int32_u *)&local_410[4] < 0) {
                *(uint64_u *)local_410 = 0;
                v31 = local_418;
                if (v31 != 0) {
                    local_418 = sub_140324c10(v31, 0, 8) /* likely */;
                }
            } else {
                *(uint32_u *)local_410 = 0;
            }
            if (*(int32_u *)&local_400[4] < 0) {
                *(uint64_u *)local_400 = 0;
                v32 = local_408;
                if (v32 != 0) {
                    local_408 = sub_140324c10(v32, 0, 8) /* likely */;
                }
            } else {
                *(uint32_u *)local_400 = 0;
            }
            v33 = *(int32_u *)(v12 + 16);
            if (*(uint8_t *)v14 == 0) {
                v34 = v26;
            } else {
                v35 = (void *)local_3d8;
                v36 = v33 * 24;
                v37 = 0;
                for (;;) {
                    v38 = *(ptr_u *)(v8->f0x258_64 + 128);
                    v39 = *(uint32_u *)local_420;
                    v40 = v39 + 1;
                    *(uint32_u *)local_420 = v40;
                    v41 = *(uint32_u *)&local_420[4];
                    if (v40 > v41) {
                        v42 = sub_1402d7bd0((uint32_t)v40, (uint32_t)v41, 12);
                        *(uint32_u *)&local_420[4] = v42;
                        v43 = local_428;
                        if (v43 != 0 || (int32_t)v42 >= 1) {
                            local_428 = sub_140324c10(v43, (uint32_t)(v42 * 3) << 2, 8) /* likely */;
                        }
                    }
                    v44 = local_428 + (int64_t)v39 * 12;
                    if (v44 != 0) {
                        v45 = *(uint64_u *)(*(uint64_u *)(local_448 + 600) + 176) + (int64_t)*(int32_u *)(v38 + v36) * 12;
                        *(uint64_u *)v44 = *(uint64_u *)v45;
                        *(uint32_u *)(v44 + 8) = *(uint32_u *)(v45 + 8);
                    }
                    v46 = *(uint32_u *)local_410;
                    v47 = v46 + 1;
                    *(uint32_u *)local_410 = v47;
                    v48 = *(uint32_u *)&local_410[4];
                    if (v47 > v48) {
                        v49 = sub_1402d7bd0((uint32_t)v47, (uint32_t)v48, 8);
                        *(uint32_u *)&local_410[4] = v49;
                        v50 = local_418;
                        if (v50 != 0 || (int32_t)v49 >= 1) {
                            local_418 = sub_140324c10(v50, (uint32_t)(v49 << 3), 8) /* likely */;
                        }
                    }
                    v51 = local_418 + ((int64_t)v46 << 3);
                    if (v51 != 0) {
                        *(uint64_u *)v51 = *(uint64_u *)(v38 + v36 + 8);
                    }
                    v52 = *(uint32_u *)local_400;
                    v53 = v52 + 1;
                    *(uint32_u *)local_400 = v53;
                    v54 = *(uint32_u *)&local_400[4];
                    if (v53 > v54) {
                        v55 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 4);
                        *(uint32_u *)&local_400[4] = v55;
                        v56 = local_408;
                        if (v56 != 0 || (int32_t)v55 >= 1) {
                            local_408 = sub_140324c10(v56, (uint32_t)(v55 << 2), 8) /* likely */;
                        }
                    }
                    *(uint32_u *)(local_408 + ((int64_t)v52 << 2)) = v37 + v33;
                    v57 = (uint32_t)v37 + 1;
                    if (v57 >= *(uint8_t *)(v35 + v10 + 54)) break;
                    v8 = (struct s_14076b860_33 *)local_448;
                    v36 = v36 + 24;
                    v37 = (uint32_t)v57;
                }
                v34 = local_3f8;
                v10 = local_3e8;
                v6 = (struct s_14076b860_32 *)local_3f0;
            }
            if (v34 == 0) {
                if (*(int32_u *)local_1b8 >= 1) {
                    v58 = 0;
                    v59 = 0;
                    do {
                        v60 = local_1c8;
                        v61 = ((v60 != 0 ? 0 : (uint64_t)local_228) | v60) + v58;
                        v62 = *(float_u *)(v61 + 12);
                        local_3a8 = as_u32(v62 * *(float_u *)v61);
                        local_3a4 = as_u32(v62 * *(float_u *)(v61 + 4));
                        v63 = (void *)(v61 + 8);
                        local_3a0 = as_u32(v62 * *(float_u *)v63);
                        local_39c = as_u32(v62 * v62);
                        v64 = *(uint64_u *)v61;
                        local_3c0 = (uint32_t)v64 ^ 0x80000000;
                        local_3e8 = v64;
                        local_3bc = (((uint128_t)(uint32_t)(v64 >> 32) << 96) | (((uint128_t)(uint32_t)(v64 >> 32) << 64) | (((uint64_t)(uint32_t)(v64 >> 32) << 32) | (uint32_t)(v64 >> 32)))) ^ 0x80000000;
                        local_3b8 = (uint128_t)*(uint32_u *)v63 ^ 0x80000000;
                        v2 = (struct s_1404350a0_0 *)sub_1404620c0(local_438, &local_3c0, &local_3a8);
                        if ((uint32_t)(uint64_t)v2 == 0) goto L_b130;
                        v65 = v59 + 1;
                        v58 = v58 + 16;
                        v59 = v65;
                    } while (v59 < *(int32_u *)local_1b8);
                }
            }
            if (v6 == NULL) {
                v6 = (struct s_14076b860_32 *)sub_14038f5c0(384) /* likely */;
                local_3f0 = (uint64_t)v6;
                local_388 = (uint64_t)v6;
                if (v6 == NULL) {
                    local_3f0 = 0;
                    v6 = NULL;
                } else {
                    v6->f0x0_64 = 0;
                    v6->f0x8_64 = 0;
                    class_141b91230__ctor((struct class_141b91230 *)((uint64_t)v6 + 16), v6);
                    v6->f0x50_64 = 0;
                    v6->f0x58_64 = 0;
                    class_141bf0010__ctor((struct class_141bf0010 *)((uint64_t)v6 + 96));
                    v6->f0xa8_64 = 0;
                    v6->f0xb0_64 = 0;
                    v6->f0xb8_64 = 0;
                    v6->f0xc0_64 = 0;
                    v6->f0xc8_64 = 0;
                    v6->f0xd0_64 = 0;
                    v6->f0xd8_64 = 0;
                    v6->f0xe0_64 = 0;
                    v6->f0xe8_64 = 0;
                    v6->f0xf0_64 = 0;
                    v6->f0xf8_64 = 0;
                    v6->f0x100_64 = 0;
                    local_3e8 = (uint64_t)&v6->f0x108_64;
                    v6->f0x108_64 = 0;
                    v6->f0x110_64 = 0;
                    v6->f0x128_64 = 0;
                    v6->f0x130_64 = 0;
                    v6->f0x138_64 = 0;
                    v6->f0x148_64 = 0;
                    v6->f0x150_32 = 0;
                    v6->f0x158_32 = v6->f0x158_32 | 3;
                    v6->f0x15c_32 = 0xbf800000;
                    v6->f0x160_32 = 0x3f800000;
                    v6->f0x168_64 = 0;
                    v6->f0x170_64 = 0;
                    v6->f0x178_32 = 0xffffffff;
                }
                v6->f0xb4_32 = local_454;
            }
            v66 = v10 + local_3d8;
            *(uint64_u *)local_380 = *(uint64_u *)v66;
            v67 = *(ptr_u *)(*(uint64_u *)(local_448 + 600) + 152);
            v68 = local_398 + local_328;
            v69 = v67 + (int64_t)*(int32_u *)(v68 + 20) * 12;
            v70 = *(float_u *)(v69 + 8);
            v71 = *(float_u *)v69;
            v72 = *(float_u *)(v69 + 4);
            v73 = v72 * v72 + v71 * v71 + v70 * v70;
            if (f32_unordered(v73, 1.0f) || f32_lessgreater(v73, 1.0f)) {
                if (!(1e-8f > v73)) {
                    v74 = 1.0f / f32_sqrt(v73);
                    v75 = v71 * v74;
                    v76 = v72 * v74;
                    v77 = v70 * v74;
                } else {
                    v75 = 0.0f;
                    v76 = 0.0f;
                    v77 = 0.0f;
                }
            } else {
                v78 = *(uint64_u *)v69;
                *(uint64_u *)local_318 = v78;
                v75 = *(float_u *)local_318;
                v76 = as_f32((uint32_t)(v78 >> 32));
                v77 = v70;
            }
            v79 = v67 + (int64_t)*(int32_u *)(v68 + 24) * 12;
            v80 = *(float_u *)(v79 + 8);
            v81 = *(float_u *)v79;
            v82 = *(float_u *)(v79 + 4);
            v83 = v82 * v82 + v81 * v81 + v80 * v80;
            if (f32_unordered(v83, 1.0f) || f32_lessgreater(v83, 1.0f)) {
                if (!(1e-8f > v83)) {
                    v84 = 1.0f / f32_sqrt(v83);
                    v85 = v81 * v84;
                    v86 = v82 * v84;
                    v80 = v80 * v84;
                } else {
                    v85 = 0.0f;
                    v86 = 0.0f;
                    v80 = 0.0f;
                }
            } else {
                v87 = *(uint64_u *)v79;
                *(uint64_u *)local_308 = v87;
                v85 = *(float_u *)local_308;
                v86 = as_f32((uint32_t)(v87 >> 32));
            }
            v88 = f32_to_i32_trunc(*(float_u *)local_380 * 127.5f + 127.5f);
            if (v88 > -1) {
                v89 = v88 < 255 ? v88 : 255;
            } else {
                v89 = 0;
            }
            *(uint8_t *)local_450 = v89;
            v90 = f32_to_i32_trunc(*(float_u *)&local_380[4] * 127.5f + 127.5f);
            if (v90 > -1) {
                v91 = v90 < 255 ? v90 : 255;
            } else {
                v91 = 0;
            }
            *(uint8_t *)&local_450[1] = v91;
            v92 = (void *)(v66 + 8);
            v93 = f32_to_i32_trunc(*(float_u *)v92 * 127.5f + 127.5f);
            if (v93 > -1) {
                v94 = v93 < 255 ? v93 : 255;
            } else {
                v94 = 0;
            }
            *(uint8_t *)&local_450[2] = v94;
            v95 = f32_to_i32_trunc(v75 * 127.5f + 127.5f);
            if (v95 > -1) {
                v96 = v95 < 255 ? v95 : 255;
            } else {
                v96 = 0;
            }
            *(uint8_t *)local_44c = v96;
            v97 = f32_to_i32_trunc(v76 * 127.5f + 127.5f);
            if (v97 > -1) {
                v98 = v97 < 255 ? v97 : 255;
            } else {
                v98 = 0;
            }
            *(uint8_t *)&local_44c[1] = v98;
            v99 = f32_to_i32_trunc(v77 * 127.5f + 127.5f);
            if (v99 > -1) {
                v100 = v99 < 255 ? v99 : 255;
            } else {
                v100 = 0;
            }
            *(uint8_t *)&local_44c[2] = v100;
            *(uint8_t *)&local_44c[3] = 128;
            v101 = *(uint64_u *)v66;
            local_368 = as_u32(v75);
            local_364 = as_u32(v76);
            local_360 = as_u32(v77);
            local_35c = 0;
            local_358 = as_u32(v85);
            local_354 = as_u32(v86);
            local_350 = as_u32(v80);
            local_34c = 0;
            local_348 = v101;
            local_328 = v101;
            local_344 = (uint32_t)(v101 >> 32);
            local_340 = *(uint32_u *)v92;
            local_33c = 0;
            local_338 = u128(0x3f80000000000000, 0x0);
            if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_368)))) {
                v102 = 1.0f;
            } else {
                v102 = -1.0f;
            }
            *(uint8_t *)&local_450[3] = 0.0f > v102 ? (uint32_t)0 : 255;
            v103 = v6->f0x8_32;
            local_454 = v103;
            if (*(int32_u *)local_420 < 1) {
                v104 = v103;
            } else {
                v105 = *(uint32_u *)local_450;
                v106 = *(uint32_u *)local_44c;
                v107 = 0;
                v108 = 0;
                v109 = 0;
                do {
                    v110 = v6->f0x8_32;
                    v111 = v110 + 1;
                    v6->f0x8_32 = v111;
                    v112 = v6->f0xc_32;
                    if (v111 > v112) {
                        v113 = (uint32_t)sub_1402d7bd0((uint32_t)v111, (uint32_t)v112, 28);
                        v6->f0xc_32 = v113;
                        v114 = v6->f0x0_64;
                        if (v114 != 0 || v113 >= 1) {
                            v6->f0x0_64 = sub_140324c10(v114, (uint32_t)(v113 * 28), 8) /* likely */;
                        }
                    }
                    v115 = (int64_t)v110 * 28 + v6->f0x0_64;
                    if (v115 != 0) {
                        v116 = (void *)local_418;
                        v117 = v107 + local_428;
                        *(uint64_u *)v115 = *(uint64_u *)v117;
                        *(uint32_u *)(v115 + 8) = *(uint32_u *)(v117 + 8);
                        *(uint32_u *)(v115 + 12) = v106;
                        *(uint32_u *)(v115 + 16) = v105;
                        *(uint64_u *)(v115 + 20) = *(uint64_u *)(v116 + v108);
                    }
                    v118 = v109 + 1;
                    v107 = v107 + 12;
                    v108 = v108 + 8;
                    v109 = v118;
                } while (v109 < *(int32_u *)local_420);
                v104 = local_454;
            }
            v119 = *(uint32_u *)local_420 - 2;
            if (v119 < 1) {
                v2 = (struct s_1404350a0_0 *)(uint64_t)(uint32_t)v119;
            } else {
                v120 = 0;
                do {
                    v121 = v6->f0x98_32;
                    v122 = v121 + 1;
                    v6->f0x98_32 = v122;
                    v123 = v6->f0x9c_32;
                    if (v122 > v123) {
                        v124 = sub_1402d7bd0((uint32_t)v122, (uint32_t)v123, 2);
                        v6->f0x9c_32 = v124;
                        v125 = v6->f0x90_64;
                        if (v125 != 0 || (int32_t)v124 >= 1) {
                            v6->f0x90_64 = sub_140324c10(v125, (uint32_t)(v124 << 1), 8) /* likely */;
                        }
                    }
                    *(uint16_u *)(v6->f0x90_64 + ((int64_t)v121 << 1)) = v104;
                    v126 = v120 + v104;
                    v127 = v6->f0x98_32;
                    v128 = v127 + 1;
                    v6->f0x98_32 = v128;
                    v129 = v6->f0x9c_32;
                    if (v128 > v129) {
                        v130 = sub_1402d7bd0((uint32_t)v128, (uint32_t)v129, 2);
                        v6->f0x9c_32 = v130;
                        v131 = v6->f0x90_64;
                        if (v131 != 0 || (int32_t)v130 >= 1) {
                            v6->f0x90_64 = sub_140324c10(v131, (uint32_t)(v130 << 1), 8) /* likely */;
                        }
                    }
                    *(uint16_u *)(v6->f0x90_64 + ((int64_t)v127 << 1)) = v126 + 2;
                    v132 = v6->f0x98_32;
                    v133 = v132 + 1;
                    v6->f0x98_32 = v133;
                    v134 = v6->f0x9c_32;
                    if (v133 <= v134) goto continue_b129;
                    v135 = sub_1402d7bd0((uint32_t)v133, (uint32_t)v134, 2);
                    v6->f0x9c_32 = v135;
                    v136 = v6->f0x90_64;
                    if (v136 != 0 || (int32_t)v135 >= 1) {
                        v6->f0x90_64 = sub_140324c10(v136, (uint32_t)(v135 << 1), 8) /* likely */;
                    }
                continue_b129:
                    *(uint16_u *)(v6->f0x90_64 + ((int64_t)v132 << 1)) = (uint16_t)v126 + 1;
                    v137 = (uint32_t)v120 + 1;
                    v138 = *(uint32_u *)local_420 - 2;
                    v104 = local_454;
                    v120 = (uint32_t)v137;
                } while (v137 < v138);
                v2 = (struct s_1404350a0_0 *)(uint64_t)(uint32_t)v138;
            }
        L_b130:
            v5 = local_458;
        continue_b131:
            v139 = v5 + 1;
            local_458 = v139;
            v4 = local_3d0 + 4;
            local_3d0 = v4;
            a2 = (struct s_14076b860_1 *)local_3c8;
            v5 = v139;
        } while (v5 < (int32_t)a2->f0x158_32);
        if (v6 != NULL) {
            v6->f0xa8_32 = (int32_t)v6->f0x98_32 / 3;
            v140 = (void *)a2->f0x0_64;
            v141 = (struct s_14076b860_44 *)VCALL(v140, 168)(v140, &local_388) /* likely */;
            v142 = v141->f0x4_32;
            v6->f0x15c_32 = v141->f0x0_32;
            v6->f0x160_32 = v142;
            v143 = (struct s_14076b860_45 *)local_390;
            v144 = v143->f0x8_32;
            v145 = v144 + 1;
            v143->f0x8_32 = v145;
            v146 = v143->f0xc_32;
            if (v145 > v146) {
                v147 = sub_1402d7bd0((uint32_t)v145, (uint32_t)v146, 8);
                v143->f0xc_32 = v147;
                v148 = v143->f0x0_64;
                if (v148 != 0 || (int32_t)v147 >= 1) {
                    v143->f0x0_64 = sub_140324c10(v148, (uint32_t)(v147 << 3), 8) /* likely */;
                }
            }
            v2 = (struct s_1404350a0_0 *)v143->f0x0_64;
            *(ptr_u *)((void *)v2 + ((int64_t)v144 << 3)) = v6;
        }
    }
    local_118 = 0;
    v149 = local_128;
    if (v149 != 0) {
        v2 = (struct s_1404350a0_0 *)sub_140324820(v149) /* likely */;
        local_128 = 0;
    }
    *(uint64_u *)local_1b8 = 0;
    v150 = local_1c8;
    if (v150 != 0) {
        v2 = (struct s_1404350a0_0 *)sub_140324820(v150) /* likely */;
        local_1c8 = 0;
    }
    *(uint64_u *)local_400 = 0;
    v151 = local_408;
    if (v151 != 0) {
        v2 = (struct s_1404350a0_0 *)sub_140324820(v151) /* likely */;
        local_408 = 0;
    }
    *(uint64_u *)local_410 = 0;
    v152 = local_418;
    if (v152 != 0) {
        v2 = (struct s_1404350a0_0 *)sub_140324820(v152) /* likely */;
        local_418 = 0;
    }
    *(uint64_u *)local_420 = 0;
    v153 = local_428;
    if (v153 != 0) {
        v2 = (struct s_1404350a0_0 *)sub_140324820(v153) /* likely */;
    }
    return (uint64_t)v2;
}
