/* sub_140edd090 @ 0x140edd090
 * 1006 bytes, 60 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edd0c6 sub_140709e70
 *   0x140edd0e1 sub_1403963c0
 *   0x140edd0ee sub_140f0a4e0
 *   0x140edd12f sub_140324c10
 *   0x140edd14f memcpy (import)
 *   0x140edd17e sub_140324c10
 *   0x140edd1d6 sub_140324820
 *   0x140edd1eb sub_140324820
 *   0x140edd20c sub_1403963c0
 *   0x140edd268 sub_1403c4d50
 *   0x140edd29c sub_140afc070
 *   0x140edd2a8 sub_140afe170
 *   0x140edd2de sub_1403c4d50
 *   0x140edd306 sub_140afc070
 *   0x140edd312 sub_140afe170
 *   0x140edd327 sub_1403ada40
 *   0x140edd35b sub_1403b9410
 *   0x140edd37c sub_140b064c0
 *   0x140edd387 sub_140f49810
 *   0x140edd3b1 sub_140f4a310
 *   0x140edd3fe sub_1408d5c20
 *   0x140edd40f sub_1408669f0
 *   0x140edd42b sub_1403963c0
 *   0x140edd44c sub_1403963c0
 *   0x140edd45f sub_140324820
 * structure: 35 ifs, 0 switches, 4 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e7f5e0 u"[InterpTrackTriggerVehicleFX_TA] Cannot create particle syst..."
 *   0x141e7f6a0 u"[InterpTrackTriggerVehicleFX_TA] Vehicle for player %s does ..."
 *   0x141e7f750 u"[InterpTrackTriggerVehicleFX_TA] Failed to find attachment n..."
 *   0x141e7f7e0 u"[InterpTrackTriggerVehicleFX_TA] Attachment %s is not a part..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142508d60 g_142508d60 read|write 8
 * interface:
 *   signature: void sub_140edd090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edd090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140edd090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd090_1) == 120, "");

struct class_141ec4720; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_64 */

struct class_141b5d3a0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x270_64, f0x7f8_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140edd090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd090_32) == 644, "");

struct s_140edd090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64; /* struct s_140edd090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd090_33) == 1048, "");

struct s_140edd090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd090_34) == 660, "");

struct s_140edd090_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd090_35) == 10, "");

struct s_140edd090_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd090_36) == 12, "");

struct s_140edd090_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140edd090_38 * */
    uint8_t _pad_0x58[520];
    uint64_t f0x260_64; /* struct s_140b064c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd090_37) == 616, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140edd090_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140edd090_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd090_38) == 136, "");

struct s_140edd090_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd090_39) == 12, "");

struct s_140edd090_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd090_40) == 724, "");

struct s_140b064c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140edd090_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140edd090_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd090_41) == 136, "");

struct s_1408d5c20_0; /* likely: accessed elsewhere (types.h) */

// 0x140edd090 sub_140edd090 (1006 bytes)
// likely: that there is no result (heuristic)
void sub_140edd090(struct class_141ec4720 *a1, struct s_140edd090_1 *a2)
{
    struct class_141b5d3a0 *v1, *v9;
    struct s_140edd090_32 *v2;
    void *v3, *v11;
    uint64_t v4, v5, v12, v15, v18, v20, v23, v27, v30, v31;
    struct s_140edd090_37 *v6;
    struct class_141b5e8a8 *v7;
    struct s_140edd090_38 *v8;
    struct s_140edd090_40 *v10;
    struct s_1408d5c20_0 *v13;
    struct s_140edd090_41 *v14, *v16;
    struct s_140edd090_39 *v17;
    struct s_140edd090_36 *v19;
    struct s_140edd090_35 *v21;
    struct s_140edd090_33 *v22;
    uint32_t v24, v28, v29;
    struct s_140edd090_34 *v25;
    int32_t v26;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    if (a1->f0xe8_64 != 0) {
        return;
    }
    v1 = (struct class_141b5d3a0 *)sub_140709e70(a2);
    if (v1 != NULL) {
        v2 = (struct s_140edd090_32 *)sub_140f0a4e0(a2);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x278_64;
            v4 = (int64_t)(int32_t)v2->f0x280_32 * 304 + (uint64_t)v3;
            v5 = a1->f0xe0_64;
            while ((uint64_t)v3 != v4) {
                if (*(uint64_u *)v3 != v5) goto continue_140edd255;
                v6 = *(ptr_u *)(v3 + 48);
                if (v6 != NULL) {
                    v7 = *(ptr_u *)&g_142508d60;
                    if (v7 == NULL) {
                        *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
                        sub_140afe170();
                        v7 = *(ptr_u *)&g_142508d60;
                        if (v7 == NULL) goto L_b33;
                    }
                    v8 = (struct s_140edd090_38 *)v6->f0x50_64;
                    if (v8 == NULL) goto L_b31;
                    while ((void *)v8 != v7) {
                        v8 = (struct s_140edd090_38 *)v8->f0x80_64;
                        if (v8 == NULL) goto L_b31;
                    }
                L_b33:
                    *(uint64_u *)shadow_0 = 0;
                    if (v7 == NULL) {
                        *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
                        sub_140afe170();
                        v7 = *(ptr_u *)&g_142508d60;
                    }
                    if ((uint64_t)v1 != 0xffffffffffffffff) {
                        v9 = v1;
                    } else {
                        v9 = (struct class_141b5d3a0 *)sub_1403ada40();
                    }
                    v10 = (struct s_140edd090_40 *)sub_1403b9410(v7, v9, *(uint64_u *)shadow_0, 0x400000000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                    a1->f0xe8_64 = (uint64_t)v10;
                    v10->f0x2d0_32 = v10->f0x2d0_32 & 0xfffffffe;
                    sub_140b064c0(a1->f0xe8_64, v6->f0x260_64);
                    v11 = v3 + 16;
                    if (*(uint64_u *)v11 == 0) {
                        sub_1408669f0(v1, a1->f0xe8_64);
                        return;
                    }
                    v12 = sub_140f49810();
                    if (v12 == 0) {
                        v13 = (struct s_1408d5c20_0 *)v1->f0x270_64;
                    } else {
                        v14 = (struct s_140edd090_41 *)v1->f0x50_64;
                        while (v14 != NULL) {
                            if ((uint64_t)v14 == v12) {
                                v13 = (struct s_1408d5c20_0 *)v1->f0x270_64;
                                goto L_b50;
                            }
                            v14 = (struct s_140edd090_41 *)v14->f0x80_64;
                        }
                        v15 = sub_140f4a310();
                        if (v15 != 0) {
                            v16 = (struct s_140edd090_41 *)v1->f0x50_64;
                            if (v16 == NULL) {
                                return;
                            }
                            while ((uint64_t)v16 != v15) {
                                v16 = (struct s_140edd090_41 *)v16->f0x80_64;
                                if (v16 == NULL) {
                                    return;
                                }
                            }
                        }
                        v13 = (struct s_1408d5c20_0 *)v1->f0x7f8_64;
                    }
                L_b50:
                    if (v13 == NULL) {
                        return;
                    }
                    sub_1408d5c20(v13, a1->f0xe8_64, *(uint64_u *)v11);
                    return;
                }
            L_b31:
                v17 = (struct s_140edd090_39 *)sub_1403c4d50((void *)a1 + 224, &local_48);
                if (v17->f0x8_32 == 0) {
                    v18 = (uint64_t)&g_141a682c0;
                } else {
                    v18 = v17->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[InterpTrackTriggerVehicleFX_TA] Attachment %s is not a particle system", v18) /* likely */;
                *(uint64_u *)local_40 = 0;
                goto L_b57;
            continue_140edd255:
                v3 = v3 + 304;
            }
            v19 = (struct s_140edd090_36 *)sub_1403c4d50((void *)a1 + 224, &local_48);
            if (v19->f0x8_32 == 0) {
                v20 = (uint64_t)&g_141a682c0;
            } else {
                v20 = v19->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[InterpTrackTriggerVehicleFX_TA] Failed to find attachment named %s", v20) /* likely */;
            *(uint64_u *)local_40 = 0;
        L_b57:
            v21 = (struct s_140edd090_35 *)local_48;
            if (v21 == NULL) {
                return;
            }
        } else {
            v22 = (struct s_140edd090_33 *)a2->f0x70_64;
            if (v22 == NULL) {
                local_58 = 0;
                local_50 = 5;
                local_4c = 5;
                v21 = (struct s_140edd090_35 *)sub_140324c10(0, 10, 8) /* likely */;
                local_58 = (uint64_t)v21;
                v21->f0x0_64 = 0x4c004c0055004e;
                v21->f0x8_16 = 0;
                v23 = (uint64_t)&local_58;
                v24 = 2;
            } else {
                v25 = (struct s_140edd090_34 *)v22->f0x410_64;
                v26 = v25->f0x290_32;
                local_48 = 0;
                *(uint32_u *)local_40 = v26;
                *(uint32_u *)&local_40[4] = v26;
                if (v26 < 1) {
                    v21 = NULL;
                } else {
                    v21 = (struct s_140edd090_35 *)sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
                    local_48 = (uint64_t)v21;
                }
                if (v26 != 0) {
                    memcpy(v21, v25->f0x288_64, (int64_t)v26 << 1) /* likely */;
                }
                v23 = (uint64_t)&local_48;
                v24 = 1;
            }
            local_38 = (uint64_t)v21;
            *(uint64_u *)v23 = 0;
            v27 = v23 + 8;
            v28 = *(uint32_u *)v27;
            local_30 = v28;
            local_2c = *(uint32_u *)(v23 + 12);
            *(uint64_u *)v27 = 0;
            if (((uint8_t)v24 & 2) != 0) {
                v29 = v24 & 0xfffffffd;
                *(uint32_u *)shadow_0 = v29;
                v30 = local_58;
                if (v30 == 0) {
                    v24 = v29;
                } else {
                    sub_140324820(v30) /* likely */;
                    v24 = v29;
                }
            }
            if (((uint8_t)v24 & 1) != 0) {
                v31 = local_48;
                if (v31 != 0) {
                    sub_140324820(v31) /* likely */;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[InterpTrackTriggerVehicleFX_TA] Vehicle for player %s does not have FX initialized yet", v28 != 0 ? (uint64_t)v21 : (uint64_t)&g_141a682c0) /* likely */;
            if (v21 == NULL) {
                return;
            }
        }
        sub_140324820(v21) /* likely */;
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[InterpTrackTriggerVehicleFX_TA] Cannot create particle system, group actor is not set") /* likely */;
    }
    return;
}
