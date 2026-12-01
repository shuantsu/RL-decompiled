/* sub_1408a07a0 @ 0x1408a07a0
 * 945 bytes, 52 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a07fc (indirect)
 *   0x1408a0829 (indirect)
 *   0x1408a0845 (indirect)
 *   0x1408a0886 (indirect)
 *   0x1408a08cc sub_140324c10
 *   0x1408a08ef memcpy (import)
 *   0x1408a08fe sub_1403ab3f0
 *   0x1408a092e sub_140396550
 *   0x1408a0943 sub_140324820
 *   0x1408a098f sub_1405b7360
 *   0x1408a099b sub_1405bb1b0
 *   0x1408a0a56 (indirect)
 *   0x1408a0ae1 (indirect)
 *   0x1408a0b30 __security_check_cookie
 * structure: 28 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141cb0410 u"(%s:%04X) Cannot use AllNavigationPoints() here - Navigation..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 * interface:
 *   signature: void sub_1408a07a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a07a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a07a0_34 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a07a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a07a0_1) == 48, "");

struct s_1408a07a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1592];
    uint64_t f0x638_64; /* struct s_1408a07a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a07a0_0) == 1600, "");

struct s_1408a07a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a07a0_32) == 2, "");

struct s_1408a07a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a07a0_35 * */
    uint8_t _pad_0x58[672];
    uint64_t f0x2f8_64; /* struct s_1408a07a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a07a0_33) == 768, "");

struct s_1408a07a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a07a0_34) == 160, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408a07a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a07a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a07a0_35) == 136, "");

// 0x1408a07a0 sub_1408a07a0 (945 bytes)
// likely: that there is no result (heuristic)
void sub_1408a07a0(struct s_1408a07a0_0 *a1, struct s_1408a07a0_1 *a2)
{
    struct s_1408a07a0_32 *v1, *v3, *v8, *v12, *v14, *v19, *v22, *v26, *v27, *v28, *v31, *v41;
    uint64_t v2, v4, v6, v7, v10, v11, v13, v18, v23, v32, v36, v38, v40, v42;
    void *v5, *v16;
    struct s_1408a07a0_33 *v9, *v15;
    struct s_1408a07a0_35 *v17;
    uint8_t v20, v21, v24, v25, v29, v30, v33, v34;
    struct s_1408a07a0_34 *v35;
    uint32_t v37;
    int32_t v39;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[128];

    local_d8 = 0;
    v1 = (struct s_1408a07a0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    local_c0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_1408a07a0_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_c0) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_c0;
    v8 = (struct s_1408a07a0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    if (v8->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = (struct s_1408a07a0_33 *)a1->f0x638_64;
    if (v9 != NULL) {
        v10 = local_d8;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_1424f7cb0;
            if (v11 == 0) {
                *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
                sub_1405bb1b0();
                v10 = local_d8;
                v11 = *(uint64_u *)&g_1424f7cb0;
            }
            if (v10 != v11) {
                v12 = (struct s_1408a07a0_32 *)a2->f0x28_64;
                v13 = v12->f0x0_16;
                v14 = (void *)v12 + 2;
                a2->f0x28_64 = (uint64_t)v14;
                do {
                    *(uint64_u *)v7 = 0;
                    if (v9 != NULL) {
                        v15 = NULL;
                        v16 = (void *)local_d8;
                        while (v15 == NULL) {
                            if (v16 == NULL) {
                                *(ptr_u *)v7 = v9;
                                v15 = v9;
                                v16 = (void *)local_d8;
                            } else {
                                v17 = (struct s_1408a07a0_35 *)v9->f0x50_64;
                                if (v17 == NULL) {
                                    v15 = NULL;
                                    goto continue_b28;
                                }
                                while (v17 != v16) {
                                    v17 = (struct s_1408a07a0_35 *)v17->f0x80_64;
                                    if (v17 == NULL) {
                                        v15 = *(ptr_u *)v7;
                                        goto continue_b28;
                                    }
                                }
                                *(ptr_u *)v7 = v9;
                                v15 = v9;
                                v16 = (void *)local_d8;
                            }
                        continue_b28:
                            v9 = (struct s_1408a07a0_33 *)v9->f0x2f8_64;
                            if (v9 == NULL) break;
                        }
                    }
                    if (*(uint64_u *)v7 == 0) {
                        v18 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v13;
                        a2->f0x28_64 = v18;
                        return;
                    }
                    v19 = (struct s_1408a07a0_32 *)a2->f0x28_64;
                    v20 = v19->f0x0_8;
                    if (v20 == 48) {
                        v21 = v20;
                    } else {
                        v21 = v20;
                        v22 = v19;
                        for (;;) {
                            if (v21 == 49) {
                                v19 = v22;
                                break;
                            }
                            v23 = v19->f0x0_8;
                            a2->f0x28_64 = (uint64_t)&v19->f0x1_8;
                            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v23 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                            v19 = (struct s_1408a07a0_32 *)a2->f0x28_64;
                            v24 = v19->f0x0_8;
                            if (v24 == 48) {
                                v21 = v24;
                                break;
                            }
                            v21 = v24;
                            v22 = v19;
                        }
                    }
                    v25 = v19->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v19->f0x1_8;
                    if (v25 == 49) {
                        a2->f0x28_64 = (uint64_t)v14;
                    }
                } while (v21 != 48);
                return;
            }
        }
        v26 = (struct s_1408a07a0_32 *)a2->f0x28_64;
        v13 = v26->f0x0_16;
        v27 = (void *)v26 + 2;
        a2->f0x28_64 = (uint64_t)v27;
        while (v9 != NULL) {
            *(ptr_u *)v7 = v9;
            v9 = (struct s_1408a07a0_33 *)v9->f0x2f8_64;
            v28 = (struct s_1408a07a0_32 *)a2->f0x28_64;
            v29 = v28->f0x0_8;
            if (v29 == 48) {
                v30 = v29;
            } else {
                v30 = v29;
                v31 = v28;
                for (;;) {
                    if (v30 == 49) {
                        v28 = v31;
                        break;
                    }
                    v32 = v28->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v28->f0x1_8;
                    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v32 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                    v28 = (struct s_1408a07a0_32 *)a2->f0x28_64;
                    v33 = v28->f0x0_8;
                    if (v33 == 48) {
                        v30 = v33;
                        break;
                    }
                    v30 = v33;
                    v31 = v28;
                }
            }
            v34 = v28->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v28->f0x1_8;
            if (v34 == 49) {
                a2->f0x28_64 = (uint64_t)v27;
            }
            if (v30 == 48) {
                return;
            }
        }
        *(uint64_u *)v7 = 0;
        v18 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v13;
        a2->f0x28_64 = v18;
        return;
    }
    v35 = (struct s_1408a07a0_34 *)a2->f0x18_64;
    v36 = a2->f0x28_64 - v35->f0x98_64;
    if (v35 != NULL) {
        sub_1403ab3f0(v35, &local_d0, 0);
        v37 = *(uint32_u *)local_c8;
    } else {
        local_d0 = 0;
        *(uint32_u *)local_c8 = 5;
        *(uint32_u *)&local_c8[4] = 5;
        v38 = sub_140324c10(v35, 10, 8) /* likely */;
        local_d0 = v38;
        v39 = *(uint32_u *)local_c8;
        if (v39 == 0) {
            v37 = v39;
        } else {
            memcpy(v38, u"None", (int64_t)v39 << 1) /* likely */;
            v37 = *(uint32_u *)local_c8;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"(%s:%04X) Cannot use AllNavigationPoints() here - NavigationPointList not set up yet", v37 != 0 ? local_d0 : (uint64_t)&g_141a682c0, v36) /* likely */;
    *(uint64_u *)local_c8 = 0;
    v40 = local_d0;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
    }
    v41 = (struct s_1408a07a0_32 *)a2->f0x28_64;
    v42 = v41->f0x0_16;
    a2->f0x28_64 = (uint64_t)v41 + 2;
    v18 = v42 + (*(uint64_u *)(a2->f0x18_64 + 152) + 1);
    a2->f0x28_64 = v18;
    return;
}
