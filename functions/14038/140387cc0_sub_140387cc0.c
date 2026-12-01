/* sub_140387cc0 @ 0x140387cc0
 * 1965 bytes, 85 blocks, 509 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140387d18 sub_140396550
 *   0x140387d4c sub_1403c4d50
 *   0x140387d7a sub_1403394e0
 *   0x140387d86 sub_14033a5e0
 *   0x140387d9a sub_1403bd850
 *   0x140387daf sub_140324820
 *   0x140387de1 sub_1403a3420
 *   0x140387ebc sub_1403a6150
 *   0x140387f1a sub_1403a3420
 *   0x140387fa9 sub_1403c4d50
 *   0x140387fcd sub_140387be0
 *   0x14038801c sub_14032f2c0
 *   0x140388047 sub_14032ef60
 *   0x1403880a8 sub_14032e9f0
 *   0x1403880d5 sub_14033d2d0
 *   0x140388100 (indirect)
 *   0x14038812a sub_14032e9f0
 *   0x14038814f sub_14033efb0
 *   0x14038815d sub_140324820
 *   0x14038816d sub_1403ab3f0
 *   0x140388192 sub_140396550
 *   0x1403881a9 sub_140324820
 *   0x1403881d5 sub_140398300
 *   0x1403881ff sub_140396550
 *   0x140388214 sub_140324820
 *   0x14038822a sub_140324820
 *   0x140388263 sub_140324c10
 *   0x140388284 memcpy (import)
 *   0x1403882b5 sub_140324c10
 *   0x1403882d6 memcpy (import)
 *   0x1403882e5 sub_1403c4d50
 *   0x14038831b sub_140324c10
 *   0x14038833c memcpy (import)
 *   0x14038834d sub_1403ab3f0
 *   0x14038837f sub_140398300
 *   0x1403883ae sub_140396550
 *   0x1403883c3 sub_140324820
 *   0x1403883d9 sub_140324820
 *   0x1403883ef sub_140324820
 *   0x14038844a sub_14037b8b0
 * structure: 42 ifs, 0 switches, 4 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b62648 u"%08X%08X%08X%08X"
 *   0x141b65100 u"Resolving cross level reference with invalid LevelIndex [%d/..."
 *   0x141b65200 u"Guid %s doesn't exist in target level %s"
 *   0x141b65260 u"Guid %s isn't loaded yet for cross level reference [%s:%s]"
 *   0x141b652e0 u"Got cross level ref pointing to %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1178 g_1422b1178 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423de380 g_1423de380 read|write 8
 *   0x1424f1f80 g_1424f1f80 read 8
 *   0x1424f1f88 g_1424f1f88 read 4
 * interface:
 *   signature: i64@rax sub_140387cc0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140387cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140387cc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_0) == 104, "");

struct s_140387cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_32) == 292, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140387cc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_33) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140387cc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[56];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_34) == 276, "");

struct s_140387cc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140387cc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_35) == 104, "");

struct s_140387cc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_36) == 60, "");

struct s_140387cc0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_37) == 8, "");

struct s_140387cc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_38) == 24, "");

struct s_140387cc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* pointer */
    uint8_t _pad_0x188[56];
    uint64_t f0x1c0_64;
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_39) == 460, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140387cc0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_40) == 12, "");

struct s_140387cc0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_41) == 360, "");

struct s_14032f2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14032ef60_0; /* likely: accessed elsewhere (types.h) */

struct s_140387cc0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2064];
    uint64_t f0x810_64; /* struct s_140387cc0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_42) == 2072, "");

struct s_140387cc0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_43) == 128, "");

struct s_140387cc0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_44) == 156, "");

struct s_140387cc0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_45) == 12, "");

struct s_140387cc0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[92];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_46) == 156, "");

struct s_140387cc0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2064];
    uint64_t f0x810_64; /* struct s_140387cc0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_47) == 2072, "");

struct s_140387cc0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387cc0_48) == 128, "");

// 0x140387cc0 sub_140387cc0 (1965 bytes)
// likely: the result (heuristic)
uint64_t sub_140387cc0(struct s_140387cc0_0 *a1, int32_t a2, int32_t a3, struct s_1403ab3f0_0 *a4, uint64_t a5)
{
    struct s_140387cc0_32 *v1;
    int32_t v2, v19, v22, v25, v26, v43, v45, v53, v57, v59, v63;
    void *v3, *v4, *v6, *v7, *v14, *v24, *v31, *v32, *v33, *v37, *v48;
    struct s_140387cc0_33 *v5;
    struct s_140387cc0_34 *v8;
    uint64_t v9, v11, v12, v20, v23, v29, v34, v35, v41, v47, v50, v51, v52, v56, v58, v60, v62, v64,
        v65, v66, v67, v68;
    struct s_140387cc0_38 *v10;
    uint32_t v13, v15, v16, v17, v18, v21, v36, v38, v39, v42, v55, v61;
    struct s_140387cc0_36 *v27;
    struct s_140387cc0_37 *v28;
    struct s_140387cc0_39 *v30;
    int64_t v40;
    struct s_140387cc0_45 *v44, *v46;
    struct s_140387cc0_40 *v49;
    struct s_140387cc0_46 *v54;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[24];
    uint32_t local_48;
    uint32_t local_44;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140387cc0_32 *)a1->f0x60_64;
    v2 = v1->f0x120_32;
    if (a2 < v2) {
        v3 = (void *)(v1->f0x118_64 + (int64_t)a2 * 24);
        *(ptr_u *)local_78 = v3;
        v4 = (void *)(((int64_t)a3 << 4) + *(uint64_u *)(v3 + 8));
        v5 = (struct s_140387cc0_33 *)sub_1403c4d50(v3, local_60);
        if (v5->f0x8_32 == 0) {
            v6 = (void *)&g_141a682c0;
        } else {
            v6 = (void *)v5->f0x0_64;
        }
        v7 = *(ptr_u *)&g_1423de380;
        if (v7 == NULL) {
            *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
            sub_14033a5e0();
            v7 = *(ptr_u *)&g_1423de380;
        }
        v8 = (struct s_140387cc0_34 *)sub_1403bd850(v7, 0, v6, 0);
        *(uint64_u *)&local_60[8] = 0;
        v9 = *(uint64_u *)local_60;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            *(uint64_u *)local_60 = 0;
        }
        if (v8 == NULL) {
            v10 = NULL;
        } else {
            local_88 = (uint64_t)&v8->f0xc8_64;
            if (v8->f0x110_32 == 0) {
                v10 = NULL;
            } else {
                v11 = sub_1403a3420(v4, 16, 0);
                v12 = v8->f0x108_64;
                v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)v8 + 256 : 0) | v12) + ((((int64_t)(int32_t)v8->f0x110_32 - 1) & (int32_t)v11) << 2));
                if (v13 == -1) {
                    v10 = NULL;
                } else {
                    v14 = (void *)v8->f0xc8_64;
                    v15 = *(uint32_u *)v4;
                    v16 = *(uint32_u *)(v4 + 4);
                    v17 = *(uint32_u *)(v4 + 8);
                    v18 = *(uint32_u *)(v4 + 12);
                    v19 = v13;
                    for (;;) {
                        v20 = ((int64_t)v19 << 5) + (uint64_t)v14;
                        if (((v18 ^ *(uint32_u *)(v20 + 12)) | (v17 ^ *(uint32_u *)(v20 + 8)) | (v16 ^ *(uint32_u *)(v20 + 4)) | (v15 ^ *(uint32_u *)v20)) == 0) break;
                        v21 = *(uint32_u *)(v20 + 24);
                        if (v21 == -1) {
                            v10 = NULL;
                            goto L_b16;
                        }
                        v19 = v21;
                    }
                    if (v20 == 0) {
                        v10 = NULL;
                    } else {
                        v10 = *(ptr_u *)(v20 + 16);
                        if (v10 != NULL) goto L_b51;
                    }
                }
            }
        L_b16:
            v22 = *(uint32_u *)&g_1424f1f88;
            if (v22 >= 1) {
                v23 = 0;
                v24 = *(ptr_u *)&g_1424f1f80;
                v25 = 0;
                v26 = v22;
                do {
                    v27 = *(ptr_u *)(*(uint64_u *)(v24 + v23) + 96);
                    if (v27->f0x38_32 == -1) {
                        v28 = (struct s_140387cc0_37 *)sub_1403a6150(&local_98, u"<uninitialized>", 1);
                        v26 = *(uint32_u *)&g_1424f1f88;
                        v24 = *(ptr_u *)&g_1424f1f80;
                    } else {
                        v28 = (void *)v27 + 72;
                    }
                    if (v28->f0x0_64 != *(uint64_u *)v3) goto continue_140387ed9;
                    v29 = (int64_t)v25 << 3;
                    local_98 = v29;
                    v30 = *(ptr_u *)(v24 + v29);
                    if (v30->f0x1c8_32 == 0) {
                        v31 = v4 + 12;
                        v32 = v4 + 8;
                        v33 = v4 + 4;
                    } else {
                        v34 = sub_1403a3420(v4, 16, 0);
                        v35 = v30->f0x1c0_64;
                        v36 = *(uint32_u *)(((v35 == 0 ? (uint64_t)v30 + 440 : 0) | v35) + ((((int64_t)(int32_t)v30->f0x1c8_32 - 1) & (int32_t)v34) << 2));
                        if (v36 == -1) {
                            v31 = v4 + 12;
                            v32 = v4 + 8;
                            v33 = v4 + 4;
                        } else {
                            v37 = (void *)v30->f0x180_64;
                            v38 = *(uint32_u *)v4;
                            v33 = v4 + 4;
                            v39 = *(uint32_u *)v33;
                            v32 = v4 + 8;
                            v31 = v4 + 12;
                            v40 = v36;
                            for (;;) {
                                v41 = (int64_t)(int32_t)v40 * 28 + (uint64_t)v37;
                                if (((*(uint32_u *)v31 ^ *(uint32_u *)(v41 + 12)) | (*(uint32_u *)v32 ^ *(uint32_u *)(v41 + 8)) | (v39 ^ *(uint32_u *)(v41 + 4)) | (v38 ^ *(uint32_u *)v41)) == 0) break;
                                v42 = *(uint32_u *)(v41 + 20);
                                if (v42 == -1) {
                                    v31 = v4 + 12;
                                    v32 = v4 + 8;
                                    v33 = v4 + 4;
                                    goto L_b33;
                                }
                                v40 = v42;
                            }
                            if ((uint32_t)v40 == -1) {
                                v43 = 0;
                            } else {
                                v43 = *(uint32_u *)(v41 + 16);
                                sub_140387be0((void *)v30 + 384, v40);
                            }
                            if (v43 != 0) {
                                v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_98 + *(uint64_u *)&g_1424f1f80) + 352) + (int64_t)v43 * 120 - 56);
                                if (v10 == NULL) {
                                    a4 = (struct s_1403ab3f0_0 *)shadow_3;
                                    goto L_b61;
                                }
                                *(uint128_u *)local_78 = *(uint128_u *)v4;
                                local_68 = (uint64_t)v10;
                                sub_14032f2c0(local_88, shadow_1, local_78, 0);
                                if (*(uint32_u *)&g_1423b8e00 != 0) {
                                    *(ptr_u *)local_60 = v10;
                                    *(uint128_u *)&local_60[8] = *(uint128_u *)v4;
                                    sub_14032ef60(*(uint64_u *)&g_1422b1178, shadow_1, local_60, 0);
                                }
                                if (*(uint32_u *)&g_1423c1728 == 0 || (*(uint64_u *)(*(uint64_u *)(shadow_0 + 2064) + 120) & 0x200000000000) != 0) {
                                    *(ptr_u *)local_60 = v10;
                                    *(uint64_u *)&local_60[8] = shadow_3;
                                    *(uint32_u *)&local_60[16] = *(uint32_u *)(a5 + 152);
                                    *(uint32_u *)&local_60[20] = *(uint32_u *)&local_60[12];
                                    sub_14032e9f0(*(uint64_u *)&g_1422b1178 + 160, shadow_1, local_60, 0);
                                    v10->f0x10_64 = v10->f0x10_64 | 0x400000;
                                }
                                *(uint64_u *)local_78 = 0;
                                *(uint64_u *)&local_78[8] = 0;
                                sub_14033d2d0(*(uint64_u *)&g_1422b1178 + 80, v4, local_78, 0);
                                v44 = *(ptr_u *)local_78;
                                v45 = *(uint32_u *)&local_78[8];
                                if (v45 != 0) {
                                    if (v45 >= 1) {
                                        v46 = v44;
                                        v47 = (uint32_t)v45;
                                        do {
                                            *(ptr_u *)(v46->f0x8_32 + v46->f0x0_64) = v10;
                                            v48 = (void *)v46->f0x0_64;
                                            VCALL(v48, 34)(v48) /* likely */;
                                            *(ptr_u *)local_60 = v10;
                                            *(uint128_u *)&local_60[8] = *(uint128_u *)v46;
                                            sub_14032e9f0(*(uint64_u *)&g_1422b1178 + 160, shadow_1, local_60, 0);
                                            v10->f0x10_64 = v10->f0x10_64 | 0x400000;
                                            v46 = (void *)v46 + 16;
                                            v47 = v47 - 1;
                                        } while (v47 != 0);
                                    }
                                    sub_14033efb0(*(uint64_u *)&g_1422b1178 + 80, v4);
                                }
                                if (v44 == NULL) goto L_b51;
                                sub_140324820(v44) /* likely */;
                                goto L_b51;
                            }
                        }
                    }
                L_b33:
                    v49 = (struct s_140387cc0_40 *)sub_1403c4d50(*(uint64_u *)local_78, local_60);
                    if (v49->f0x8_32 == 0) {
                        v50 = (uint64_t)&g_141a682c0;
                    } else {
                        v50 = v49->f0x0_64;
                    }
                    sub_140398300(local_78, u"%08X%08X%08X%08X", *(uint32_u *)v4, *(uint32_u *)v33, *(uint32_u *)v32, *(uint32_u *)v31) /* likely */;
                    sub_140396550(*(uint64_u *)&g_1422b1420, 202, u"Guid %s doesn't exist in target level %s", *(uint32_u *)&local_78[8] != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0, v50) /* likely */;
                    *(uint64_u *)&local_78[8] = 0;
                    v51 = *(uint64_u *)local_78;
                    if (v51 != 0) {
                        sub_140324820(v51) /* likely */;
                        *(uint64_u *)local_78 = 0;
                    }
                    *(uint64_u *)&local_60[8] = 0;
                    v52 = *(uint64_u *)local_60;
                    if (v52 != 0) {
                        sub_140324820(v52) /* likely */;
                    }
                    return 0;
                continue_140387ed9:
                    v53 = v25 + 1;
                    v23 = v23 + 8;
                    v25 = v53;
                } while (v25 < v26);
            }
        }
    L_b61:
        v54 = (struct s_140387cc0_46 *)a5;
        if (v54 != NULL) {
            if (v54->f0x38_32 != -1) {
                sub_1403c4d50((void *)v54 + 72, local_78);
                v55 = *(uint32_u *)&local_78[8];
            } else {
                *(uint64_u *)local_78 = 0;
                *(uint32_u *)&local_78[8] = 16;
                *(uint32_u *)&local_78[12] = 16;
                v56 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_78 = v56;
                v57 = *(uint32_u *)&local_78[8];
                if (v57 == 0) {
                    v55 = v57;
                } else {
                    memcpy(v56, u"<uninitialized>", (int64_t)v57 << 1) /* likely */;
                    v55 = *(uint32_u *)&local_78[8];
                }
            }
        } else {
            *(ptr_u *)local_78 = v54;
            *(uint32_u *)&local_78[8] = 5;
            *(uint32_u *)&local_78[12] = 5;
            v58 = sub_140324c10(0, 10, 8) /* likely */;
            *(uint64_u *)local_78 = v58;
            v59 = *(uint32_u *)&local_78[8];
            if (v59 == 0) {
                v55 = v59;
            } else {
                memcpy(v58, u"None", (int64_t)v59 << 1) /* likely */;
                v55 = *(uint32_u *)&local_78[8];
            }
        }
        v60 = v55 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0;
        if (a4 != NULL) {
            sub_1403ab3f0(a4, &local_88, 0);
            v61 = *(uint32_u *)local_80;
        } else {
            local_88 = (uint64_t)a4;
            *(uint32_u *)local_80 = 5;
            *(uint32_u *)&local_80[4] = 5;
            v62 = sub_140324c10(0, 10, 8) /* likely */;
            local_88 = v62;
            v63 = *(uint32_u *)local_80;
            if (v63 == 0) {
                v61 = v63;
            } else {
                memcpy(v62, u"None", (int64_t)v63 << 1) /* likely */;
                v61 = *(uint32_u *)local_80;
            }
        }
        v64 = v61 != 0 ? local_88 : (uint64_t)&g_141a682c0;
        sub_140398300(&local_98, u"%08X%08X%08X%08X", *(uint32_u *)v4, *(uint32_u *)(v4 + 4), *(uint32_u *)(v4 + 8), *(uint32_u *)(v4 + 12)) /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 202, u"Guid %s isn't loaded yet for cross level reference [%s:%s]", *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0, v64, v60) /* likely */;
        *(uint64_u *)local_90 = 0;
        v65 = local_98;
        if (v65 != 0) {
            sub_140324820(v65) /* likely */;
            local_98 = 0;
        }
        *(uint64_u *)local_80 = 0;
        v66 = local_88;
        if (v66 != 0) {
            sub_140324820(v66) /* likely */;
            local_88 = 0;
        }
        *(uint64_u *)&local_78[8] = 0;
        v67 = *(uint64_u *)local_78;
        if (v67 != 0) {
            sub_140324820(v67) /* likely */;
        }
        if (*(uint32_u *)&g_1423c1728 == 0 || (*(uint64_u *)(*(uint64_u *)(shadow_0 + 2064) + 120) & 0x200000000000) != 0) {
            *(uint128_u *)local_60 = *(uint128_u *)v4;
            *(ptr_u *)&local_60[16] = a4;
            local_48 = v54->f0x98_32;
            local_44 = *(uint32_u *)&local_60[12];
            sub_14037b8b0(*(uint64_u *)&g_1422b1178 + 80, shadow_1, local_60, 0);
        }
        return (uint64_t)v10;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Resolving cross level reference with invalid LevelIndex [%d/%d]", (uint32_t)a2, v2) /* likely */;
    return 0;
L_b51:
    sub_1403ab3f0(v10, local_78, 0);
    sub_140396550(*(uint64_u *)&g_1422b1420, 202, u"Got cross level ref pointing to %s", *(uint32_u *)&local_78[8] != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)&local_78[8] = 0;
    v68 = *(uint64_u *)local_78;
    if (v68 != 0) {
        sub_140324820(v68) /* likely */;
    }
    return (uint64_t)v10;
}
