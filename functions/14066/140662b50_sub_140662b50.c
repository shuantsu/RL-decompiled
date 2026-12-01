/* sub_140662b50 @ 0x140662b50
 * 1431 bytes, 76 blocks, 348 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140662c53 _wcsicmp (import)
 *   0x140662c6b _wcsicmp (import)
 *   0x140662ced sub_140396550
 *   0x140662d37 sub_140324c10
 *   0x140662d5c sub_1402d7bd0
 *   0x140662d7d sub_140324c10
 *   0x140662d92 memset (import)
 *   0x140662da6 memcpy (import)
 *   0x140662db7 sub_1403c4d50
 *   0x140662dd3 sub_140324820
 *   0x140662e10 sub_140324820
 *   0x140662e48 sub_140324c10
 *   0x140662e6b memcpy (import)
 *   0x140662e7d sub_1403ad960
 *   0x140662e8d sub_140324820
 *   0x140662edb class_141d66400::class_141d66400
 *   0x140662ef9 (indirect)
 *   0x140662f0e (indirect)
 *   0x140662f2a (indirect)
 *   0x140662f40 (indirect)
 *   0x140662f56 (indirect)
 *   0x140662f74 (indirect)
 *   0x140662f9e sub_140324c10
 *   0x140662fbd (indirect)
 *   0x140662fc9 sub_14038f7b0
 *   0x140662fd6 sub_14038f7b0
 *   0x140662fef (indirect)
 *   0x140663007 sub_140324820
 *   0x14066301b (indirect)
 *   0x140663035 sub_140324820
 *   0x140663052 sub_140324820
 *   0x14066306f sub_140324820
 *   0x1406630ac sub_140396550
 *   0x1406630c3 sub_140324820
 * structure: 36 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141c4fdc0 u"(APlayerController.TellPeerToTravelToSession): Sending NMT_P..."
 *   0x141c4ff00 u"(APlayerController.TellPeerToTravelToSession): invalid peer ..."
 *   0x141c4ff90 u"(APlayerController.TellPeerToTravelToSession): no peer net d..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140662b50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140662b50_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140662b50_1) == 66, "");

struct s_140662b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* struct s_140662b50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140662b50_32) == 416, "");

struct s_140662b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140662b50_33) == 204, "");

struct s_140662b50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint8_t _pad_0x158[24];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
    uint8_t _pad_0x182[3910];
    uint64_t f0x10c8_64; /* struct s_140662b50_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140662b50_34) == 4304, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140662b50_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140662b50_35) == 16, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140662b50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140662b50_36) == 105, "");

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140662b50 sub_140662b50 (1431 bytes)
// likely: that there is no result (heuristic)
void sub_140662b50(uint64_t a1, struct s_140662b50_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    int32_t v1, v9, v26, v33, v38, v46;
    struct s_140662b50_32 *v2;
    uint64_t v3, v5, v7, v8, v12, v15, v19, v22, v24, v27, v29, v30, v32, v34, v37, v39, v42, v43, v44,
        v45, v47;
    struct s_140662b50_33 *v4;
    uint32_t v6, v14, v25, v40;
    struct s_140662b50_34 *v10;
    uint8_t v11;
    bool v13, v16, v17, v18, v20, v21;
    int64_t v23;
    struct s_140662b50_35 *v28;
    struct s_1403ad810_0 *v31;
    struct s_140662b50_36 *v35, *v41;
    void *v36;
    uint8_t local_178;
    uint64_t local_170;
    uint8_t local_168[8];
    uint64_t local_160;
    uint8_t local_158[8];
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_118;
    uint32_t local_100;
    uint32_t local_c8;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = a6;
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v2 == NULL) {
        v3 = (uint64_t)u"(APlayerController.TellPeerToTravelToSession): no peer net driver found.";
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, v3) /* likely */;
    } else {
        v4 = (struct s_140662b50_33 *)v2->f0x198_64;
        if (v4 == NULL) {
            v5 = (uint64_t)u"(APlayerController.TellPeerToTravelToSession): no peer net driver found.";
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, v5) /* likely */;
        } else {
            if (a2->f0x8_64 == 0) {
                v6 = a2->f0x38_32;
                if ((v6 == 0 ? 0 : v6 - 1) == 0 && a2->f0x0_64 == 0) {
                    v7 = (uint64_t)u"(APlayerController.TellPeerToTravelToSession): invalid peer netid.";
                    sub_140396550(*(uint64_u *)&g_1422b1420, 772, v7) /* likely */;
                    goto L_b73;
                }
            }
            if ((int32_t)v4->f0xc8_32 >= 1) {
                v8 = 0;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(*(uint64_u *)(v2->f0x198_64 + 192) + v8);
                    if (v10 == NULL) goto continue_b69;
                    v11 = v10->f0x180_8;
                    if (v11 != a2->f0x40_8 || v10->f0x181_8 != a2->f0x41_8) goto continue_b69;
                    if (v11 == 2 || v11 == 3) {
                        if (v10->f0x140_64 == 0 || a2->f0x0_64 == 0) {
                            v12 = v10->f0x148_64;
                            if (v12 == 0) {
                                v13 = v10->f0x140_64 == a2->f0x0_64;
                                v14 = v13;
                            } else {
                                v15 = a2->f0x8_64;
                                if (v15 == 0) {
                                    v16 = v10->f0x140_64 == a2->f0x0_64;
                                    v14 = v16;
                                } else if (v12 != v15 || v10->f0x150_64 != a2->f0x10_64) {
                                    v14 = 0;
                                } else {
                                    v14 = 1;
                                }
                            }
                        } else {
                            v17 = v10->f0x140_64 == a2->f0x0_64;
                            v14 = v17;
                        }
                    } else if (v11 != 11) {
                        v18 = v10->f0x140_64 == a2->f0x0_64;
                        v14 = v18;
                    } else {
                        if (a2->f0x38_32 == 0) {
                            v19 = (uint64_t)&g_141a682c0;
                        } else {
                            v19 = a2->f0x30_64;
                        }
                        if (v10->f0x178_32 == 0) {
                            v20 = (uint32_t)_wcsicmp(&g_141a682c0, v19) /* likely */ == 0;
                            v2 = *(ptr_u *)&g_1424ffc98;
                            v14 = v20;
                        } else {
                            v21 = (uint32_t)_wcsicmp(v10->f0x170_64, v19) /* likely */ == 0;
                            v2 = *(ptr_u *)&g_1424ffc98;
                            v14 = v21;
                        }
                    }
                    if (v14 == 0) goto continue_b69;
                    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"(APlayerController.TellPeerToTravelToSession): Sending NMT_PeerNewHostTravelSession. Notifying peer=0x%016I64X to travel to new host with migrated session.", a2->f0x0_64) /* likely */;
                    local_170 = 0;
                    *(uint32_u *)&local_168[4] = 0;
                    local_160 = 0;
                    *(uint64_u *)local_158 = 0;
                    local_150 = 0;
                    *(uint64_u *)local_148 = 0;
                    *(uint32_u *)local_168 = 0;
                    if (v1 == 0) {
                        v22 = 0;
                        v23 = 0;
                        v24 = 0;
                    } else {
                        *(uint32_u *)&local_168[4] = v1;
                        if (v1 < 1) {
                            v22 = 0;
                            v23 = (uint32_t)v1;
                            v24 = 0;
                        } else {
                            v24 = sub_140324c10(0, (uint32_t)v1, 8) /* likely */;
                            local_170 = v24;
                            v22 = *(uint32_u *)local_168;
                            v23 = *(uint32_u *)&local_168[4];
                        }
                    }
                    v25 = v1 + v22;
                    *(uint32_u *)local_168 = v25;
                    if ((int32_t)v25 > (int32_t)v23) {
                        v26 = (uint32_t)sub_1402d7bd0(v25, v23, 1);
                        *(uint32_u *)&local_168[4] = v26;
                        v27 = local_170;
                        if (v27 != 0 || v26 >= 1) {
                            v24 = sub_140324c10(v27, (uint32_t)v26, 8) /* likely */;
                            local_170 = v24;
                        } else {
                            v24 = 0;
                        }
                    }
                    memset((int32_t)v22 + v24, 0, (int64_t)v1) /* likely */;
                    memcpy(local_170, a5, (int64_t)v1) /* likely */;
                    v28 = (struct s_140662b50_35 *)sub_1403c4d50(&shadow_2, &local_130);
                    if ((void *)&local_160 != v28) {
                        v29 = local_160;
                        if (v29 != 0) {
                            sub_140324820(v29) /* likely */;
                        }
                        local_160 = v28->f0x0_64;
                        v28->f0x0_64 = 0;
                        *(uint32_u *)local_158 = v28->f0x8_32;
                        *(uint32_u *)&local_158[4] = v28->f0xc_32;
                        v28->f0x8_64 = 0;
                    }
                    local_128 = 0;
                    v30 = local_130;
                    if (v30 != 0) {
                        sub_140324820(v30) /* likely */;
                        local_130 = 0;
                    }
                    v31 = (struct s_1403ad810_0 *)shadow_3;
                    if (v31 != NULL) {
                        sub_1403ad960(v31, &local_140, 0);
                    } else {
                        local_140 = 0;
                        *(uint32_u *)local_138 = 5;
                        *(uint32_u *)&local_138[4] = 5;
                        v32 = sub_140324c10(0, 10, 8) /* likely */;
                        local_140 = v32;
                        v33 = *(uint32_u *)local_138;
                        if (v33 != 0) {
                            memcpy(v32, u"None", (int64_t)v33 << 1) /* likely */;
                        }
                    }
                    v34 = local_150;
                    if (v34 != 0) {
                        sub_140324820(v34) /* likely */;
                    }
                    local_150 = local_140;
                    local_140 = 0;
                    *(uint32_u *)local_148 = *(uint32_u *)local_138;
                    *(uint32_u *)&local_148[4] = *(uint32_u *)&local_138[4];
                    *(uint64_u *)local_138 = 0;
                    v35 = (struct s_140662b50_36 *)v10->f0x10c8_64;
                    if (v35 != NULL && (v35->f0x68_8 & 2) == 0) {
                        class_141d66400__ctor((struct class_141d66400 *)&local_118, v35, 0);
                        local_178 = 25;
                        VCALL(&local_118, 1)(&local_118, &local_178, 1) /* likely */;
                        VCALL(&local_118, 6)(&local_118, (int64_t)*(int32_u *)local_168, (int64_t)*(int32_u *)&local_168[4]) /* likely */;
                        v36 = (void *)local_118;
                        if (local_c8 == 0) {
                            v37 = 4;
                        } else {
                            VTCALL(v36, 1)(&local_118, &local_168[3], 1) /* likely */;
                            VCALL(&local_118, 1)(&local_118, &local_168[2], 1) /* likely */;
                            VCALL(&local_118, 1)(&local_118, &local_168[1], 1) /* likely */;
                            v36 = (void *)local_118;
                            v37 = 1;
                        }
                        ((fn_t)*(uint64_u *)(v36 + 8))(&local_118, local_168, v37) /* likely */;
                        v38 = *(uint32_u *)local_168;
                        v39 = local_170;
                        if (local_100 == 0) {
                            v40 = v38;
                        } else {
                            *(uint32_u *)&local_168[4] = v38;
                            if (v39 != 0 || v38 >= 1) {
                                v39 = sub_140324c10(v39, (uint32_t)v38, 8) /* likely */;
                                local_170 = v39;
                                v40 = *(uint32_u *)local_168;
                            } else {
                                v40 = v38;
                            }
                        }
                        VCALL(&local_118, 1)(&local_118, v39, v40) /* likely */;
                        sub_14038f7b0(sub_14038f7b0(&local_118, &local_160), &local_150);
                        v41 = (struct s_140662b50_36 *)v10->f0x10c8_64;
                        VCALL(v41, 85)(v41, &local_118, 1) /* likely */;
                        local_80 = 0;
                        v42 = local_88;
                        if (v42 != 0) {
                            sub_140324820(v42) /* likely */;
                        }
                    }
                    VCALL(v10, 85)(v10, 1, 0) /* likely */;
                    *(uint64_u *)local_148 = 0;
                    v43 = local_150;
                    if (v43 != 0) {
                        sub_140324820(v43) /* likely */;
                        local_150 = 0;
                    }
                    *(uint64_u *)local_158 = 0;
                    v44 = local_160;
                    if (v44 != 0) {
                        sub_140324820(v44) /* likely */;
                        local_160 = 0;
                    }
                    *(uint64_u *)local_168 = 0;
                    v45 = local_170;
                    if (v45 != 0) {
                        sub_140324820(v45) /* likely */;
                    }
                    v2 = *(ptr_u *)&g_1424ffc98;
                continue_b69:
                    v46 = v9 + 1;
                    v8 = v8 + 8;
                    v9 = v46;
                } while (v9 < *(int32_u *)(v2->f0x198_64 + 200));
            }
        }
    }
L_b73:
    a2->f0x38_64 = 0;
    v47 = a2->f0x30_64;
    if (v47 != 0) {
        sub_140324820(v47) /* likely */;
        a2->f0x30_64 = 0;
    }
    return;
}
