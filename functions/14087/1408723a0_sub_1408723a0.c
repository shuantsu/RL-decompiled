/* sub_1408723a0 @ 0x1408723a0
 * 1336 bytes, 72 blocks, 357 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408723f2 sub_1403c4d50
 *   0x140872419 sub_140324c10
 *   0x140872446 sub_1402f7c70
 *   0x140872455 sub_140324820
 *   0x140872468 sub_140324820
 *   0x140872491 sub_1406fb940
 *   0x1408724b5 sub_14032a870
 *   0x1408724c5 sub_14088fbe0
 *   0x140872531 sub_140324c10
 *   0x14087255f sub_1402f7c70
 *   0x14087256f sub_140324820
 *   0x140872598 sub_1406fb940
 *   0x1408725b7 sub_14032a870
 *   0x1408725c7 sub_14088fbe0
 *   0x140872611 sub_140324820
 *   0x14087261f sub_140324820
 *   0x140872640 sub_1403a6150
 *   0x14087265e sub_1403a6150
 *   0x140872678 sub_1403a79e0
 *   0x14087269f sub_140337d50
 *   0x1408726c8 sub_140324820
 *   0x1408726e3 sub_1403c4d50
 *   0x1408726f9 sub_14032a870
 *   0x14087270e sub_140324820
 *   0x14087271f sub_14088fbe0
 *   0x14087275c sub_1403c4d50
 *   0x14087277b sub_14032a870
 *   0x140872793 sub_140324820
 *   0x1408727a4 sub_14088fbe0
 *   0x140872805 sub_1403c4d50
 *   0x14087281d sub_14032a870
 *   0x140872834 sub_140324820
 *   0x140872849 sub_14088fbe0
 *   0x140872875 sub_140324820
 *   0x140872887 sub_140324820
 * structure: 40 ifs, 0 switches, 2 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1408723a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408723a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14032a870_0 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_2) == 124, "");

struct s_1402f7c70_0; /* likely: accessed elsewhere (types.h) */

struct s_14032a870_0; /* likely: accessed elsewhere (types.h) */

struct s_1408723a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_14032a870_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_32) == 208, "");

struct s_1408723a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408723a0_34 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_33) == 204, "");

struct s_1408723a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_34) == 492, "");

struct s_1408723a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_14032a870_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_35) == 208, "");

struct s_1408723a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408723a0_37 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_36) == 204, "");

struct s_1408723a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_37) == 492, "");

struct s_1408723a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14032a870_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_38) == 88, "");

struct s_1408723a0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_39) == 12, "");

struct s_1408723a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408723a0_41 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_40) == 204, "");

struct s_1408723a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_41) == 492, "");

struct s_1408723a0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_42) == 12, "");

struct s_1408723a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408723a0_44 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_43) == 204, "");

struct s_1408723a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_44) == 492, "");

struct s_1408723a0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14032a870_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_45) == 88, "");

struct s_1408723a0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_46) == 12, "");

struct s_1408723a0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408723a0_48 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_47) == 204, "");

struct s_1408723a0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408723a0_48) == 492, "");

// 0x1408723a0 sub_1408723a0 (1336 bytes)
// likely: the result (heuristic)
uint64_t sub_1408723a0(void *a1, void *a2, struct s_1408723a0_2 *a3, ...)
{
    uint64_t r9; // = r9 at entry
    struct s_1402f7c70_0 *v1;
    void *v2, *v30;
    uint64_t v3, v4, v5, v7, v9, v10, v14, v16, v18, v20, v22, v25, v27, v28, v32, v33, v36, v37;
    struct s_1408723a0_42 *v6;
    struct s_1408723a0_43 *v8;
    int32_t v11, v17, v23;
    struct s_1408723a0_45 *v12;
    struct s_1408723a0_46 *v13;
    struct s_1408723a0_47 *v15;
    struct s_1408723a0_32 *v19;
    uint32_t v21, v31;
    struct s_1408723a0_39 *v24;
    struct s_1408723a0_40 *v26;
    struct s_1408723a0_33 *v29;
    struct s_1408723a0_35 *v34;
    struct s_1408723a0_36 *v35;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = r9;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    *(uint32_u *)a2 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    v1 = (struct s_1402f7c70_0 *)sub_1403c4d50(&shadow_3, &local_48);
    local_58 = 0;
    *(uint32_u *)local_50 = 2;
    *(uint32_u *)&local_50[4] = 2;
    v2 = (void *)sub_140324c10(0, 4, 8) /* likely */;
    local_58 = (uint64_t)v2;
    *(uint32_u *)v2 = 46;
    v3 = sub_1402f7c70(v1, &local_58, &local_78, &local_98, 0, 0);
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    *(uint64_u *)local_40 = 0;
    v4 = local_48;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v5 = local_78;
    if ((uint32_t)v3 == 0) {
        v6 = (struct s_1408723a0_42 *)sub_1403c4d50(&shadow_3, &local_48);
        if (v6->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v6->f0x0_64;
        }
        v8 = (struct s_1408723a0_43 *)sub_14032a870(a3->f0x50_64, v7);
        *(uint64_u *)local_40 = 0;
        v9 = local_48;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_48 = 0;
        }
        if (v8 != NULL) {
            if ((uint32_t)sub_14088fbe0(v8) != 0) {
                *(uint32_u *)a1 = v8->f0x98_32;
                if ((*(uint32_u *)(v8->f0x50_64 + 488) & 0x20000) == 0) goto L_b64;
                *(uint32_u *)a2 = v8->f0xc8_32;
                goto L_b64;
            }
        }
        if ((int32_t)a3->f0x78_32 >= 1) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + a3->f0x70_64);
                if (v12 == NULL) goto continue_b61;
                v13 = (struct s_1408723a0_46 *)sub_1403c4d50(&shadow_3, &local_48);
                if (v13->f0x8_32 == 0) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = v13->f0x0_64;
                }
                v15 = (struct s_1408723a0_47 *)sub_14032a870(v12->f0x50_64, v14);
                *(uint64_u *)local_40 = 0;
                v16 = local_48;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    local_48 = 0;
                }
                if (v15 == NULL) goto continue_b61;
                if ((uint32_t)sub_14088fbe0(v15) == 0) goto continue_b61;
                *(uint32_u *)shadow_0 = v15->f0x98_32;
                if ((*(uint32_u *)(v15->f0x50_64 + 488) & 0x20000) == 0) {
                    a3 = (struct s_1408723a0_2 *)v12;
                    goto L_b64;
                }
                *(uint32_u *)shadow_1 = v15->f0xc8_32;
                a3 = (struct s_1408723a0_2 *)v12;
                goto L_b64;
            continue_b61:
                v17 = v11 + 1;
                v10 = v10 + 8;
                v11 = v17;
            } while (v11 < (int32_t)a3->f0x78_32);
        }
        a3 = NULL;
    } else {
        v18 = *(uint32_u *)local_70 != 0 ? v5 : (uint64_t)&g_141a682c0;
        v19 = (struct s_1408723a0_32 *)sub_1406fb940(a3->f0x50_64, v18);
        if (v19 == NULL) {
            sub_1403a6150(&local_a8, v18, 1);
            sub_1403a6150(local_a0, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0, 1);
            local_88 = 0;
            *(uint64_u *)local_80 = 0;
            sub_1403a79e0(a3, &local_88, 0);
            if (*(int32_u *)local_80 < 1) {
                a3 = NULL;
            } else {
                v20 = 0;
                v21 = 0;
                for (;;) {
                    a3 = *(ptr_u *)(local_88 + v20);
                    v22 = sub_140337d50(a3, &shadow_1);
                    if (*(uint64_u *)v22 == local_a8) break;
                    v23 = v21 + 1;
                    if (v23 >= *(int32_u *)local_80) {
                        a3 = NULL;
                        goto L_b30;
                    }
                    v20 = v20 + 8;
                    v21 = v23;
                }
                if (a3 != NULL) {
                    v24 = (struct s_1408723a0_39 *)sub_1403c4d50(local_a0, &local_48);
                    if (v24->f0x8_32 == 0) {
                        v25 = (uint64_t)&g_141a682c0;
                    } else {
                        v25 = v24->f0x0_64;
                    }
                    v26 = (struct s_1408723a0_40 *)sub_14032a870(a3->f0x50_64, v25);
                    *(uint64_u *)local_40 = 0;
                    v27 = local_48;
                    if (v27 != 0) {
                        sub_140324820(v27) /* likely */;
                        local_48 = 0;
                    }
                    if (v26 == NULL) {
                        a3 = NULL;
                    } else if ((uint32_t)sub_14088fbe0(v26) == 0) {
                        a3 = NULL;
                    } else {
                        *(uint32_u *)a1 = v26->f0x98_32;
                        if ((*(uint32_u *)(v26->f0x50_64 + 488) & 0x20000) != 0) {
                            *(uint32_u *)a2 = v26->f0xc8_32;
                        }
                    }
                }
            }
        L_b30:
            *(uint64_u *)local_80 = 0;
            v28 = local_88;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
            }
        } else {
            v29 = (struct s_1408723a0_33 *)sub_14032a870(v19->f0xc8_64, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0);
            if (v29 != NULL) {
                if ((uint32_t)sub_14088fbe0(v29) != 0) {
                    *(uint32_u *)a1 = v29->f0x98_32 + v19->f0x98_32;
                    if ((*(uint32_u *)(v29->f0x50_64 + 488) & 0x20000) != 0) {
                        *(uint32_u *)a2 = v29->f0xc8_32;
                    }
                    goto L_b64;
                }
            }
            local_68 = 0;
            *(uint64_u *)local_60 = 0;
            local_58 = 0;
            *(uint64_u *)local_50 = 0;
            local_48 = 0;
            *(uint32_u *)local_40 = 2;
            *(uint32_u *)&local_40[4] = 2;
            v30 = (void *)sub_140324c10(0, 4, 8) /* likely */;
            local_48 = (uint64_t)v30;
            *(uint32_u *)v30 = 46;
            v31 = (uint32_t)sub_1402f7c70(&local_98, &local_48, &local_68, &local_58, 0, 0);
            if (v30 != NULL) {
                sub_140324820(v30) /* likely */;
            }
            v32 = local_58;
            v33 = local_68;
            if (v31 == 0) {
                a3 = NULL;
            } else {
                v34 = (struct s_1408723a0_35 *)sub_1406fb940(v19->f0xc8_64, *(uint32_u *)local_60 != 0 ? v33 : (uint64_t)&g_141a682c0);
                if (v34 == NULL) {
                    a3 = NULL;
                } else {
                    v35 = (struct s_1408723a0_36 *)sub_14032a870(v34->f0xc8_64, *(uint32_u *)local_50 != 0 ? v32 : (uint64_t)&g_141a682c0);
                    if (v35 == NULL) {
                        a3 = NULL;
                    } else if ((uint32_t)sub_14088fbe0(v35) == 0) {
                        a3 = NULL;
                    } else {
                        *(uint32_u *)shadow_0 = v35->f0x98_32 + v34->f0x98_32 + v19->f0x98_32;
                        if ((*(uint32_u *)(v35->f0x50_64 + 488) & 0x20000) != 0) {
                            *(uint32_u *)shadow_1 = v35->f0xc8_32;
                        }
                    }
                }
            }
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
            }
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
            }
        }
    }
L_b64:
    *(uint64_u *)local_90 = 0;
    v36 = local_98;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
        local_98 = 0;
    }
    v37 = local_78;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    return (uint64_t)a3;
}
