/* sub_1404b6340 @ 0x1404b6340
 * 1218 bytes, 71 blocks, 312 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2980
 * calls:
 *   0x1404b63a2 GetOutermost
 *   0x1404b63c6 sub_1403394e0
 *   0x1404b63d2 sub_14033a5e0
 *   0x1404b644a sub_140324c10
 *   0x1404b646b memcpy (import)
 *   0x1404b647a sub_1403c4d50
 *   0x1404b64a7 (indirect)
 *   0x1404b64cb sub_140324820
 *   0x1404b64f9 (indirect)
 *   0x1404b6529 sub_140324c10
 *   0x1404b654a memcpy (import)
 *   0x1404b6559 sub_1403c4d50
 *   0x1404b6579 sub_1403963c0
 *   0x1404b658c sub_140324820
 *   0x1404b659f sub_140324820
 *   0x1404b65bc sub_140324820
 *   0x1404b65ca GetOutermost
 *   0x1404b6617 sub_140324c10
 *   0x1404b6638 memcpy (import)
 *   0x1404b6664 sub_140324c10
 *   0x1404b6685 memcpy (import)
 *   0x1404b669a sub_1403c4d50
 *   0x1404b66bc _wcsicmp (import)
 *   0x1404b66e0 sub_140324820
 *   0x1404b66f2 sub_1404b13e0
 *   0x1404b6731 sub_140324c10
 *   0x1404b6752 memcpy (import)
 *   0x1404b677e sub_140324c10
 *   0x1404b679f memcpy (import)
 *   0x1404b67ae sub_1403c4d50
 *   0x1404b67ce sub_1403963c0
 *   0x1404b67e1 sub_140324820
 * structure: 40 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba8b00 u"Read-only packages are locked, unlock them from the Tools me..."
 *   0x141ba8bc0 u"TransLevelMoveBuffer"
 *   0x141ba8bf0 u"Couldn't find streaming level: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423c171c g_1423c171c read 4
 *   0x1423de380 g_1423de380 read|write 8
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1404b6340(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b6340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1404b6340_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6340_32) == 88, "");

struct s_1404b6340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6340_0) == 60, "");

struct s_1404b6340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1108];
    uint8_t f0x454_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6340_33) == 1109, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404b6340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404b6340_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6340_34) == 136, "");

struct s_1404b6340_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6340_35) == 24, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404b6340_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6340_36) == 300, "");

struct s_1404b6340_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6340_37) == 144, "");

struct s_1404b6340_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6340_38) == 208, "");

// 0x1404b6340 sub_1404b6340 (1218 bytes)
// likely: the result (heuristic)
int32_t sub_1404b6340(struct s_1404b6340_0 *a1)
{
    struct s_1404b6340_32 *rsi; // = rsi at entry
    uint32_t v1, v8, v13, v20, v27;
    struct s_1404b6340_33 *v2;
    void *v3, *v5, *v12;
    struct s_1404b6340_34 *v4;
    uint8_t v6, v19;
    uint64_t v7, v9, v11, v14, v16, v17, v18, v21, v23, v25, v28, v30, v32;
    int32_t v10, v15, v22, v24, v29, v31;
    struct s_1404b6340_38 *v26;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c171c != 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1424fb810;
        if (v2 == NULL) {
            v1 = 0;
        } else if ((v2->f0x454_8 & 0x10) == 0) {
            v1 = 0;
        } else {
            rsi = (struct s_1404b6340_32 *)GetOutermost(a1);
            if (rsi == NULL) {
                v1 = 0;
            } else {
                v3 = *(ptr_u *)&g_1423de380;
                if (v3 == NULL) {
                    *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
                    sub_14033a5e0();
                    v3 = *(ptr_u *)&g_1423de380;
                    if (v3 == NULL) goto L_b11;
                }
                v4 = (struct s_1404b6340_34 *)rsi->f0x50_64;
                if (v4 == NULL) {
                    v1 = 0;
                    goto L_b38;
                }
                while (v4 != v3) {
                    v4 = (struct s_1404b6340_34 *)v4->f0x80_64;
                    if (v4 == NULL) {
                        v1 = 0;
                        goto L_b38;
                    }
                }
            L_b11:
                local_38 = 0;
                *(uint64_u *)local_30 = 0;
                v5 = *(ptr_u *)&g_1423e7a08;
                if (v5 == NULL) {
                    v1 = 0;
                    v6 = 0;
                } else {
                    v7 = *(uint64_u *)(*(uint64_u *)v5 + 16);
                    if (rsi->f0x38_32 != -1) {
                        sub_1403c4d50((void *)rsi + 72, &local_48);
                        v8 = *(uint32_u *)local_40;
                    } else {
                        local_48 = 0;
                        *(uint32_u *)local_40 = 16;
                        *(uint32_u *)&local_40[4] = 16;
                        v9 = sub_140324c10(0, 32, 8) /* likely */;
                        local_48 = v9;
                        v10 = *(uint32_u *)local_40;
                        if (v10 == 0) {
                            v8 = v10;
                        } else {
                            memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                            v8 = *(uint32_u *)local_40;
                        }
                    }
                    shadow_1 = 193;
                    if ((uint32_t)((fn_t)v7)(*(uint64_u *)&g_1423e7a08, v8 != 0 ? local_48 : (uint64_t)&g_141a682c0, 0, &local_38, 0) /* likely */ == 0) {
                        v1 = 193;
                        v6 = 0;
                    } else {
                        v1 = 193;
                        v6 = 1;
                    }
                }
                if (((uint8_t)v1 & 1) != 0) {
                    v1 = v1 & 0xfffffffe;
                    *(uint64_u *)local_40 = 0;
                    v11 = local_48;
                    if (v11 != 0) {
                        sub_140324820(v11) /* likely */;
                    }
                }
                if (v6 != 0) {
                    v12 = *(ptr_u *)&g_1423b8e88;
                    if (v12 != NULL) {
                        if ((uint32_t)VCALL(v12, 5)(v12, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */ != 0) {
                            if (rsi->f0x38_32 != -1) {
                                sub_1403c4d50((void *)rsi + 72, &local_48);
                                v13 = *(uint32_u *)local_40;
                            } else {
                                local_48 = 0;
                                *(uint32_u *)local_40 = 16;
                                *(uint32_u *)&local_40[4] = 16;
                                v14 = sub_140324c10(0, 32, 8) /* likely */;
                                local_48 = v14;
                                v15 = *(uint32_u *)local_40;
                                if (v15 == 0) {
                                    v13 = v15;
                                } else {
                                    memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                                    v13 = *(uint32_u *)local_40;
                                }
                            }
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Read-only packages are locked, unlock them from the Tools menu to permit changes to level: %s", v13 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
                            *(uint64_u *)local_40 = 0;
                            v16 = local_48;
                            if (v16 != 0) {
                                sub_140324820(v16) /* likely */;
                            }
                            *(uint64_u *)local_30 = 0;
                            v17 = local_38;
                            if (v17 != 0) {
                                sub_140324820(v17) /* likely */;
                            }
                            return 1;
                        }
                    }
                }
                *(uint64_u *)local_30 = 0;
                v18 = local_38;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                }
            }
        }
    }
L_b38:
    if (a1 != NULL) {
        if ((*(uint32_u *)(GetOutermost(a1) + 296) & 0x100000) != 0) {
            v19 = 1;
            goto L_b53;
        }
    }
    if ((uint64_t)a1 == *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 136)) {
        v19 = 1;
    } else {
        if (a1 != NULL) {
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_48);
                v1 = v1 | 8;
                v20 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v21 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v21;
                v22 = *(uint32_u *)local_40;
                if (v22 == 0) {
                    v20 = v22;
                } else {
                    memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                    v20 = *(uint32_u *)local_40;
                }
                v1 = v1 | 8;
            }
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v23 = sub_140324c10(0, 10, 8) /* likely */;
            local_48 = v23;
            v24 = *(uint32_u *)local_40;
            if (v24 == 0) {
                v20 = v24;
            } else {
                memcpy(v23, u"None", (int64_t)v24 << 1) /* likely */;
                v20 = *(uint32_u *)local_40;
            }
        }
        v1 = v1 | 6;
        if ((uint32_t)_wcsicmp(v20 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"TransLevelMoveBuffer") /* likely */ == 0) {
            v19 = 1;
        } else {
            v19 = 0;
        }
    }
L_b53:
    if (((uint8_t)v1 & 2) != 0) {
        *(uint64_u *)local_40 = 0;
        v25 = local_48;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
    }
    if (v19 != 0) {
        return 0;
    }
    v26 = (struct s_1404b6340_38 *)sub_1404b13e0(a1);
    if (v26 != NULL) {
        return (v26->f0xcc_32 >> 5) & 1;
    }
    if (a1 != NULL) {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_48);
            v27 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v28 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v28;
            v29 = *(uint32_u *)local_40;
            if (v29 == 0) {
                v27 = v29;
            } else {
                memcpy(v28, u"<uninitialized>", (int64_t)v29 << 1) /* likely */;
                v27 = *(uint32_u *)local_40;
            }
        }
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v30 = sub_140324c10(0, 10, 8) /* likely */;
        local_48 = v30;
        v31 = *(uint32_u *)local_40;
        if (v31 == 0) {
            v27 = v31;
        } else {
            memcpy(v30, u"None", (int64_t)v31 << 1) /* likely */;
            v27 = *(uint32_u *)local_40;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Couldn't find streaming level: %s", v27 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_40 = 0;
    v32 = local_48;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    return 0;
}
