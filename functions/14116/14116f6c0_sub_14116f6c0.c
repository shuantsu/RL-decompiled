/* sub_14116f6c0 @ 0x14116f6c0
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\newlz_vtable.cpp:1371
 * contains code of (likely; no name: none is this function's alone): oo2::newlz_compress_vtable (v:\devel\projects\oodle2\core\newlz_vtable.cpp:1371)
 * 2970 bytes, 133 blocks, 713 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa7a0, unwind sub_1419fa7c0, unwind sub_1419fa7e0, unwind sub_1419fa820, unwind sub_1419fa840
 * calls:
 *   0x14116f842 oo2::newlz_compress_vtable_sub
 *   0x14116f8a4 (indirect)
 *   0x14116f8c0 sub_14112e4a0
 *   0x14116f8e0 (indirect)
 *   0x14116f905 (indirect)
 *   0x14116f918 (indirect)
 *   0x14116f921 sub_1411229e0
 *   0x14116f965 oo2::newlz_compress_vtable_block_outer
 *   0x14116f973 (indirect)
 *   0x14116f9cd void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14116faad sub_1411676a0
 *   0x14116fc27 sub_141123040
 *   0x14116fc93 sub_141194b00
 *   0x14116fd0c (indirect)
 *   0x14116fd58 oo2::newlz_compress_vtable_sub
 *   0x14116fd80 (indirect)
 *   0x14116fd96 (indirect)
 *   0x14116fda0 (indirect)
 *   0x14116fdb6 (indirect)
 *   0x14116fe02 sub_141167980
 *   0x14116fe20 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14116fe59 sub_1411237a0
 *   0x14116fe62 (indirect)
 *   0x14116feb0 sub_1411237a0
 *   0x14116fec0 (indirect)
 *   0x14116ff08 sub_1411237a0
 *   0x14116ff12 (indirect)
 *   0x14116ff5a sub_1411237a0
 *   0x14116ff65 (indirect)
 *   0x14116ffad sub_1411237a0
 *   0x14116ffb7 (indirect)
 *   0x141170002 sub_1411237a0
 *   0x14117000c (indirect)
 *   0x141170056 sub_1411237a0
 *   0x141170060 (indirect)
 *   0x1411700a0 sub_1411237a0
 *   0x1411700aa (indirect)
 *   0x1411700e0 sub_1411237a0
 *   0x1411700ea (indirect)
 *   0x141170120 sub_1411237a0
 *   0x14117012a (indirect)
 *   0x141170160 sub_1411237a0
 *   0x14117016a (indirect)
 *   0x1411701a0 sub_1411237a0
 *   0x1411701aa (indirect)
 *   0x1411701e0 sub_1411237a0
 *   0x1411701ea (indirect)
 * structure: 68 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4ab40 "v:\\devel\\projects\\oodle2\\core\\newlz_vtable.cpp"
 *   0x141f4ac90 "mf_SimpleBlock"
 *   0x141f4aca0 "oo2::newlz_compress_vtable"
 *   0x141f4acc0 "wholeRawLen > 0 && subjob->dictionary_inset >= 0"
 *   0x141f4acf8 "DeleteMatchFinder"
 * globals:
 *   0x142398528 g_142398528 read 8
 *   0x142398548 g_142398548 read 8
 *   0x1423985dc g_1423985dc read 4
 *   0x1423985e0 g_1423985e0 read 4
 *   0x1423985e4 g_1423985e4 read 4
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: i64@rax sub_14116f6c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call or a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14116efe0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14116f6c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14116f6c0_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_0) == 81, "");

struct s_14116f6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_32) == 64, "");

struct s_14116f6c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_33) == 40, "");

struct s_141167d60_0; /* likely: accessed elsewhere (types.h) */

struct s_14116f6c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_34) == 64, "");

struct s_141170720_0; /* likely: accessed elsewhere (types.h) */

struct s_14116f6c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_35) == 40, "");

struct s_14116f6c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_36) == 40, "");

struct s_14116f6c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_37) == 40, "");

struct s_14116f6c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_38) == 40, "");

struct s_14116f6c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_39) == 40, "");

struct s_14116f6c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_40) == 40, "");

struct s_14116f6c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_41) == 40, "");

struct s_14116f6c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_42) == 40, "");

struct s_14116f6c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_43) == 40, "");

struct s_14116f6c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_44) == 40, "");

struct s_14116f6c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_45) == 40, "");

struct s_14116f6c0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_46) == 40, "");

struct s_14116f6c0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f6c0_47) == 40, "");

// 0x14116f6c0 sub_14116f6c0 (2970 bytes)
// likely: the result (heuristic)
uint64_t sub_14116f6c0(struct s_14116f6c0_0 *a1, uint64_t a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1, v11, v30;
    struct s_14116f6c0_32 *v2, *v47;
    struct s_14116f6c0_33 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v13, v14, v20, v21, v22, v23, v31, v32, v34, v36, v37, v38, v39,
        v40, v42, v43, v44, v46, v49, v50, v51, v52, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71,
        v73, v75, v77, v79;
    int64_t v10, v15, v16, v17, v18, v24, v25, v26, v27, v28, v29;
    uint32_t v12;
    struct s_141167d60_0 *v19;
    bool v33;
    uint8_t v35;
    void *v41, *v45, *v48, *v54, *v81, *v82;
    struct s_14116f6c0_35 *v56;
    struct s_14116f6c0_36 *v58;
    struct s_14116f6c0_37 *v60;
    struct s_14116f6c0_38 *v62;
    struct s_14116f6c0_39 *v64;
    struct s_14116f6c0_40 *v66;
    struct s_14116f6c0_41 *v68;
    struct s_14116f6c0_42 *v70;
    struct s_14116f6c0_43 *v72;
    struct s_14116f6c0_44 *v74;
    struct s_14116f6c0_45 *v76;
    struct s_14116f6c0_46 *v78;
    struct s_14116f6c0_47 *v80;
    uint64_t local_3a8;
    uint64_t local_368;
    uint64_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[256];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    local_158 = 0xfffffffffffffffe;
    v1 = a1->f0x4_32;
    v2 = (struct s_14116f6c0_32 *)a1->f0x10_64;
    local_168 = (uint64_t)v2;
    v3 = (struct s_14116f6c0_33 *)a7;
    local_150 = (uint64_t)v3;
    v4 = v3->f0x8_64;
    local_328 = v4;
    local_148 = v4;
    v5 = v3->f0x20_64;
    local_160 = v5;
    local_140 = v5;
    v3->f0x20_64 = v4;
    local_310 = 0;
    *(uint128_u *)local_308 = 0;
    *(uint128_u *)local_2f8 = 0;
    *(uint128_u *)local_2e8 = 0;
    *(uint128_u *)local_2d8 = 0;
    *(uint128_u *)local_2c8 = 0;
    *(uint128_u *)local_2b8 = 0;
    *(uint128_u *)local_2a8 = 0;
    *(uint128_u *)local_298 = 0;
    *(uint128_u *)local_288 = 0;
    *(uint128_u *)local_278 = 0;
    *(uint128_u *)local_268 = 0;
    *(uint128_u *)local_258 = 0;
    *(uint128_u *)local_248 = 0;
    *(uint128_u *)local_238 = 0;
    *(uint128_u *)local_228 = 0;
    *(uint128_u *)local_218 = 0;
    *(uint128_u *)local_208 = 0;
    *(uint128_u *)local_1f8 = 0;
    *(uint128_u *)local_1e8 = 0;
    *(uint128_u *)local_1d8 = 0;
    *(uint128_u *)local_1c8 = 0;
    *(uint128_u *)local_1b8 = 0;
    *(uint128_u *)local_1a8 = 0;
    *(uint128_u *)local_198 = 0;
    *(uint128_u *)local_188 = 0;
    *(uint128_u *)local_178 = 0;
    local_318 = (uint64_t)v3;
    v6 = a5;
    v7 = v6 != 0 ? v6 : a2;
    local_360 = v7;
    v8 = a1->f0x38_64;
    if (v8 != 0) {
        v9 = a6;
        if (a4 > 262144 || v9 != 0 || v7 != a2) {
            v10 = a2 - v7 + a4;
            v11 = v2->f0x24_32;
            local_368 = v11;
            if (a1->f0x50_8 == 0 && v9 == 0) {
                local_368 = v11 > 67108864 ? (int64_t)v11 : 67108864;
            }
            local_3a8 = (uint64_t)sub_14116e9c0;
            eh_vector_constructor_iterator(local_138, 128, 2, sub_14116e8f0);
            local_348 = 0;
            v12 = v2->f0x30_32;
            *(uint32_u *)&a5 = v12;
            v13 = (uint64_t)(v12 == 3) + 1;
            local_350 = v13;
            v14 = local_360;
            local_330 = v14;
            v15 = shadow_3;
            local_340 = 0;
            v16 = local_368;
            if (v2->f0x8_32 == 0) {
                if (v16 < v10) {
                    v17 = (v16 - (v16 >> 63)) >> 1;
                    local_358 = v17;
                    if (v2->f0x28_32 == 0 || a6 != 0 || v1 < 5) {
                        v10 = v17;
                    } else {
                        v18 = v10 - 1 + v17;
                        v19 = (struct s_141167d60_0 *)sub_1411676a0(local_360, v18 - v18 % v17 - v16, *(uint32_u *)&g_1423985dc, *(uint32_u *)&g_1423985e4, 0, v17, *(uint32_u *)&g_1423985e0);
                        local_340 = (uint64_t)v19;
                        a6 = (uint64_t)v19;
                        v13 = local_350;
                        v14 = local_360;
                        v10 = local_358;
                        v16 = local_368;
                    }
                } else {
                    local_358 = v10;
                    a6 = 0;
                }
            } else {
                v10 = (int32_t)v2->f0xc_32;
                local_358 = v10;
            }
            local_338 = 0;
            v20 = 0;
            v21 = 0;
            for (;;) {
                if (v15 >= 1) {
                    v22 = 1 - v20;
                    local_320 = v22;
                    do {
                        v23 = v21 - 1;
                        if (v22 + v23 >= v13) break;
                        v24 = a2 - v14;
                        v25 = v15 < v10 ? v15 : v10;
                        if (v2->f0x8_32 == 0) {
                            if (a2 == v14) {
                                v25 = v15 < v16 ? v15 : v16;
                            }
                            v26 = v10 * 5;
                            v25 = v15 > (int64_t)(v26 + (uint64_t)((uint32_t)(v26 >> 63) & 3)) >> 2 ? v25 : v15;
                            if (v25 >= v16) {
                                v27 = 0;
                            } else {
                                v28 = v24 < v10 ? v24 : v10;
                                v29 = v16 - v25;
                                v27 = v28 < v29 ? v28 : v29;
                            }
                            v30 = v2->f0x14_32;
                            if (v30 >= 1 && v27 >= v30) {
                                v27 = v30;
                            }
                        } else {
                            local_330 = a2;
                            v27 = 0;
                        }
                        v31 = (uint64_t)local_138 + ((v21 % v13) << 7);
                        *(uint64_u *)v31 = a2;
                        *(uint64_u *)(v31 + 8) = v25;
                        *(uint64_u *)(v31 + 16) = local_330;
                        *(uint64_u *)(v31 + 24) = local_360;
                        *(uint64_u *)(v31 + 32) = a2 - v27;
                        *(uint64_u *)(v31 + 40) = v27;
                        *(uint64_u *)(v31 + 48) = a6;
                        *(uint64_u *)(v31 + 56) = local_340;
                        *(uint32_u *)(v31 + 88) = v2->f0x30_32;
                        *(uint64_u *)(v31 + 96) = v2->f0x38_64;
                        v32 = *(uint64_u *)(shadow_0 + 56);
                        *(uint64_u *)(v31 + 104) = v32;
                        if ((int64_t)shadow_3 < 1 || v27 <= -1) {
                            v32 = sub_141123040();
                            if ((uint32_t)v32 != 0) {
                                __trap("bp");
                            }
                            v13 = local_350;
                        }
                        v33 = v21 == 0;
                        if (v33) {
                            v34 = 0;
                        } else {
                            v32 = (uint64_t)local_138 + ((v23 % v13) << 7);
                            if (v32 == 0) {
                                v34 = 0;
                            } else {
                                v34 = *(uint64_u *)(v32 + 120);
                            }
                        }
                        if ((uint32_t)a5 != 3 || v33) {
                            v35 = 0;
                        } else {
                            v35 = 1;
                        }
                        sub_141194b00(v31 + 120, sub_14116f5e0, v31, v2->f0x38_64, v35, v34, 0);
                        v15 = v15 - v25;
                        a2 = a2 + v25;
                        v21 = v21 + 1;
                        v10 = local_358;
                        v13 = local_350;
                        v22 = local_320;
                        v14 = local_360;
                        v16 = local_368;
                    } while (v15 > 0);
                    v20 = local_348;
                    v3 = (struct s_14116f6c0_33 *)a7;
                }
                if (v20 == v21) break;
                v36 = (uint64_t)local_138 + ((v20 % v13) << 7);
                v37 = v36 + 120;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    ((fn_t)*(uint64_u *)&g_142398548)(v38, v2->f0x38_64, v20, v10) /* likely */;
                    *(uint64_u *)v37 = 0;
                }
                v39 = v36 + 112;
                v40 = oo2__newlz_compress_vtable_sub(shadow_0, &local_318, *(uint64_u *)v36, shadow_2, *(uint64_u *)(v36 + 8), *(uint64_u *)(v36 + 32), *(uint64_u *)(v36 + 16), *(uint64_u *)v39, v3);
                v41 = *(ptr_u *)v39;
                if (v41 == NULL) goto continue_b59;
                v42 = *(uint64_u *)&g_142519dd8;
                if (v42 == 0) {
                    v43 = 0xffffffffffffffff;
                } else {
                    v43 = ((fn_t)v42)("DeleteMatchFinder", 0) /* likely */;
                    v41 = *(ptr_u *)v39;
                }
                local_320 = v43;
                VCALL(v41, 0)(v41, 0) /* likely */;
                ((fn_t)*(uint64_u *)&g_142398528)(v41) /* likely */;
                v44 = *(uint64_u *)&g_142519de0;
                if (v44 != 0) {
                    ((fn_t)v44)(v43) /* likely */;
                }
            continue_b59:
                v20 = local_348 + 1;
                local_348 = v20;
                shadow_2 = shadow_2 + v40;
                local_338 = local_338 + v40;
                v13 = local_350;
                v14 = local_360;
                v10 = local_358;
                v2 = (struct s_14116f6c0_32 *)local_168;
                v16 = local_368;
                v3 = (struct s_14116f6c0_33 *)a7;
            }
            v45 = (void *)local_340;
            if (v45 != NULL) {
                sub_141167980(v45);
            }
            eh_vector_destructor_iterator(local_138, 128, 2, sub_14116e9c0);
            v46 = local_338;
        } else {
            v47 = (struct s_14116f6c0_32 *)a1->f0x10_64;
            v48 = (void *)((fn_t)v8)(a2, a4, 0, 0, v47->f0x30_32, v47->f0x38_64, v3) /* likely */;
            sub_14112e4a0(&local_278[8], ((int32_t)a1->f0x40_32 * a4) << 3, v3);
            v49 = *(uint64_u *)&local_278[8];
            v50 = *(uint64_u *)&g_142519dd8;
            if (v50 == 0) {
                v51 = 0xffffffffffffffff;
            } else {
                v51 = ((fn_t)v50)("mf_SimpleBlock", 0) /* likely */;
            }
            shadow_0 = v51;
            VCALL(v48, 2)(v48, (uint32_t)a4, v49, a1->f0x40_32) /* likely */;
            v52 = *(uint64_u *)&g_142519de0;
            if (v52 != 0) {
                ((fn_t)v52)(v51) /* likely */;
            }
            v53 = sub_1411229e0((uint8_t)a1->f0x0_32, a4);
            v54 = (void *)shadow_2;
            v46 = oo2__newlz_compress_vtable_block_outer(a1, &local_318, v54, v54 + v53, a2, 0, (uint32_t)a4, 1, a2, v3, v49);
            VCALL(v48, 1)(v48) /* likely */;
        }
    } else {
        v46 = oo2__newlz_compress_vtable_sub(a1, &local_318, a2, a3, a4, v7, v7, 0, v3);
    }
    v55 = *(uint64_u *)&local_198[8];
    if (v55 != 0) {
        v56 = *(ptr_u *)local_178;
        if (v56 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v55) /* likely */;
        } else if (v56->f0x20_64 != 0) {
            sub_1411237a0(v56, v55, *(uint64_u *)&local_188[8]);
        }
    }
    *(uint64_u *)local_178 = 0;
    *(uint64_u *)&local_198[8] = 0;
    *(uint128_u *)local_188 = 0;
    v57 = *(uint64_u *)&local_1b8[8];
    if (v57 != 0) {
        v58 = *(ptr_u *)local_198;
        if (v58 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v57) /* likely */;
        } else if (v58->f0x20_64 != 0) {
            sub_1411237a0(v58, v57, *(uint64_u *)&local_1a8[8]);
        }
    }
    *(uint64_u *)local_198 = 0;
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint128_u *)local_1a8 = 0;
    v59 = *(uint64_u *)&local_1d8[8];
    if (v59 != 0) {
        v60 = *(ptr_u *)local_1b8;
        if (v60 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v59) /* likely */;
        } else if (v60->f0x20_64 != 0) {
            sub_1411237a0(v60, v59, *(uint64_u *)&local_1c8[8]);
        }
    }
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)&local_1d8[8] = 0;
    *(uint128_u *)local_1c8 = 0;
    v61 = *(uint64_u *)&local_1f8[8];
    if (v61 != 0) {
        v62 = *(ptr_u *)local_1d8;
        if (v62 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v61) /* likely */;
        } else if (v62->f0x20_64 != 0) {
            sub_1411237a0(v62, v61, *(uint64_u *)&local_1e8[8]);
        }
    }
    *(uint64_u *)local_1d8 = 0;
    *(uint64_u *)&local_1f8[8] = 0;
    *(uint128_u *)local_1e8 = 0;
    v63 = *(uint64_u *)&local_218[8];
    if (v63 != 0) {
        v64 = *(ptr_u *)local_1f8;
        if (v64 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v63) /* likely */;
        } else if (v64->f0x20_64 != 0) {
            sub_1411237a0(v64, v63, *(uint64_u *)&local_208[8]);
        }
    }
    *(uint64_u *)local_1f8 = 0;
    *(uint64_u *)&local_218[8] = 0;
    *(uint128_u *)local_208 = 0;
    v65 = *(uint64_u *)&local_238[8];
    if (v65 != 0) {
        v66 = *(ptr_u *)local_218;
        if (v66 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v65) /* likely */;
        } else if (v66->f0x20_64 != 0) {
            sub_1411237a0(v66, v65, *(uint64_u *)&local_228[8]);
        }
    }
    *(uint64_u *)local_218 = 0;
    *(uint64_u *)&local_238[8] = 0;
    *(uint128_u *)local_228 = 0;
    v67 = *(uint64_u *)&local_258[8];
    if (v67 != 0) {
        v68 = *(ptr_u *)local_238;
        if (v68 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v67) /* likely */;
        } else if (v68->f0x20_64 != 0) {
            sub_1411237a0(v68, v67, *(uint64_u *)&local_248[8]);
        }
    }
    *(uint64_u *)local_238 = 0;
    *(uint64_u *)&local_258[8] = 0;
    *(uint128_u *)local_248 = 0;
    v69 = *(uint64_u *)&local_278[8];
    if (v69 != 0) {
        v70 = *(ptr_u *)local_258;
        if (v70 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v69) /* likely */;
        } else if (v70->f0x20_64 != 0) {
            sub_1411237a0(v70, v69, *(uint64_u *)&local_268[8]);
        }
    }
    *(uint64_u *)local_258 = 0;
    *(uint64_u *)&local_278[8] = 0;
    *(uint128_u *)local_268 = 0;
    v71 = *(uint64_u *)&local_298[8];
    if (v71 != 0) {
        v72 = *(ptr_u *)local_278;
        if (v72 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v71) /* likely */;
        } else if (v72->f0x20_64 != 0) {
            sub_1411237a0(v72, v71, *(uint64_u *)&local_288[8]);
        }
    }
    *(uint64_u *)local_278 = 0;
    *(uint64_u *)&local_298[8] = 0;
    *(uint128_u *)local_288 = 0;
    v73 = *(uint64_u *)&local_2b8[8];
    if (v73 != 0) {
        v74 = *(ptr_u *)local_298;
        if (v74 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v73) /* likely */;
        } else if (v74->f0x20_64 != 0) {
            sub_1411237a0(v74, v73, *(uint64_u *)&local_2a8[8]);
        }
    }
    *(uint64_u *)local_298 = 0;
    *(uint64_u *)&local_2b8[8] = 0;
    *(uint128_u *)local_2a8 = 0;
    v75 = *(uint64_u *)&local_2d8[8];
    if (v75 != 0) {
        v76 = *(ptr_u *)local_2b8;
        if (v76 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v75) /* likely */;
        } else if (v76->f0x20_64 != 0) {
            sub_1411237a0(v76, v75, *(uint64_u *)&local_2c8[8]);
        }
    }
    *(uint64_u *)local_2b8 = 0;
    *(uint64_u *)&local_2d8[8] = 0;
    *(uint128_u *)local_2c8 = 0;
    v77 = *(uint64_u *)&local_2f8[8];
    if (v77 != 0) {
        v78 = *(ptr_u *)local_2d8;
        if (v78 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v77) /* likely */;
        } else if (v78->f0x20_64 != 0) {
            sub_1411237a0(v78, v77, *(uint64_u *)&local_2e8[8]);
        }
    }
    *(uint64_u *)local_2d8 = 0;
    *(uint64_u *)&local_2f8[8] = 0;
    *(uint128_u *)local_2e8 = 0;
    v79 = local_310;
    if (v79 != 0) {
        v80 = *(ptr_u *)local_2f8;
        if (v80 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v79) /* likely */;
        } else if (v80->f0x20_64 != 0) {
            sub_1411237a0(v80, v79, *(uint64_u *)&local_308[8]);
        }
    }
    *(uint64_u *)local_2f8 = 0;
    local_310 = 0;
    *(uint128_u *)local_308 = 0;
    v81 = (void *)v3->f0x20_64;
    if (v81 != NULL) {
        v82 = (void *)v3->f0x8_64;
        while (v82 != v81) {
            v82 = v82 + (0xfffffffffffffff0 - *(uint64_u *)(v82 - 16));
            v3->f0x8_64 = (uint64_t)v82;
        }
        v3->f0x20_64 = local_160;
    }
    v3->f0x8_64 = local_328;
    return v46;
}
