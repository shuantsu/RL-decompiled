/* sub_140d28bd0 @ 0x140d28bd0
 * 1909 bytes, 67 blocks, 448 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f2d10
 * calls:
 *   0x140d28c2a (indirect)
 *   0x140d28c5c sub_140396550
 *   0x140d28c8a sub_14038f5c0
 *   0x140d28ce6 memset (import)
 *   0x140d28d1b sub_1402ef3f0
 *   0x140d28d2e lstrlenW (import)
 *   0x140d28d53 sub_14038f5c0
 *   0x140d28d63 memset (import)
 *   0x140d28d8d WideCharToMultiByte (import)
 *   0x140d28da5 strcpy_s (import)
 *   0x140d28dcd sub_14038f780
 *   0x140d28dfa lstrlenW (import)
 *   0x140d28e1e sub_14038f5c0
 *   0x140d28e2e memset (import)
 *   0x140d28e54 WideCharToMultiByte (import)
 *   0x140d28e70 strcpy_s (import)
 *   0x140d28e8f sub_14038f780
 *   0x140d28ee6 lstrlenW (import)
 *   0x140d28f0a sub_14038f5c0
 *   0x140d28f1a memset (import)
 *   0x140d28f40 WideCharToMultiByte (import)
 *   0x140d28f6c strcpy_s (import)
 *   0x140d28f91 sub_14038f780
 *   0x140d28fd5 lstrlenW (import)
 *   0x140d28ffc sub_14038f5c0
 *   0x140d2900c memset (import)
 *   0x140d29035 WideCharToMultiByte (import)
 *   0x140d29059 strcpy_s (import)
 *   0x140d29081 sub_14038f780
 *   0x140d290b3 sub_140d1e600
 *   0x140d290bd QueryPerformanceCounter (import)
 *   0x140d290ec sub_14038f5c0
 *   0x140d29104 class_141e1e188::class_141e1e188
 *   0x140d29145 sub_140c0bf80
 *   0x140d29173 sub_14038f5c0
 *   0x140d292c2 (indirect)
 *   0x140d292cb sub_14038f780
 *   0x140d292d3 sub_14038f780
 *   0x140d292ec sub_140324820
 *   0x140d29309 sub_140396550
 *   0x140d2931d __security_check_cookie
 * structure: 33 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e142d0 u"Starting search for Internet games..."
 *   0x141e14320 u"gamedir"
 *   0x141e14330 u"GameDir"
 *   0x141e14340 u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks"
 *   0x141e143b0 u"You must be logged in to an online profile to search for int..."
 *   0x141e14440 u"Can't search for an internet game without a network connecti..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e1e1e0 g_141e1e1e0 stored
 *   0x141e1e238 g_141e1e238 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423a8898 g_1423a8898 read 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x14250ade0 g_14250ade0 read 8
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd50 g_14250dd50 read 8
 *   0x14250dda8 g_14250dda8 read 4
 * interface:
 *   signature: i64@rax sub_140d28bd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d28bd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d28bd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28bd0_2) == 12, "");

struct s_140d28bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d28bd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28bd0_0) == 104, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d28bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1049];
    uint8_t f0x419_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28bd0_32) == 1050, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140d28bd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d28bd0_34 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct class_2580 * */
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[52];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28bd0_33) == 120, "");

struct class_141e1e1e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32 */

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

struct s_140d28bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28bd0_34) == 180, "");

// 0x140d28bd0 sub_140d28bd0 (1909 bytes)
// likely: the result (heuristic)
uint64_t sub_140d28bd0(struct s_140d28bd0_0 *a1, void *a2, struct s_140d28bd0_2 *a3, uint64_t a4)
{
    void *v1, *v14, *v19, *v28, *v34, *v40, *v47, *v54;
    uint64_t v2, v4, v6, v7, v8, v9, v11, v13, v15, v16, v17, v21, v22, v23, v24, v25, v27, v29, v30,
        v31, v32, v36, v38, v39, v48, v53, v55;
    struct s_140396550_0 *v3;
    int32_t v5, v20, v42, v44, v51;
    uint128_t v10;
    uint32_t v12, v18, v26, v33, v41, v43, v45, v46, v49, v50;
    struct s_140d28bd0_33 *v35;
    struct class_141e1e1e0 *v37;
    int64_t v52;
    uint32_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint8_t local_2e0[8];
    uint32_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint32_t local_298;
    uint8_t local_294[132];
    uint64_t local_210;
    uint32_t local_208;
    uint8_t local_204[132];
    uint64_t local_180;
    uint32_t local_178;
    uint8_t local_174[132];
    uint64_t local_f0;
    uint32_t local_e8;
    uint8_t local_e4[132];
    uint64_t local_60;

    local_2c0 = a4;
    local_2b8 = (uint64_t)a3;
    local_2b0 = (uint64_t)a2;
    local_2f0 = (uint64_t)a1;
    v1 = *(ptr_u *)&g_14250ade0;
    v2 = VCALL(v1, 16)(v1) /* likely */;
    v3 = *(ptr_u *)&g_1422b1420;
    if ((uint32_t)v2 == 0) {
        v4 = (uint64_t)u"Can't search for an internet game without a network connection";
    } else {
        if (*(uint8_t *)(a1->f0x60_64 + 1049) == 2) {
            sub_140396550(v3, 849, u"Starting search for Internet games...") /* likely */;
            v5 = a3->f0x8_32;
            local_2f8 = v5 + 1;
            v6 = (int64_t)v5 + 1;
            local_2a8 = v6;
            v7 = v6 << 9;
            v8 = sub_14038f5c0(mulhi_u64(v6, 512) != 0 ? 0xffffffffffffffff : v7) /* likely */;
            local_2d0 = v8;
            local_2c8 = v8;
            if (v8 == 0) {
                local_2d0 = 0;
                v8 = 0;
            } else if (v5 != -1) {
                v9 = v8;
                do {
                    *(uint8_t *)(v9 + 256) = 0;
                    *(uint8_t *)v9 = 0;
                    v9 = v9 + 512;
                    v6 = v6 - 1;
                } while (v6 != 0);
            }
            v10 = ((uint128_t)v8 << 64) | v8;
            memset(v8, 0, v7) /* likely */;
            local_2e8 = 0;
            *(uint64_u *)local_2e0 = 0;
            sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks", u"GameDir", &local_2e8, &g_1423b9700);
            local_e8 = 0;
            v11 = lstrlenW(u"gamedir") /* likely */;
            v12 = (v11 << 1) + 2;
            if (v12 < 129) {
                v13 = (uint64_t)local_e4;
            } else {
                v13 = sub_14038f5c0(v12) /* likely */;
            }
            memset(v13, 0, v12) /* likely */;
            WideCharToMultiByte(local_e8, 0, u"gamedir", (uint32_t)v11, v13, v12, 0, 0) /* likely */;
            local_60 = v13;
            strcpy_s(v8, 256, v13) /* likely */;
            v14 = (void *)local_60;
            if (v14 != NULL) {
                *(uint8_t *)v14 = 0;
                if (local_60 != (uint64_t)local_e4) {
                    sub_14038f780();
                }
            }
            local_298 = 0;
            if (*(uint32_u *)local_2e0 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = local_2e8;
                if (v15 == 0) {
                    local_210 = 0;
                    v16 = 0;
                    goto L_b20;
                }
            }
            v17 = lstrlenW(v15) /* likely */;
            v18 = (v17 << 1) + 2;
            if (v18 < 129) {
                v16 = (uint64_t)local_294;
            } else {
                v16 = sub_14038f5c0(v18) /* likely */;
            }
            memset(v16, 0, v18) /* likely */;
            WideCharToMultiByte(local_298, 0, v15, (uint32_t)v17, v16, v18, 0, 0) /* likely */;
            local_210 = v16;
        L_b20:
            strcpy_s(v8 + 256, 256, v16) /* likely */;
            v19 = (void *)local_210;
            if (v19 != NULL) {
                *(uint8_t *)v19 = 0;
                if (local_210 != (uint64_t)local_294) {
                    sub_14038f780();
                }
            }
            if ((int32_t)a3->f0x8_32 >= 1) {
                v20 = 1;
                v21 = 0;
                do {
                    local_2d8 = v20;
                    v22 = v21 + a3->f0x0_64;
                    if (*(uint32_u *)(v22 + 8) == 0) {
                        local_208 = 0;
                        v23 = (uint64_t)&g_141a682c0;
                    } else {
                        v23 = *(uint64_u *)v22;
                        local_208 = 0;
                        if (v23 == 0) {
                            local_180 = 0;
                            v24 = 0;
                            goto L_b32;
                        }
                    }
                    v25 = lstrlenW(v23) /* likely */;
                    v26 = (v25 << 1) + 2;
                    if (v26 < 129) {
                        v24 = (uint64_t)local_204;
                    } else {
                        v24 = sub_14038f5c0(v26) /* likely */;
                    }
                    memset(v24, 0, v26) /* likely */;
                    WideCharToMultiByte(local_208, 0, v23, (uint32_t)v25, v24, v26, 0, 0) /* likely */;
                    local_180 = v24;
                L_b32:
                    v27 = ((int64_t)v20 << 9) + local_2d0;
                    local_2c8 = v27;
                    strcpy_s(v27, 256, v24) /* likely */;
                    v28 = (void *)local_180;
                    if (v28 != NULL) {
                        *(uint8_t *)v28 = 0;
                        if (local_180 != (uint64_t)local_204) {
                            sub_14038f780();
                        }
                    }
                    v29 = *(uint64_u *)local_2c0 + v21;
                    if (*(uint32_u *)(v29 + 8) == 0) {
                        local_178 = 0;
                        v30 = (uint64_t)&g_141a682c0;
                    } else {
                        v30 = *(uint64_u *)v29;
                        local_178 = 0;
                        if (v30 == 0) {
                            local_f0 = 0;
                            v31 = 0;
                            goto L_b42;
                        }
                    }
                    v32 = lstrlenW(v30) /* likely */;
                    v33 = (v32 << 1) + 2;
                    if (v33 < 129) {
                        v31 = (uint64_t)local_174;
                    } else {
                        v31 = sub_14038f5c0(v33) /* likely */;
                    }
                    memset(v31, 0, v33) /* likely */;
                    WideCharToMultiByte(local_178, 0, v30, (uint32_t)v32, v31, v33, 0, 0) /* likely */;
                    local_f0 = v31;
                L_b42:
                    strcpy_s(local_2c8 + 256, 256, v31) /* likely */;
                    v34 = (void *)local_f0;
                    if (v34 == NULL) goto continue_b45;
                    *(uint8_t *)v34 = 0;
                    if (local_f0 != (uint64_t)local_174) {
                        sub_14038f780();
                    }
                continue_b45:
                    a3 = (struct s_140d28bd0_2 *)local_2b8;
                    v20 = v20 + 1;
                    v21 = v21 + 16;
                } while ((int32_t)local_2d8 < (int32_t)a3->f0x8_32);
                v8 = local_2d0;
            }
            v35 = (struct s_140d28bd0_33 *)local_2b0;
            v36 = local_2f0;
            sub_140d1e600(__noarg, v35);
            QueryPerformanceCounter(&local_2f0) /* likely */;
            v35->f0x74_32 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)local_2f0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0));
            v37 = (struct class_141e1e1e0 *)sub_14038f5c0(80) /* likely */;
            local_2f0 = (uint64_t)v37;
            if (v37 != NULL) {
                class_141e1e188__ctor((struct class_141e1e188 *)v37, v36);
                v37->vt = (void *)&g_141e1e1e0;
                v37->f0x28_64 = (uint64_t)&g_141e1e238;
                v37->f0x30_64 = (uint64_t)v35;
                v37->f0x38_64 = 0;
                v37->f0x40_64 = 2;
                v37->f0x48_32 = 0;
            }
            v35->f0x28_64 = (uint64_t)v37;
            sub_140c0bf80(*(uint64_u *)&g_14250dd08, v37);
            v35->f0x30_8 = 2;
            v38 = v35->f0x0_64 + 176;
            *(uint32_u *)v38 = *(uint32_u *)v38 | 4;
            v39 = local_2a8;
            v40 = (void *)sub_14038f5c0(mulhi_u64(v39, 8) != 0 ? 0xffffffffffffffff : v39 << 3) /* likely */;
            v41 = local_2f8;
            if ((int32_t)v41 < 1) {
                v42 = 0;
                v43 = v41;
            } else if (v41 < 8 || *(int32_u *)&g_1423a8898 < 2) {
                v42 = 0;
                v43 = v41;
            } else {
                v44 = v41 & 0x80000007;
                if (v44 > -1) {
                    v45 = v44;
                } else {
                    v45 = ((uint32_t)(v44 - 1) | 0xfffffff8) + 1;
                }
                v46 = 0;
                v47 = v40 + 32;
                v48 = 4;
                do {
                    *(uint128_u *)(v47 - 32) = v_add64x2(v_shl64x2(v_sext32to64x2((uint64_t)v_add32x4(((uint128_t)v46 << 96) | (((uint128_t)v46 << 64) | (((uint64_t)v46 << 32) | v46)), 0x100000000)), 9), v10);
                    v49 = v48 - 2;
                    *(uint128_u *)(v47 - 16) = v_add64x2(v_shl64x2(v_sext32to64x2((uint64_t)v_add32x4(((uint128_t)v49 << 96) | (((uint128_t)v49 << 64) | (((uint64_t)v49 << 32) | v49)), 0x100000000)), 9), v10);
                    *(uint128_u *)v47 = v_add64x2(v_shl64x2(v_sext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v48 << 96) | (((uint128_t)(uint32_t)v48 << 64) | (((uint64_t)(uint32_t)v48 << 32) | (uint32_t)v48)), 0x100000000)), 9), v10);
                    v50 = v48 + 2;
                    *(uint128_u *)(v47 + 16) = v_add64x2(v_shl64x2(v_sext32to64x2((uint64_t)v_add32x4(((uint128_t)v50 << 96) | (((uint128_t)v50 << 64) | (((uint64_t)v50 << 32) | v50)), 0x100000000)), 9), v10);
                    v51 = v46 + 8;
                    v46 = v51;
                    v47 = v47 + 64;
                    v48 = (uint32_t)v48 + 8;
                } while ((int32_t)v46 < (int32_t)(v41 - v45));
                v42 = v51;
                v43 = local_2f8;
            }
            v52 = v42;
            while (v52 < (int64_t)v39) {
                *(uint64_u *)(v40 + (v52 << 3)) = ((int64_t)v42 << 9) + v8;
                v52 = v52 + 1;
                v42 = v42 + 1;
            }
            v53 = v35->f0x28_64;
            v54 = *(ptr_u *)&g_14250dd50;
            v35->f0x38_64 = VCALL(v54, 0)(v54, *(uint32_u *)&g_14250dda8, v40, v43, v53 == 0 ? 0 : v53 + 40) /* likely */;
            sub_14038f780();
            sub_14038f780();
            *(uint64_u *)local_2e0 = 0;
            v55 = local_2e8;
            if (v55 != 0) {
                sub_140324820(v55) /* likely */;
            }
            return 997;
        }
        v4 = (uint64_t)u"You must be logged in to an online profile to search for internet games";
    }
    sub_140396550(v3, 849, v4) /* likely */;
    return 0x80004005;
}
