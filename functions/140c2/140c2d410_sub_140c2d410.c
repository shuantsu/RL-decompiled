/* sub_140c2d410 @ 0x140c2d410
 * 2438 bytes, 115 blocks, 609 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2d477 (indirect)
 *   0x140c2d49c __security_check_cookie
 *   0x140c2d4f2 memset (import)
 *   0x140c2d50f (indirect)
 *   0x140c2d603 sub_1403a9c70
 *   0x140c2d618 (indirect)
 *   0x140c2d62e memset (import)
 *   0x140c2d64b (indirect)
 *   0x140c2d6d0 sub_140324c10
 *   0x140c2d707 sub_140324c10
 *   0x140c2d748 sub_140324c10
 *   0x140c2d75f lstrlenA (import)
 *   0x140c2d791 sub_14038f5c0
 *   0x140c2d7b0 MultiByteToWideChar (import)
 *   0x140c2d7ef sub_140398300
 *   0x140c2d7fd sub_1402d3fe0
 *   0x140c2d812 sub_140324820
 *   0x140c2d83c sub_14038f780
 *   0x140c2d85b sub_1402f7c70
 *   0x140c2d8fe sub_140324c10
 *   0x140c2d918 sub_140324e20
 *   0x140c2d926 sub_140324820
 *   0x140c2d9c3 sub_140324c10
 *   0x140c2d9e2 sub_140324e20
 *   0x140c2da0d sub_1403963c0
 *   0x140c2da4b sub_140324c10
 *   0x140c2da71 memcpy (import)
 *   0x140c2da86 sub_140324820
 *   0x140c2dabd sub_140324c10
 *   0x140c2dae8 memcpy (import)
 *   0x140c2db05 sub_1403a9c70
 *   0x140c2db18 (indirect)
 *   0x140c2db2e sub_140324820
 *   0x140c2db52 sub_1402f7c70
 *   0x140c2db76 sub_140324820
 *   0x140c2db86 sub_140324820
 *   0x140c2dba0 memset (import)
 *   0x140c2dbbd (indirect)
 *   0x140c2dbf0 lstrlenA (import)
 *   0x140c2dc25 sub_14038f5c0
 *   0x140c2dc44 MultiByteToWideChar (import)
 *   0x140c2dc64 wcslen (import)
 *   0x140c2dc95 sub_140324c10
 *   0x140c2dcb2 memcpy (import)
 *   0x140c2dcd7 sub_140324c10
 *   0x140c2dcff memcpy (import)
 *   0x140c2dd1c sub_1403a9c70
 *   0x140c2dd2f (indirect)
 *   0x140c2dd41 sub_140324820
 *   0x140c2dd4f sub_140324820
 *   0x140c2dd80 sub_14038f780
 *   0x140c2dd8a __report_rangecheckfailure
 *   0x140c2dd90 __report_rangecheckfailure
 * structure: 61 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141d7c940 u"%s%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250b240 g_14250b240 read 8
 *   0x14250b280 g_14250b280 read 8
 *   0x14250b330 g_14250b330 read 8
 * interface:
 *   signature: i64@rax sub_140c2d410(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d86230; /* likely: a class, its layout is in types.h; fields used here: f0x268_8, f0x269_8, f0x26b_8, f0x270_64, f0x280_64, f0x290_32, f0x2c8_64, f0x2d0_32, f0x2d4_32 */

struct s_140c2d410_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2d410_32) == 6, "");

struct s_140c2d410_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2d410_33) == 6, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2d410 sub_140c2d410 (2438 bytes)
// likely: the result (heuristic)
uint64_t sub_140c2d410(struct class_141d86230 *a1)
{
    void *v1, *v28, *v31, *v39, *v40, *v44;
    uint8_t v2, v4, v19;
    uint64_t v3, v8, v9, v12, v13, v15, v16, v17, v25, v26, v27, v37, v48, v50, v51, v52, v53, v56, v57,
        v58, v59, v60, v62;
    uint32_t v5, v6, v7, v10, v18, v23, v24, v29, v41, v45, v47, v49;
    bool v11, v33, v34, v43;
    int32_t v14, v32, v35, v36, v38, v42, v46, v54, v55, v61;
    struct s_140c2d410_33 *v20;
    struct s_140c2d410_32 *v21, *v22;
    int64_t v30;
    uint32_t local_7a8;
    uint64_t local_7a0;
    uint8_t local_798[8];
    uint64_t local_790;
    uint8_t local_788[8];
    uint64_t local_780;
    uint8_t local_778[8];
    uint64_t local_770;
    uint8_t local_768[8];
    uint64_t local_760;
    uint8_t local_758[8];
    uint64_t local_750;
    uint8_t local_748[112];
    uint8_t local_6d8[144];
    uint64_t local_648;
    uint8_t local_638[256];
    uint64_t local_538;
    uint32_t local_528;
    uint128_t local_524;
    uint128_t local_514;
    uint128_t local_504;
    uint128_t local_4f4;
    uint128_t local_4e4;
    uint128_t local_4d4;
    uint128_t local_4c4;
    uint128_t local_4b4;
    uint128_t local_4a4;
    uint128_t local_494;
    uint128_t local_484;
    uint128_t local_474;
    uint128_t local_464;
    uint128_t local_454;
    uint128_t local_444;
    uint64_t local_434;
    uint32_t local_42c;
    uint16_t local_428;
    uint8_t local_426;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint32_t local_40;
    uint16_t local_3c;
    uint8_t local_3a;

    v1 = (void *)a1->f0x280_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x270_64;
    }
    v2 = a1->f0x26b_8;
    if (v2 == 0) {
        if (v1 != NULL) {
            if ((uint32_t)VCALL(v1, 16)(v1) /* likely */ == 1) {
                v3 = 1;
                a1->f0x290_32 = v3;
                return v3;
            }
        }
        v3 = 0;
        a1->f0x290_32 = v3;
        return v3;
    }
    if (v2 != 1) {
        return v2;
    }
    v4 = a1->f0x268_8;
    if (v4 == 0) {
        memset(&local_528, 0, 1000) /* likely */;
        v3 = VCALL(v1, 15)(v1, &local_528, 999, &local_7a8) /* likely */;
        if ((uint32_t)v3 == 0) {
            return v3;
        }
        v5 = local_7a8;
        if ((int32_t)v5 < 0) {
            return (int32_t)v5;
        }
        if (v5 > 999) {
            __report_rangecheckfailure();
            __trap("bp");
        }
        *(uint8_t *)(local_6d8 + (int32_t)v5 + 432) = 0;
        v6 = (uint32_t)lstrlenA(&local_528) /* likely */;
        v7 = v6 + 1;
        if (v7 < 129) {
            v8 = (uint64_t)local_638;
        } else {
            v8 = sub_14038f5c0(mulhi_u64((uint64_t)v7 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v7 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, &local_528, v6, v8, v7) /* likely */;
        *(uint16_u *)(v8 + ((uint64_t)v6 << 1)) = 0;
        local_538 = v8;
        if (v8 == 0 || *(uint16_u *)v8 == 0) {
            v9 = 0;
        } else {
            v9 = (uint32_t)(wcslen(v8) /* likely */ + 1);
        }
        local_790 = 0;
        *(uint32_u *)local_788 = v9;
        *(uint32_u *)&local_788[4] = v9;
        v10 = v9 << 1;
        v11 = (int32_t)v9 < 1;
        if (v11) {
            v12 = 0;
            v13 = 0;
        } else {
            v12 = sub_140324c10(0, v10, 8) /* likely */;
            local_790 = v12;
            v13 = v12;
        }
        if ((uint32_t)v9 != 0) {
            memcpy(v12, v8, (int64_t)(int32_t)v9 << 1) /* likely */;
        }
        local_7a0 = 0;
        *(uint32_u *)&local_798[4] = v9;
        *(uint32_u *)local_798 = v9;
        if (v11) {
            v14 = v9;
            v15 = 0;
        } else {
            v15 = sub_140324c10(0, v10, 8) /* likely */;
            local_7a0 = v15;
            v14 = *(uint32_u *)local_798;
        }
        if (v14 != 0) {
            memcpy(v15, (uint32_t)v9 != 0 ? v13 : (uint64_t)&g_141a682c0, (int64_t)v14 << 1) /* likely */;
        }
        v16 = (uint64_t)a1->vt->vf67;
        ((fn_t)v16)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250b330, 0), &local_7a0, 0) /* likely */;
        *(uint64_u *)local_798 = 0;
        v17 = local_7a0;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        v3 = local_538;
        if (v3 != 0) {
            *(uint16_u *)v3 = 0;
            if (local_538 == (uint64_t)local_638) {
                v3 = (uint64_t)local_638;
            } else {
                v3 = sub_14038f780();
            }
        }
    } else if (v4 == 1) {
        memset(&local_528, 0, 1000) /* likely */;
        v3 = VCALL(v1, 15)(v1, &local_528, 999, &local_7a8) /* likely */;
        if ((uint32_t)v3 == 0) {
            return v3;
        }
        v18 = local_7a8;
        if ((int32_t)v18 < 0) {
            return (int32_t)v18;
        }
        if (v18 > 999) {
            __report_rangecheckfailure();
            __trap("bp");
        }
        *(uint8_t *)(local_6d8 + (int32_t)v18 + 432) = 0;
        local_770 = 0;
        *(uint64_u *)local_768 = 0;
        local_780 = 0;
        *(uint64_u *)local_778 = 0;
        v19 = a1->f0x269_8;
        if (v19 != 0) {
            if (v19 == 1) {
                *(uint32_u *)&local_778[4] = 3;
                *(uint32_u *)local_778 = 3;
                v20 = (struct s_140c2d410_33 *)sub_140324c10(0, 6, 8) /* likely */;
                local_780 = (uint64_t)v20;
                v20->f0x0_32 = 0xa000d;
                v20->f0x4_16 = 0;
                goto L_b26;
            }
            if (v19 != 2) {
                if (v19 != 3) goto L_b26;
                *(uint32_u *)&local_778[4] = 3;
                *(uint32_u *)local_778 = 3;
                v21 = (struct s_140c2d410_32 *)sub_140324c10(0, 6, 8) /* likely */;
                v21->f0x0_32 = 0xd000a;
                v21->f0x4_16 = 0;
                local_780 = (uint64_t)v21;
                goto L_b26;
            }
        }
        *(uint32_u *)&local_778[4] = 2;
        *(uint32_u *)local_778 = 2;
        v22 = (struct s_140c2d410_32 *)sub_140324c10(0, 4, 8) /* likely */;
        v22->f0x0_32 = 10;
        local_780 = (uint64_t)v22;
    L_b26:
        v23 = (uint32_t)lstrlenA(&local_528) /* likely */;
        v24 = v23 + 1;
        if (v24 < 129) {
            v25 = (uint64_t)local_748;
        } else {
            v25 = sub_14038f5c0(mulhi_u64((uint64_t)v24 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v24 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, &local_528, v23, v25, v24) /* likely */;
        *(uint16_u *)(v25 + ((uint64_t)v23 << 1)) = 0;
        local_648 = v25;
        if (a1->f0x2d0_32 == 0) {
            v26 = (uint64_t)&g_141a682c0;
        } else {
            v26 = a1->f0x2c8_64;
        }
        sub_140398300(&local_790, u"%s%s", v26, v25) /* likely */;
        sub_1402d3fe0((void *)a1 + 712, &local_790);
        *(uint64_u *)local_788 = 0;
        v27 = local_790;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
            local_790 = 0;
        }
        v28 = (void *)local_648;
        if (v28 != NULL) {
            *(uint16_u *)v28 = 0;
            if (local_648 != (uint64_t)local_748) {
                sub_14038f780();
            }
        }
        v3 = sub_1402f7c70((void *)a1 + 712, &local_780, &local_770, (void *)a1 + 712, 0, 0);
        while ((uint32_t)v3 != 0) {
            v29 = *(uint32_u *)local_768;
            if (a1->f0x269_8 != 0) {
                v30 = v29;
                v31 = (void *)local_770;
            } else {
                v32 = v29 - 1;
                v33 = v29 == 0;
                if ((v33 ? 0 : v32) < 1) {
                    v30 = v29;
                    v31 = (void *)local_770;
                } else {
                    v31 = (void *)local_770;
                    if (*(uint16_u *)(v31 + ((int64_t)(int32_t)(v33 ? 0xffffffff : v29 - 2) << 1)) != 13) {
                        v30 = v29;
                    } else {
                        v34 = v29 != 0;
                        v35 = v34 ? v32 : 0;
                        v36 = v35 - 1;
                        if (v36 > -1) {
                            v37 = (uint32_t)(v36 < v35 ? v36 : v35);
                        } else {
                            v37 = 0;
                        }
                        v38 = (uint32_t)v37 == 0 ? 0 : (uint32_t)(v37 + 1);
                        local_790 = 0;
                        *(uint32_u *)local_788 = v38;
                        *(uint32_u *)&local_788[4] = v38;
                        if (v38 < 1) {
                            v39 = NULL;
                            v40 = NULL;
                        } else {
                            v39 = (void *)sub_140324c10(0, (uint32_t)(v38 << 1), 8) /* likely */;
                            local_790 = (uint64_t)v39;
                            v40 = v39;
                        }
                        if (v38 != 0) {
                            sub_140324e20(v39, v34 ? (uint64_t)v31 : (uint64_t)&g_141a682c0, (uint32_t)v38) /* likely */;
                        }
                        if (v31 != NULL) {
                            sub_140324820(v31) /* likely */;
                        }
                        local_770 = (uint64_t)v40;
                        local_790 = 0;
                        *(uint32_u *)local_768 = v38;
                        *(uint32_u *)&local_768[4] = v38;
                        *(uint64_u *)local_788 = 0;
                        v30 = (uint32_t)v38;
                        v31 = v40;
                    }
                }
                v41 = a1->f0x2d0_32;
                v42 = v41 - 1;
                v43 = v41 == 0;
                if ((v43 ? 0 : v42) >= 1) {
                    v44 = (void *)a1->f0x2c8_64;
                    if (*(uint16_u *)v44 == 13) {
                        if (v43) {
                            v45 = 0;
                            v44 = (void *)&g_141a682c0;
                        } else {
                            if (v42 >= 1) {
                                v46 = v41 - 2;
                                if (v46 > 2147483646) {
                                    v47 = 0x7fffffff;
                                    v48 = v47 + 1;
                                } else if (v41 == 2) {
                                    v48 = (uint32_t)v46;
                                } else {
                                    v49 = v46;
                                    v48 = v49 + 1;
                                }
                                local_760 = 0;
                                *(uint32_u *)local_758 = v48;
                                *(uint32_u *)&local_758[4] = v48;
                                local_750 = 0;
                                if ((int32_t)v48 < 1) {
                                    v50 = 0;
                                } else {
                                    v50 = sub_140324c10(0, (uint32_t)(v48 << 1), 8) /* likely */;
                                    local_760 = v50;
                                    local_750 = v50;
                                }
                                if ((uint32_t)v48 != 0) {
                                    sub_140324e20(v50, v44 + 2, (uint32_t)v48) /* likely */;
                                }
                                v51 = local_750;
                                goto L_b66;
                            }
                            v45 = v42;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", 1, 0x7fffffff, v44, v45) /* likely */;
                        local_760 = 0;
                        *(uint64_u *)local_758 = 0;
                        v48 = 0;
                        v51 = 0;
                        v50 = 0;
                    L_b66:
                        if ((void *)&a1->f0x2c8_64 != &local_760) {
                            a1->f0x2d4_32 = v48;
                            a1->f0x2d0_32 = v48;
                            v52 = a1->f0x2c8_64;
                            if (v52 != 0 || (int32_t)v48 >= 1) {
                                v53 = sub_140324c10(v52, (uint32_t)(v48 << 1), 8) /* likely */;
                                a1->f0x2c8_64 = v53;
                            } else {
                                v53 = 0;
                            }
                            v54 = a1->f0x2d0_32;
                            if (v54 != 0) {
                                memcpy(v53, (uint32_t)v48 != 0 ? v51 : (uint64_t)&g_141a682c0, (int64_t)v54 << 1) /* likely */;
                            }
                        }
                        *(uint64_u *)local_758 = 0;
                        if (v50 != 0) {
                            sub_140324820(v50) /* likely */;
                            local_760 = 0;
                        }
                    }
                }
            }
            local_7a0 = 0;
            *(uint32_u *)&local_798[4] = v30;
            *(uint32_u *)local_798 = v30;
            if ((int32_t)v30 < 1) {
                v55 = v30;
                v56 = 0;
            } else {
                v56 = sub_140324c10(0, (uint32_t)(v30 << 1), 8) /* likely */;
                local_7a0 = v56;
                v55 = *(uint32_u *)local_798;
            }
            if (v55 != 0) {
                memcpy(v56, (uint32_t)v30 != 0 ? (uint64_t)v31 : (uint64_t)&g_141a682c0, (int64_t)v55 << 1) /* likely */;
            }
            v57 = (uint64_t)a1->vt->vf67;
            ((fn_t)v57)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250b240, 0), &local_7a0, 0) /* likely */;
            *(uint64_u *)local_798 = 0;
            v58 = local_7a0;
            if (v58 != 0) {
                sub_140324820(v58) /* likely */;
                local_7a0 = 0;
            }
            v3 = sub_1402f7c70((void *)a1 + 712, &local_780, &local_770, (void *)a1 + 712, 0, 0);
        }
        v59 = local_780;
        if (v59 != 0) {
            v3 = sub_140324820(v59) /* likely */;
        }
        v60 = local_770;
        if (v60 != 0) {
            v3 = sub_140324820(v60) /* likely */;
        }
    } else if (v4 != 2) {
        v3 = v2;
    } else {
        memset(&local_138, 0, 255) /* likely */;
        v3 = VCALL(v1, 15)(v1, &local_138, 254, &local_7a8) /* likely */;
        if ((uint32_t)v3 != 0) {
            v61 = local_7a8;
            if (v61 < 0) {
                v3 = (uint32_t)v61;
            } else {
                local_528 = v61;
                local_524 = local_138;
                local_514 = local_128;
                local_504 = local_118;
                local_4f4 = local_108;
                local_4e4 = local_f8;
                local_4d4 = local_e8;
                local_4c4 = local_d8;
                local_4b4 = local_c8;
                local_4a4 = local_b8;
                local_494 = local_a8;
                local_484 = local_98;
                local_474 = local_88;
                local_464 = local_78;
                local_454 = local_68;
                local_444 = local_58;
                local_434 = local_48;
                local_42c = local_40;
                local_428 = local_3c;
                local_426 = local_3a;
                v62 = (uint64_t)a1->vt->vf67;
                v3 = ((fn_t)v62)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250b280, 0), &local_528, 0) /* likely */;
            }
        }
    }
    return v3;
}
