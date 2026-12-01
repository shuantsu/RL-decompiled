/* sub_140d48420 @ 0x140d48420
 * 1907 bytes, 79 blocks, 466 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3460
 * calls:
 *   0x140d4845f sub_140c1b5f0
 *   0x140d484ec sub_140d2bac0
 *   0x140d48514 sub_140396550
 *   0x140d48520 ordinal_15 (import)
 *   0x140d4854f ordinal_15 (import)
 *   0x140d48576 sub_140398300
 *   0x140d485cd sub_140398300
 *   0x140d48618 sub_140d2ad00
 *   0x140d48673 wcsstr (import)
 *   0x140d486fa sub_140324c10
 *   0x140d48716 sub_140324e20
 *   0x140d4872e sub_140c3cc10
 *   0x140d4873c sub_140324820
 *   0x140d4879d sub_140324c10
 *   0x140d487bb sub_140324e20
 *   0x140d487ec sub_1403963c0
 *   0x140d48801 _wtoi (import)
 *   0x140d4880a ordinal_9 (import)
 *   0x140d4881b sub_140324820
 *   0x140d4882e ordinal_15 (import)
 *   0x140d48861 sub_140398300
 *   0x140d488a2 sub_140c3cc10
 *   0x140d488d3 sub_140398300
 *   0x140d4891c _wcstoui64 (import)
 *   0x140d48946 sub_140324820
 *   0x140d48954 sub_140324820
 *   0x140d48973 sub_140d29360
 *   0x140d48985 sub_140324820
 *   0x140d48a3b sub_1402d3fe0
 *   0x140d48a67 sub_140d2bdd0
 *   0x140d48a89 sub_140d3ef60
 *   0x140d48ac2 SteamInternal_ContextInit (import)
 *   0x140d48b0f sub_140d34430
 *   0x140d48b58 sub_140d4fcb0
 *   0x140d48b64 sub_140d36910
 * structure: 39 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141d839d8 u"%i.%i.%i.%i"
 *   0x141e0c670 u"Steam commandline join: Found server steam sockets address i..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x141e0c734 g_141e0c734 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422d1ad8 g_1422d1ad8 read 4
 *   0x142382300 g_142382300 read 16
 *   0x142382302 g_142382302 read 2
 *   0x142382304 g_142382304 read 1
 *   0x142382305 g_142382305 read 1
 *   0x142382306 g_142382306 read 1
 *   0x142382307 g_142382307 read 1
 *   0x142382370 g_142382370 arg
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd10 g_14250dd10 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd24 g_14250dd24 read 4
 *   0x14250df30 g_14250df30 arg
 *   (4 more)
 * interface:
 *   signature: void sub_140d48420(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d48420_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d48420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64; /* struct s_140d48420_32 * */
    uint8_t _pad_0x428[1240];
    uint64_t f0x900_64; /* pointer */
    uint32_t f0x908_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d48420_0) == 2316, "");

struct s_140c1b5f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d48420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d48420_32) == 356, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d48420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d48420_33) == 104, "");

// 0x140d48420 sub_140d48420 (1907 bytes)
// likely: that there is no result (heuristic)
void sub_140d48420(struct s_140d48420_0 *a1, uint128_t a2)
{
    struct s_140c1b5f0_0 *v1;
    struct s_140d48420_32 *v2, *v39;
    uint64_t v3, v4, v6, v7, v13, v14, v17, v19, v20, v22, v23, v26, v27, v28, v29, v32, v33, v40, v43,
        v49;
    uint32_t v5, v8, v30, v31, v38, v41, v47;
    int32_t v9, v11, v16, v18, v21, v24, v25, v46, v48;
    bool v10, v12;
    int64_t v15;
    uint8_t v34, v35, v36, v37;
    void *v42, *v45;
    float v44;
    double v50, v51, v52;
    uint8_t local_118[16];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint128_t local_b0;
    uint128_t local_a0;
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_14250dd08;
    if (v1 != NULL) {
        sub_140c1b5f0(v1);
    }
    if (*(uint32_u *)&g_14250dd18 == 0) {
        return;
    }
    if (*(uint32_u *)&g_14250e680 == 0) {
        v2 = (struct s_140d48420_32 *)a1->f0x420_64;
        if (v2 != NULL) {
            if ((int32_t)v2->f0x160_32 >= 1) {
                *(uint32_u *)&g_14250e680 = 1;
                *(uint32_u *)shadow_3 = 0;
                local_108 = 0;
                *(uint64_u *)local_100 = 0;
                local_c8 = 0;
                *(uint64_u *)shadow_2 = 0;
                if (*(uint32_u *)&g_14250dd24 == 0) {
                    local_e8 = 0;
                    *(uint64_u *)local_e0 = 0;
                    local_f8 = 0;
                    *(uint64_u *)local_f0 = 0;
                    v3 = sub_140d2ad00(__noarg, 1, &local_e8, &local_f8);
                    v4 = local_e8;
                    if ((uint32_t)v3 == 0) {
                        v5 = 0;
                        v6 = 0;
                        v7 = 0;
                    } else {
                        v8 = *(uint32_u *)local_e0;
                        v9 = v8 - 1;
                        v10 = v8 == 0;
                        v11 = v10 ? 0 : v9;
                        if (v11 == 0) {
                            v5 = 0;
                            v7 = 0;
                            v6 = local_c8;
                        } else {
                            *(uint128_u *)local_d8 = 0;
                            *(uint16_u *)local_d8 = 2;
                            v12 = v8 != 0;
                            v13 = wcsstr(v12 ? v4 : (uint64_t)&g_141a682c0, &g_141e0c734) /* likely */;
                            if (v13 == 0) {
                                *(uint32_u *)shadow_2 = v13;
                            } else {
                                v14 = local_e8;
                                v15 = v13 - (v12 ? v14 : (uint64_t)&g_141a682c0);
                                *(uint32_u *)shadow_2 = 0;
                                if ((uint32_t)((uint64_t)v15 >> 1) != -1) {
                                    if (v10) {
                                        local_c0 = (uint64_t)&g_141a682c0;
                                        v16 = 0;
                                    } else {
                                        local_c0 = v14;
                                        v16 = v9;
                                    }
                                    if ((int32_t)(uint32_t)((uint64_t)v15 >> 1) > -1) {
                                        v17 = (int32_t)(uint32_t)((uint64_t)v15 >> 1) < v16 ? (uint32_t)((uint64_t)v15 >> 1) : (uint32_t)v16;
                                    } else {
                                        v17 = 0;
                                    }
                                    v18 = (uint32_t)v17 == 0 ? 0 : (uint32_t)(v17 + 1);
                                    *(uint64_u *)local_118 = 0;
                                    *(uint32_u *)&local_118[8] = v18;
                                    *(uint32_u *)&local_118[12] = v18;
                                    if (v18 < 1) {
                                        v19 = 0;
                                        v20 = 0;
                                    } else {
                                        v19 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                                        *(uint64_u *)local_118 = v19;
                                        v20 = v19;
                                    }
                                    if (v18 != 0) {
                                        sub_140324e20(v19, local_c0, (uint32_t)v18) /* likely */;
                                    }
                                    sub_140c3cc10(local_d8, v18 != 0 ? v20 : (uint64_t)&g_141a682c0, shadow_2);
                                    if (v20 != 0) {
                                        sub_140324820(v20) /* likely */;
                                    }
                                    v21 = (v15 >> 1) + 1;
                                    if (v21 < 0 || v21 > v11) {
                                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v21, 0x7fffffff, *(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v11) /* likely */;
                                        v22 = 0;
                                        v23 = 0;
                                    } else {
                                        v24 = v11 - v21;
                                        v25 = v24 < 2147483647 ? v24 : 2147483647;
                                        v26 = *(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0;
                                        if (v25 != 0) {
                                            v22 = (uint32_t)(v25 + 1);
                                        } else {
                                            v22 = 0;
                                        }
                                        *(uint64_u *)local_118 = 0;
                                        *(uint32_u *)&local_118[8] = v22;
                                        *(uint32_u *)&local_118[12] = v22;
                                        if ((int32_t)v22 < 1) {
                                            v27 = 0;
                                            v23 = 0;
                                        } else {
                                            v27 = sub_140324c10(0, (uint32_t)(v22 << 1), 8) /* likely */;
                                            *(uint64_u *)local_118 = v27;
                                            v23 = v27;
                                        }
                                        if ((uint32_t)v22 != 0) {
                                            sub_140324e20(v27, v26 + ((int64_t)v21 << 1), (uint32_t)v22) /* likely */;
                                        }
                                    }
                                    v28 = _wtoi((uint32_t)v22 != 0 ? v23 : (uint64_t)&g_141a682c0) /* likely */;
                                    v29 = ((fn_t)*(uint64_u *)&g_141a4be40)((uint16_t)v28) /* likely */;
                                    if (v23 != 0) {
                                        sub_140324820(v23) /* likely */;
                                    }
                                    if (*(uint32_u *)shadow_2 != 0) {
                                        v30 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)((uint16_t)v29) /* likely */;
                                        sub_140398300(local_118, u"%i.%i.%i.%i:%i", *(uint8_t *)&local_d8[4], *(uint8_t *)&local_d8[5], *(uint8_t *)&local_d8[6], *(uint8_t *)&local_d8[7], v30) /* likely */;
                                        v7 = *(uint64_u *)local_118;
                                        local_108 = v7;
                                        *(uint32_u *)local_100 = *(uint32_u *)&local_118[8];
                                        *(uint32_u *)&local_100[4] = *(uint32_u *)&local_118[12];
                                        v4 = local_e8;
                                        goto L_b46;
                                    }
                                    v4 = local_e8;
                                    v5 = *(uint32_u *)shadow_3;
                                    v7 = 0;
                                    v6 = local_c8;
                                    goto L_b52;
                                }
                            }
                            v4 = local_e8;
                            sub_140c3cc10(local_d8, v12 ? v4 : (uint64_t)&g_141a682c0, shadow_2);
                            if (*(uint32_u *)shadow_2 == 0) {
                                v5 = *(uint32_u *)shadow_3;
                                v7 = 0;
                                v6 = local_c8;
                                goto L_b52;
                            }
                            sub_140398300(local_118, u"%i.%i.%i.%i", *(uint8_t *)&local_d8[4], *(uint8_t *)&local_d8[5], *(uint8_t *)&local_d8[6], *(uint8_t *)&local_d8[7]) /* likely */;
                            v7 = *(uint64_u *)local_118;
                            local_108 = v7;
                            *(uint32_u *)local_100 = *(uint32_u *)&local_118[8];
                            *(uint32_u *)&local_100[4] = *(uint32_u *)&local_118[12];
                        L_b46:
                            v31 = *(uint32_u *)local_f0;
                            if ((v31 == 0 ? 0 : v31 - 1) == 0) {
                                v5 = 1;
                                v6 = local_c8;
                            } else {
                                v6 = _wcstoui64(v31 != 0 ? local_f8 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
                                v5 = 1;
                            }
                        }
                    }
                L_b52:
                    v32 = local_f8;
                    if (v32 != 0) {
                        sub_140324820(v32) /* likely */;
                    }
                    if (v4 != 0) {
                        sub_140324820(v4) /* likely */;
                    }
                    if (v5 == 0) goto L_b59;
                } else {
                    *(uint64_u *)shadow_3 = 0;
                    *(uint128_u *)local_118 = *(uint128_u *)&g_142382300;
                    v33 = sub_140d2bac0(a1, local_118, shadow_3, shadow_2);
                    v6 = *(uint64_u *)shadow_2;
                    if ((uint32_t)v33 != 0 && v6 != 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam commandline join: Found server steam sockets address in friend 'rich presence' info: %I64u", v6) /* likely */;
                    }
                    if ((uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)&g_142382302) /* likely */ == 0) {
                        sub_140398300(&local_f8, u"%i.%i.%i.%i", *(uint8_t *)&g_142382304, *(uint8_t *)&g_142382305, *(uint8_t *)&g_142382306, *(uint8_t *)&g_142382307) /* likely */;
                        v7 = local_f8;
                        local_108 = v7;
                        *(uint32_u *)local_100 = *(uint32_u *)local_f0;
                        *(uint32_u *)&local_100[4] = *(uint32_u *)&local_f0[4];
                    } else {
                        v34 = *(uint8_t *)&g_142382304;
                        v35 = *(uint8_t *)&g_142382305;
                        v36 = *(uint8_t *)&g_142382306;
                        v37 = *(uint8_t *)&g_142382307;
                        v38 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)&g_142382302) /* likely */;
                        sub_140398300(&local_f8, u"%i.%i.%i.%i:%i", v34, v35, v36, v37, v38) /* likely */;
                        v7 = local_f8;
                        local_108 = v7;
                        *(uint32_u *)local_100 = *(uint32_u *)local_f0;
                        *(uint32_u *)&local_100[4] = *(uint32_u *)&local_f0[4];
                    }
                }
                v39 = (struct s_140d48420_32 *)a1->f0x420_64;
                if (v39 != NULL) {
                    sub_140d29360(v39, &local_108, v6);
                    v7 = local_108;
                }
            L_b59:
                if (v7 != 0) {
                    sub_140324820(v7) /* likely */;
                }
            }
        }
    }
    if ((int32_t)a1->f0x908_32 >= 1) {
        v40 = 0;
        v41 = 0;
        do {
            v42 = (void *)a1->f0x900_64;
            v43 = v40 + (uint64_t)v42;
            v44 = as_f32((uint32_t)a2) + *(float_u *)v43;
            *(float_u *)v43 = v44;
            if (!(v44 >= 1.0f)) goto continue_b69;
            *(uint32_u *)v43 = 0;
            v45 = (void *)(v43 + 4);
            v46 = *(uint32_u *)v45 + 1;
            *(uint32_u *)shadow_2 = v46;
            *(uint32_u *)v45 = v46;
            v47 = *(uint32_u *)(v43 + 80);
            *(ptr_u *)shadow_3 = &local_b8;
            *(uint128_u *)local_90 = 0;
            *(uint128_u *)local_80 = 0;
            local_b8 = *(uint64_u *)(v43 + 8);
            local_b0 = *(uint128_u *)(v43 + 16);
            local_a0 = *(uint128_u *)(v43 + 32);
            *(uint64_u *)local_90 = *(uint64_u *)(v43 + 48);
            sub_1402d3fe0(&local_90[8], v42 + 56 + v40);
            *(uint8_t *)&local_80[8] = *(uint8_t *)(v43 + 72);
            *(uint8_t *)&local_80[9] = *(uint8_t *)(v43 + 73);
            if ((uint32_t)sub_140d2bdd0(a1, &local_b8, v47, v42 + 88 + v40, v46 > 59) /* likely */ != 0 || *(int32_u *)shadow_2 >= 60) {
                sub_140d3ef60((void *)a1 + 2304, v41, 1, 1);
                v41 = v41 - 1;
                v40 = v40 - 120;
            }
        continue_b69:
            v48 = v41 + 1;
            v40 = v40 + 120;
            v41 = v48;
        } while ((int32_t)v41 < (int32_t)a1->f0x908_32);
    }
    v49 = *(uint64_u *)&g_14250dd10;
    if (v49 == 0) {
        return;
    }
    if (*(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96) == 0) {
        return;
    }
    v50 = (double)as_f32((uint32_t)a2);
    v51 = *(double_u *)&g_14250e0e0 - v50;
    *(double_u *)&g_14250e0e0 = v51;
    if (0.0 >= v51) {
        *(uint64_u *)&g_14250e0e0 = 0x3fe0000000000000;
        sub_140d34430(&g_14250df30);
    }
    if (*(uint32_u *)&g_1422d1ad8 != 0) {
        v52 = *(double_u *)&g_14250df90 - v50;
        *(double_u *)&g_14250df90 = v52;
        if (0.0 >= v52) {
            *(uint64_u *)&g_14250df90 = 0x4000000000000000;
            *(uint128_u *)&g_14250df80 = 0;
        }
    }
    sub_140d4fcb0(&g_14250df30);
    sub_140d36910(v49, a2);
    return;
}
