/* sub_14176eb70 @ 0x14176eb70
 * 2337 bytes, 86 blocks, 580 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb820, unwind sub_1419fb82c, unwind sub_1419fb838
 * calls:
 *   0x14176ec1a sub_14178c900
 *   0x14176ec2c sub_14178cb20
 *   0x14176ec97 sub_14178ccf0
 *   0x14176ecb3 memset (import)
 *   0x14176ecd0 sub_14178d230
 *   0x14176ecf4 (indirect)
 *   0x14176ed16 (indirect)
 *   0x14176ed38 (indirect)
 *   0x14176ed79 (indirect)
 *   0x14176ed98 memcpy (import)
 *   0x14176edc9 (indirect)
 *   0x14176ee1c (indirect)
 *   0x14176ee36 sub_141762c80
 *   0x14176ee42 sub_141762cc0
 *   0x14176ef6a sub_141778db0
 *   0x14176ef78 sub_141778de0
 *   0x14176ef8d sub_14177b770
 *   0x14176efcc sub_14177bcf0
 *   0x14176f00b sub_14177bcf0
 *   0x14176f04c sub_14177bcf0
 *   0x14176f20c sub_14177bcf0
 *   0x14176f241 sub_14177bcf0
 *   0x14176f279 sub_14177bcf0
 *   0x14176f2b0 sub_14177bcf0
 *   0x14176f2e8 sub_14177bcf0
 *   0x14176f320 sub_14177bcf0
 *   0x14176f373 sub_14178b0b0
 *   0x14176f384 sub_14178b0b0
 *   0x14176f3e7 (indirect)
 *   0x14176f410 (indirect)
 *   0x14176f42b memcpy (import)
 *   0x14176f43e sub_14177b830
 *   0x14176f448 sub_141778dd0
 *   0x14176f458 sub_14178ca60
 * structure: 45 ifs, 0 switches, 8 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_14176eb70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176eb70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176eb70_32) == 128, "");

// 0x14176eb70 sub_14176eb70 (2337 bytes)
// likely: the result (heuristic)
int8_t sub_14176eb70(void *a1)
{
    void *rbx; // = rbx at entry
    struct s_14176eb70_32 *v1, *v3, *v19, *v23, *v36, *v37, *v89;
    uint8_t v2;
    uint32_t v4, v5, v13, v15, v16, v21, v24, v27, v29, v31, v32, v35, v39, v41, v42, v43, v44, v45, v47,
        v48, v49, v50, v55, v56, v57, v58, v59, v60, v61, v62, v65, v66, v67, v69, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v87, v88;
    uint64_t v6, v8, v10, v14, v18, v22, v25, v28, v30, v33, v34, v38, v40, v46, v51, v52, v54, v90, v93;
    void *v7, *v9, *v11, *v12, *v17, *v20, *v26, *v63, *v64, *v72, *v86, *v91, *v92;
    uint16_t v53;
    bool v68, v70, v71;
    uint32_t local_418;
    uint32_t local_410;
    uint32_t local_40c;
    uint64_t local_408;
    uint32_t local_3f8;
    uint32_t local_3f4;
    uint32_t local_3f0;
    uint32_t local_3e8;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint8_t local_3d0[8];
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint8_t local_3b8[16];
    uint8_t local_3a8[8];
    uint8_t local_3a0[8];
    uint32_t local_398;
    uint32_t local_394;
    uint32_t local_390;
    uint8_t local_388[24];
    uint8_t local_370;
    uint32_t local_368;
    uint8_t local_360[16];
    uint8_t local_350[2];
    uint64_t local_348;
    uint32_t local_340;
    uint8_t local_338[12];
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint32_t local_308;
    uint64_t local_2f8;
    uint64_t local_2d8;
    uint32_t local_2c4;
    uint64_t local_2c0;
    uint64_t local_2a8;
    uint32_t local_270;
    uint64_t local_268;
    uint8_t local_258[448];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_310 = 0xfffffffffffffffe;
    *(uint64_u *)local_3d0 = 0;
    local_3c8 = 0;
    local_3c0 = 0;
    *(uint64_u *)local_3b8 = 0;
    *(uint64_u *)&local_3b8[8] = 0;
    *(uint64_u *)local_3a8 = 0;
    *(uint64_u *)local_3a0 = 0;
    v1 = *(ptr_u *)a1;
    *(uint32_u *)local_3d0 = v1->f0x0_32;
    *(uint32_u *)&local_3d0[4] = v1->f0x4_32;
    local_3c8 = 0;
    local_3c0 = v1->f0x8_64;
    *(uint128_u *)local_3b8 = 0;
    *(uint32_u *)local_3a8 = 1;
    *(uint32_u *)&local_3a8[4] = 0x1010100;
    *(uint32_u *)local_3a0 = 0x10001;
    sub_14178c900(local_258);
    if ((uint8_t)sub_14178cb20(local_258, local_3d0) == 0) {
        v2 = 0;
        sub_14178ca60(local_258);
        return v2;
    }
    v3 = *(ptr_u *)a1;
    if (v3->f0x4_32 == 0) {
        rbx = NULL;
    } else {
        v4 = 0;
        do {
            *(uint128_u *)local_388 = 0;
            *(uint64_u *)&local_388[16] = 0;
            local_370 = 0;
            local_398 = v4;
            local_394 = 0xffffffff;
            local_390 = 1;
            *(uint64_u *)local_388 = v3->f0x10_64 + (uint64_t)v4 * 12;
            *(uint128_u *)&local_388[8] = 0;
            local_370 = 0;
            sub_14178ccf0(local_258, &local_398);
            v5 = v4 + 1;
            v3 = *(ptr_u *)a1;
            v4 = v5;
        } while (v4 < v3->f0x4_32);
        rbx = (void *)(uint64_t)v5;
    }
    memset(&local_308, 0, 152) /* likely */;
    local_270 = 0;
    local_268 = 0;
    if ((uint8_t)sub_14178d230(local_258, &local_308) == 0) {
        v2 = 0;
        sub_14178ca60(local_258);
        return v2;
    }
    v6 = *(uint64_u *)(*(uint64_u *)a1 + 16);
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1425578d0;
        VCALL(v7, 5)(v7, v6) /* likely */;
        *(uint64_u *)(*(uint64_u *)a1 + 16) = 0;
    }
    v8 = *(uint64_u *)(*(uint64_u *)a1 + 8);
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1425578d0;
        VCALL(v9, 5)(v9, v8) /* likely */;
        *(uint64_u *)(*(uint64_u *)a1 + 8) = 0;
    }
    v10 = *(uint64_u *)(*(uint64_u *)a1 + 120);
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1425578d0;
        VCALL(v11, 5)(v11, v10) /* likely */;
        *(uint64_u *)(*(uint64_u *)a1 + 120) = 0;
    }
    v12 = (void *)local_2d8;
    v13 = local_308;
    if (v12 == NULL || v13 == 0) {
        v14 = v13;
    } else {
        v15 = 0;
        for (;;) {
            if (*(uint32_u *)(v12 + ((uint64_t)v15 << 2)) != v15) break;
            v16 = v15 + 1;
            if (v16 >= v13) {
                v14 = v13;
                goto L_b17;
            }
            v15 = v16;
        }
        v17 = *(ptr_u *)&g_1425578d0;
        v18 = VCALL(v17, 2)(v17, (uint64_t)v13 << 2, 276) /* likely */;
        *(uint64_u *)(*(uint64_u *)a1 + 120) = v18;
        memcpy(*(uint64_u *)(*(uint64_u *)a1 + 120), local_2d8, (uint64_t)local_308 << 2) /* likely */;
        v14 = local_308;
    }
L_b17:
    v19 = *(ptr_u *)a1;
    if (v19->f0x70_64 != 0 && v19->f0x78_64 != 0) {
        v20 = *(ptr_u *)&g_1425578d0;
        rbx = (void *)VCALL(v20, 2)(v20, v14 << 1, 270) /* likely */;
        if (local_308 != 0) {
            v21 = 0;
            do {
                v22 = v21;
                v23 = *(ptr_u *)a1;
                *(uint16_u *)(rbx + (v22 << 1)) = *(uint16_u *)(v23->f0x70_64 + ((uint64_t)*(uint32_u *)(v23->f0x78_64 + (v22 << 2)) << 1));
                v24 = v21 + 1;
                v21 = v24;
            } while (v21 < local_308);
        }
        v25 = *(uint64_u *)(*(uint64_u *)a1 + 112);
        if (v25 != 0) {
            v26 = *(ptr_u *)&g_1425578d0;
            VCALL(v26, 5)(v26, v25) /* likely */;
            *(uint64_u *)(*(uint64_u *)a1 + 112) = 0;
        }
        *(ptr_u *)(*(uint64_u *)a1 + 112) = rbx;
    }
    sub_141762c80(*(uint64_u *)a1, local_2c4);
    sub_141762cc0(*(uint64_u *)a1, local_308);
    if (*(uint32_u *)*(uint64_u *)a1 != 0) {
        v27 = 0;
        do {
            v28 = v27;
            v29 = *(uint32_u *)(local_2c0 + (v28 << 2)) * 3;
            v30 = v28 * 12;
            *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + v30) = *(uint32_u *)(local_2a8 + ((uint64_t)v29 << 2));
            *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + v30 + 4) = *(uint32_u *)(local_2a8 + ((uint64_t)(v29 + 1) << 2));
            *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + v30 + 8) = *(uint32_u *)(local_2a8 + ((uint64_t)(v29 + 2) << 2));
            v31 = v27 + 1;
            v27 = v31;
        } while (v27 < *(uint32_u *)*(uint64_u *)a1);
    }
    if (*(uint32_u *)(*(uint64_u *)a1 + 4) != 0) {
        v32 = 0;
        v33 = 2;
        do {
            v34 = (uint64_t)v32 * 12;
            *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1 + 16) + v34) = *(uint32_u *)(local_2f8 + ((uint64_t)(uint32_t)(v33 - 2) << 2));
            *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1 + 16) + v34 + 4) = *(uint32_u *)(local_2f8 + ((uint64_t)(uint32_t)(v33 - 1) << 2));
            *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1 + 16) + v34 + 8) = *(uint32_u *)(local_2f8 + ((uint64_t)(uint32_t)v33 << 2));
            v35 = v32 + 1;
            v32 = v35;
            v33 = (uint32_t)v33 + 3;
        } while (v32 < *(uint32_u *)(*(uint64_u *)a1 + 4));
    }
    local_368 = 0;
    *(uint128_u *)local_360 = 0;
    *(uint16_u *)local_350 = 0;
    local_348 = 0;
    local_340 = 0x3dcccccd;
    v36 = *(ptr_u *)a1;
    local_368 = v36->f0x4_32;
    *(uint64_u *)local_360 = v36->f0x10_64;
    *(uint8_t *)&local_350[1] = 1;
    sub_141778db0(local_338);
    if ((uint8_t)sub_141778de0(local_338, &local_368) != 0) {
        sub_14177b770(&local_410);
        v37 = *(ptr_u *)a1;
        if (v37->f0x0_32 == 0) {
            v38 = 0;
        } else {
            v39 = 0;
            do {
                v40 = v37->f0x8_64 + (uint64_t)v39 * 12;
                shadow_0 = *(uint32_u *)v40;
                if (local_40c == local_410) {
                    sub_14177bcf0(&local_410, 1);
                }
                *(uint32_u *)(local_408 + ((uint64_t)local_40c << 2)) = shadow_0;
                v41 = local_40c + 1;
                local_40c = v41;
                shadow_0 = *(uint32_u *)(v40 + 4);
                if (v41 != local_410) {
                    v42 = v41;
                } else {
                    sub_14177bcf0(&local_410, 1);
                    v42 = local_40c;
                }
                *(uint32_u *)(local_408 + ((uint64_t)v42 << 2)) = shadow_0;
                v43 = local_40c + 1;
                local_40c = v43;
                shadow_0 = *(uint32_u *)(v40 + 8);
                if (v43 != local_410) {
                    v44 = v43;
                } else {
                    sub_14177bcf0(&local_410, 1);
                    v44 = local_40c;
                }
                *(uint32_u *)(local_408 + ((uint64_t)v44 << 2)) = shadow_0;
                local_40c = local_40c + 1;
                v45 = v39 + 1;
                v37 = *(ptr_u *)a1;
                v39 = v45;
            } while (v39 < v37->f0x0_32);
            v38 = v45;
        }
        v46 = *(uint32_u *)*(uint64_u *)a1;
        shadow_3 = 0;
        v47 = *(uint64_u *)local_338;
        if (v47 != 0) {
            v48 = 0;
            v49 = shadow_0;
            v50 = shadow_0;
            do {
                v51 = (uint64_t)v48 << 3;
                v52 = local_320 + v51;
                v53 = *(uint16_u *)(v52 + 2);
                if (v53 < 3) goto continue_b77;
                local_3d8 = *(uint32_u *)(v52 + 4);
                v54 = *(uint64_u *)&local_338[4] + v51;
                v55 = *(uint32_u *)v54;
                shadow_1 = v55;
                v56 = *(uint32_u *)(v54 + 4);
                shadow_2 = v56;
                v57 = (uint64_t)v53 - 2;
                local_3d4 = v57;
                shadow_0 = 0;
                if (v57 == 0) {
                    v38 = 0;
                } else {
                    v58 = 0;
                    v59 = 0;
                    v60 = 1;
                    v61 = v55;
                    v62 = v56;
                    do {
                        if (((uint8_t)v58 & 1) != 0) goto continue_b74;
                        if (v59 != 7) {
                            v59 = v59 + 1;
                        } else {
                            v59 = 1;
                            v60 = v60 + 1;
                        }
                        v63 = *(ptr_u *)(*(uint64_u *)a1 + 8);
                        v64 = v63 + (uint64_t)v61 * 12;
                        v65 = *(uint32_u *)v64;
                        local_3f8 = v65;
                        v66 = *(uint32_u *)(v64 + 4);
                        local_3f4 = v66;
                        v67 = *(uint32_u *)(v64 + 8);
                        local_3f0 = v67;
                        v68 = (v59 & 1) == 0;
                        if (v68) {
                            v69 = v65;
                        } else {
                            local_3f8 = local_3f8 ^ v60;
                            v69 = local_3f8;
                        }
                        v70 = (v59 & 2) == 0;
                        if (!v70) {
                            local_3f4 = local_3f4 ^ v60;
                            v66 = local_3f4;
                        }
                        v71 = (v59 & 4) == 0;
                        if (!v71) {
                            local_3f0 = local_3f0 ^ v60;
                            v67 = local_3f0;
                        }
                        v72 = v63 + (uint64_t)v62 * 12;
                        v73 = *(uint32_u *)v72;
                        local_3e8 = v73;
                        v74 = *(uint32_u *)(v72 + 4);
                        local_3e4 = v74;
                        v75 = *(uint32_u *)(v72 + 8);
                        local_3e0 = v75;
                        if (!v68) {
                            local_3e8 = local_3e8 ^ v60;
                            v73 = local_3e8;
                        }
                        if (!v70) {
                            local_3e4 = local_3e4 ^ v60;
                            v74 = local_3e4;
                        }
                        if (!v71) {
                            local_3e0 = local_3e0 ^ v60;
                            v75 = local_3e0;
                        }
                        local_418 = v69;
                        if (local_40c == local_410) {
                            sub_14177bcf0(&local_410, 1);
                        }
                        *(uint32_u *)(local_408 + ((uint64_t)local_40c << 2)) = local_418;
                        v76 = local_40c + 1;
                        local_40c = v76;
                        local_418 = v66;
                        if (v76 != local_410) {
                            v77 = v76;
                        } else {
                            sub_14177bcf0(&local_410, 1);
                            v77 = local_40c;
                        }
                        *(uint32_u *)(local_408 + ((uint64_t)v77 << 2)) = local_418;
                        v78 = local_40c + 1;
                        local_40c = v78;
                        local_418 = v67;
                        if (v78 != local_410) {
                            v79 = v78;
                        } else {
                            sub_14177bcf0(&local_410, 1);
                            v79 = local_40c;
                        }
                        *(uint32_u *)(local_408 + ((uint64_t)v79 << 2)) = local_418;
                        v80 = local_40c + 1;
                        local_40c = v80;
                        local_418 = v73;
                        if (v80 != local_410) {
                            v81 = v80;
                        } else {
                            sub_14177bcf0(&local_410, 1);
                            v81 = local_40c;
                        }
                        *(uint32_u *)(local_408 + ((uint64_t)v81 << 2)) = local_418;
                        v82 = local_40c + 1;
                        local_40c = v82;
                        local_418 = v74;
                        if (v82 != local_410) {
                            v83 = v82;
                        } else {
                            sub_14177bcf0(&local_410, 1);
                            v83 = local_40c;
                        }
                        *(uint32_u *)(local_408 + ((uint64_t)v83 << 2)) = local_418;
                        v84 = local_40c + 1;
                        local_40c = v84;
                        local_418 = v75;
                        if (v84 != local_410) {
                            v85 = v84;
                        } else {
                            sub_14177bcf0(&local_410, 1);
                            v85 = local_40c;
                        }
                        *(uint32_u *)(local_408 + ((uint64_t)v85 << 2)) = local_418;
                        local_40c = local_40c + 1;
                        v49 = v46;
                        v61 = shadow_1;
                        v50 = v46 + 1;
                        v46 = (uint32_t)v46 + 2;
                    continue_b74:
                        v86 = (void *)(*(uint64_u *)(*(uint64_u *)a1 + 16) + (uint64_t)*(uint32_u *)(local_318 + ((uint64_t)(local_3d8 + v58) << 2)) * 12);
                        sub_14178b0b0(v86, v61, v49);
                        sub_14178b0b0(v86, shadow_2, v50);
                        v87 = shadow_0 + 1;
                        shadow_0 = v87;
                        v58 = v87;
                        v61 = shadow_1;
                        v62 = shadow_2;
                    } while (v58 < local_3d4);
                    v47 = *(uint64_u *)local_338;
                    v38 = v87;
                }
            continue_b77:
                v88 = shadow_3 + 1;
                shadow_3 = v88;
                v48 = v88;
            } while (v48 < v47);
        }
        v89 = *(ptr_u *)a1;
        if (v89->f0x0_32 != (uint32_t)v46) {
            v90 = v89->f0x8_64;
            if (v90 != 0) {
                v91 = *(ptr_u *)&g_1425578d0;
                VCALL(v91, 5)(v91, v90) /* likely */;
                *(uint64_u *)(*(uint64_u *)a1 + 8) = 0;
            }
            v38 = (uint64_t)(uint32_t)v46 * 12;
            v92 = *(ptr_u *)&g_1425578d0;
            v93 = VCALL(v92, 2)(v92, v38, 268) /* likely */;
            *(uint64_u *)(*(uint64_u *)a1 + 8) = v93;
            memcpy(*(uint64_u *)(*(uint64_u *)a1 + 8), local_408, v38) /* likely */;
            *(uint32_u *)*(uint64_u *)a1 = v46;
        }
        sub_14177b830(&local_410);
        v2 = 1;
    } else {
        v2 = 0;
    }
    sub_141778b20(local_338);
    sub_14178ca60(local_258);
    return v2;
}
