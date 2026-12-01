/* class_141e14e08::vf97 @ 0x140d20aa0
 * name: class_141e14e08::vf97 (vtable); C name class_141e14e08__vf97
 * 1447 bytes, 81 blocks, 384 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d20ba1 sub_1402e5cb0
 *   0x140d20c1c sub_1402d3fe0
 *   0x140d20c6b sub_140c3c680
 *   0x140d20c7c sub_140324820
 *   0x140d20cb0 sub_140324820
 *   0x140d20ccc sub_140324820
 *   0x140d20cfa sub_140324c10
 *   0x140d20d15 sub_1402d7bd0
 *   0x140d20d32 sub_140324c10
 *   0x140d20d54 (indirect)
 *   0x140d20d83 memmove (import)
 *   0x140d20d96 sub_1402d7bd0
 *   0x140d20db8 sub_140324c10
 *   0x140d20dd6 sub_140c36fe0
 *   0x140d20deb sub_140d43360
 *   0x140d20e23 sub_14094d1d0
 *   0x140d20e4f sub_140d326a0
 *   0x140d20e6f sub_1405b0530
 *   0x140d20ea3 sub_1406b8c00
 *   0x140d20eaf sub_1406bc870
 *   0x140d20f29 sub_140c1f5a0
 *   0x140d20f35 sub_140c27c10
 *   0x140d20f7d ordinal_14 (import)
 *   0x140d20f8e ordinal_15 (import)
 *   0x140d20fe8 sub_140d40ef0
 *   0x140d21005 sub_140396550
 *   0x140d21028 sub_140324820
 * structure: 47 ifs, 0 switches, 5 loops, 10 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d84450 u"IpDrv"
 *   0x141e02590 u"CreateClientAuthSession: Call to 'CreateClientAuthSession' w..."
 *   0x141e02660 u"CreateClientAuthSession: Call to 'CreateClientAuthSession' w..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422fef38 g_1422fef38 read|write 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250add0 g_14250add0 read|write 8
 *   0x14250aed0 g_14250aed0 arg
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd30 g_14250dd30 read 8
 * class: class_141e14e08 (slot 97, introduced)
 * vtable slots:
 *   slot 97 of 0x141e14e08 vtable_141e14e08 [code]
 * interface:
 *   signature: i32@rax class_141e14e08__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d20aa0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_2) == 20, "");

struct s_140d20aa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_1) == 66, "");

struct class_141e14e08; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_8, f0x138_64, f0x140_32, f0x158_64 */

struct s_140d20aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_32) == 100, "");

struct s_140d20aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_33) == 104, "");

struct s_140d20aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_34) == 36, "");

struct s_140d20aa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d20aa0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_35) == 88, "");

struct s_140d20aa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d20aa0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_36) == 136, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d20aa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_37) == 1497, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140d20aa0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140d20aa0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_38) == 216, "");

struct s_140d20aa0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d20aa0_40 * */
    uint8_t _pad_0x58[2312];
    uint64_t f0x960_64; /* struct s_140d20aa0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_39) == 2408, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d20aa0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d20aa0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_40) == 136, "");

struct s_140d20aa0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140d20aa0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_41) == 232, "");

struct s_140d20aa0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d20aa0_43 * */
    uint8_t _pad_0x58[45474];
    uint16_t f0xb1fa_16;
    uint32_t f0xb1fc_32;
    uint64_t f0xb200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_42) == 45576, "");

struct s_140d20aa0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d20aa0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20aa0_43) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d20aa0 class_141e14e08__vf97 (1447 bytes)
// likely: the result (heuristic)
int32_t class_141e14e08__vf97(struct class_141e14e08 *this, struct s_140d20aa0_1 *a2, struct s_140d20aa0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v9, *v18, *v19, *v26, *v28, *v44, *v49;
    uint64_t v2, v4, v5, v6, v7, v10, v16, v20, v21, v25, v31, v34, v36, v51, v52;
    uint32_t v3, v14, v29, v30, v32, v40;
    int32_t v8, v12, v17, v22, v23, v24, v27, v33;
    struct s_140d20aa0_32 *v11;
    struct s_140d20aa0_33 *v13;
    struct s_140d20aa0_34 *v15;
    struct s_140d20aa0_35 *v35;
    struct s_140d20aa0_36 *v37;
    struct s_14094d1d0_0 *v38;
    struct s_140d20aa0_37 *v39;
    struct s_1405b0530_0 *v41;
    struct s_140d20aa0_38 *v42;
    struct s_140d20aa0_39 *v43, *v45;
    struct s_140d20aa0_40 *v46;
    struct s_140d20aa0_41 *v47;
    struct s_140d20aa0_42 *v48;
    struct s_140d20aa0_43 *v50;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint32_t local_98;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    local_88 = a4;
    local_b0 = (uint64_t)a2;
    local_50 = (uint64_t)a2;
    v1 = (void *)a6;
    local_58 = (uint64_t)v1;
    local_b8 = 0;
    if (*(uint32_u *)&g_14250dd18 == 0) {
        v2 = (uint64_t)u"CreateClientAuthSession: Call to 'CreateClientAuthSession' while IsSteamClientAvailable() is FALSE";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2) /* likely */;
        v3 = 0;
    } else if ((this->f0x88_8 & 1) == 0) {
        v4 = (uint64_t)u"CreateClientAuthSession: Call to 'CreateClientAuthSession' while bAuthReady is FALSE";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
        v3 = 0;
    } else {
        if ((int32_t)this->f0x140_32 >= 1) {
            v5 = this->f0x158_64;
            v6 = 0;
            v7 = 0;
            do {
                if ((int32_t)v6 > -1) {
                    v8 = v6;
                } else {
                    v8 = v6 + 31;
                }
                if (!((*(uint32_u *)(((v5 == 0 ? (uint64_t)this + 328 : 0) | v5) + ((int64_t)(v8 >> 5) << 2)) >> ((uint32_t)v6 & 0x1f)) & 1)) goto continue_b10;
                v9 = (void *)this->f0x138_64;
                v10 = v7 + (uint64_t)v9;
                if (*(uint32_u *)(v10 + 12) == a3->f0xc_32 && *(uint32_u *)(v10 + 16) == a3->f0x10_32 && *(uint32_u *)(v10 + 20) == a4) {
                    v11 = v9 + (int64_t)(int32_t)v6 * 104;
                    if (v11 != NULL) goto L_b14;
                    goto L_b13;
                }
            continue_b10:
                v12 = (uint32_t)v6 + 1;
                v6 = (uint32_t)v12;
                v7 = v7 + 104;
            } while (v12 < (int32_t)this->f0x140_32);
        }
    L_b13:
        sub_1402e5cb0((void *)this + 312, local_a8);
        v13 = *(ptr_u *)&local_a8[8];
        *(uint128_u *)v13 = 0;
        *(uint128_u *)((void *)v13 + 16) = 0;
        *(uint128_u *)((void *)v13 + 32) = 0;
        *(uint128_u *)((void *)v13 + 48) = 0;
        *(uint128_u *)((void *)v13 + 64) = 0;
        *(uint128_u *)((void *)v13 + 80) = 0;
        v13->f0x60_64 = 0;
        v11 = (struct s_140d20aa0_32 *)((int64_t)*(int32_u *)local_a8 * 104 + this->f0x138_64);
        *(uint128_u *)v11 = *(uint128_u *)a3;
        *(uint32_u *)((void *)v11 + 16) = a3->f0x10_32;
        *(uint32_u *)((void *)v11 + 20) = a4;
        *(uint64_u *)((void *)v11 + 24) = a2->f0x0_64;
        *(uint128_u *)((void *)v11 + 32) = *(uint128_u *)((void *)a2 + 8);
        *(uint128_u *)((void *)v11 + 48) = *(uint128_u *)((void *)a2 + 24);
        *(uint64_u *)((void *)v11 + 64) = a2->f0x28_64;
        sub_1402d3fe0((void *)v11 + 72, (void *)a2 + 48);
        *(uint8_t *)((void *)v11 + 88) = a2->f0x40_8;
        *(uint8_t *)((void *)v11 + 89) = a2->f0x41_8;
    L_b14:
        v14 = *(uint32_u *)&g_1422fef38;
        *(uint32_u *)&g_1422fef38 = v14 + 1;
        *(uint32_u *)v1 = v14;
        local_80 = 0;
        *(uint64_u *)local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        *(uint32_u *)local_a8 = v14;
        v15 = (struct s_140d20aa0_34 *)sub_140c3c680(&g_14250aed0, local_a8, &local_80);
        v16 = local_70;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        v17 = *(uint32_u *)local_78;
        v18 = (void *)local_80;
        if (v17 >= 1) {
            v19 = v18;
            v20 = v17;
            do {
                *(uint64_u *)(v19 + 8) = 0;
                v21 = *(uint64_u *)v19;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                    *(uint64_u *)v19 = 0;
                }
                v19 = v19 + 16;
                v20 = v20 - 1;
            } while (v20 != 0);
        }
        if (v18 != NULL) {
            sub_140324820(v18) /* likely */;
        }
        v15->f0x20_32 = 1;
        v15->f0x18_32 = 0;
        if (v15->f0x1c_32 != 2048) {
            v15->f0x1c_32 = 2048;
            v15->f0x10_64 = sub_140324c10(v15->f0x10_64, 2048, 8) /* likely */;
        }
        v22 = v15->f0x18_32 + 2048;
        v15->f0x18_32 = v22;
        v23 = v15->f0x1c_32;
        if (v22 > v23) {
            v24 = (uint32_t)sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 1);
            v15->f0x1c_32 = v24;
            v25 = v15->f0x10_64;
            if (v25 != 0 || v24 >= 1) {
                v15->f0x10_64 = sub_140324c10(v25, (uint32_t)v24, 8) /* likely */;
            }
        }
        local_b4 = 0;
        v26 = *(ptr_u *)&g_14250dd30;
        v11->f0x60_32 = (uint32_t)VCALL(v26, 13)(v26, v15->f0x10_64, v15->f0x18_32, &local_b4) /* likely */;
        v27 = local_b4;
        if (v27 < 1) {
            v28 = (void *)local_58;
            sub_140c36fe0(&g_14250aed0, *(uint32_u *)v28);
            *(uint32_u *)v28 = 0;
            v3 = 0;
        } else {
            v29 = 2048 - v27;
            v30 = v15->f0x18_32 - v29;
            if (v30 != (uint32_t)v27) {
                v31 = v15->f0x10_64;
                memmove(v31 + v27, v31 + 2048, (int64_t)(int32_t)(v30 - v27), (int64_t)v27) /* likely */;
            }
            v32 = v15->f0x18_32 - v29;
            v15->f0x18_32 = v32;
            v33 = (uint32_t)sub_1402d7bd0(v32, v15->f0x1c_32, 1);
            if ((uint32_t)v33 != v15->f0x1c_32) {
                v15->f0x1c_32 = v33;
                v34 = v15->f0x10_64;
                if (v34 != 0 || v33 >= 1) {
                    v15->f0x10_64 = sub_140324c10(v34, (uint32_t)v33, 8) /* likely */;
                }
            }
            local_b8 = 1;
            v3 = 1;
        }
        v35 = (struct s_140d20aa0_35 *)this->f0x80_64;
        if (v35 != NULL) {
            v36 = sub_140d43360();
            if (v36 != 0) {
                v37 = (struct s_140d20aa0_36 *)v35->f0x50_64;
                if (v37 == NULL) {
                    v35 = NULL;
                } else {
                    while ((uint64_t)v37 != v36) {
                        v37 = (struct s_140d20aa0_36 *)v37->f0x80_64;
                        if (v37 == NULL) {
                            v35 = NULL;
                            break;
                        }
                    }
                }
            }
        }
        v38 = *(ptr_u *)&g_1424ffc98;
        if (v38 == NULL) {
            v39 = NULL;
        } else {
            v39 = (struct s_140d20aa0_37 *)sub_14094d1d0(v38, 0);
        }
        if (v35 == NULL || v39 == NULL || v39->f0x5d8_8 == 2) {
            a2 = (struct s_140d20aa0_1 *)local_b0;
        } else {
            if ((uint32_t)sub_140d326a0() == 0) {
                v40 = 0;
            } else {
                v41 = *(ptr_u *)&g_1424ffc98;
                if (v41 != NULL) {
                    *(uint64_u *)local_a8 = 0;
                    v42 = (struct s_140d20aa0_38 *)sub_1405b0530(v41, 0);
                    if (v42 != NULL) goto L_b62;
                }
                v43 = *(ptr_u *)&g_1424fb810;
                if (v43 == NULL) {
                    v40 = 0;
                    goto L_b73;
                }
                v44 = *(ptr_u *)&g_1424fb838;
                if (v44 != NULL) {
                    v45 = v43;
                } else {
                    *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                    sub_1406bc870();
                    v45 = *(ptr_u *)&g_1424fb810;
                    v44 = *(ptr_u *)&g_1424fb838;
                    if (v44 == NULL) goto L_b60;
                }
                v46 = (struct s_140d20aa0_40 *)v43->f0x50_64;
                if (v46 == NULL) {
                    v40 = 0;
                    goto L_b73;
                }
                while (v46 != v44) {
                    v46 = (struct s_140d20aa0_40 *)v46->f0x80_64;
                    if (v46 == NULL) {
                        v40 = 0;
                        goto L_b73;
                    }
                }
            L_b60:
                v47 = (struct s_140d20aa0_41 *)v45->f0x960_64;
                if (v47 == NULL) {
                    v40 = 0;
                    goto L_b73;
                }
                v42 = (struct s_140d20aa0_38 *)v47->f0xe0_64;
                if (v42 == NULL) {
                    v40 = 0;
                    goto L_b73;
                }
            L_b62:
                v48 = (struct s_140d20aa0_42 *)v42->f0xd0_64;
                if (v48 != NULL) {
                    v49 = *(ptr_u *)&g_14250add0;
                    if (v49 == NULL) {
                        *(uint64_u *)&g_14250add0 = sub_140c1f5a0(u"IpDrv");
                        sub_140c27c10();
                        v49 = *(ptr_u *)&g_14250add0;
                        if (v49 == NULL) goto L_b70;
                    }
                    v50 = (struct s_140d20aa0_43 *)v48->f0x50_64;
                    if (v50 == NULL) {
                        v48 = NULL;
                    } else {
                        while (v50 != v49) {
                            v50 = (struct s_140d20aa0_43 *)v50->f0x80_64;
                            if (v50 == NULL) {
                                v48 = NULL;
                                break;
                            }
                        }
                    }
                }
            L_b70:
                if (v48 == NULL) {
                    v40 = 0;
                } else {
                    v51 = v48->f0xb200_64;
                    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be58)(v48->f0xb1fc_32) /* likely */ != (uint32_t)v51) {
                        v40 = 0;
                    } else {
                        v40 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v48->f0xb1fa_16) /* likely */ == ((((((uint32_t)(v51 >> 32) >> 20) & 0xf) | (((uint32_t)(v51 >> 32) & 0xf) << 4)) << 8) | (uint8_t)(v51 >> 56));
                    }
                }
            }
        L_b73:
            *(uint128_u *)local_a8 = *(uint128_u *)a3;
            local_98 = a3->f0x10_32;
            a2 = (struct s_140d20aa0_1 *)local_b0;
            sub_140d40ef0(v35, local_a8, (uint16_t)local_88, a2->f0x0_64, v40);
            v3 = local_b8;
        }
    }
    a2->f0x38_64 = 0;
    v52 = a2->f0x30_64;
    if (v52 != 0) {
        sub_140324820(v52) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v3;
}
