/* sub_140371a60 @ 0x140371a60
 * 1362 bytes, 89 blocks, 339 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140371aa7 (indirect)
 *   0x140371b06 sub_1403a6150
 *   0x140371b2a sub_1403a9fe0
 *   0x140371b8c (indirect)
 *   0x140371bd1 sub_14033b580
 *   0x140371c14 sub_1403a6150
 *   0x140371c45 sub_140372e20
 *   0x140371c6b sub_140324c10
 *   0x140371ce4 sub_1403a9c70
 *   0x140371cf7 (indirect)
 *   0x140371d3f (indirect)
 *   0x140371daf (indirect)
 *   0x140371e01 (indirect)
 *   0x140371e4f (indirect)
 *   0x140371e7b memset (import)
 *   0x140371ecb sub_140372580
 *   0x140371f5a sub_1403a9c70
 *   0x140371f6d (indirect)
 * structure: 53 ifs, 0 switches, 10 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423b8ec8 GDebugger read 8
 *   0x1423c1708 g_1423c1708 read 4
 *   0x1423e7478 g_1423e7478 read|write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 74, class_141a68688 slot 74, class_141a8a730 slot 74, class_141a8a9a8 slot 74, class_141a8acf0 slot 74, class_141a8afa0 slot 74, class_141a8b210 slot 74, class_141a8b488 slot 74, … (1618 in all)
 * vtable slots:
 *   slot 74 of 0x141a68418 vtable_141a68418 [code]
 *   slot 74 of 0x141a68688 vtable_141a68688 [code]
 *   slot 74 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 74 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 74 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 74 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 74 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 74 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 74 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 74 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 74 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 74 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 74 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 74 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 74 of 0x141b51718 vtable_141b51718 [code]
 *   slot 74 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i32@rax sub_140371a60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140371a60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint64_t f0x20_64; /* struct s_140371a60_32 * */
            uint8_t _pad_0x28[24];
            uint64_t f0x40_64; /* struct s_140371a60_0 * */
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64; /* struct s_140371a60_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371a60_0) == 88, "");

struct s_140371a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140371a60_33 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* struct s_140371a60_33 * */
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[1];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* struct s_140371a60_37 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371a60_32) == 124, "");

struct s_140371a60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_140371a60_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140371a60_33 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* struct s_140371a60_33 * */
    uint8_t _pad_0x90[160];
    uint32_t f0x130_32;
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371a60_33) == 309, "");

struct s_140371a60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371a60_34) == 8, "");

struct s_140371a60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371a60_35) == 492, "");

struct s_140371a60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371a60_36) == 8, "");

struct s_140371a60_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140371a60_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371a60_37) == 144, "");

struct s_140371a60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140371a60_39 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140371a60_38 * */
    uint8_t _pad_0x68[40];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64; /* struct s_140371a60_40 * */
    uint8_t _pad_0x120[20];
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371a60_38) == 309, "");

struct s_140371a60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371a60_39) == 492, "");

struct s_140371a60_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_140371a60_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371a60_40) == 176, "");

// 0x140371a60 sub_140371a60 (1362 bytes)
// likely: the result (heuristic)
int32_t sub_140371a60(struct s_140371a60_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v24;
    struct s_140371a60_0 *v2;
    struct s_140371a60_32 *v3, *v9, *v11, *v15, *v16, *v23, *v26;
    struct s_140371a60_33 *v4, *v6, *v7, *v8;
    uint64_t v5, v10, v12, v13, v25, v28;
    void *v14, *v27;
    struct s_140371a60_37 *v17;
    int32_t v18, v20, v22;
    struct s_140371a60_38 *v19;
    struct s_140371a60_40 *v21;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a3;
    if (a1->f0x20_64 == 0) {
        if (!((a1->f0x10_32 >> 25) & 1)) {
            v2 = a1;
            while (((uint64_t)v2->f0x10_32 & 0x600) == 0) {
                v2 = (struct s_140371a60_0 *)v2->f0x40_64;
                if (v2 == NULL) {
                    VCALL(a1, 72)(a1, v2) /* likely */;
                    break;
                }
            }
        }
    }
    v3 = (struct s_140371a60_32 *)a1->f0x20_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140371a60_33 *)v3->f0x50_64;
    if ((uint64_t)v4 == a1->f0x50_64) {
        v5 = 0;
    } else if (v4->f0x38_32 == -1) {
        v5 = *(uint64_u *)sub_1403a6150(local_60, u"<uninitialized>", 1);
    } else {
        v5 = v4->f0x48_64;
    }
    *(uint64_u *)shadow_0 = v5;
    if (a2 == 690) {
        v6 = (struct s_140371a60_33 *)a1->f0x50_64;
        if ((v6->f0x134_8 & 2) != 0) {
            a2 = 0;
            v7 = (struct s_140371a60_33 *)a1->f0x50_64;
            goto L_b33;
        }
        local_58 = (uint64_t)v6;
        local_48 = 1;
        if (v6 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_140371a60_33 *)v6->f0x88_64;
            for (;;) {
                while (v8 != NULL) {
                    if ((*(uint32_u *)(v8->f0x50_64 + 488) & 0x40000) != 0) goto break_b24;
                    v8 = (struct s_140371a60_33 *)v8->f0x60_64;
                }
                v6 = (struct s_140371a60_33 *)VCALL(v6, 82)(v6) /* likely */;
                if (v6 == NULL) break;
                v8 = (struct s_140371a60_33 *)v6->f0x88_64;
            }
        }
    break_b24:
        local_58 = (uint64_t)v6;
        if (v8 == NULL) {
            a2 = 0;
            v7 = (struct s_140371a60_33 *)a1->f0x50_64;
            goto L_b33;
        }
        v7 = NULL;
        do {
            if (v7 != NULL) goto L_b29;
            v7 = (v8->f0x134_8 & 2) != 0 ? v8 : v7;
            local_50 = v8->f0x60_64;
            sub_14033b580(&local_58);
            v8 = (struct s_140371a60_33 *)local_50;
        } while (v8 != NULL);
    } else {
        v7 = (struct s_140371a60_33 *)sub_1403a9fe0(a1, a2);
    }
    if (v7 == NULL) {
        a2 = 0;
        v7 = (struct s_140371a60_33 *)a1->f0x50_64;
        goto L_b33;
    }
    if (a2 == 690) {
    L_b29:
        if (v7->f0x38_32 == -1) {
            a2 = *(uint64_u *)sub_1403a6150(&local_68, u"<uninitialized>", 1);
        } else {
            a2 = v7->f0x48_64;
        }
    }
L_b33:
    if (a4 == 0) {
        v9 = (struct s_140371a60_32 *)a1->f0x20_64;
        if (v9->f0x50_64 == 0 || v9->f0x68_32 == 0) {
            v9->f0x68_32 = 0;
            if (v9->f0x6c_32 != 0) {
                v9->f0x6c_32 = 0;
                v10 = v9->f0x60_64;
                if (v10 != 0) {
                    v9->f0x60_64 = sub_140324c10(v10, 0, 8) /* likely */;
                }
            }
        } else {
            sub_140372e20(a1, __noarg, 1);
        }
    }
    if (a3 != 0 || (v5 != 0 && a2 != v5)) {
        v11 = (struct s_140371a60_32 *)a1->f0x20_64;
        *(uint32_u *)&local_60[4] = 0;
        if (v11 == NULL || (v11->f0x58_32 >> 10) & 1) {
            v12 = a1->f0x10_64;
            if ((v12 & 0x200000000000) == 0) {
                *(uint64_u *)local_60 = a2;
                local_68 = 310;
                a1->f0x10_64 = (v12 & 0xfffffffffffffffb) | 0x200000000000;
                v13 = *(uint64_u *)(a1->f0x0_64 + 536);
                ((fn_t)v13)(a1, sub_1403a9c70(a1, 310, 0), local_60, 0) /* likely */;
                a1->f0x10_64 = a1->f0x10_64 & 0xffffdfffffffffff;
                if ((a1->f0x10_8 & 4) != 0) {
                    return 2;
                }
            }
        }
        v14 = *(ptr_u *)&GDebugger;
        if (v14 != NULL) {
            v15 = (struct s_140371a60_32 *)a1->f0x20_64;
            if (v15->f0x18_64 == v15->f0x50_64) {
                VCALL(v14, 1)(v14, a1, v15, 51, 0, 0) /* likely */;
            }
        }
    }
    *(uint16_u *)(a1->f0x20_64 + 92) = 0;
    v16 = (struct s_140371a60_32 *)a1->f0x20_64;
    if (v16->f0x50_64 != (uint64_t)v7) {
        if (v16->f0x30_64 != 0 && *(uint32_u *)&g_1423c1708 == 0) {
            v17 = (struct s_140371a60_37 *)v16->f0x70_64;
            if (v17 == NULL) {
                v18 = 0;
                memset(v16->f0x30_64, 0, (int64_t)v18) /* likely */;
                v1 = shadow_2;
            } else {
                v19 = (struct s_140371a60_38 *)v17->f0x88_64;
                for (;;) {
                    while (v19 != NULL) {
                        if ((*(uint32_u *)(v19->f0x50_64 + 488) & 0x40000) == 0) goto continue_140371da0;
                        v20 = 0;
                    continue_b89:
                        while (v19 != NULL) {
                            if ((v19->f0x134_8 & 8) != 0) {
                                v21 = (struct s_140371a60_40 *)v19->f0x118_64;
                                while (v21 != NULL) {
                                    VCALL(v21, 98)(v21, (int32_t)v21->f0x98_32 + v16->f0x30_64) /* likely */;
                                    v21 = (struct s_140371a60_40 *)v21->f0xa8_64;
                                }
                                v20 = v20 + v19->f0x90_32;
                            }
                            v19 = (struct s_140371a60_38 *)v19->f0x60_64;
                            if (v17 != NULL) {
                                for (;;) {
                                    while (v19 != NULL) {
                                        if ((*(uint32_u *)(v19->f0x50_64 + 488) & 0x40000) != 0) goto continue_b89;
                                        v19 = (struct s_140371a60_38 *)v19->f0x60_64;
                                    }
                                    v17 = (struct s_140371a60_37 *)VCALL(v17, 82)(v17) /* likely */;
                                    if (v17 == NULL) break;
                                    v19 = (struct s_140371a60_38 *)v17->f0x88_64;
                                }
                            }
                        }
                        memset(v16->f0x30_64, 0, (int64_t)v20) /* likely */;
                        v1 = shadow_2;
                        goto L_b76;
                    continue_140371da0:
                        v19 = (struct s_140371a60_38 *)v19->f0x60_64;
                    }
                    v17 = (struct s_140371a60_37 *)VCALL(v17, 82)(v17) /* likely */;
                    if (v17 == NULL) {
                        v22 = 0;
                        break;
                    }
                    v19 = (struct s_140371a60_38 *)v17->f0x88_64;
                }
                memset(v16->f0x30_64, 0, (int64_t)v22) /* likely */;
                v1 = shadow_2;
            }
        }
    }
L_b76:
    *(ptr_u *)(a1->f0x20_64 + 24) = v7;
    *(ptr_u *)(a1->f0x20_64 + 80) = v7;
    *(uint64_u *)(a1->f0x20_64 + 40) = 0;
    *(uint8_t *)(a1->f0x20_64 + 94) = 0;
    *(uint32_u *)(a1->f0x20_64 + 88) = *(uint32_u *)(a1->f0x50_64 + 304) | v7->f0x130_32;
    sub_140372580(a1->f0x20_64, a1->f0x50_64);
    v23 = (struct s_140371a60_32 *)a1->f0x20_64;
    v24 = *(uint32_u *)&g_1423e7478 + 1;
    *(uint32_u *)&g_1423e7478 = v24;
    v23->f0x78_32 = v24;
    if (v1 != 0) {
        v25 = *(uint64_u *)shadow_0;
    } else {
        if (a2 == 0) {
            return 0;
        }
        v25 = *(uint64_u *)shadow_0;
        if (a2 == v25) {
            a1->f0x10_64 = a1->f0x10_64 | 4;
            return 1;
        }
        v26 = (struct s_140371a60_32 *)a1->f0x20_64;
        *(uint32_u *)&shadow_0[4] = 0;
        if (v26 != NULL) {
            if (!((v26->f0x58_32 >> 9) & 1)) {
                a1->f0x10_64 = a1->f0x10_64 | 4;
                return 1;
            }
        }
    }
    v27 = (void *)a1->f0x0_64;
    a1->f0x10_64 = a1->f0x10_64 & 0xfffffffffffffffb;
    *(uint64_u *)shadow_0 = 309;
    *(uint64_u *)local_60 = v25;
    v28 = *(uint64_u *)(v27 + 536);
    ((fn_t)v28)(a1, sub_1403a9c70(a1, *(uint64_u *)shadow_0, 0), local_60, 0) /* likely */;
    if ((a1->f0x10_8 & 4) != 0) {
        return 2;
    }
    if (a2 != 0) {
        a1->f0x10_64 = a1->f0x10_64 | 4;
        return 1;
    }
    return 0;
}
