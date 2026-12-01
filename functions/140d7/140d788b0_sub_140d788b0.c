/* sub_140d788b0 @ 0x140d788b0
 * 1696 bytes, 72 blocks, 431 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d78986 sub_1402d7bd0
 *   0x140d789a9 sub_140324c10
 *   0x140d789d1 memset (import)
 *   0x140d78a3b sub_1402d3fe0
 *   0x140d78a79 EOS_UserInfo_CopyUserInfo (import)
 *   0x140d78ad9 EOS_EpicAccountId_ToString (import)
 *   0x140d78aeb sub_140312940
 *   0x140d78b1b sub_140324c10
 *   0x140d78b47 memcpy (import)
 *   0x140d78b60 sub_140324820
 *   0x140d78b9b sub_1402d3fe0
 *   0x140d78bc1 sub_14038eaa0
 *   0x140d78be3 wcslen (import)
 *   0x140d78c11 sub_140324c10
 *   0x140d78c34 memcpy (import)
 *   0x140d78c60 sub_14038f780
 *   0x140d78c79 sub_140d82a30
 *   0x140d78c89 EOS_UserInfo_Release (import)
 *   0x140d78c98 sub_140324820
 *   0x140d78ca8 EOS_EResult_ToString (import)
 *   0x140d78cb9 lstrlenA (import)
 *   0x140d78ced sub_14038f5c0
 *   0x140d78d08 MultiByteToWideChar (import)
 *   0x140d78d35 wcslen (import)
 *   0x140d78d65 sub_140324c10
 *   0x140d78d89 memcpy (import)
 *   0x140d78db1 sub_14038f780
 *   0x140d78dcb sub_140b64410
 *   0x140d78dfb sub_140396550
 *   0x140d78e12 sub_140324820
 *   0x140d78e2c sub_140324820
 *   0x140d78e82 sub_1403391c0
 *   0x140d78e8e sub_14033a300
 *   0x140d78e9d sub_140308680
 *   0x140d78eac sub_14033ebb0
 *   0x140d78ec5 (indirect)
 *   0x140d78ef4 (indirect)
 *   0x140d78eff sub_14030ad50
 *   0x140d78f09 sub_1405a8870
 *   0x140d78f16 sub_1417096b8
 *   0x140d78f21 sub_140bdc000
 *   0x140d78f30 __security_check_cookie
 * structure: 35 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e28380 u"Failed to copy user info for external account for user (%s) ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423db628 g_1423db628 read 8
 *   0x1423de3a0 g_1423de3a0 read|write 8
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * interface:
 *   signature: void sub_140d788b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d788b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d788b0_2) == 20, "");

struct s_140d788b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140d788b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d788b0_0) == 144, "");

struct s_140d788b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d788b0_32) == 120, "");

struct s_140d788b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d788b0_33) == 16, "");

struct s_140d788b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d788b0_34) == 32, "");

struct s_140d788b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d788b0_35) == 264, "");

struct s_140d82a30_2; /* likely: accessed elsewhere (types.h) */

struct s_140d788b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d788b0_36) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033ebb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d788b0 sub_140d788b0 (1696 bytes)
// likely: that there is no result (heuristic)
void sub_140d788b0(struct s_140d788b0_0 *a1, int32_t a2, struct s_140d788b0_2 *a3)
{
    int32_t v1, v5, v9, v10, v12, v16, v32, v41, v44, v46;
    uint64_t v2, v7, v11, v14, v15, v18, v19, v21, v22, v23, v26, v27, v28, v30, v31, v33, v34, v36, v43;
    uint32_t v3, v8, v13, v20, v24, v25, v35;
    void *v4, *v6, *v17, *v38, *v39, *v40, *v42, *v45, *v50, *v51;
    struct s_140d788b0_36 *v29;
    uint128_t v37;
    struct s_1403016d0_0 *v47;
    struct s_1403078b0_1 *v48;
    struct s_14033ebb0_0 *v49;
    uint32_t local_388;
    uint64_t local_380;
    uint64_t local_378;
    uint64_t local_370;
    uint8_t local_368[8];
    uint8_t local_360[16];
    uint8_t local_350[8];
    uint64_t local_348;
    uint8_t local_340[8];
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint8_t local_310[16];
    uint32_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[48];
    uint8_t local_2a8[16];
    uint8_t local_298[8];
    uint8_t local_288[256];
    uint64_t local_188;
    uint8_t local_178[256];
    uint64_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48;

    local_318 = (uint64_t)a3;
    local_338 = (uint64_t)a1;
    local_380 = 0;
    local_2f0 = 3;
    v1 = *(uint64_u *)&g_14250f3c8;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14250f3c0;
        v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v2) + ((((int64_t)v1 - 1) & a2) << 2));
        v4 = *(ptr_u *)&g_14250f380;
        v5 = v3;
        while (v5 != -1) {
            v6 = v4 + (int64_t)v5 * 24;
            if (*(uint32_u *)v6 != (uint32_t)a2) goto continue_140d78950;
            if (v6 == NULL) break;
            v7 = *(uint64_u *)(v6 + 8);
            goto L_b6;
        continue_140d78950:
            v8 = *(uint32_u *)(v6 + 16);
            v5 = v8;
        }
    }
    v7 = 0;
L_b6:
    local_2e8 = v7;
    *(uint128_u *)local_360 = 0;
    *(uint64_u *)local_350 = 0;
    v9 = a3->f0x10_32;
    *(uint32_u *)local_350 = v9;
    v10 = *(uint32_u *)&local_350[4];
    if (v9 <= v10) {
        v11 = *(uint64_u *)&local_360[8];
    } else {
        v12 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 168);
        *(uint32_u *)&local_350[4] = v12;
        v11 = *(uint64_u *)&local_360[8];
        if (v11 != 0 || v12 >= 1) {
            v11 = sub_140324c10(v11, (uint32_t)(v12 * 168), 8) /* likely */;
            *(uint64_u *)&local_360[8] = v11;
        }
    }
    memset(v11, 0, (int64_t)v9 * 168) /* likely */;
    if ((int32_t)a3->f0x10_32 < 1) {
        v13 = 0;
    } else {
        local_378 = 0;
        local_330 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v13 = 0;
        do {
            v17 = (void *)(a3->f0x8_64 + v14);
            v18 = *(uint64_u *)&local_360[8] + v15;
            *(uint64_u *)(v18 + 8) = *(uint64_u *)v17;
            *(uint128_u *)(v18 + 16) = *(uint128_u *)(v17 + 8);
            *(uint128_u *)(v18 + 32) = *(uint128_u *)(v17 + 24);
            *(uint64_u *)(v18 + 48) = *(uint64_u *)(v17 + 40);
            sub_1402d3fe0(v18 + 56, v17 + 48);
            *(uint8_t *)(v18 + 72) = *(uint8_t *)(v17 + 64);
            *(uint8_t *)(v18 + 73) = *(uint8_t *)(v17 + 65);
            v19 = *(uint64_u *)(v17 + 72);
            if (v19 != 0) {
                local_2e0 = v19;
                v20 = (uint32_t)EOS_UserInfo_CopyUserInfo(*(uint64_u *)(a1->f0x88_64 + 112), &local_2f0, &local_380) /* likely */;
                if (v20 != 0) {
                    *(uint32_u *)v18 = *(uint32_u *)v18 & 0xfffffffe;
                    v21 = EOS_EResult_ToString(v20) /* likely */;
                    if (v21 == 0) {
                        v22 = 0;
                        v23 = 0;
                    } else {
                        v24 = (uint32_t)lstrlenA(v21) /* likely */;
                        v25 = v24 + 1;
                        if (v25 < 129) {
                            v22 = (uint64_t)local_288;
                        } else {
                            v22 = sub_14038f5c0(mulhi_u64((uint64_t)v25 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v25 << 2) /* likely */;
                        }
                        MultiByteToWideChar(0, 0, v21, v24, v22, v25) /* likely */;
                        *(uint16_u *)(v22 + ((uint64_t)v24 << 1)) = 0;
                        v23 = v22;
                    }
                    local_188 = v22;
                    if (v23 == 0 || *(uint16_u *)v23 == 0) {
                        v26 = 0;
                    } else {
                        v26 = (uint32_t)(wcslen(v23) /* likely */ + 1);
                    }
                    local_348 = 0;
                    *(uint32_u *)local_340 = v26;
                    *(uint32_u *)&local_340[4] = v26;
                    if ((int32_t)v26 < 1) {
                        v27 = 0;
                        v28 = 0;
                    } else {
                        v27 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
                        local_348 = v27;
                        v22 = local_188;
                        v28 = v27;
                    }
                    if ((uint32_t)v26 != 0) {
                        memcpy(v27, v23, (int64_t)(int32_t)v26 << 1) /* likely */;
                        v22 = local_188;
                    }
                    if (v22 != 0) {
                        *(uint16_u *)v22 = 0;
                        if (local_188 != (uint64_t)local_288) {
                            sub_14038f780();
                        }
                    }
                    v29 = (struct s_140d788b0_36 *)sub_140b64410(v17, &local_328);
                    if (v29->f0x8_32 == 0) {
                        v30 = (uint64_t)&g_141a682c0;
                    } else {
                        v30 = v29->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"Failed to copy user info for external account for user (%s) with error (%s)", v30, (uint32_t)v26 != 0 ? v28 : (uint64_t)&g_141a682c0) /* likely */;
                    local_320 = 0;
                    v31 = local_328;
                    if (v31 != 0) {
                        sub_140324820(v31) /* likely */;
                        local_328 = 0;
                    }
                    *(uint64_u *)local_340 = 0;
                    if (v28 != 0) {
                        sub_140324820(v28) /* likely */;
                        local_348 = 0;
                    }
                    a1 = (struct s_140d788b0_0 *)local_338;
                } else {
                    *(uint128_u *)local_310 = 0;
                    *(uint128_u *)local_2d8 = 0;
                    *(uint128_u *)&local_2d8[16] = 0;
                    *(uint128_u *)&local_2d8[32] = 0;
                    *(uint128_u *)local_2a8 = 0;
                    *(uint64_u *)local_298 = 0;
                    *(uint8_t *)local_298 = 11;
                    local_68 = 0;
                    local_58 = 0;
                    local_48 = 0;
                    local_388 = 33;
                    EOS_EpicAccountId_ToString(*(uint64_u *)(local_380 + 8), &local_68, &local_388) /* likely */;
                    sub_140312940(&local_370, &local_68);
                    v32 = *(uint32_u *)local_368;
                    *(uint32_u *)&local_2a8[12] = v32;
                    *(uint32_u *)&local_2a8[8] = v32;
                    v33 = *(uint64_u *)local_2a8;
                    if (v33 != 0 || v32 >= 1) {
                        v34 = sub_140324c10(v33, (uint32_t)(v32 << 1), 8) /* likely */;
                        *(uint64_u *)local_2a8 = v34;
                        v35 = *(uint32_u *)local_368;
                        v33 = v34;
                    } else {
                        v35 = v32;
                        v34 = 0;
                    }
                    if (v32 != 0) {
                        memcpy(v34, v35 != 0 ? local_370 : (uint64_t)&g_141a682c0, (int64_t)v32 << 1) /* likely */;
                    }
                    *(uint64_u *)local_368 = 0;
                    v36 = local_370;
                    if (v36 != 0) {
                        sub_140324820(v36) /* likely */;
                        local_370 = 0;
                    }
                    *(uint32_u *)v18 = *(uint32_u *)v18 | 1;
                    v37 = *(uint128_u *)local_310;
                    *(uint64_u *)(v18 + 80) = v37;
                    *(uint128_u *)(v18 + 88) = *(uint128_u *)&local_2d8[8];
                    *(uint128_u *)(v18 + 104) = *(uint128_u *)&local_2d8[24];
                    *(uint64_u *)(v18 + 120) = v_shuffle64x2(v37, v37, 1, 3);
                    sub_1402d3fe0(v18 + 128, local_2a8);
                    *(uint8_t *)(v18 + 144) = 11;
                    *(uint8_t *)(v18 + 145) = *(uint8_t *)&local_298[1];
                    v38 = *(ptr_u *)(sub_14038eaa0(local_178, *(uint64_u *)(local_380 + 24)) + 256);
                    v39 = (void *)(v18 + 152);
                    v40 = *(ptr_u *)v39;
                    if (v40 != v38) {
                        if (*(uint16_u *)v38 == 0) {
                            v41 = 0;
                        } else {
                            v41 = (uint32_t)(wcslen(v38) /* likely */ + 1);
                        }
                        *(uint32_u *)(v18 + 164) = v41;
                        v42 = (void *)(v18 + 160);
                        *(uint32_u *)v42 = v41;
                        if (v40 != NULL || v41 >= 1) {
                            v43 = sub_140324c10(v40, (uint32_t)(v41 << 1), 8) /* likely */;
                            *(uint64_u *)v39 = v43;
                        } else {
                            v43 = 0;
                        }
                        v44 = *(uint32_u *)v42;
                        if (v44 != 0) {
                            memcpy(v43, v38, (int64_t)v44 << 1) /* likely */;
                        }
                    }
                    v45 = (void *)local_78;
                    if (v45 != NULL) {
                        *(uint16_u *)v45 = 0;
                        if (local_78 != (uint64_t)local_178) {
                            sub_14038f780();
                        }
                    }
                    a1 = (struct s_140d788b0_0 *)local_338;
                    sub_140d82a30(a1->f0x88_64, local_2e8, local_380);
                    EOS_UserInfo_Release(local_380) /* likely */;
                    if (v33 != 0) {
                        sub_140324820(v33) /* likely */;
                    }
                    v13 = 1;
                }
            } else {
                *(uint32_u *)v18 = *(uint32_u *)v18 & 0xfffffffe;
            }
            v46 = v16 + 1;
            v14 = local_330 + 80;
            local_330 = v14;
            v15 = local_378 + 168;
            local_378 = v15;
            a3 = (struct s_140d788b0_2 *)local_318;
            v16 = v46;
        } while (v16 < (int32_t)a3->f0x10_32);
    }
    v47 = *(ptr_u *)&g_1423db628;
    v48 = *(ptr_u *)&g_1423de3a0;
    if (v48 == NULL) {
        *(uint64_u *)&g_1423de3a0 = sub_1403391c0(u"Core");
        sub_14033a300();
        v48 = *(ptr_u *)&g_1423de3a0;
    }
    v49 = (struct s_14033ebb0_0 *)sub_140308680(v47, v48);
    sub_14033ebb0(v49, local_310, a3->f0x0_32);
    if (*(uint64_u *)&local_310[8] != 0) {
        v50 = *(ptr_u *)local_310;
        if (v50 != NULL) {
            if ((uint32_t)VCALL(v50, 14)(v50) /* likely */ == 0) {
                *(uint32_u *)local_360 = v13;
                local_378 = 0;
                v51 = *(ptr_u *)local_310;
                VCALL(v51, 69)(v51, local_378, local_310, local_360, 0) /* likely */;
            }
        }
    }
    sub_14030ad50(local_310);
    sub_1405a8870((void *)a3 + 8);
    sub_14038f780();
    sub_140bdc000(&local_360[8]);
    return;
}
