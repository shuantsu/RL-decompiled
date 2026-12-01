/* sub_1408a26f0 @ 0x1408a26f0
 * 1207 bytes, 79 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a2753 (indirect)
 *   0x1408a2780 (indirect)
 *   0x1408a279c (indirect)
 *   0x1408a27e4 (indirect)
 *   0x1408a280f (indirect)
 *   0x1408a282b sub_1405b61e0
 *   0x1408a2837 sub_1405ba710
 *   0x1408a2a39 sub_140339440
 *   0x1408a2a45 sub_14033a520
 *   0x1408a2b11 (indirect)
 *   0x1408a2b81 __security_check_cookie
 * structure: 42 ifs, 0 switches, 11 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1423de3a8 g_1423de3a8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a26f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a26f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a26f0_41 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a26f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a26f0_1) == 48, "");

struct s_1408a26f0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408a26f0_32) == 2, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408a26f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a26f0_33) == 132, "");

struct s_1408a26f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a26f0_34) == 1228, "");

struct s_1408a26f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a26f0_38 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a26f0_35) == 249, "");

struct s_1408a26f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a26f0_36) == 132, "");

struct s_1408a26f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a26f0_37) == 1228, "");

struct s_1408a26f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a26f0_38 * */
    uint8_t _pad_0x88[680];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a26f0_38) == 828, "");

struct s_1408a26f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a26f0_39) == 404, "");

struct s_1408a26f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a26f0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a26f0_40) == 136, "");

struct s_1408a26f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a26f0_41) == 160, "");

// 0x1408a26f0 sub_1408a26f0 (1207 bytes)
// likely: that there is no result (heuristic)
void sub_1408a26f0(uint64_t a1, struct s_1408a26f0_1 *a2)
{
    struct s_1408a26f0_32 *v1, *v3, *v8, *v10, *v26, *v27, *v44, *v47;
    uint64_t v2, v4, v6, v7, v9, v11, v12, v48;
    void *v5, *v15, *v29, *v31;
    struct s_1408a26f0_33 *v13;
    uint32_t v14, v21, v28;
    struct s_1408a26f0_34 *v16;
    struct s_1408a26f0_35 *v17, *v34;
    int32_t v18, v19, v20, v22, v23, v24, v25, v33, v35, v36, v37, v38, v42;
    struct s_1408a26f0_36 *v30;
    struct s_1408a26f0_37 *v32;
    struct s_1408a26f0_38 *v39, *v41;
    struct s_1408a26f0_39 *v40;
    struct s_1408a26f0_40 *v43;
    uint8_t v45, v46, v49, v50;
    uint16_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[128];

    v1 = (struct s_1408a26f0_32 *)a2->f0x28_64;
    local_d0 = (uint64_t)a2;
    local_f0 = 0;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_f0) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_1408a26f0_32 *)a2->f0x28_64;
    local_e0 = 0;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_e0) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_d8 = 0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_e0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (struct s_1408a26f0_32 *)a2->f0x28_64;
    local_e8 = v7;
    v9 = v8->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    v10 = (struct s_1408a26f0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v10->f0x1_8;
    if (v10->f0x1_8 == 65) {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
    }
    if (local_f0 == 0) {
        v12 = *(uint64_u *)&g_1424f7ea8;
        if (v12 == 0) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v12 = *(uint64_u *)&g_1424f7ea8;
        }
        local_f0 = v12;
    }
    v13 = *(ptr_u *)&g_1424ffc98;
    v14 = *(uint32_u *)&g_1423c1738;
    v15 = (void *)v13->f0x78_64;
    v16 = *(ptr_u *)v15;
    v17 = NULL;
    v18 = v16->f0x1f4_32 - 1;
    v19 = v16->f0x68_32;
    v20 = 0;
    for (;;) {
    continue_b9:
        if (v17 != NULL) {
            v21 = 0;
        } else {
            for (;;) {
                if (v16->f0x4c8_32 == 0 || v14 != 0) {
                    v22 = v18 + 1;
                    if (v22 < v19) {
                        v18 = v22;
                        goto L_b17;
                    }
                    v18 = v22;
                }
                v23 = v20 + 1;
                if (v23 >= (int32_t)v13->f0x80_32) {
                    v21 = 1;
                    v20 = 0;
                    v18 = 0;
                    break;
                }
                v16 = *(ptr_u *)(v15 + ((int64_t)v23 << 3));
                v24 = v16->f0x68_32;
                if (v16->f0x4c8_32 != 0 && v14 == 0) {
                    v19 = v24;
                    v20 = v23;
                    goto continue_b9;
                }
                v25 = v16->f0x1f4_32;
                if (v25 >= v24) {
                    v18 = v25;
                    v19 = v24;
                    v20 = v23;
                    goto continue_b9;
                }
                v18 = v25;
                v19 = v24;
                v20 = v23;
            L_b17:
                v17 = *(ptr_u *)(v16->f0x60_64 + ((int64_t)v18 << 3));
                if (v17 != NULL && (v17->f0xf8_8 & 1) == 0) goto continue_b9;
                v17 = NULL;
            }
        }
        v26 = (struct s_1408a26f0_32 *)a2->f0x28_64;
        v27 = (void *)v26 + 2;
        local_f8 = v26->f0x0_16;
        local_c8 = (uint64_t)v27;
        a2->f0x28_64 = (uint64_t)v27;
        for (;;) {
            *(uint64_u *)v7 = 0;
            if (v21 == 0) {
                v28 = *(uint32_u *)&g_1423c1738;
                v29 = (void *)local_f0;
                while (*(uint64_u *)v7 == 0) {
                    v30 = *(ptr_u *)&g_1424ffc98;
                    v31 = (void *)v30->f0x78_64;
                    v32 = *(ptr_u *)(v31 + ((int64_t)v20 << 3));
                    v33 = v32->f0x68_32;
                    if (v21 != 0) {
                        v34 = NULL;
                    } else {
                        v34 = NULL;
                        while (v34 == NULL) {
                            for (;;) {
                                if (v32->f0x4c8_32 == 0 || v28 != 0) {
                                    v35 = v18 + 1;
                                    if (v35 < v33) {
                                        v18 = v35;
                                        goto L_b35;
                                    }
                                    v18 = v35;
                                }
                                v36 = v20 + 1;
                                if (v36 >= (int32_t)v30->f0x80_32) {
                                    v21 = 1;
                                    v20 = 0;
                                    v18 = 0;
                                    goto break_b39;
                                }
                                v32 = *(ptr_u *)(v31 + ((int64_t)v36 << 3));
                                v37 = v32->f0x68_32;
                                if (v32->f0x4c8_32 != 0 && v28 == 0) {
                                    v33 = v37;
                                    v20 = v36;
                                    break;
                                }
                                v38 = v32->f0x1f4_32;
                                if (v38 >= v37) {
                                    v18 = v38;
                                    v33 = v37;
                                    v20 = v36;
                                    break;
                                }
                                v18 = v38;
                                v33 = v37;
                                v20 = v36;
                            L_b35:
                                v34 = *(ptr_u *)(v32->f0x60_64 + ((int64_t)v18 << 3));
                                if (v34 != NULL && (v34->f0xf8_8 & 1) == 0) break;
                                v34 = NULL;
                            }
                        }
                    }
                break_b39:
                    if (v17 == NULL || (v17->f0xf8_8 & 0x10) != 0) goto continue_b63;
                    if (v29 != NULL) {
                        v39 = (struct s_1408a26f0_38 *)v17->f0x50_64;
                        if (v39 == NULL) goto continue_b63;
                        while (v39 != v29) {
                            v39 = (struct s_1408a26f0_38 *)v39->f0x80_64;
                            if (v39 == NULL) goto continue_b63;
                        }
                    }
                    v40 = (struct s_1408a26f0_39 *)local_d8;
                    if (v40 == NULL) {
                        *(ptr_u *)v7 = v17;
                        v28 = *(uint32_u *)&g_1423c1738;
                        v29 = (void *)local_f0;
                    } else {
                        v41 = (struct s_1408a26f0_38 *)v17->f0x50_64;
                        if ((v40->f0x190_32 & 0x4000) != 0) {
                            if (*(uint64_u *)&g_1423de3a8 == 0) {
                                *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
                                sub_14033a520();
                                v28 = *(uint32_u *)&g_1423c1738;
                                v29 = (void *)local_f0;
                            }
                            if ((uint64_t)v40 != *(uint64_u *)&g_1423de3a8 && v41 != NULL) {
                                do {
                                    v42 = 0;
                                    for (;;) {
                                        if (v42 < 0 || v42 >= (int32_t)v41->f0x338_32) break;
                                        v43 = *(ptr_u *)(v41->f0x330_64 + ((int64_t)v42 << 4));
                                        if (v43 == NULL) goto continue_1408a2aa5;
                                        do {
                                            if ((void *)v43 != v40) goto continue_1408a2a99;
                                            v7 = local_e8;
                                            *(ptr_u *)v7 = v17;
                                            v28 = *(uint32_u *)&g_1423c1738;
                                            v29 = (void *)local_f0;
                                            goto continue_b63;
                                        continue_1408a2a99:
                                            v43 = (struct s_1408a26f0_40 *)v43->f0x80_64;
                                        } while (v43 != NULL);
                                    continue_1408a2aa5:
                                        v42 = v42 + 1;
                                    }
                                    v41 = (struct s_1408a26f0_38 *)v41->f0x80_64;
                                } while (v41 != NULL);
                            }
                        }
                        v7 = local_e8;
                    }
                continue_b63:
                    if (v21 != 0) {
                        v17 = v34;
                        break;
                    }
                    v17 = v34;
                }
                a2 = (struct s_1408a26f0_1 *)local_d0;
                v27 = (struct s_1408a26f0_32 *)local_c8;
            }
            if (*(uint64_u *)v7 == 0) {
                a2->f0x28_64 = (uint64_t)local_f8 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
                break;
            }
            v44 = (struct s_1408a26f0_32 *)a2->f0x28_64;
            v45 = v44->f0x0_8;
            if (v45 == 48) {
                v46 = v45;
            } else {
                v46 = v45;
                v47 = v44;
                while (v46 != 49) {
                    v48 = v44->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v44->f0x1_8;
                    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v48 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                    v44 = (struct s_1408a26f0_32 *)a2->f0x28_64;
                    v49 = v44->f0x0_8;
                    if (v49 == 48) {
                        v47 = v44;
                        v46 = v49;
                        break;
                    }
                    v46 = v49;
                    v47 = v44;
                }
                v44 = v47;
                v7 = local_e8;
            }
            v50 = v44->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v44->f0x1_8;
            if (v50 == 49) {
                a2->f0x28_64 = (uint64_t)v27;
            }
            if (v46 == 48) break;
        }
        return;
    }
}
