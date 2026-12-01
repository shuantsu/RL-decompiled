/* class_141e1b0e8::vf7 @ 0x140d4e8e0
 * name: class_141e1b0e8::vf7 (vtable); C name class_141e1b0e8__vf7
 * 1287 bytes, 71 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4e926 sub_140d3c860
 *   0x140d4e94f sub_14040eb30
 *   0x140d4e969 sub_14094d1d0
 *   0x140d4e997 sub_1403963c0
 *   0x140d4e9a1 sub_140d326a0
 *   0x140d4e9aa sub_140d42c70
 *   0x140d4e9b4 sub_1403378d0
 *   0x140d4e9ef sub_1406b8c00
 *   0x140d4e9fb sub_1406bc870
 *   0x140d4ea28 sub_140d326a0
 *   0x140d4ea67 sub_14094d320
 *   0x140d4ea7d sub_14094d1d0
 *   0x140d4ea94 SteamGameServer_GetSteamID (import)
 *   0x140d4eaa8 ordinal_15 (import)
 *   0x140d4eabb (indirect)
 *   0x140d4eaf1 sub_140d40ef0
 *   0x140d4eaf8 SteamGameServer_GetSteamID (import)
 *   0x140d4eb0c ordinal_15 (import)
 *   0x140d4eb1f (indirect)
 *   0x140d4eb55 sub_140d519d0
 *   0x140d4eb71 (indirect)
 *   0x140d4eb85 sub_1403963c0
 *   0x140d4eb9d sub_140396550
 *   0x140d4ebc5 sub_140467610
 *   0x140d4ebd9 sub_140c46840
 *   0x140d4ec28 sub_140467610
 *   0x140d4ec3b sub_140c46840
 *   0x140d4ec79 sub_140396550
 *   0x140d4ecb1 SteamGameServer_GetSteamID (import)
 *   0x140d4ece2 sub_140324c10
 *   0x140d4ecf7 (indirect)
 *   0x140d4ed20 sub_1405b0530
 *   0x140d4ed53 sub_1406b8c00
 *   0x140d4ed5f sub_1406bc870
 *   0x140d4edab sub_140d42c70
 *   0x140d4eddb sub_140d2fc70
 * structure: 44 ifs, 0 switches, 4 loops, 9 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e13ca0 u"Initializing game server P2P sockets"
 *   0x141e18aa0 u"steamsockets"
 *   0x141e18ac0 u"Don't use 'IsSteamSocketsServer' on non-listen-server client..."
 *   0x141e1ad28 u"Steam Servers Connected"
 *   0x141e1b1a8 u"Steam game server UID: %I64u"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250dd20 g_14250dd20 write 4
 *   0x14250dd58 g_14250dd58 read 8
 *   0x14250dd80 g_14250dd80 read 8
 *   0x14250ddc8 g_14250ddc8 read 8
 * class: class_141e1b0e8 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1b0e8 vtable_141e1b0e8 [code]
 * interface:
 *   signature: void class_141e1b0e8__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1b0e8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140d4e8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[625];
    uint8_t f0x271_8;
    uint8_t _pad_0x272[430];
    uint64_t f0x420_64; /* struct s_140d4e8e0_33 * */
    uint8_t _pad_0x428[1392];
    uint64_t f0x998_64; /* struct s_140d4e8e0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_32) == 2464, "");

struct s_140d4e8e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_140d4e8e0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_33) == 344, "");

struct s_14040eb30_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4e8e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
    uint8_t _pad_0x5d9[55];
    uint64_t f0x610_64; /* struct s_140d4e8e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_34) == 1560, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4e8e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_35) == 804, "");

struct s_140d4e8e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d4e8e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_36) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d4e8e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d4e8e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_37) == 136, "");

struct s_140d4e8e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_38) == 260, "");

struct s_14094c490_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4e8e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_39) == 1497, "");

struct s_140d4e8e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_40) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4e8e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_41) == 140, "");

struct s_140d4e8e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_42) == 40, "");

struct s_140d4e8e0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_43) == 72, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4e8e0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d4e8e0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_44) == 88, "");

struct s_140d4e8e0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d4e8e0_46 * */
    uint8_t _pad_0x58[2312];
    uint64_t f0x960_64; /* struct s_140d4e8e0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_45) == 2408, "");

struct s_140d4e8e0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d4e8e0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_46) == 136, "");

struct s_140d4e8e0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140d4e8e0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_47) == 232, "");

struct s_140d4e8e0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d4e8e0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e8e0_48) == 136, "");

// 0x140d4e8e0 class_141e1b0e8__vf7 (1287 bytes)
// likely: that there is no result (heuristic)
void class_141e1b0e8__vf7(struct class_141e1b0e8 *this)
{
    struct s_140d4e8e0_33 *v1;
    void *v2, *v8, *v18, *v22, *v35, *v39;
    struct s_14094d1d0_0 *v3;
    uint32_t v4, v28;
    struct s_140d4e8e0_34 *v5;
    uint8_t v6;
    struct s_140d4e8e0_36 *v7;
    struct s_140d4e8e0_37 *v9;
    struct s_140d4e8e0_38 *v10;
    struct s_14094c490_0 *v11, *v12;
    struct s_14094d1d0_0 *v13;
    struct s_140d4e8e0_39 *v14;
    struct s_140d4e8e0_32 *v15, *v25;
    uint64_t v16, v17, v19, v20, v21, v23, v24, v30, v34, v43;
    struct s_140467610_0 *v26;
    struct s_140d4e8e0_41 *v27;
    struct s_140d4e8e0_42 *v29;
    int32_t v31, v33;
    struct s_140d4e8e0_43 *v32;
    struct s_1405b0530_0 *v36;
    struct s_140d4e8e0_44 *v37;
    struct s_140d4e8e0_45 *v38, *v40;
    struct s_140d4e8e0_46 *v41;
    struct s_140d4e8e0_47 *v42;
    struct s_140d4e8e0_48 *v44;
    uint8_t local_58[16];
    uint32_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint32_u *)&g_14250dd20 = 1;
    v1 = *(ptr_u *)(this->f0x10_64 + 1056);
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14250dd58;
    } else {
        sub_140d3c860(v1);
        v2 = *(ptr_u *)&g_14250dd58;
        if (v2 == NULL) goto L_b32;
        if (v1->f0x150_64 != 0) {
            sub_14040eb30(*(uint64_u *)&g_1424fb810);
            v3 = *(ptr_u *)&g_1424ffc98;
            if (v3 == NULL) {
                v4 = 0;
            } else {
                v5 = (struct s_140d4e8e0_34 *)sub_14094d1d0(v3, 0);
                if (v5 == NULL) {
                    v4 = 0;
                } else {
                    v6 = v5->f0x5d8_8;
                    if (v6 == 2 || v6 == 1) {
                        if ((uint32_t)sub_140d326a0() != 0) {
                            if (*(uint32_u *)(sub_1403378d0(sub_140d42c70(), 0) + 800) != 0) {
                                v4 = 1;
                                goto L_b24;
                            }
                        }
                        v7 = *(ptr_u *)&g_1424fb810;
                        if (v7 == NULL) {
                            v4 = 0;
                        } else {
                            v8 = *(ptr_u *)&g_1424fb838;
                            if (v8 == NULL) {
                                *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                                sub_1406bc870();
                                v8 = *(ptr_u *)&g_1424fb838;
                                if (v8 == NULL) goto L_b18;
                            }
                            v9 = (struct s_140d4e8e0_37 *)v7->f0x50_64;
                            if (v9 == NULL) {
                                v4 = 0;
                                goto L_b24;
                            }
                            while (v9 != v8) {
                                v9 = (struct s_140d4e8e0_37 *)v9->f0x80_64;
                                if (v9 == NULL) {
                                    v4 = 0;
                                    goto L_b24;
                                }
                            }
                        L_b18:
                            if ((uint32_t)sub_140d326a0() == 0) {
                                v4 = 0;
                            } else {
                                v10 = (struct s_140d4e8e0_38 *)v5->f0x610_64;
                                if (v10 == NULL || (v10->f0x100_32 & 0x8000000) != 0) {
                                    v11 = (void *)v7 + 2424;
                                    v4 = (uint32_t)sub_14094d320(v11, u"steamsockets");
                                } else {
                                    v12 = (struct s_14094c490_0 *)(*(uint64_u *)&g_1424ffc98 + 304);
                                    v4 = (uint32_t)sub_14094d320(v12, u"steamsockets");
                                }
                            }
                        }
                    } else {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Don't use 'IsSteamSocketsServer' on non-listen-server clients; crashing") /* likely */;
                        v4 = 0;
                    }
                }
            L_b24:
                v13 = *(ptr_u *)&g_1424ffc98;
                if (v13 != NULL) {
                    v14 = (struct s_140d4e8e0_39 *)sub_14094d1d0(v13, 0);
                    if (v14 != NULL && v14->f0x5d8_8 == 2) {
                        v15 = (struct s_140d4e8e0_32 *)this->f0x10_64;
                        v16 = SteamGameServer_GetSteamID() /* likely */;
                        v17 = ((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)(v1->f0x150_64 + 10)) /* likely */;
                        v18 = *(ptr_u *)&g_14250dd58;
                        v19 = VCALL(v18, 36)(v18) /* likely */;
                        local_48 = 0;
                        *(uint32_u *)&local_58[12] = v19;
                        *(uint64_u *)local_58 = 0;
                        *(uint32_u *)&local_58[8] = 0;
                        *(uint128_u *)local_58 = *(uint128_u *)local_58;
                        sub_140d40ef0(v15, local_58, (uint16_t)v17, v16, v4);
                        v2 = *(ptr_u *)&g_14250dd58;
                        goto L_b30;
                    }
                }
            }
            v20 = SteamGameServer_GetSteamID() /* likely */;
            v21 = ((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)(v1->f0x150_64 + 10)) /* likely */;
            v22 = *(ptr_u *)&g_14250dd58;
            v23 = VCALL(v22, 36)(v22) /* likely */;
            local_48 = 0;
            *(uint32_u *)&local_58[12] = v23;
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 0;
            *(uint128_u *)local_58 = *(uint128_u *)local_58;
            sub_140d519d0(v1, local_58, (uint16_t)v21, v20, v4);
            v2 = *(ptr_u *)&g_14250dd58;
        }
    }
L_b30:
    if (v2 != NULL) {
        v24 = VCALL(v2, 10)(v2, shadow_1) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Steam game server UID: %I64u", *(uint64_u *)v24) /* likely */;
    }
L_b32:
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam Servers Connected") /* likely */;
    v25 = (struct s_140d4e8e0_32 *)this->f0x10_64;
    shadow_0 = 1;
    v25->f0x271_8 = 1;
    v26 = (struct s_140467610_0 *)sub_140467610(local_58, this->f0x10_64 + 1424);
    sub_140c46840(this->f0x10_64, v26, &shadow_0) /* likely */;
    v27 = *(ptr_u *)(this->f0x10_64 + 2456);
    if (v27 != NULL && *(uint64_u *)&g_14250dd58 != 0) {
        v28 = v27->f0x88_32;
        if (((uint8_t)v28 & 1) == 0) {
            *(uint8_t *)shadow_1 = 0;
            v27->f0x88_32 = v28 | 1;
            sub_140c46840(v27, sub_140467610(local_58, (void *)v27 + 480), shadow_1) /* likely */;
        }
    }
    v29 = *(ptr_u *)&g_14250ddc8;
    if (v29 != NULL) {
        if (*(uint64_u *)&g_14250dd80 != 0) {
            if ((int32_t)v29->f0x20_32 >= 1) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Initializing game server P2P sockets") /* likely */;
                if ((int32_t)v29->f0x20_32 >= 1) {
                    v30 = 0;
                    v31 = 0;
                    do {
                        v32 = *(ptr_u *)(v30 + v29->f0x18_64);
                        if (v32 == NULL) goto continue_b44;
                        v32->f0x40_64 = *(uint64_u *)&g_14250dd80;
                        if (*(uint64_u *)&g_14250dd80 != 0) {
                            v32->f0x30_64 = SteamGameServer_GetSteamID() /* likely */;
                        }
                    continue_b44:
                        v33 = v31 + 1;
                        v30 = v30 + 8;
                        v31 = v33;
                    } while (v31 < (int32_t)v29->f0x20_32);
                }
                v29->f0x20_32 = 0;
                if (v29->f0x24_32 != 0) {
                    v29->f0x24_32 = 0;
                    v34 = v29->f0x18_64;
                    if (v34 != 0) {
                        v29->f0x18_64 = sub_140324c10(v34, 0, 8) /* likely */;
                    }
                }
                v35 = *(ptr_u *)&g_14250dd80;
                VCALL(v35, 7)(v35, 0) /* likely */;
            }
        }
    }
    v36 = *(ptr_u *)&g_1424ffc98;
    if (v36 == NULL) {
        v37 = NULL;
    } else {
        *(uint64_u *)shadow_1 = 0;
        v37 = (struct s_140d4e8e0_44 *)sub_1405b0530(v36, 0);
        if (v37 != NULL) goto L_b60;
    }
    v38 = *(ptr_u *)&g_1424fb810;
    if (v38 == NULL) {
        return;
    }
    v39 = *(ptr_u *)&g_1424fb838;
    if (v39 != NULL) {
        v40 = v38;
    } else {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v39 = *(ptr_u *)&g_1424fb838;
        v40 = *(ptr_u *)&g_1424fb810;
        if (v39 == NULL) goto L_b58;
    }
    v41 = (struct s_140d4e8e0_46 *)v38->f0x50_64;
    if (v41 != NULL) {
        while (v41 != v39) {
            v41 = (struct s_140d4e8e0_46 *)v41->f0x80_64;
            if (v41 == NULL) goto L_b60;
        }
    L_b58:
        v42 = (struct s_140d4e8e0_47 *)v40->f0x960_64;
        if (v42 != NULL) {
            v37 = (struct s_140d4e8e0_44 *)v42->f0xe0_64;
        }
    }
L_b60:
    if (v37 == NULL) {
        return;
    }
    v43 = sub_140d42c70();
    if (v43 == 0) {
        sub_140d2fc70(v37);
        return;
    }
    v44 = (struct s_140d4e8e0_48 *)v37->f0x50_64;
    if (v44 == NULL) {
        return;
    }
    do {
        if ((uint64_t)v44 == v43) {
            sub_140d2fc70(v37);
            return;
        }
        v44 = (struct s_140d4e8e0_48 *)v44->f0x80_64;
    } while (v44 != NULL);
    return;
}
