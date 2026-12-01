/* sub_140353c20 @ 0x140353c20
 * 2183 bytes, 94 blocks, 559 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140353c83 (indirect)
 *   0x140353ca4 sub_14031b9c0
 *   0x140353cc8 sub_140398300
 *   0x140353d0a sub_140324820
 *   0x140353d5a sub_140324c10
 *   0x140353d73 sub_140324e20
 *   0x140353d81 sub_140324820
 *   0x140353dc5 sub_140324c10
 *   0x140353dd8 lstrlenA (import)
 *   0x140353e0e sub_14038f5c0
 *   0x140353e2e MultiByteToWideChar (import)
 *   0x140353e6b sub_14038f780
 *   0x140353e86 wcsstr (import)
 *   0x140353ebe sub_140324820
 *   0x140353eee sub_140324c10
 *   0x140353f01 lstrlenA (import)
 *   0x140353f3a sub_14038f5c0
 *   0x140353f5a MultiByteToWideChar (import)
 *   0x140353f9b sub_14038f780
 *   0x140353fb6 wcsstr (import)
 *   0x14035402c sub_140324c10
 *   0x140354049 sub_140324e20
 *   0x140354057 sub_140324820
 *   0x14035407d sub_140324820
 *   0x1403540a5 sub_140324c10
 *   0x1403540b8 lstrlenA (import)
 *   0x1403540f1 sub_14038f5c0
 *   0x140354111 MultiByteToWideChar (import)
 *   0x140354151 sub_14038f780
 *   0x14035417b wcsstr (import)
 *   0x1403541b3 sub_140324820
 *   0x1403541e6 sub_140324c10
 *   0x1403541fa lstrlenA (import)
 *   0x140354233 sub_14038f5c0
 *   0x140354253 MultiByteToWideChar (import)
 *   0x140354290 sub_14038f780
 *   0x1403542af wcsstr (import)
 *   0x14035430a sub_1403963c0
 *   0x140354379 sub_140324c10
 *   0x140354397 sub_140324e20
 *   0x1403543aa sub_140324820
 *   0x1403543e0 sub_140324820
 *   0x14035441b sub_140324c10
 *   0x140354451 sub_140396550
 *   0x140354463 sub_140324820
 *   0x140354471 sub_140324820
 *   0x140354481 __security_check_cookie
 * structure: 47 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141b61764 u"%s"
 *   0x141b6177c u"%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b6176c g_141b6176c arg
 *   0x141b61770 g_141b61770 arg
 *   0x141b61774 g_141b61774 arg
 *   0x141b61778 g_141b61778 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140353c20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140353c20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353c20_1) == 48, "");

struct s_140353c20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353c20_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140353c20 sub_140353c20 (2183 bytes)
// likely: that there is no result (heuristic)
void sub_140353c20(uint64_t a1, struct s_140353c20_1 *a2)
{
    void *v1, *v2, *v17, *v21, *v27, *v31, *v42, *v46, *v51, *v55;
    struct s_140353c20_32 *v3;
    uint64_t v4, v5, v8, v9, v10, v15, v20, v24, v25, v30, v34, v35, v37, v38, v40, v41, v45, v47, v48,
        v49, v54, v60, v61, v67;
    uint32_t v6, v7, v18, v19, v23, v26, v28, v29, v43, v44, v50, v52, v53, v57, v59, v64;
    int32_t v11, v12, v14, v33, v36, v39, v58, v62, v63, v65, v66;
    bool v13, v16, v22, v32, v56;
    uint32_t local_528;
    uint32_t local_524;
    uint64_t local_520;
    uint64_t local_518;
    uint8_t local_510[8];
    uint64_t local_508;
    uint8_t local_500[8];
    uint64_t local_4f8;
    uint8_t local_4f0[8];
    uint64_t local_4e8;
    uint8_t local_4e0[8];
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint8_t local_4c8[8];
    uint64_t local_4c0;
    uint8_t local_4b8[8];
    uint64_t local_4b0;
    uint8_t local_4a8[8];
    uint64_t local_4a0;
    uint8_t local_498[8];
    uint64_t local_490;
    uint8_t local_488[8];
    uint8_t local_478[256];
    uint64_t local_378;
    uint8_t local_368[256];
    uint64_t local_268;
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_4e8 = 0;
    *(uint64_u *)local_4e0 = 0;
    local_508 = 0;
    *(uint64_u *)local_500 = 0;
    v3 = (struct s_140353c20_32 *)sub_14031b9c0(a2, &local_4f8);
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    sub_140398300(&local_518, u"%s", v4) /* likely */;
    v5 = local_518;
    local_520 = v5;
    local_508 = v5;
    local_518 = 0;
    v6 = *(uint32_u *)local_510;
    *(uint32_u *)local_500 = v6;
    v7 = *(uint32_u *)&local_510[4];
    local_528 = v7;
    *(uint32_u *)&local_500[4] = v7;
    *(uint64_u *)local_510 = 0;
    *(uint64_u *)local_4f0 = 0;
    v8 = local_4f8;
    if (v8 == 0) {
        v9 = v6;
        v10 = 0;
    } else {
        sub_140324820(v8) /* likely */;
        v9 = v6;
        v10 = 0;
    }
    for (;;) {
        v11 = (uint32_t)v9 == 0 ? 0 : (uint32_t)(v9 - 1);
        local_524 = v11;
        if (v11 < 1) break;
        v12 = v11 < 2147483647 ? v11 : 2147483647;
        v13 = (uint32_t)v9 != 0;
        v14 = v12 + 1;
        local_4d0 = 0;
        *(uint32_u *)local_4c8 = v14;
        *(uint32_u *)&local_4c8[4] = v14;
        if (v14 < 1) {
            v15 = 0;
        } else {
            v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
            local_4d0 = v15;
        }
        v16 = v12 == -1;
        if (!v16) {
            sub_140324e20(v15, v13 ? v5 : (uint64_t)&g_141a682c0, (uint32_t)v14) /* likely */;
        }
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        local_4d8 = v15;
        local_4e8 = v15;
        local_4d0 = 0;
        *(uint32_u *)local_4e0 = v14;
        *(uint32_u *)&local_4e0[4] = v14;
        *(uint64_u *)local_4c8 = 0;
        local_4c0 = 0;
        *(uint32_u *)local_4b8 = 2;
        *(uint32_u *)&local_4b8[4] = 2;
        v17 = (void *)sub_140324c10(0, 4, 8) /* likely */;
        local_4c0 = (uint64_t)v17;
        v18 = (uint32_t)lstrlenA(&g_141b6176c) /* likely */;
        v19 = v18 + 1;
        if (v19 < 129) {
            v20 = (uint64_t)local_478;
        } else {
            v20 = sub_14038f5c0(mulhi_u64((uint64_t)v19 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v19 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, &g_141b6176c, v18, v20, v19) /* likely */;
        *(uint16_u *)(v20 + ((uint64_t)v18 << 1)) = 0;
        local_378 = v20;
        *(uint32_u *)v17 = *(uint32_u *)v20;
        v21 = (void *)local_378;
        if (v21 != NULL) {
            *(uint16_u *)v21 = 0;
            if (local_378 != (uint64_t)local_478) {
                sub_14038f780();
            }
        }
        v22 = v17 == NULL;
        if (v22) {
            v23 = 0xffffffff;
        } else {
            v24 = v12 != -1 ? v15 : (uint64_t)&g_141a682c0;
            v25 = wcsstr(v24, v17) /* likely */;
            if (v25 == 0) {
                v23 = 0xffffffff;
            } else {
                v23 = (int64_t)(v25 - v24) >> 1;
            }
        }
        *(uint64_u *)local_4b8 = 0;
        if (!v22) {
            sub_140324820(v17) /* likely */;
            local_4c0 = 0;
        }
        if ((uint8_t)(v23 >> 31) != 0) {
            v26 = v14;
        } else {
            local_4a0 = 0;
            *(uint32_u *)local_498 = 2;
            *(uint32_u *)&local_498[4] = 2;
            v27 = (void *)sub_140324c10(0, 4, 8) /* likely */;
            local_4a0 = (uint64_t)v27;
            v28 = (uint32_t)lstrlenA(&g_141b61770) /* likely */;
            v29 = v28 + 1;
            if (v29 < 129) {
                v30 = (uint64_t)local_368;
            } else {
                v30 = sub_14038f5c0(mulhi_u64((uint64_t)v29 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v29 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, &g_141b61770, v28, v30, v29) /* likely */;
            *(uint16_u *)(v30 + ((uint64_t)v28 << 1)) = 0;
            local_268 = v30;
            *(uint32_u *)v27 = *(uint32_u *)v30;
            v31 = (void *)local_268;
            if (v31 != NULL) {
                *(uint16_u *)v31 = 0;
                if (local_268 != (uint64_t)local_368) {
                    sub_14038f780();
                }
            }
            v32 = v27 == NULL;
            if (v32) {
                v33 = 0xffffffff;
            } else {
                v34 = v12 != -1 ? v15 : (uint64_t)&g_141a682c0;
                v35 = wcsstr(v34, v27) /* likely */;
                if (v35 == 0) {
                    v33 = 0xffffffff;
                } else {
                    v33 = (int64_t)(v35 - v34) >> 1;
                }
            }
            if (v16) {
                v36 = 0;
                v37 = (uint64_t)&g_141a682c0;
            } else {
                v36 = v12;
                v37 = v15;
            }
            if (v33 > -1) {
                v38 = (uint32_t)(v33 < v36 ? v33 : v36);
            } else {
                v38 = 0;
            }
            v39 = (uint32_t)v38 == 0 ? 0 : (uint32_t)(v38 + 1);
            local_4b0 = 0;
            *(uint32_u *)local_4a8 = v39;
            *(uint32_u *)&local_4a8[4] = v39;
            local_4d8 = 0;
            if (v39 < 1) {
                v40 = 0;
                v41 = 0;
            } else {
                v40 = sub_140324c10(0, (uint32_t)(v39 << 1), 8) /* likely */;
                local_4d8 = v40;
                local_4b0 = v40;
                v41 = v40;
            }
            if (v39 != 0) {
                sub_140324e20(v40, v37, (uint32_t)v39) /* likely */;
            }
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
            local_4e8 = v41;
            local_4b0 = 0;
            *(uint32_u *)local_4e0 = v39;
            *(uint32_u *)&local_4e0[4] = v39;
            *(uint64_u *)local_4a8 = 0;
            *(uint64_u *)local_498 = 0;
            if (v32) {
                v26 = v39;
            } else {
                sub_140324820(v27) /* likely */;
                local_4a0 = 0;
                v26 = v39;
            }
        }
        local_490 = 0;
        *(uint32_u *)local_488 = 2;
        *(uint32_u *)&local_488[4] = 2;
        v42 = (void *)sub_140324c10(0, 4, 8) /* likely */;
        local_490 = (uint64_t)v42;
        v43 = (uint32_t)lstrlenA(&g_141b61774) /* likely */;
        v44 = v43 + 1;
        if (v44 < 129) {
            v45 = (uint64_t)local_258;
        } else {
            v45 = sub_14038f5c0(mulhi_u64((uint64_t)v44 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v44 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, &g_141b61774, v43, v45, v44) /* likely */;
        *(uint16_u *)(v45 + ((uint64_t)v43 << 1)) = 0;
        local_158 = v45;
        *(uint32_u *)v42 = *(uint32_u *)v45;
        v46 = (void *)local_158;
        if (v46 != NULL) {
            *(uint16_u *)v46 = 0;
            if (local_158 != (uint64_t)local_258) {
                sub_14038f780();
            }
        }
        if (v42 != NULL) {
            v47 = local_520;
            v48 = v13 ? v47 : (uint64_t)&g_141a682c0;
            v49 = wcsstr(v48, v42) /* likely */;
            if (v49 == 0) {
                v50 = 0xffffffff;
            } else {
                v50 = (int64_t)(v49 - v48) >> 1;
            }
        } else {
            v50 = 0xffffffff;
            v47 = local_520;
        }
        *(uint64_u *)local_488 = 0;
        if (v42 != NULL) {
            sub_140324820(v42) /* likely */;
            local_490 = 0;
        }
        if ((uint8_t)(v50 >> 31) != 0) {
            *(uint32_u *)local_500 = 0;
            v5 = local_520;
            if (local_528 == 0) {
                v9 = 0;
                goto continue_b88;
            }
            local_528 = 0;
            *(uint32_u *)&local_500[4] = 0;
            if (v5 == 0) {
                v9 = 0;
            } else {
                v5 = sub_140324c10(v5, 0, 8) /* likely */;
                local_520 = v5;
                local_508 = v5;
                v9 = 0;
            }
        } else {
            local_4f8 = 0;
            *(uint32_u *)local_4f0 = 2;
            *(uint32_u *)&local_4f0[4] = 2;
            v51 = (void *)sub_140324c10(0, 4, 8) /* likely */;
            local_4f8 = (uint64_t)v51;
            v52 = (uint32_t)lstrlenA(&g_141b61778) /* likely */;
            v53 = v52 + 1;
            if (v53 < 129) {
                v54 = (uint64_t)local_148;
            } else {
                v54 = sub_14038f5c0(mulhi_u64((uint64_t)v53 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v53 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, &g_141b61778, v52, v54, v53) /* likely */;
            *(uint16_u *)(v54 + ((uint64_t)v52 << 1)) = 0;
            local_48 = v54;
            *(uint32_u *)v51 = *(uint32_u *)v54;
            v55 = (void *)local_48;
            if (v55 != NULL) {
                *(uint16_u *)v55 = 0;
                if (local_48 != (uint64_t)local_148) {
                    sub_14038f780();
                }
            }
            v56 = v51 == NULL;
            if (v56) {
                v57 = local_524;
                v58 = 0;
                v59 = 0x7fffffff;
            } else {
                v60 = v13 ? v47 : (uint64_t)&g_141a682c0;
                v61 = wcsstr(v60, v51) /* likely */;
                if (v61 == 0) {
                    v57 = local_524;
                    v58 = 0;
                    v59 = 0x7fffffff;
                } else {
                    v62 = ((int64_t)(v61 - v60) >> 1) + 1;
                    v63 = local_524;
                    if (v62 < 0 || v62 > v63) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v62, 0x7fffffff, v60, v63) /* likely */;
                        local_518 = 0;
                        *(uint64_u *)local_510 = 0;
                        local_528 = 0;
                        v5 = 0;
                        v9 = 0;
                        v64 = 0;
                        goto L_b80;
                    }
                    v57 = v63;
                    v58 = v62;
                    v59 = 0x7fffffff;
                }
            }
            v65 = v57 - v58;
            v66 = v65 > 2147483646 ? v59 : (uint32_t)v65;
            v67 = v13 ? local_520 : (uint64_t)&g_141a682c0;
            if (v66 != 0) {
                v9 = (uint32_t)(v66 + 1);
            } else {
                v9 = 0;
            }
            local_518 = 0;
            *(uint32_u *)local_510 = v9;
            v64 = v9;
            local_528 = v9;
            *(uint32_u *)&local_510[4] = v9;
            if ((int32_t)v9 < 1) {
                v5 = 0;
            } else {
                v5 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                local_518 = v5;
            }
            if ((uint32_t)v9 == 0) {
                v47 = local_520;
            } else {
                sub_140324e20(v5, v67 + ((int64_t)v58 << 1), (uint32_t)v9) /* likely */;
                v47 = local_520;
            }
        L_b80:
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
            }
            local_520 = v5;
            local_508 = v5;
            local_518 = 0;
            *(uint32_u *)local_500 = v9;
            *(uint32_u *)&local_500[4] = v64;
            *(uint64_u *)local_510 = 0;
            *(uint64_u *)local_4f0 = 0;
            if (!v56) {
                sub_140324820(v51) /* likely */;
                local_4f8 = 0;
            }
        }
    continue_b88:
        v10 = local_4d8;
        sub_140396550(*(uint64_u *)&g_1422b1420, 770, u"%s", v26 != 0 ? v10 : (uint64_t)&g_141a682c0) /* likely */;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
