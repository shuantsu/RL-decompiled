/* sub_14070b3c0 @ 0x14070b3c0
 * 1159 bytes, 80 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070b3ea sub_14087e6f0
 *   0x14070b44c _wcsicmp (import)
 *   0x14070b4a4 sub_14087da00
 *   0x14070b4b0 sub_140885570
 *   0x14070b501 sub_14087d820
 *   0x14070b50d sub_140885470
 *   0x14070b55a sub_1408721a0
 *   0x14070b5a4 sub_1408721a0
 *   0x14070b5d5 sub_14087dfa0
 *   0x14070b5e1 sub_1408858d0
 *   0x14070b659 sub_1403a6150
 *   0x14070b6db sub_1402d7bd0
 *   0x14070b6ff sub_140324c10
 *   0x14070b77e (indirect)
 *   0x14070b7a5 sub_1402d7bd0
 *   0x14070b7c7 sub_140324c10
 *   0x14070b7f5 sub_140324820
 * structure: 48 ifs, 0 switches, 9 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ff030 g_1424ff030 read|write 8
 *   0x1424ff040 g_1424ff040 read|write 8
 *   0x1424ff0a8 g_1424ff0a8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14070b3c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14070b3c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b3c0_1) == 16, "");

struct s_14070b3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b3c0_0) == 284, "");

struct s_1408721a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14070b3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14070b3c0_33 * */
    uint8_t _pad_0x58[144];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b3c0_32) == 240, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14070b3c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14070b3c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b3c0_33) == 136, "");

struct s_14070b3c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_14070b3c0_38 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_14070b3c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b3c0_34) == 88, "");

struct s_14070b3c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14070b3c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b3c0_35) == 136, "");

struct s_14070b3c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14070b3c0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b3c0_36) == 144, "");

struct s_14070b3c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b3c0_37) == 252, "");

struct s_14070b3c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14070b3c0_39 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b3c0_38) == 284, "");

struct s_14070b3c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14070b3c0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b3c0_39) == 136, "");

struct s_14070b3c0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b3c0_40) == 8, "");

// 0x14070b3c0 sub_14070b3c0 (1159 bytes)
// likely: that there is no result (heuristic)
void sub_14070b3c0(struct s_14070b3c0_0 *a1, struct s_14070b3c0_1 *a2, void *a3)
{
    struct s_1408721a0_0 *v1;
    uint64_t v2, v4, v5, v7, v19, v23, v27, v34, v35, v40, v43, v47, v48, v50;
    int32_t v3, v8, v20, v24, v29, v30, v31, v32, v33, v36, v39, v41, v44, v45, v46, v49, v51;
    void *v6, *v9, *v11, *v14, *v17, *v21, *v25, *v28, *v42;
    struct s_14070b3c0_32 *v10;
    struct s_14070b3c0_33 *v12;
    struct s_14070b3c0_34 *v13;
    struct s_14070b3c0_35 *v15;
    struct s_14070b3c0_38 *v16;
    struct s_14070b3c0_39 *v18;
    struct s_14070b3c0_40 *v22;
    int64_t v26;
    struct s_14070b3c0_37 *v37;
    struct s_1408721a0_0 *v38;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1408721a0_0 *)sub_14087e6f0(a1, 0);
    local_70 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    local_78 = 0;
    if ((int32_t)a1->f0x118_32 < 1) {
        return;
    }
    local_68 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1->f0x110_64 + v2;
        if (a3 != NULL && *(uint16_u *)a3 != 0) {
            if (*(uint32_u *)(v4 + 32) == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = *(uint64_u *)(v4 + 24);
            }
            if ((uint32_t)_wcsicmp(v5, a3) /* likely */ != 0) goto continue_b78;
        }
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        shadow_3 = 0;
        v6 = (void *)(v4 + 16);
        if (*(int32_u *)v6 >= 1) {
            v7 = 0;
            v8 = 0;
            do {
                v9 = (void *)(v4 + 8);
                v10 = *(ptr_u *)(v7 + *(uint64_u *)v9);
                if (v10 == NULL) goto continue_b64;
                if (*(uint64_u *)&g_1424ff0a8 == 0) {
                    *(uint64_u *)&g_1424ff0a8 = sub_14087da00(u"Engine");
                    sub_140885570();
                }
                v11 = *(ptr_u *)&g_1424ff0a8;
                if (v11 != NULL) {
                    v12 = (struct s_14070b3c0_33 *)v10->f0x50_64;
                    if (v12 == NULL) {
                        v10 = NULL;
                    } else {
                        while (v12 != v11) {
                            v12 = (struct s_14070b3c0_33 *)v12->f0x80_64;
                            if (v12 == NULL) {
                                v10 = NULL;
                                break;
                            }
                        }
                    }
                }
                v13 = *(ptr_u *)(v7 + *(uint64_u *)v9);
                if (v13 != NULL) {
                    if (*(uint64_u *)&g_1424ff040 == 0) {
                        *(uint64_u *)&g_1424ff040 = sub_14087d820(u"Engine");
                        sub_140885470();
                    }
                    v14 = *(ptr_u *)&g_1424ff040;
                    if (v14 != NULL) {
                        v15 = (struct s_14070b3c0_35 *)v13->f0x50_64;
                        if (v15 == NULL) {
                            v13 = NULL;
                        } else {
                            while (v15 != v14) {
                                v15 = (struct s_14070b3c0_35 *)v15->f0x80_64;
                                if (v15 == NULL) {
                                    v13 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                }
                if (v10 == NULL) {
                    if (v13 == NULL) goto continue_b64;
                    v16 = (struct s_14070b3c0_38 *)v13->f0x40_64;
                    if (v16 == NULL) goto continue_b64;
                    if (*(uint64_u *)&g_1424ff030 == 0) {
                        *(uint64_u *)&g_1424ff030 = sub_14087dfa0(u"Engine");
                        sub_1408858d0();
                    }
                    v17 = *(ptr_u *)&g_1424ff030;
                    if (v17 != NULL) {
                        v18 = (struct s_14070b3c0_39 *)v16->f0x50_64;
                        if (v18 == NULL) goto continue_b64;
                        while (v18 != v17) {
                            v18 = (struct s_14070b3c0_39 *)v18->f0x80_64;
                            if (v18 == NULL) goto continue_b64;
                        }
                    }
                    if ((int32_t)v16->f0x118_32 < 1) goto continue_b64;
                    v19 = 0;
                    v20 = 0;
                    do {
                        v21 = (void *)v16->f0x110_64;
                        if (v13->f0x38_32 == -1) {
                            v22 = (struct s_14070b3c0_40 *)sub_1403a6150(local_60, u"<uninitialized>", 1);
                        } else {
                            v22 = (void *)v13 + 72;
                        }
                        if (*(uint64_u *)(v21 + v19 + 40) != v22->f0x0_64) goto continue_b62;
                        v23 = v16->f0x110_64 + v19;
                        v24 = *(uint32_u *)(v23 + 16);
                        if (v24 < 1) goto continue_b62;
                        v25 = *(ptr_u *)(v23 + 8);
                        v26 = 0;
                        for (;;) {
                            v27 = *(uint64_u *)v25;
                            if (v27 != 0) break;
                            v26 = v26 + 1;
                            if (v26 >= v24) goto continue_b62;
                            v25 = v25 + 8;
                        }
                        if (*(int32_u *)local_50 >= 1) {
                            v28 = (void *)local_58;
                            v29 = 0;
                            do {
                                if (*(uint64_u *)v28 == v27) goto continue_b62;
                                v30 = v29 + 1;
                                v28 = v28 + 8;
                                v29 = v30;
                            } while (v29 < *(int32_u *)local_50);
                        }
                        v31 = *(uint32_u *)local_50;
                        v32 = v31 + 1;
                        *(uint32_u *)local_50 = v32;
                        v33 = *(uint32_u *)&local_50[4];
                        if (v32 <= v33) {
                            *(uint64_u *)(local_58 + ((int64_t)v31 << 3)) = v27;
                        } else {
                            v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 8);
                            *(uint32_u *)&local_50[4] = v34;
                            v35 = local_58;
                            if (v35 != 0 || (int32_t)v34 >= 1) {
                                local_58 = sub_140324c10(v35, (uint32_t)(v34 << 3), 8) /* likely */;
                                *(uint64_u *)(local_58 + ((int64_t)v31 << 3)) = v27;
                            } else {
                                *(uint64_u *)(local_58 + ((int64_t)v31 << 3)) = v27;
                            }
                        }
                    continue_b62:
                        v36 = v20 + 1;
                        v19 = v19 + 88;
                        v20 = v36;
                    } while (v20 < (int32_t)v16->f0x118_32);
                    v8 = shadow_3;
                    v1 = (struct s_1408721a0_0 *)local_70;
                } else {
                    sub_1408721a0(v1, v10->f0xe8_64, 0, &local_58, 1);
                    v37 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 136);
                    if ((int32_t)v37->f0xf8_32 < 1) goto continue_b64;
                    v38 = *(ptr_u *)v37->f0xf0_64;
                    if ((void *)v1 != v38) {
                        sub_1408721a0(v38, v10->f0xe8_64, 0, &local_58, 1);
                    }
                }
            continue_b64:
                v39 = v8 + 1;
                shadow_3 = v39;
                v7 = v7 + 8;
                v8 = v39;
            } while (v8 < *(int32_u *)v6);
            a2 = (struct s_14070b3c0_1 *)shadow_1;
            v3 = local_78;
            v2 = local_68;
        }
        if (*(int32_u *)local_50 >= 1) {
            v40 = 0;
            v41 = 0;
            do {
                v42 = *(ptr_u *)(v40 + local_58);
                v43 = VCALL(v42, 96)(v42, 0) /* likely */;
                if (v43 == 0) goto continue_b74;
                v44 = a2->f0x8_32;
                v45 = v44 + 1;
                a2->f0x8_32 = v45;
                v46 = a2->f0xc_32;
                if (v45 > v46) {
                    v47 = sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 8);
                    a2->f0xc_32 = v47;
                    v48 = a2->f0x0_64;
                    if (v48 != 0 || (int32_t)v47 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v48, (uint32_t)(v47 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(a2->f0x0_64 + ((int64_t)v44 << 3)) = v43;
            continue_b74:
                v49 = v41 + 1;
                v40 = v40 + 8;
                v41 = v49;
            } while (v41 < *(int32_u *)local_50);
        }
        *(uint64_u *)local_50 = 0;
        v50 = local_58;
        if (v50 != 0) {
            sub_140324820(v50) /* likely */;
            local_58 = 0;
        }
        a1 = (struct s_14070b3c0_0 *)shadow_0;
        a3 = (void *)shadow_2;
        v1 = (struct s_1408721a0_0 *)local_70;
    continue_b78:
        v51 = v3 + 1;
        local_78 = v51;
        v2 = v2 + 88;
        local_68 = v2;
        v3 = v51;
    } while (v3 < (int32_t)a1->f0x118_32);
    return;
}
