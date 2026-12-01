/* sub_140707860 @ 0x140707860
 * 989 bytes, 60 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407078a5 sub_1403c4d50
 *   0x1407078cc sub_140324c10
 *   0x1407078f9 sub_1402f7c70
 *   0x140707908 sub_140324820
 *   0x14070791b sub_140324820
 *   0x140707944 sub_1406fb940
 *   0x140707964 sub_14032a870
 *   0x14070798f sub_1403a6150
 *   0x1407079b0 sub_1403a6150
 *   0x1407079c9 sub_1403a79e0
 *   0x1407079ef sub_140337d50
 *   0x140707a1d sub_140324820
 *   0x140707a35 sub_1403c4d50
 *   0x140707a4b sub_14032a870
 *   0x140707a62 sub_140324820
 *   0x140707a76 sub_1403c4d50
 *   0x140707a95 sub_14032a870
 *   0x140707aaa sub_140324820
 *   0x140707acc sub_1406fb940
 *   0x140707af5 sub_1403a6150
 *   0x140707b3f (indirect)
 *   0x140707b83 sub_1403a6150
 *   0x140707bcf (indirect)
 *   0x140707c0b sub_140324820
 *   0x140707c19 sub_140324820
 * structure: 33 ifs, 0 switches, 6 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c7d4a0 u"MatineeValue"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140707860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140707860_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140707860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14032a870_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707860_0) == 88, "");

struct s_1402f7c70_0; /* likely: accessed elsewhere (types.h) */

struct s_14032a870_0; /* likely: accessed elsewhere (types.h) */

struct s_140707860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14032a870_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707860_32) == 208, "");

struct s_14032a870_16; /* likely: accessed elsewhere (types.h) */

struct s_140707860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14032a870_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707860_33) == 88, "");

struct s_140707860_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707860_34) == 12, "");

struct s_140707860_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707860_35) == 12, "");

struct s_140707860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140707860_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707860_36) == 208, "");

struct s_140707860_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140707860_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707860_37) == 144, "");

struct s_140707860_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140707860_39 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140707860_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707860_38) == 104, "");

struct s_140707860_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707860_39) == 492, "");

struct s_140707860_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707860_40) == 8, "");

// 0x140707860 sub_140707860 (989 bytes)
// likely: the result; parameter a4 (heuristic)
void *sub_140707860(struct s_140707860_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1402f7c70_0 *v1;
    void *v2;
    uint64_t v3, v4, v5, v7, v9, v10, v15, v17, v20, v23, v24, v25;
    struct s_140707860_35 *v6;
    struct s_14032a870_16 *v8;
    struct s_14032a870_16 *v11;
    struct s_140707860_36 *v12;
    struct s_140707860_37 *v13;
    struct s_140707860_40 *v14;
    struct s_140707860_32 *v16;
    uint32_t v18;
    struct s_140707860_33 *v19;
    int32_t v21;
    struct s_140707860_34 *v22;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    v1 = (struct s_1402f7c70_0 *)sub_1403c4d50(&shadow_1, &local_80);
    local_70 = 0;
    *(uint32_u *)local_68 = 2;
    *(uint32_u *)&local_68[4] = 2;
    v2 = (void *)sub_140324c10(0, 4, 8) /* likely */;
    local_70 = (uint64_t)v2;
    *(uint32_u *)v2 = 46;
    v3 = sub_1402f7c70(v1, &local_70, &local_50, &local_60, 0, 0);
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    local_78 = 0;
    v4 = local_80;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v5 = local_50;
    if ((uint32_t)v3 == 0) {
        v6 = (struct s_140707860_35 *)sub_1403c4d50(&shadow_1, &local_70);
        if (v6->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v6->f0x0_64;
        }
        v8 = (struct s_14032a870_16 *)sub_14032a870(a1->f0x50_64, v7);
        *(uint64_u *)local_68 = 0;
        v9 = local_70;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        v10 = local_60;
        if (v8 != NULL) {
            *(ptr_u *)shadow_2 = a1;
            v11 = (struct s_14032a870_16 *)v8;
        } else {
            v12 = (struct s_140707860_36 *)sub_1406fb940(a1->f0x50_64, *(uint32_u *)local_58 != (uint32_t)(uint64_t)v8 ? v10 : (uint64_t)&g_141a682c0);
            if (v12 == NULL) {
                v11 = (struct s_14032a870_16 *)v8;
            } else {
                v13 = (struct s_140707860_37 *)v12->f0xc8_64;
                sub_1403a6150(&shadow_3, u"MatineeValue", 0);
                if (shadow_3 == (uint64_t)v8) {
                    v11 = (struct s_14032a870_16 *)v8;
                } else if (v13 == NULL) {
                    v11 = (struct s_14032a870_16 *)v8;
                } else {
                    v11 = (struct s_14032a870_16 *)v13->f0x88_64;
                    for (;;) {
                        while (v11 != NULL) {
                            if ((*(uint32_u *)(*(uint64_u *)((void *)v11 + 80) + 488) & 0x8000) == 0) goto continue_140707b30;
                            if (v11 == NULL) {
                                v11 = (struct s_14032a870_16 *)v8;
                                goto L_b54;
                            }
                            do {
                                if (*(uint32_u *)((void *)v11 + 56) == -1) {
                                    v14 = (struct s_140707860_40 *)sub_1403a6150(&local_80, u"<uninitialized>", 1);
                                } else {
                                    v14 = (void *)v11 + 72;
                                }
                                if (v14->f0x0_64 == shadow_3) {
                                    if (v11 != NULL) goto L_b54;
                                    v11 = (struct s_14032a870_16 *)v8;
                                    goto L_b54;
                                }
                                v11 = *(ptr_u *)((void *)v11 + 96);
                                if (v13 == NULL) continue;
                                for (;;) {
                                    while (v11 != NULL) {
                                        if ((*(uint32_u *)(*(uint64_u *)((void *)v11 + 80) + 488) & 0x8000) != 0) goto break_b50;
                                        v11 = *(ptr_u *)((void *)v11 + 96);
                                    }
                                    v13 = (struct s_140707860_37 *)VCALL(v13, 82)(v13) /* likely */;
                                    if (v13 == NULL) break;
                                    v11 = (struct s_14032a870_16 *)v13->f0x88_64;
                                }
                            break_b50:;
                            } while (v11 != NULL);
                            v11 = (struct s_14032a870_16 *)v8;
                            goto L_b54;
                        continue_140707b30:
                            v11 = *(ptr_u *)((void *)v11 + 96);
                        }
                        v13 = (struct s_140707860_37 *)VCALL(v13, 82)(v13) /* likely */;
                        if (v13 == NULL) break;
                        v11 = (struct s_14032a870_16 *)v13->f0x88_64;
                    }
                    v11 = (struct s_14032a870_16 *)v8;
                }
            }
        L_b54:
            *(ptr_u *)shadow_2 = a1;
        }
    } else {
        v15 = *(uint32_u *)local_48 != 0 ? v5 : (uint64_t)&g_141a682c0;
        v16 = (struct s_140707860_32 *)sub_1406fb940(a1->f0x50_64, v15);
        if (v16 == NULL) {
            sub_1403a6150(&shadow_3, v15, 1);
            v10 = local_60;
            sub_1403a6150(local_88, *(uint32_u *)local_58 != 0 ? v10 : (uint64_t)&g_141a682c0, 1);
            local_70 = 0;
            *(uint64_u *)local_68 = 0;
            sub_1403a79e0(a1, &local_70, 0);
            if (*(int32_u *)local_68 < 1) {
                v11 = NULL;
            } else {
                v17 = 0;
                v18 = 0;
                for (;;) {
                    v19 = *(ptr_u *)(v17 + local_70);
                    v20 = sub_140337d50(v19, &local_80);
                    if (*(uint64_u *)v20 == shadow_3) break;
                    v21 = v18 + 1;
                    if (v21 >= *(int32_u *)local_68) {
                        v11 = NULL;
                        goto L_b12;
                    }
                    v17 = v17 + 8;
                    v18 = v21;
                }
                if (v19 == NULL) {
                    v11 = NULL;
                } else {
                    v22 = (struct s_140707860_34 *)sub_1403c4d50(local_88, &local_80);
                    if (v22->f0x8_32 == 0) {
                        v23 = (uint64_t)&g_141a682c0;
                    } else {
                        v23 = v22->f0x0_64;
                    }
                    v11 = (struct s_14032a870_16 *)sub_14032a870(v19->f0x50_64, v23);
                    local_78 = 0;
                    v24 = local_80;
                    if (v24 != 0) {
                        sub_140324820(v24) /* likely */;
                    }
                    *(ptr_u *)a3 = v19;
                }
            }
        L_b12:
            *(uint64_u *)local_68 = 0;
            v25 = local_70;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
            }
        } else {
            v10 = local_60;
            v11 = (struct s_14032a870_16 *)sub_14032a870(v16->f0xc8_64, *(uint32_u *)local_58 != 0 ? v10 : (uint64_t)&g_141a682c0);
            *(uint64_u *)a3 = 0;
        }
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return (void *)v11;
}
