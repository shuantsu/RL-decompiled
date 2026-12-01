/* sub_1408a1af0 @ 0x1408a1af0
 * 911 bytes, 52 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a1b52 (indirect)
 *   0x1408a1b7f (indirect)
 *   0x1408a1b9b (indirect)
 *   0x1408a1be2 (indirect)
 *   0x1408a1c02 sub_1405b61e0
 *   0x1408a1c0e sub_1405ba710
 *   0x1408a1c4e sub_14043c8f0
 *   0x1408a1e08 (indirect)
 *   0x1408a1e59 __security_check_cookie
 * structure: 28 ifs, 0 switches, 7 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a1af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a1af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a1af0_37 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a1af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1af0_1) == 48, "");

struct s_1408a1af0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408a1af0_32) == 2, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408a1af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a1af0_36 * */
    uint8_t _pad_0x58[128];
    uint64_t f0xd8_64; /* struct s_1408a1af0_33 * */
    uint8_t _pad_0xe0[24];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1af0_33) == 249, "");

struct s_1408a1af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1af0_34) == 144, "");

struct s_1408a1af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1af0_35) == 1228, "");

struct s_1408a1af0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a1af0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1af0_36) == 136, "");

struct s_1408a1af0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1af0_37) == 160, "");

// 0x1408a1af0 sub_1408a1af0 (911 bytes)
// likely: that there is no result (heuristic)
void sub_1408a1af0(void *a1, struct s_1408a1af0_1 *a2)
{
    struct s_1408a1af0_32 *v1, *v4, *v8, *v9, *v12, *v33, *v36;
    uint64_t v2, v3, v5, v7, v10, v11, v26, v37;
    void *v6, *v18, *v21, *v22;
    uint32_t v13, v17, v20;
    struct s_1408a1af0_33 *v14, *v25, *v32;
    int32_t v15, v16, v24, v27, v28, v29;
    struct s_1408a1af0_34 *v19;
    struct s_1408a1af0_35 *v23;
    bool v30;
    struct s_1408a1af0_36 *v31;
    uint8_t v34, v35, v38, v39;
    uint16_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint8_t local_e4[8];
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];

    v1 = (struct s_1408a1af0_32 *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_100 = 0;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_100) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (struct s_1408a1af0_32 *)a2->f0x28_64;
    local_f0 = 0;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_f0) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = (struct s_1408a1af0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    local_f8 = v7 != 0 ? v7 : (uint64_t)&local_f0;
    if (v8->f0x1_8 != 65) {
        v9 = (void *)v8 + 1;
    } else {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
        v9 = (struct s_1408a1af0_32 *)a2->f0x28_64;
    }
    if (local_100 == 0) {
        v11 = *(uint64_u *)&g_1424f7ea8;
        if (v11 == 0) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v11 = *(uint64_u *)&g_1424f7ea8;
            v9 = (struct s_1408a1af0_32 *)a2->f0x28_64;
        }
        local_100 = v11;
    }
    local_e8 = 0xffffffff;
    local_d0 = (uint64_t)&local_108;
    *(uint64_u *)local_e4 = 0;
    local_c8 = (uint64_t)&local_108;
    local_dc = 0;
    local_d8 = 0;
    sub_14043c8f0(&local_e8);
    v12 = (void *)v9 + 2;
    v13 = *(uint32_u *)&local_e4[4];
    v14 = (struct s_1408a1af0_33 *)local_d8;
    v15 = *(uint32_u *)local_e4;
    v16 = local_e8;
    local_108 = v9->f0x0_16;
    local_c0 = (uint64_t)v12;
    a2->f0x28_64 = (uint64_t)v12;
    local_104 = v13;
    v17 = v13;
    for (;;) {
        v18 = (void *)local_f8;
        *(uint64_u *)v18 = 0;
        if (v17 == 0) {
            v19 = *(ptr_u *)&g_1424ffc98;
            v20 = *(uint32_u *)&g_1423c1738;
            v21 = (void *)local_100;
            while (*(uint64_u *)v18 == 0) {
                v22 = (void *)v19->f0x78_64;
                v23 = *(ptr_u *)(v22 + ((int64_t)v15 << 3));
                v24 = v23->f0x68_32;
                if (v17 != 0) {
                    v25 = NULL;
                } else {
                    v25 = NULL;
                    v26 = v16;
                    for (;;) {
                    continue_b14:
                        if (v25 == NULL) {
                            for (;;) {
                                if (v23->f0x4c8_32 == 0 || v20 != 0) {
                                    v27 = v16 + 1;
                                    v26 = v26 + 1;
                                    if (v27 < v24) {
                                        v16 = v27;
                                        goto L_b22;
                                    }
                                    v16 = v27;
                                }
                                v28 = v15 + 1;
                                if (v28 >= (int32_t)v19->f0x80_32) {
                                    local_104 = 1;
                                    v17 = 1;
                                    v15 = 0;
                                    v16 = 0;
                                    goto break_b26;
                                }
                                v23 = *(ptr_u *)(v22 + ((int64_t)v28 << 3));
                                v29 = v23->f0x68_32;
                                if (v23->f0x4c8_32 != 0 && v20 == 0) {
                                    v24 = v29;
                                    v15 = v28;
                                    goto continue_b14;
                                }
                                v30 = (uint64_t)v23 != v19->f0x88_64;
                                if (v30 >= v29) {
                                    v16 = v30;
                                    v26 = v30;
                                    v24 = v29;
                                    v15 = v28;
                                    goto continue_b14;
                                }
                                v26 = v30;
                                v16 = v30;
                                v24 = v29;
                                v15 = v28;
                            L_b22:
                                v25 = *(ptr_u *)(v23->f0x60_64 + (v26 << 3));
                                if (v25 != NULL) break;
                            }
                        }
                        v17 = local_104;
                        break;
                    }
                break_b26:
                    v18 = (void *)local_f8;
                }
                if (v14 == NULL || (v14->f0xf8_8 & 0x10) != 0) goto continue_b39;
                if (v21 != NULL) {
                    v31 = (struct s_1408a1af0_36 *)v14->f0x50_64;
                    if (v31 == NULL) goto continue_b39;
                    while (v31 != v21) {
                        v31 = (struct s_1408a1af0_36 *)v31->f0x80_64;
                        if (v31 == NULL) goto continue_b39;
                    }
                }
                v32 = v14;
                while (v32 != a1) {
                    v32 = (struct s_1408a1af0_33 *)v32->f0xd8_64;
                    if (v32 == NULL) goto continue_b39;
                }
                *(ptr_u *)v18 = v14;
                v19 = *(ptr_u *)&g_1424ffc98;
                v20 = *(uint32_u *)&g_1423c1738;
                v21 = (void *)local_100;
            continue_b39:
                if (v17 != 0) {
                    v14 = v25;
                    break;
                }
                v14 = v25;
            }
            v12 = (struct s_1408a1af0_32 *)local_c0;
        }
        if (*(uint64_u *)v18 == 0) {
            a2->f0x28_64 = (uint64_t)local_108 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
            break;
        }
        v33 = (struct s_1408a1af0_32 *)a2->f0x28_64;
        v34 = v33->f0x0_8;
        if (v34 == 48) {
            v35 = v34;
        } else {
            v35 = v34;
            v36 = v33;
            for (;;) {
                if (v35 == 49) {
                    v33 = v36;
                    break;
                }
                v37 = v33->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v33->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v37 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v33 = (struct s_1408a1af0_32 *)a2->f0x28_64;
                v38 = v33->f0x0_8;
                if (v38 == 48) {
                    v35 = v38;
                    break;
                }
                v35 = v38;
                v36 = v33;
            }
        }
        v39 = v33->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v33->f0x1_8;
        if (v39 == 49) {
            a2->f0x28_64 = (uint64_t)v12;
        }
        if (v35 == 48) break;
        v17 = local_104;
    }
    return;
}
