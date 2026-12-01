/* sub_140eea0e0 @ 0x140eea0e0
 * 2167 bytes, 111 blocks, 560 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eea130 sub_140324c10
 *   0x140eea154 memcpy (import)
 *   0x140eea193 (indirect)
 *   0x140eea1bc sub_1402d7bd0
 *   0x140eea1de sub_140324c10
 *   0x140eea21e sub_140324c10
 *   0x140eea240 memcpy (import)
 *   0x140eea261 sub_140ed8310
 *   0x140eea292 (indirect)
 *   0x140eea2a2 sub_140324820
 *   0x140eea2e1 sub_140393f30
 *   0x140eea306 sub_1402d2f70
 *   0x140eea324 sub_1402d7bd0
 *   0x140eea344 sub_140324c10
 *   0x140eea3ad sub_1402d2f70
 *   0x140eea3cb sub_1402d7bd0
 *   0x140eea3eb sub_140324c10
 *   0x140eea410 memcpy (import)
 *   0x140eea468 sub_140324c10
 *   0x140eea488 memcpy (import)
 *   0x140eea4a0 sub_140324820
 *   0x140eea4c0 sub_140324820
 *   0x140eea4d6 sub_140324820
 *   0x140eea4ec sub_140324820
 *   0x140eea530 qsort (import)
 *   0x140eea580 (indirect)
 *   0x140eea5ac sub_140396550
 *   0x140eea5ff (indirect)
 *   0x140eea63a sub_140396550
 *   0x140eea67c sub_140324c10
 *   0x140eea68a (indirect)
 *   0x140eea6a2 sub_1402d7bd0
 *   0x140eea6be sub_140324c10
 *   0x140eea6d3 (indirect)
 *   0x140eea6e1 (indirect)
 *   0x140eea77a class_141e79cb0::class_141e79cb0
 *   0x140eea7a8 sub_140396550
 *   0x140eea7b6 class_141e79cb0::~class_141e79cb0
 *   0x140eea7df sub_140324820
 *   0x140eea804 class_141e79cb0::~class_141e79cb0
 *   0x140eea82d sub_140324820
 *   0x140eea863 sub_140324820
 *   0x140eea889 sub_140324820
 *   0x140eea8c2 sub_140396550
 *   0x140eea8f3 sub_140324820
 *   0x140eea919 sub_140324820
 *   0x140eea936 sub_140324820
 * structure: 52 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e81050 u"FSaveDataImportTask: '%s' no files found"
 *   0x141e810b0 u"FSaveDataImportTask: '%s' not found or empty"
 *   0x141e81160 u"FSaveDataImportTask: '%s' failed to read (%s)"
 *   0x141e811c0 u"FSaveDataImportTask: '%s' CRC check failed"
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b51480 g_141b51480 stored
 *   0x141b559f0 g_141b559f0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_140eea0e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eea0e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eea0e0_0) == 81, "");

struct s_140eea0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eea0e0_32) == 112, "");

struct s_140eea0e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eea0e0_33) == 12, "");

struct s_140eea0e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eea0e0_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140eea0e0 sub_140eea0e0 (2167 bytes)
// likely: that there is no result (heuristic)
void sub_140eea0e0(struct s_140eea0e0_0 *a1)
{
    int32_t v1, v9, v13, v16, v18, v19, v23, v32, v33, v40, v41, v43, v44, v45, v47, v49, v52, v53, v54,
        v56, v66, v69, v70, v71, v79, v80, v86;
    uint64_t v2, v3, v4, v5, v7, v8, v10, v11, v12, v14, v21, v22, v26, v27, v34, v35, v38, v39, v48,
        v51, v55, v57, v61, v64, v67, v68, v72, v73, v74, v75, v76, v77, v78, v81, v82, v83, v84, v85,
        v87, v88, v89, v90, v91, v92;
    struct s_140eea0e0_33 *v6;
    struct s_140eea0e0_34 *v15;
    uint32_t v17, v25, v28, v29, v31, v36, v37;
    void *v20, *v24, *v42, *v46, *v50, *v58, *v59, *v60, *v62, *v63, *v65;
    bool v30;
    uint64_t local_388;
    uint8_t local_380[8];
    uint64_t local_378;
    uint8_t local_370[8];
    uint64_t local_368;
    uint8_t local_360[8];
    uint64_t local_358;
    uint8_t local_350[8];
    uint64_t local_348;
    uint8_t local_340[8];
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint32_t local_318;
    uint64_t local_310;
    uint8_t local_308[8];
    uint64_t local_300;
    uint8_t local_2f8[8];
    uint64_t local_2e8;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint64_t local_2cc;
    uint64_t local_2c4;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint64_t local_2ac;
    uint64_t local_2a4;
    uint64_t local_29c;
    uint64_t local_294;
    uint64_t local_28c;
    uint64_t local_284;
    uint64_t local_27c;
    uint64_t local_274;
    uint64_t local_26c;
    uint64_t local_264;
    uint32_t local_258;
    uint64_t local_250;
    uint8_t local_248[60];
    uint32_t local_20c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x18_32;
    local_378 = 0;
    *(uint32_u *)local_370 = v1;
    *(uint32_u *)&local_370[4] = v1;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_378 = v3;
        v2 = *(uint32_u *)local_370;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a1->f0x10_64, (int64_t)(int32_t)v2 << 1, v4) /* likely */;
        v2 = *(uint32_u *)local_370;
        v4 = local_378;
    }
    local_388 = 0;
    *(uint64_u *)local_380 = 0;
    if ((a1->f0x50_8 & 1) == 0) {
        v5 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
        v6 = (struct s_140eea0e0_33 *)sub_140ed8310(&local_338, &local_378);
        if (v6->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v6->f0x0_64;
        }
        ((fn_t)v5)(*(uint64_u *)&g_1423b8e88, &local_388, v7, 1, 0) /* likely */;
        local_330 = 0;
        v8 = local_338;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v9 = *(uint32_u *)local_380;
        if (v9 == 0) {
            v10 = (uint64_t)&g_141a682c0;
            goto L_b98;
        }
        if (v9 < 1) {
            v11 = (uint32_t)v9;
        } else {
            shadow_1 = 0;
            v12 = 0;
            v13 = 0;
            do {
                v14 = local_388 + v12;
                v15 = (struct s_140eea0e0_34 *)sub_140393f30(&local_378, &local_338);
                v16 = v15->f0x8_32;
                v17 = (int32_t)-(int32_t)(v16 != 0) + 2;
                sub_1402d2f70(&local_368, v15, v17);
                v18 = *(uint32_u *)local_360 + v17;
                *(uint32_u *)local_360 = v18;
                v19 = *(uint32_u *)&local_360[4];
                if (v18 <= v19) {
                    v20 = (void *)local_368;
                } else {
                    v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 2);
                    *(uint32_u *)&local_360[4] = v21;
                    v20 = (void *)local_368;
                    if (v20 != NULL || (int32_t)v21 >= 1) {
                        v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 << 1), 8) /* likely */;
                        local_368 = (uint64_t)v20;
                    }
                }
                *(uint32_u *)(v20 + ((int64_t)(v16 == 0 ? v16 : v16 - 1) << 1)) = 92;
                v22 = local_368;
                local_300 = v22;
                local_368 = 0;
                v23 = *(uint32_u *)local_360;
                *(uint32_u *)local_2f8 = v23;
                *(uint32_u *)&local_2f8[4] = *(uint32_u *)&local_360[4];
                *(uint64_u *)local_360 = 0;
                v24 = (void *)(v14 + 8);
                v25 = *(uint32_u *)v24;
                if (v25 == 0) {
                    local_348 = 0;
                    *(uint32_u *)local_340 = v23;
                    *(uint32_u *)&local_340[4] = v23;
                    if (v23 < 1) {
                        v26 = 0;
                        v27 = 0;
                    } else {
                        v26 = sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
                        local_348 = v26;
                        v27 = v26;
                    }
                    if (v23 == 0) {
                        v28 = v23;
                        v29 = v23;
                    } else {
                        memcpy(v26, v22, (int64_t)v23 << 1) /* likely */;
                        v28 = v23;
                        v29 = v23;
                    }
                } else {
                    v30 = v23 == 0;
                    v31 = v30 ? v25 : v25 - 1;
                    sub_1402d2f70(&local_358, &local_300, v31);
                    v32 = *(uint32_u *)local_350 + v31;
                    *(uint32_u *)local_350 = v32;
                    v33 = *(uint32_u *)&local_350[4];
                    if (v32 <= v33) {
                        v34 = local_358;
                    } else {
                        v35 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 2);
                        *(uint32_u *)&local_350[4] = v35;
                        v34 = local_358;
                        if (v34 != 0 || (int32_t)v35 >= 1) {
                            v34 = sub_140324c10(v34, (uint32_t)(v35 << 1), 8) /* likely */;
                            local_358 = v34;
                        }
                    }
                    memcpy(v34 + ((int64_t)(v30 ? v23 : v23 - 1) << 1), *(uint64_u *)v14, (int64_t)*(int32_u *)v24 << 1) /* likely */;
                    v26 = local_358;
                    local_348 = v26;
                    local_358 = 0;
                    v36 = *(uint32_u *)local_350;
                    *(uint32_u *)local_340 = v36;
                    v37 = *(uint32_u *)&local_350[4];
                    *(uint32_u *)&local_340[4] = v37;
                    *(uint64_u *)local_350 = 0;
                    v27 = v26;
                    v28 = v36;
                    v29 = v37;
                }
                if (v14 != (uint64_t)&local_348) {
                    v38 = *(uint64_u *)v14;
                    if (v38 != 0) {
                        sub_140324820(v38) /* likely */;
                    }
                    *(uint64_u *)v14 = v26;
                    *(uint32_u *)v24 = v28;
                    *(uint32_u *)(v14 + 12) = v29;
                    v27 = 0;
                }
                *(uint64_u *)local_340 = 0;
                if (v27 != 0) {
                    sub_140324820(v27) /* likely */;
                    local_348 = 0;
                }
                *(uint64_u *)local_2f8 = 0;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    local_300 = 0;
                }
                local_330 = 0;
                v39 = local_338;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                    local_338 = 0;
                }
                v40 = v13 + 1;
                v12 = shadow_1 + 16;
                shadow_1 = v12;
                v41 = *(uint32_u *)local_380;
                v13 = v40;
            } while (v13 < v41);
            v11 = (uint32_t)v41;
        }
        qsort(local_388, v11, 16, sub_140ef1820) /* likely */;
        a1 = (struct s_140eea0e0_0 *)shadow_0;
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v42 = *(ptr_u *)&g_1423b8e88;
        if ((int64_t)VCALL(v42, 24)(v42, (uint32_t)v2 != 0 ? v4 : (uint64_t)&g_141a682c0, v2, v4) /* likely */ < 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v43 = *(uint32_u *)local_380;
            v44 = v43 + 1;
            *(uint32_u *)local_380 = v44;
            v45 = *(uint32_u *)&local_380[4];
            if (v44 <= v45) {
                v46 = (void *)local_388;
            } else {
                v47 = (uint32_t)sub_1402d7bd0((uint32_t)v44, (uint32_t)v45, 16);
                *(uint32_u *)&local_380[4] = v47;
                v46 = (void *)local_388;
                if (v46 != NULL || v47 >= 1) {
                    v46 = (void *)sub_140324c10(v46, (uint32_t)(v47 << 4), 8) /* likely */;
                    local_388 = (uint64_t)v46;
                }
            }
            v48 = ((int64_t)v43 << 4) + (uint64_t)v46;
            shadow_0 = v48;
            v49 = *(uint32_u *)local_370;
            *(uint64_u *)v48 = 0;
            v50 = (void *)(v48 + 8);
            *(uint32_u *)v50 = v49;
            *(uint32_u *)(v48 + 12) = v49;
            if (v49 < 1) {
                v51 = 0;
            } else {
                v51 = sub_140324c10(0, (uint32_t)(v49 << 1), 8) /* likely */;
                *(uint64_u *)v48 = v51;
            }
            v52 = *(uint32_u *)v50;
            if (v52 == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                memcpy(v51, local_378, (int64_t)v52 << 1) /* likely */;
                v10 = (uint64_t)&g_141a682c0;
            }
        }
    }
    v53 = *(uint32_u *)local_380;
    if (v53 != 0) {
        a1->f0x38_8 = 7;
        if (v53 < 1) {
            v54 = v53;
        } else {
            v55 = 0;
            v56 = 0;
            do {
                v57 = local_388 + v55;
                v58 = *(ptr_u *)&g_1423b8e88;
                v59 = *(ptr_u *)v58;
                v60 = (void *)(v57 + 8);
                if (*(uint32_u *)v60 == 0) {
                    v61 = v10;
                } else {
                    v61 = *(uint64_u *)v57;
                }
                if ((int64_t)VTCALL(v59, 24)(v58, v61) /* likely */ > 0) {
                    local_310 = 0;
                    *(uint64_u *)local_308 = 0;
                    local_320 = 1;
                    local_328 = (uint64_t)&g_141b51480;
                    local_318 = 0;
                    v62 = *(ptr_u *)&g_1423b8e88;
                    v63 = *(ptr_u *)v62;
                    if (*(uint32_u *)v60 == 0) {
                        v64 = v10;
                    } else {
                        v64 = *(uint64_u *)v57;
                    }
                    v65 = (void *)VTCALL(v63, 2)(v62, v64, 10, &local_328) /* likely */;
                    if (v65 != NULL) {
                        v66 = a1->f0x4c_32;
                        a1->f0x48_32 = 0;
                        if (v66 <= -1) {
                            a1->f0x4c_32 = 0;
                            v67 = a1->f0x40_64;
                            if (v67 != 0) {
                                a1->f0x40_64 = sub_140324c10(v67, 0, 8) /* likely */;
                            }
                        }
                        v68 = VCALL(v65, 12)(v65) /* likely */;
                        v69 = a1->f0x48_32 + (uint32_t)v68;
                        a1->f0x48_32 = v69;
                        v70 = a1->f0x4c_32;
                        if (v69 > v70) {
                            v71 = (uint32_t)sub_1402d7bd0((uint32_t)v69, (uint32_t)v70, 1);
                            a1->f0x4c_32 = v71;
                            v72 = a1->f0x40_64;
                            if (v72 != 0 || v71 >= 1) {
                                a1->f0x40_64 = sub_140324c10(v72, (uint32_t)v71, 8) /* likely */;
                            }
                        }
                        VCALL(v65, 1)(v65, a1->f0x40_64, a1->f0x48_32) /* likely */;
                        VCALL(v65, 0)(v65, 1) /* likely */;
                        local_2e0 = *(uint32_u *)&g_1422b5170;
                        local_2dc = 0;
                        local_2d8 = *(uint32_u *)&g_1422b5178;
                        local_2d4 = *(uint32_u *)&g_1424f20d8;
                        local_2cc = 0;
                        local_2c4 = 0;
                        local_2ac = 0;
                        local_2b8 = 1;
                        local_2b4 = 1;
                        local_2b0 = 1;
                        local_2a4 = 0;
                        local_29c = 0;
                        local_294 = 0;
                        local_28c = 0;
                        local_284 = 1;
                        local_27c = 0;
                        local_274 = 0;
                        local_26c = 0;
                        local_264 = 0;
                        local_258 = 0;
                        local_250 = (uint64_t)&a1->f0x40_64;
                        local_2e8 = (uint64_t)&g_141b559f0;
                        local_2d0 = 1;
                        local_2bc = 1;
                        class_141e79cb0__ctor((struct class_141e79cb0 *)local_248, &local_2e8, 0xefcbf201);
                        if (local_20c == 0) {
                            a1->f0x38_8 = 1;
                            class_141e79cb0__dtor((struct class_141e79cb0 *)local_248);
                            local_2e8 = (uint64_t)&g_141a681c8;
                            local_328 = (uint64_t)&g_141a68160;
                            *(uint64_u *)local_308 = 0;
                            v73 = local_310;
                            if (v73 != 0) {
                                sub_140324820(v73) /* likely */;
                            }
                            v54 = *(uint32_u *)local_380;
                            goto L_b90;
                        }
                        if (*(uint32_u *)v60 == 0) {
                            v74 = v10;
                        } else {
                            v74 = *(uint64_u *)v57;
                        }
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"FSaveDataImportTask: '%s' CRC check failed", v74) /* likely */;
                        a1->f0x38_8 = 4;
                        class_141e79cb0__dtor((struct class_141e79cb0 *)local_248);
                        local_2e8 = (uint64_t)&g_141a681c8;
                        local_328 = (uint64_t)&g_141a68160;
                        *(uint64_u *)local_308 = 0;
                    } else {
                        v75 = *(uint32_u *)local_308 != (uint32_t)(uint64_t)v65 ? local_310 : v10;
                        if (*(uint32_u *)v60 == (uint32_t)(uint64_t)v65) {
                            v76 = v10;
                        } else {
                            v76 = *(uint64_u *)v57;
                        }
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"FSaveDataImportTask: '%s' failed to read (%s)", v76, v75) /* likely */;
                        a1->f0x38_8 = 7;
                        local_328 = (uint64_t)&g_141a68160;
                        *(uint64_u *)local_308 = 0;
                    }
                    v77 = local_310;
                    if (v77 != 0) {
                        sub_140324820(v77) /* likely */;
                    }
                } else {
                    if (*(uint32_u *)v60 == 0) {
                        v78 = v10;
                    } else {
                        v78 = *(uint64_u *)v57;
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"FSaveDataImportTask: '%s' not found or empty", v78) /* likely */;
                    a1->f0x38_8 = 2;
                }
                v79 = v56 + 1;
                v80 = *(uint32_u *)local_380;
                v55 = v55 + 16;
                v56 = v79;
            } while (v56 < v80);
            v54 = v80;
        }
    L_b90:
        if (v54 >= 1) {
            v81 = 0;
            v82 = v54;
            do {
                v83 = local_388 + v81;
                *(uint64_u *)(v83 + 8) = 0;
                v84 = *(uint64_u *)v83;
                if (v84 != 0) {
                    sub_140324820(v84) /* likely */;
                    *(uint64_u *)v83 = 0;
                }
                v81 = v81 + 16;
                v82 = v82 - 1;
            } while (v82 != 0);
        }
        *(uint64_u *)local_380 = 0;
        v85 = local_388;
        if (v85 != 0) {
            sub_140324820(v85) /* likely */;
            local_388 = 0;
        }
        *(uint64_u *)local_370 = 0;
        goto L_b108;
    }
L_b98:
    if (a1->f0x18_32 != 0) {
        v10 = a1->f0x10_64;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"FSaveDataImportTask: '%s' no files found", v10) /* likely */;
    a1->f0x38_8 = 2;
    v86 = *(uint32_u *)local_380;
    if (v86 >= 1) {
        v87 = 0;
        v88 = v86;
        do {
            v89 = local_388 + v87;
            *(uint64_u *)(v89 + 8) = 0;
            v90 = *(uint64_u *)v89;
            if (v90 != 0) {
                sub_140324820(v90) /* likely */;
                *(uint64_u *)v89 = 0;
            }
            v87 = v87 + 16;
            v88 = v88 - 1;
        } while (v88 != 0);
    }
    *(uint64_u *)local_380 = 0;
    v91 = local_388;
    if (v91 != 0) {
        sub_140324820(v91) /* likely */;
        local_388 = 0;
    }
    *(uint64_u *)local_370 = 0;
L_b108:
    v92 = local_378;
    if (v92 != 0) {
        sub_140324820(v92) /* likely */;
    }
    return;
}
