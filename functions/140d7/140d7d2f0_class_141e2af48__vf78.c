/* class_141e2af48::vf78 @ 0x140d7d2f0
 * name: class_141e2af48::vf78 (vtable); C name class_141e2af48__vf78
 * 1621 bytes, 80 blocks, 424 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7d3ad sub_140396550
 *   0x140d7d3b6 sub_14030ad50
 *   0x140d7d3c8 __security_check_cookie
 *   0x140d7d40b sub_140396550
 *   0x140d7d414 sub_14030ad50
 *   0x140d7d421 sub_14038f5c0
 *   0x140d7d442 sub_140303d60
 *   0x140d7d451 sub_140d5e5b0
 *   0x140d7d5a1 sub_1402d4070
 *   0x140d7d657 sub_140398300
 *   0x140d7d67e sub_140324c10
 *   0x140d7d69f memcpy (import)
 *   0x140d7d6b4 sub_140324820
 *   0x140d7d721 sub_1402d3fe0
 *   0x140d7d746 sub_140b64410
 *   0x140d7d763 sub_14038e7a0
 *   0x140d7d77d sub_140324e50
 *   0x140d7d79c sub_14038f780
 *   0x140d7d7b5 sub_140324820
 *   0x140d7d810 sub_14038f5c0
 *   0x140d7d8a4 sub_140d87340
 *   0x140d7d8bf (indirect)
 *   0x140d7d8dc EOS_UserInfo_QueryUserInfoByExternalAccount (import)
 *   0x140d7d92c sub_140d788b0
 *   0x140d7d935 sub_14030ad50
 * structure: 39 ifs, 1 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e28700 u"Can't RequestLinkedAccounts() for user (%d) since they are n..."
 *   0x141e287a0 u"Attempting to get linked accounts for no users."
 *   0x141e29d40 u"%016llx"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2dce8 g_141e2dce8 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250f130 g_14250f130 read 8
 *   0x14250f168 g_14250f168 addr
 *   0x14250f170 g_14250f170 read 8
 *   0x14250f178 g_14250f178 read 8
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * class: class_141e2af48 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141e2af48 vtable_141e2af48 [code]
 * interface:
 *   signature: i32@rax class_141e2af48__vf78(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140d7d2f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7d2f0_2) == 12, "");

struct class_141e2af48; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d5e5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d7d2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7d2f0_32) == 16, "");

struct s_140d7d2f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7d2f0_33) == 136, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_140d7d2f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140d7d2f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7d2f0_34) == 144, "");

struct s_140d7d2f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7d2f0_35) == 120, "");

struct s_140d7d2f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7d2f0_36) == 28, "");

struct s_140d788b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d7d2f0 class_141e2af48__vf78 (1621 bytes)
// likely: the result (heuristic)
int32_t class_141e2af48__vf78(struct class_141e2af48 *this, uint8_t a2, struct s_140d7d2f0_2 *a3, struct s_140303d60_1 *a4)
{
    uint64_t v1, v3, v11, v12, v20, v22, v23, v25, v26, v30, v31, v33, v35, v36, v37, v38, v42, v44, v46;
    int32_t v2, v6, v10, v15, v18, v24, v28, v41, v43;
    uint32_t v4, v8, v13, v17, v19, v21, v27, v34, v39, v47, v48, v53;
    void *v5, *v7, *v14, *v16, *v29, *v40, *v45, *v51;
    struct s_140d5e5b0_0 *v9;
    uint8_t v32;
    struct class_141e2a168 *v49;
    struct s_140d7d2f0_34 *v50;
    struct s_140d7d2f0_36 *v52;
    uint8_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint8_t local_2a0[8];
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[8];
    uint64_t local_280;
    uint32_t local_278;
    uint8_t local_270[8];
    uint64_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint64_t local_258;
    uint8_t local_250[16];
    uint32_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218;
    uint32_t local_217;
    uint16_t local_213;
    uint8_t local_211;
    uint64_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint64_t local_1f0;
    uint8_t local_1e8[128];
    uint64_t local_168;
    uint8_t local_158[256];

    local_258 = (uint64_t)a4;
    local_2b8 = a2;
    local_280 = (uint64_t)this;
    local_230 = (uint64_t)a4;
    v1 = a2;
    v2 = *(uint64_u *)&g_14250f3c8;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14250f3c0;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
        v5 = *(ptr_u *)&g_14250f380;
        v6 = v4;
        while (v6 != -1) {
            v7 = v5 + (int64_t)v6 * 24;
            v8 = a2;
            if (*(uint32_u *)v7 != v8) goto continue_140d7d38f;
            if ((v7 == NULL ? 0 : (uint64_t)v7 + 8) == 0) break;
            if (a3->f0x8_32 == 0) {
                sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Attempting to get linked accounts for no users.") /* likely */;
                sub_14030ad50(a4);
                return 0;
            }
            v9 = (struct s_140d5e5b0_0 *)sub_14038f5c0(32) /* likely */;
            local_298 = (uint64_t)v9;
            if (v9 == NULL) {
                local_2b0 = 0;
            } else {
                local_240 = 0;
                local_238 = 0;
                sub_140303d60(local_250, a4);
                local_2b0 = sub_140d5e5b0(v9, a3, local_250);
            }
            v10 = *(uint64_u *)&g_14250f3c8;
            if (v10 == 0) {
                v11 = 0;
            } else {
                v12 = *(uint64_u *)&g_14250f3c0;
                v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v12) + ((((int64_t)v10 - 1) & v1) << 2));
                if (v13 == -1) {
                    v11 = 0;
                } else {
                    v14 = *(ptr_u *)&g_14250f380;
                    v15 = v13;
                    for (;;) {
                        v16 = v14 + (int64_t)v15 * 24;
                        if (*(uint32_u *)v16 == v8) break;
                        v17 = *(uint32_u *)(v16 + 16);
                        if (v17 == -1) {
                            v11 = 0;
                            goto L_b20;
                        }
                        v15 = v17;
                    }
                    if (v16 == NULL) {
                        v11 = 0;
                    } else {
                        v11 = *(uint64_u *)(v16 + 8);
                    }
                }
            }
        L_b20:
            *(uint64_u *)local_270 = v11;
            local_278 = 1;
            v18 = a3->f0x8_32;
            if (v18 < 1) {
                v19 = 0;
            } else {
                local_298 = 0;
                v20 = 0;
                v19 = 0;
                v21 = 0;
                v22 = v18;
                do {
                    v23 = a3->f0x0_64 + v20;
                    v24 = *(uint64_u *)&g_14250f178;
                    if (v24 != 0) {
                        v25 = *(uint64_u *)v23;
                        v26 = *(uint64_u *)&g_14250f170;
                        v27 = *(uint32_u *)(((v26 == 0 ? (uint64_t)&g_14250f168 : 0) | v26) + (((int32_t)((uint32_t)(v25 >> 32) * 23 + (uint32_t)v25) & ((int64_t)v24 - 1)) << 2));
                        v28 = v27;
                        v29 = *(ptr_u *)&g_14250f130;
                        while (v28 != -1) {
                            v30 = (int64_t)v28 * 160;
                            v31 = v30 + (uint64_t)v29;
                            v32 = *(uint8_t *)(v31 + 64);
                            if (v32 != *(uint8_t *)(v23 + 64)) goto continue_b43;
                            if (*(uint8_t *)(v31 + 65) != *(uint8_t *)(v23 + 65)) goto continue_b43;
                            if (v32 == 2 || v32 == 3) {
                                if (*(uint64_u *)v31 == 0 || *(uint64_u *)v23 == 0) {
                                    v33 = *(uint64_u *)(v31 + 8);
                                    if (v33 == 0) {
                                        v34 = *(uint64_u *)v31 == *(uint64_u *)v23;
                                    } else {
                                        v35 = *(uint64_u *)(v23 + 8);
                                        if (v35 == 0) {
                                            v34 = *(uint64_u *)v31 == *(uint64_u *)v23;
                                        } else if (v33 != v35 || *(uint64_u *)(v31 + 16) != *(uint64_u *)(v23 + 16)) {
                                            v34 = 0;
                                        } else {
                                            v34 = 1;
                                        }
                                    }
                                } else {
                                    v34 = *(uint64_u *)v31 == *(uint64_u *)v23;
                                }
                            } else if (v32 != 11) {
                                v34 = *(uint64_u *)v31 == *(uint64_u *)v23;
                            } else {
                                v34 = (uint32_t)sub_1402d4070(v31 + 48, v23 + 48);
                                v29 = *(ptr_u *)&g_14250f130;
                            }
                            if (v34 == 0) goto continue_b43;
                            if (v28 == -1) break;
                            v36 = v30 + (uint64_t)v29;
                            v37 = v36 == 0 ? 0 : v36 + 72;
                            if (v37 == 0) break;
                            v38 = *(uint64_u *)(local_2b0 + 8) + local_298;
                            *(uint64_u *)v38 = *(uint64_u *)v37;
                            *(uint128_u *)(v38 + 8) = *(uint128_u *)(v37 + 8);
                            *(uint128_u *)(v38 + 24) = *(uint128_u *)(v37 + 24);
                            *(uint64_u *)(v38 + 40) = *(uint64_u *)(v37 + 40);
                            sub_1402d3fe0(v38 + 48, v37 + 48);
                            *(uint8_t *)(v38 + 64) = *(uint8_t *)(v37 + 64);
                            *(uint8_t *)(v38 + 65) = *(uint8_t *)(v37 + 65);
                            *(uint64_u *)(v38 + 72) = *(uint64_u *)(v37 + 72);
                            goto continue_b75;
                        continue_b43:
                            v39 = *(uint32_u *)(v29 + v30 + 152);
                            v28 = v39;
                        }
                    }
                    v19 = v19 + 1;
                    v40 = (void *)(a3->f0x0_64 + v20);
                    if (*(uint8_t *)(v40 + 64) != 7) {
                        sub_140b64410(v40, &local_2a8);
                    } else {
                        sub_140398300(&local_290, u"%016llx", *(uint64_u *)v40) /* likely */;
                        local_2a8 = 0;
                        v41 = *(uint32_u *)local_288;
                        *(uint32_u *)local_2a0 = v41;
                        *(uint32_u *)&local_2a0[4] = v41;
                        if (v41 < 1) {
                            v42 = 0;
                        } else {
                            v42 = sub_140324c10(0, (uint32_t)(v41 << 1), 8) /* likely */;
                            local_2a8 = v42;
                        }
                        v43 = *(uint32_u *)local_2a0;
                        if (v43 != 0) {
                            memcpy(v42, local_290, (int64_t)v43 << 1) /* likely */;
                        }
                        *(uint64_u *)local_288 = 0;
                        v44 = local_290;
                        if (v44 != 0) {
                            sub_140324820(v44) /* likely */;
                            local_290 = 0;
                        }
                    }
                    sub_140324e50(local_158, *(uint64_u *)(sub_14038e7a0(local_1e8, *(uint32_u *)local_2a0 != 0 ? local_2a8 : (uint64_t)&g_141a682c0) + 128), 256) /* likely */;
                    v45 = (void *)local_168;
                    if (v45 != NULL) {
                        *(uint8_t *)v45 = 0;
                        if (local_168 != (uint64_t)local_1e8) {
                            sub_14038f780();
                        }
                    }
                    *(uint64_u *)local_2a0 = 0;
                    v46 = local_2a8;
                    if (v46 != 0) {
                        sub_140324820(v46) /* likely */;
                        local_2a8 = 0;
                    }
                    v47 = (uint32_t)*(uint8_t *)(a3->f0x0_64 + v20 + 64) - 1;
                    if (v47 > 6) {
                        v48 = 0;
                    } else {
                        switch ((int64_t)(int32_t)v47) {
                        case 0:
                            v48 = 1;
                            break;
                        case 1: case 2:
                            v48 = 2;
                            break;
                        case 3:
                            v48 = 3;
                            break;
                        case 4:
                            v48 = 0;
                            break;
                        case 5: case 6:
                            v48 = 6;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                    local_260 = v48;
                    local_268 = (uint64_t)local_158;
                    v49 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
                    if (v49 != NULL) {
                        v49->f0x8_64 = 0;
                        v49->f0x10_64 = 0;
                        v49->f0x18_64 = 0;
                        v49->f0x20_64 = 0;
                        v49->f0x28_64 = 0;
                        v49->f0x30_64 = 0;
                        v49->f0x38_64 = 0;
                        v49->vt = (void *)&g_141e2a168;
                        v49->f0x40_64 = 0;
                    }
                    local_228 = (uint64_t)&g_141e2dce8;
                    v50 = (struct s_140d7d2f0_34 *)local_280;
                    local_220 = (uint64_t)v50;
                    local_218 = local_2b8;
                    local_217 = *(uint32_u *)&local_270[1];
                    local_213 = *(uint16_u *)&local_270[5];
                    local_211 = *(uint8_t *)&local_270[7];
                    local_210 = local_2b0;
                    local_208 = v21;
                    local_204 = local_25c;
                    local_1f0 = (uint64_t)&local_228;
                    sub_140d87340(&local_228, (void *)v49 + 8);
                    v51 = (void *)local_1f0;
                    if (v51 == NULL) {
                        EOS_UserInfo_QueryUserInfoByExternalAccount(*(uint64_u *)(v50->f0x88_64 + 112), &local_278, v49, sub_140d68e10) /* likely */;
                    } else {
                        VCALL(v51, 4)(v51, (void *)v51 != &local_228) /* likely */;
                        EOS_UserInfo_QueryUserInfoByExternalAccount(*(uint64_u *)(v50->f0x88_64 + 112), &local_278, v49, sub_140d68e10) /* likely */;
                    }
                continue_b75:
                    local_298 = local_298 + 80;
                    v20 = v20 + 72;
                    v21 = v21 + 1;
                    v22 = v22 - 1;
                } while (v22 != 0);
                a4 = (struct s_140303d60_1 *)local_258;
            }
            v52 = (struct s_140d7d2f0_36 *)local_2b0;
            v52->f0x18_32 = v19;
            if (v19 == 0) {
                sub_140d788b0(local_280, local_2b8, v52);
            }
            sub_14030ad50(a4);
            return 1;
        continue_140d7d38f:
            v53 = *(uint32_u *)(v7 + 16);
            v6 = v53;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"Can't RequestLinkedAccounts() for user (%d) since they are not logged in", v1, a2) /* likely */;
    sub_14030ad50(a4);
    return 0;
}
