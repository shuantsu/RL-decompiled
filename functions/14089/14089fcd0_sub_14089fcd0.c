/* sub_14089fcd0 @ 0x14089fcd0
 * 1149 bytes, 65 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089fd34 (indirect)
 *   0x14089fd61 (indirect)
 *   0x14089fd7d (indirect)
 *   0x14089fdc5 (indirect)
 *   0x14089fdf1 (indirect)
 *   0x14089fe11 sub_1405b61e0
 *   0x14089fe1d sub_1405ba710
 *   0x14089fe62 sub_14043c8f0
 *   0x14089ffdf sub_140339440
 *   0x14089ffeb sub_14033a520
 *   0x1408a00d1 (indirect)
 *   0x1408a0127 __security_check_cookie
 * structure: 36 ifs, 0 switches, 9 loops, 6 gotos, 4 labels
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
 *   signature: void sub_14089fcd0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14089fcd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14089fcd0_39 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14089fcd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fcd0_1) == 48, "");

struct s_14089fcd0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14089fcd0_32) == 2, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14089fcd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089fcd0_36 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fcd0_33) == 249, "");

struct s_14089fcd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fcd0_34) == 144, "");

struct s_14089fcd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fcd0_35) == 1228, "");

struct s_14089fcd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089fcd0_36 * */
    uint8_t _pad_0x88[680];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fcd0_36) == 828, "");

struct s_14089fcd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fcd0_37) == 404, "");

struct s_14089fcd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089fcd0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fcd0_38) == 136, "");

struct s_14089fcd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fcd0_39) == 160, "");

// 0x14089fcd0 sub_14089fcd0 (1149 bytes)
// likely: that there is no result (heuristic)
void sub_14089fcd0(uint64_t a1, struct s_14089fcd0_1 *a2)
{
    struct s_14089fcd0_32 *v1, *v3, *v8, *v10, *v11, *v15, *v38, *v41;
    uint64_t v2, v4, v6, v7, v9, v12, v13, v28, v42;
    void *v5, *v23, *v24;
    uint16_t v14;
    uint32_t v16, v20, v22;
    struct s_14089fcd0_33 *v17, *v27;
    int32_t v18, v19, v26, v29, v30, v31, v36;
    struct s_14089fcd0_34 *v21;
    struct s_14089fcd0_35 *v25;
    bool v32;
    struct s_14089fcd0_36 *v33, *v35;
    struct s_14089fcd0_37 *v34;
    struct s_14089fcd0_38 *v37;
    uint8_t v39, v40, v43, v44;
    uint16_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_ec[8];
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];

    v1 = (struct s_14089fcd0_32 *)a2->f0x28_64;
    local_c8 = (uint64_t)a2;
    local_110 = 0;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_110) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_14089fcd0_32 *)a2->f0x28_64;
    local_100 = 0;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_100) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_f8 = 0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_100;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (struct s_14089fcd0_32 *)a2->f0x28_64;
    local_108 = v7;
    v9 = v8->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_f8) /* likely */;
    v10 = (struct s_14089fcd0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v10->f0x1_8;
    if (v10->f0x1_8 != 65) {
        v11 = (void *)v10 + 1;
    } else {
        v12 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v12, a2, 0) /* likely */;
        v11 = (struct s_14089fcd0_32 *)a2->f0x28_64;
    }
    if (local_110 == 0) {
        v13 = *(uint64_u *)&g_1424f7ea8;
        if (v13 == 0) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v13 = *(uint64_u *)&g_1424f7ea8;
            v11 = (struct s_14089fcd0_32 *)a2->f0x28_64;
        }
        local_110 = v13;
    }
    local_f0 = 0xffffffff;
    local_d8 = (uint64_t)&local_118;
    *(uint64_u *)local_ec = 0;
    local_d0 = (uint64_t)&local_118;
    local_e4 = 0;
    local_e0 = 0;
    sub_14043c8f0(&local_f0);
    v14 = v11->f0x0_16;
    v15 = (void *)v11 + 2;
    v16 = *(uint32_u *)&local_ec[4];
    v17 = (struct s_14089fcd0_33 *)local_e0;
    v18 = *(uint32_u *)local_ec;
    v19 = local_f0;
    local_c0 = (uint64_t)v15;
    a2->f0x28_64 = (uint64_t)v15;
    local_118 = v14;
    local_114 = v16;
    v20 = v16;
    for (;;) {
        *(uint64_u *)v7 = 0;
        if (v20 == 0) {
            v21 = *(ptr_u *)&g_1424ffc98;
            v22 = *(uint32_u *)&g_1423c1738;
            v23 = (void *)local_110;
            while (*(uint64_u *)v7 == 0) {
                v24 = (void *)v21->f0x78_64;
                v25 = *(ptr_u *)(v24 + ((int64_t)v18 << 3));
                v26 = v25->f0x68_32;
                if (v20 != 0) {
                    v27 = NULL;
                } else {
                    v27 = NULL;
                    v28 = v19;
                    for (;;) {
                    continue_b14:
                        if (v27 == NULL) {
                            for (;;) {
                                if (v25->f0x4c8_32 == 0 || v22 != 0) {
                                    v29 = v19 + 1;
                                    v28 = v28 + 1;
                                    if (v29 < v26) {
                                        v19 = v29;
                                        goto L_b23;
                                    }
                                    v19 = v29;
                                }
                                v30 = v18 + 1;
                                if (v30 >= (int32_t)v21->f0x80_32) {
                                    local_114 = 1;
                                    v20 = 1;
                                    v18 = 0;
                                    v19 = 0;
                                    goto break_b27;
                                }
                                v25 = *(ptr_u *)(v24 + ((int64_t)v30 << 3));
                                v31 = v25->f0x68_32;
                                if (v25->f0x4c8_32 != 0 && v22 == 0) {
                                    v26 = v31;
                                    v18 = v30;
                                    goto continue_b14;
                                }
                                v32 = (uint64_t)v25 != v21->f0x88_64;
                                if (v32 >= v31) {
                                    v19 = v32;
                                    v28 = v32;
                                    v26 = v31;
                                    v18 = v30;
                                    goto continue_b14;
                                }
                                v28 = v32;
                                v19 = v32;
                                v26 = v31;
                                v18 = v30;
                            L_b23:
                                v27 = *(ptr_u *)(v25->f0x60_64 + (v28 << 3));
                                if (v27 != NULL) break;
                            }
                        }
                        v20 = local_114;
                        break;
                    }
                }
            break_b27:
                if (v17 == NULL || (v17->f0xf8_8 & 0x10) != 0) goto continue_b51;
                if (v23 != NULL) {
                    v33 = (struct s_14089fcd0_36 *)v17->f0x50_64;
                    if (v33 == NULL) goto continue_b51;
                    while (v33 != v23) {
                        v33 = (struct s_14089fcd0_36 *)v33->f0x80_64;
                        if (v33 == NULL) goto continue_b51;
                    }
                }
                v34 = (struct s_14089fcd0_37 *)local_f8;
                if (v34 == NULL) {
                    *(ptr_u *)local_108 = v17;
                    v21 = *(ptr_u *)&g_1424ffc98;
                    v22 = *(uint32_u *)&g_1423c1738;
                    v23 = (void *)local_110;
                    v20 = local_114;
                } else {
                    v35 = (struct s_14089fcd0_36 *)v17->f0x50_64;
                    if ((v34->f0x190_32 & 0x4000) == 0) goto continue_b51;
                    if (*(uint64_u *)&g_1423de3a8 == 0) {
                        *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
                        sub_14033a520();
                        v21 = *(ptr_u *)&g_1424ffc98;
                        v22 = *(uint32_u *)&g_1423c1738;
                        v23 = (void *)local_110;
                    }
                    if ((uint64_t)v34 == *(uint64_u *)&g_1423de3a8) {
                        v20 = local_114;
                    } else if (v35 == NULL) {
                        v20 = local_114;
                    } else {
                        do {
                            v36 = 0;
                            for (;;) {
                                if (v36 < 0 || v36 >= (int32_t)v35->f0x338_32) break;
                                v37 = *(ptr_u *)(v35->f0x330_64 + ((int64_t)v36 << 4));
                                if (v37 == NULL) goto continue_1408a0046;
                                do {
                                    if ((void *)v37 != v34) goto continue_1408a003a;
                                    *(ptr_u *)local_108 = v17;
                                    v21 = *(ptr_u *)&g_1424ffc98;
                                    v22 = *(uint32_u *)&g_1423c1738;
                                    v23 = (void *)local_110;
                                    v20 = local_114;
                                    goto continue_b51;
                                continue_1408a003a:
                                    v37 = (struct s_14089fcd0_38 *)v37->f0x80_64;
                                } while (v37 != NULL);
                            continue_1408a0046:
                                v36 = v36 + 1;
                            }
                            v35 = (struct s_14089fcd0_36 *)v35->f0x80_64;
                        } while (v35 != NULL);
                        v20 = local_114;
                    }
                }
            continue_b51:
                v7 = local_108;
                if (v20 != 0) {
                    v17 = v27;
                    break;
                }
                v17 = v27;
            }
            a2 = (struct s_14089fcd0_1 *)local_c8;
            v15 = (struct s_14089fcd0_32 *)local_c0;
        }
        if (*(uint64_u *)v7 == 0) {
            a2->f0x28_64 = (uint64_t)local_118 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
            break;
        }
        v38 = (struct s_14089fcd0_32 *)a2->f0x28_64;
        v39 = v38->f0x0_8;
        if (v39 == 48) {
            v40 = v39;
        } else {
            v40 = v39;
            v41 = v38;
            while (v40 != 49) {
                v42 = v38->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v38->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v42 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v38 = (struct s_14089fcd0_32 *)a2->f0x28_64;
                v43 = v38->f0x0_8;
                if (v43 == 48) {
                    v41 = v38;
                    v40 = v43;
                    break;
                }
                v40 = v43;
                v41 = v38;
            }
            v38 = v41;
            v7 = local_108;
        }
        v44 = v38->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v38->f0x1_8;
        if (v44 == 49) {
            a2->f0x28_64 = (uint64_t)v15;
        }
        if (v40 == 48) break;
        v20 = local_114;
    }
    return;
}
