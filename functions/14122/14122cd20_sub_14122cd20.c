/* sub_14122cd20 @ 0x14122cd20
 * 2598 bytes, 84 blocks, 600 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122cd3a __chkstk
 *   0x14122cdb4 sub_1411f3bf0
 *   0x14122cdc1 sub_14127ff30
 *   0x14122cdfc sub_1411f3bf0
 *   0x14122ce09 sub_141280270
 *   0x14122ce39 sub_1411f3bf0
 *   0x14122ce46 sub_1412805f0
 *   0x14122ce76 sub_1411f3bf0
 *   0x14122ce83 sub_141280ac0
 *   0x14122ceb0 sub_1411f3bf0
 *   0x14122cebd sub_141280cb0
 *   0x14122cedc sub_1411f3bf0
 *   0x14122ceed sub_141281650
 *   0x14122d002 memset (import)
 *   0x14122d028 memcpy (import)
 *   0x14122d0b0 (indirect)
 *   0x14122d0e5 memset (import)
 *   0x14122d119 memset (import)
 *   0x14122d17b (indirect)
 *   0x14122d190 memcpy (import)
 *   0x14122d1aa memcpy (import)
 *   0x14122d1ba (indirect)
 *   0x14122d1ed (indirect)
 *   0x14122d231 memcpy (import)
 *   0x14122d246 (indirect)
 *   0x14122d26e (indirect)
 *   0x14122d487 (indirect)
 *   0x14122d495 (indirect)
 *   0x14122d594 sub_1411f8690
 *   0x14122d5af sub_1411f7d90
 *   0x14122d5d8 memset (import)
 *   0x14122d5eb sub_1411f7dd0
 *   0x14122d605 sub_1411f7dd0
 *   0x14122d61f sub_1411f7dd0
 *   0x14122d62f sub_1411f85e0
 *   0x14122d6c2 sub_1411f7dd0
 *   0x14122d6d8 sub_1411f7dd0
 *   0x14122d6ed sub_1411f7980
 *   0x14122d70f sub_1411f85e0
 *   0x14122d72d __security_check_cookie
 * structure: 48 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f591f8 "MD5"
 *   0x141f591fc "SHA1"
 *   0x141f5de50 "SHA2-256"
 *   0x141f859b8 "SHA2-224"
 *   0x141f859c8 "SHA2-384"
 *   0x141f859d8 "SHA2-512"
 * interface:
 *   signature: i32@rax sub_14122cd20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i8 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 41 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407045a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14122cd20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122cd20_32) == 13, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x14122cd20 sub_14122cd20 (2598 bytes)
// likely: the result (heuristic)
int32_t sub_14122cd20(struct s_1411f3bf0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v46, v47, v48, v56, v57, v59, v65, v66, v67, v68, v69, v70, v71, v72, v73, v76, v77, v78,
        v79, v80, v81, v82;
    uint8_t v8, v49, v50, v58, v60, v63, v64;
    bool v14, v16;
    struct s_14122cd20_32 *v28;
    void *v45, *v83;
    int8_t v51;
    uint128_t v52, v53, v54, v55;
    uint32_t v61, v62, v75;
    struct s_1411f7bf0_0 *v74;
    uint8_t local_3d8;
    uint64_t local_3d0;
    uint8_t local_3c8[8];
    uint8_t local_3c0[8];
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint64_t local_3a8;
    uint8_t local_3a0[8];
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint32_t local_380;
    uint64_t local_378;
    uint64_t local_370;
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
    uint8_t local_318[32];
    uint8_t local_2f8[192];
    uint8_t local_238[16];
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[128];
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_15c;
    uint8_t local_15b[115];
    uint8_t local_e8[128];

    __chkstk();
    v1 = a7;
    local_390 = a5;
    local_368 = a8;
    local_398 = (uint64_t)a4;
    local_320 = (uint64_t)a3;
    local_328 = (uint64_t)a2;
    local_330 = (uint64_t)a1;
    local_370 = 40;
    local_3d8 = 1;
    if (v1 > 0xfffff) {
        return 0;
    }
    if ((uint32_t)sub_1411f3bf0(a1, "MD5") == 0) {
        if ((uint32_t)sub_1411f3bf0(a1, "SHA1") == 0) {
            if ((uint32_t)sub_1411f3bf0(a1, "SHA2-224") == 0) {
                if ((uint32_t)sub_1411f3bf0(a1, "SHA2-256") == 0) {
                    if ((uint32_t)sub_1411f3bf0(a1, "SHA2-384") == 0) {
                        if ((uint32_t)sub_1411f3bf0(a1, "SHA2-512") == 0) {
                            if (a3 == NULL) {
                                return 0;
                            }
                            *(uint64_u *)a3 = 0;
                            return 0;
                        }
                        if ((int32_t)sub_141281650(local_318) < 1) {
                            return 0;
                        }
                        v2 = 64;
                    } else {
                        if ((int32_t)sub_141280cb0(local_318) < 1) {
                            return 0;
                        }
                        v2 = 48;
                    }
                    v3 = (uint64_t)sub_1412816e0;
                    v4 = (uint64_t)sub_14122d940;
                    v5 = 128;
                    v6 = 16;
                } else {
                    if ((int32_t)sub_141280ac0(local_318) < 1) {
                        return 0;
                    }
                    v2 = 32;
                    v3 = (uint64_t)sub_141280b30;
                    v4 = (uint64_t)sub_14122d860;
                    v5 = 64;
                    v6 = 8;
                }
            } else {
                if ((int32_t)sub_1412805f0(local_318) < 1) {
                    return 0;
                }
                v2 = 28;
                v3 = (uint64_t)sub_141280b30;
                v4 = (uint64_t)sub_14122d860;
                v5 = 64;
                v6 = 8;
            }
        } else {
            if ((int32_t)sub_141280270(local_318) < 1) {
                return 0;
            }
            v2 = 20;
            v3 = (uint64_t)sub_1412802d0;
            v4 = (uint64_t)sub_14122d7d0;
            v5 = 64;
            v6 = 8;
        }
        v7 = 40;
    } else {
        if ((int32_t)sub_14127ff30(local_318) < 1) {
            return 0;
        }
        local_3d8 = 0;
        local_370 = 48;
        v2 = 16;
        v3 = (uint64_t)sub_14127ff80;
        v4 = (uint64_t)sub_14122d750;
        v7 = 48;
        v5 = 64;
        v6 = 8;
    }
    v8 = a10;
    local_3b0 = v2;
    local_3d0 = v3;
    local_3b8 = v4;
    local_388 = 13;
    if (v8 == 0) {
        v9 = (v5 + 255 + v2) / v5 + 1;
        v10 = 13;
    } else {
        v10 = a9 + 11 + v7;
        local_388 = v10;
        v9 = 2;
    }
    *(uint64_u *)local_3a0 = v9;
    v11 = a6 + v10;
    v12 = (v1 - 1 + (v10 - v2 + v6 + v5)) / v5;
    v13 = v11 / v5;
    local_3a8 = v11 % v5;
    local_360 = v13;
    local_358 = (v11 + v6) / v5;
    v14 = v8 != 0;
    v15 = v12 - v9;
    v16 = v12 <= v14 + v9;
    if (v16) {
        v17 = 0;
    } else {
        v17 = v15 * v5;
    }
    v18 = v11 << 3;
    local_378 = v16 ? 0 : v15;
    if (!v14) {
        memset(local_1e8, 0, v5, v12) /* likely */;
        v19 = a9;
        if (v19 > 128) {
            return 0;
        }
        memcpy(local_1e8, local_368, v19) /* likely */;
        v20 = 0;
        do {
            v21 = (uint64_t)local_2f8 + v20;
            v22 = v21 + 272;
            *(uint128_u *)v22 = *(uint128_u *)v22 ^ u128(0x3636363636363636, 0x3636363636363636);
            v23 = v21 + 288;
            *(uint128_u *)v23 = *(uint128_u *)v23 ^ u128(0x3636363636363636, 0x3636363636363636);
            v24 = v21 + 304;
            *(uint128_u *)v24 = *(uint128_u *)v24 ^ u128(0x3636363636363636, 0x3636363636363636);
            v25 = v21 + 320;
            *(uint128_u *)v25 = *(uint128_u *)v25 ^ u128(0x3636363636363636, 0x3636363636363636);
            v20 = v20 + 64;
        } while (v20 < v5);
        ((fn_t)v3)(local_318, local_1e8, u128(0x3636363636363636, 0x3636363636363636)) /* likely */;
        v18 = v18 + (v5 << 3);
    }
    *(uint64_u *)local_3c0 = v18 >> 16;
    *(uint64_u *)local_3c8 = v18 >> 8;
    if (local_3d8 == 0) {
        memset(local_238, 0, v6) /* likely */;
        v26 = (uint64_t)local_2f8 + v6;
        *(uint8_t *)(v26 + 186) = *(uint64_u *)local_3c0;
        *(uint8_t *)(v26 + 185) = *(uint64_u *)local_3c8;
        *(uint8_t *)(v26 + 187) = (uint8_t)(v18 >> 24);
        *(uint8_t *)(v26 + 184) = v18;
    } else {
        memset(local_238, 0, v6 - 4) /* likely */;
        v27 = (uint64_t)local_2f8 + v6;
        *(uint8_t *)(v27 + 189) = *(uint64_u *)local_3c0;
        *(uint8_t *)(v27 + 190) = *(uint64_u *)local_3c8;
        *(uint8_t *)(v27 + 188) = (uint8_t)(v18 >> 24);
        *(uint8_t *)(v27 + 191) = v18;
    }
    if (v17 != 0) {
        if (a10 == 0) {
            v28 = (struct s_14122cd20_32 *)local_398;
            v29 = local_390;
            v30 = v28->f0x0_64;
            local_160 = v28->f0x8_32;
            local_15c = v28->f0xc_8;
            local_168 = v30;
            memcpy(local_15b, v29, v5 - 13) /* likely */;
            ((fn_t)local_3d0)(local_318, &local_168) /* likely */;
            v31 = v17 / v5;
            if (v31 >= 2) {
                v32 = local_3d0;
                v33 = v29 - 13 + v5;
                v34 = v31 - 1;
                do {
                    ((fn_t)v32)(local_318, v33) /* likely */;
                    v33 = v33 + v5;
                    v34 = v34 - 1;
                } while (v34 != 0);
                v10 = local_388;
            }
        } else {
            if (v10 <= v5) {
                return 0;
            }
            v35 = local_3d0;
            v36 = v10 - v5;
            ((fn_t)v35)(local_318, local_398) /* likely */;
            memcpy(&local_168, local_398 + v5, v36) /* likely */;
            memcpy((void *)&local_168 + v36, local_390, v5 - v36) /* likely */;
            ((fn_t)v35)(local_318, &local_168) /* likely */;
            v37 = v17 / v5;
            if (v37 - 1 >= 2) {
                v38 = local_3d0;
                v39 = local_390 - v36 + v5;
                v40 = v37 - 2;
                do {
                    ((fn_t)v38)(local_318, v39) /* likely */;
                    v39 = v39 + v5;
                    v40 = v40 - 1;
                } while (v40 != 0);
                v10 = local_388;
            }
        }
    }
    v41 = local_378;
    local_228 = 0;
    local_220 = 0;
    local_218 = 0;
    local_210 = 0;
    local_208 = 0;
    local_200 = 0;
    local_1f8 = 0;
    local_1f0 = 0;
    v42 = *(uint64_u *)local_3a0 + v41;
    local_338 = v42;
    if (v41 <= v42) {
        v43 = local_3a8;
        *(uint64_u *)local_3a0 = v43 >> 63;
        v44 = local_3a8;
        local_350 = (v43 + 1) >> 63;
        local_348 = v5 - v6;
        local_340 = v44 - v5 + v6 + (uint64_t)local_238;
        do {
            v45 = (void *)local_398;
            v46 = local_390;
            v47 = v41 ^ local_360;
            v48 = v41 ^ local_358;
            v49 = -((uint8_t)((v47 - 1) >> 63) & (uint8_t)(~v47 >> 63));
            v50 = (uint8_t)((v48 - 1) >> 63) & (uint8_t)(~v48 >> 63);
            v51 = -v50;
            v52 = (uint32_t)v51;
            v53 = v_shuffle8x16(v52, v52, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
            v54 = v_shuffle16x8(v53, v53, 0, 8, 1, 9, 2, 10, 3, 11);
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = __clobbered_r8;
            v57 = 0;
            do {
                if (v17 >= v10) {
                    if (v17 >= a7 + v10) {
                        v58 = 0;
                    } else {
                        v58 = *(uint8_t *)(v46 - v10 + v17);
                    }
                } else {
                    v58 = *(uint8_t *)(v45 + v17);
                }
                v10 = local_388;
                v59 = v57 - v44;
                v17 = v17 + 1;
                v60 = v57 >> 63;
                v61 = (uint8_t)(((((uint8_t)(v59 >> 63) ^ *(uint8_t *)local_3a0) | (v60 ^ *(uint8_t *)local_3a0)) ^ v60) - 1) & (uint32_t)v49;
                *(uint32_u *)local_3c0 = v61;
                *(uint32_u *)local_3c8 = ~v61;
                v62 = *(uint32_u *)local_3c0;
                v63 = local_350;
                v64 = (((uint8_t)v62 & 0x80) | ((uint8_t)*(uint32_u *)local_3c8 & v58)) & (~((((((uint8_t)((v57 - (local_3a8 + 1)) >> 63) ^ v63) | (v63 ^ v60)) ^ v60) - 1) & v49) & ((v50 - 1) | v49));
                if (v57 < local_348) {
                    v56 = ((uint64_t)v62 & 0xffffffffffffff00) | v64;
                } else {
                    v65 = local_340;
                    *(uint32_u *)local_3c0 = (uint8_t)v51;
                    *(uint32_u *)local_3c8 = ~(uint32_t)(uint8_t)v51;
                    v56 = ((uint64_t)v62 & 0xffffffffffffff00) | ((v64 & (uint8_t)*(uint32_u *)local_3c8) | (*(uint8_t *)(v59 + v65) & (uint8_t)*(uint32_u *)local_3c0));
                }
                v44 = local_3a8;
                v57 = v57 + 1;
                *(uint8_t *)(local_e8 + v44 + v59) = v56;
            } while (v57 < v5);
            ((fn_t)local_3d0)(local_318, local_e8, v56, v57) /* likely */;
            ((fn_t)local_3b8)(local_318, local_e8) /* likely */;
            v2 = local_3b0;
            if (v2 < 64) {
                v66 = 0;
            } else {
                v66 = 0;
                do {
                    v67 = (uint64_t)local_2f8 + v66;
                    v68 = v67 + 208;
                    *(uint128_u *)v68 = (*(uint128_u *)(v67 + 528) & v55) | *(uint128_u *)v68;
                    v69 = v67 + 224;
                    *(uint128_u *)v69 = (*(uint128_u *)(v67 + 544) & v55) | *(uint128_u *)v69;
                    v70 = v67 + 240;
                    *(uint128_u *)v70 = (*(uint128_u *)(v67 + 560) & v55) | *(uint128_u *)v70;
                    v71 = v67 + 256;
                    *(uint128_u *)v71 = (*(uint128_u *)(v67 + 576) & v55) | *(uint128_u *)v71;
                    v66 = v66 + 64;
                } while (v66 < (v2 & 0xffffffffffffffc0));
            }
            while (v66 < v2) {
                v72 = (uint64_t)local_2f8 + v66;
                v73 = v72 + 208;
                *(uint8_t *)v73 = *(uint8_t *)v73 | (*(uint8_t *)(v72 + 528) & v51);
                v66 = v66 + 1;
            }
            v44 = local_3a8;
            v41 = local_378 + 1;
            local_378 = v41;
        } while (v41 <= local_338);
    }
    v74 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    if (v74 == NULL) {
        v75 = 0;
        sub_1411f85e0(v74);
        return v75;
    }
    if ((int32_t)sub_1411f7d90(v74, local_330, 0) < 1) {
        v75 = 0;
        sub_1411f85e0(v74);
        return v75;
    }
    if (a10 == 0) {
        v76 = 0;
        do {
            v77 = (uint64_t)local_2f8 + v76;
            v78 = v77 + 272;
            *(uint128_u *)v78 = *(uint128_u *)v78 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
            v79 = v77 + 288;
            *(uint128_u *)v79 = *(uint128_u *)v79 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
            v80 = v77 + 304;
            *(uint128_u *)v80 = *(uint128_u *)v80 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
            v81 = v77 + 320;
            *(uint128_u *)v81 = *(uint128_u *)v81 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
            v76 = v76 + 64;
        } while (v76 < v5);
        if ((int32_t)sub_1411f7dd0(v74, local_1e8, v5) < 1) {
            v75 = 0;
            sub_1411f85e0(v74);
            return v75;
        }
        if ((int32_t)sub_1411f7dd0(v74, &local_228, v2) < 1) {
            v75 = 0;
            sub_1411f85e0(v74);
            return v75;
        }
    } else {
        v82 = local_370;
        memset(local_1e8, 92, v82) /* likely */;
        if ((int32_t)sub_1411f7dd0(v74, local_368, a9) < 1) {
            v75 = 0;
            sub_1411f85e0(v74);
            return v75;
        }
        if ((int32_t)sub_1411f7dd0(v74, local_1e8, v82) < 1) {
            v75 = 0;
            sub_1411f85e0(v74);
            return v75;
        }
        if ((int32_t)sub_1411f7dd0(v74, &local_228, v2) <= 0) {
            sub_1411f85e0(v74);
            return 0;
        }
    }
    if ((uint32_t)sub_1411f7980(v74, local_328, &local_380) != 0) {
        v83 = (void *)local_320;
        if (v83 != NULL) {
            *(uint64_u *)v83 = local_380;
        }
    }
    v75 = 1;
    sub_1411f85e0(v74);
    return v75;
}
