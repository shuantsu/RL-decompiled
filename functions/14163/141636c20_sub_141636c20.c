/* sub_141636c20 @ 0x141636c20
 * 1626 bytes, 106 blocks, 428 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141636ca2 sub_141623280
 *   0x141636cbd sub_1416271d0
 *   0x141636cdb sub_1416397d0
 *   0x141636cf1 sub_1413cc0b0
 *   0x141636d33 sub_1416397d0
 *   0x141636dac sub_141655ae0
 *   0x141636dc3 (indirect)
 *   0x141636dca sub_14154f150
 *   0x141636df6 (indirect)
 *   0x141636e12 sub_141650390
 *   0x141636e3e (indirect)
 *   0x141636e47 sub_141650390
 *   0x141636e61 sub_1415b41e0
 *   0x141636e84 sub_1413c5580
 *   0x141636e9a sub_1415b3df0
 *   0x141636ec4 sub_1415b1e20
 *   0x141636ed5 (indirect)
 *   0x141636f14 sub_1415b28d0
 *   0x141636f20 sub_14163a550
 *   0x141636f44 sub_1415b03a0
 *   0x141636f54 sub_14157ac90
 *   0x141636f64 sub_1415b1750
 *   0x141636f86 sub_141543270
 *   0x141636f8e sub_141645c30
 *   0x141636fa6 (indirect)
 *   0x141636fc8 (indirect)
 *   0x141636fe9 sub_1415b02a0
 *   0x141636ffb (indirect)
 *   0x14163702a sub_141543270
 *   0x141637092 sub_1415b28d0
 *   0x14163709e sub_14163a550
 *   0x1416370c2 sub_1415b03a0
 *   0x1416370d2 sub_14157ac90
 *   0x1416370e2 sub_1415b1750
 *   0x141637104 sub_141543270
 *   0x141637112 sub_14163a550
 *   0x14163712e (indirect)
 *   0x14163714f sub_1415b02a0
 *   0x141637161 (indirect)
 *   0x141637184 sub_141543270
 *   0x141637190 (indirect)
 *   0x1416371a7 sub_1415b3e30
 *   0x1416371d4 sub_1415b3e10
 *   0x1416371f9 sub_1415b3db0
 *   0x14163720c sub_1415b3dd0
 *   0x14163721f sub_1415b3e50
 *   0x141637239 sub_1415b0e40
 *   0x14163725a sub_141543270
 * structure: 63 ifs, 1 switches, 0 loops, 23 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141636c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141636c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141636c20_32 * */
    uint64_t f0x10_64; /* struct s_141636c20_32 * */
    uint64_t f0x18_64; /* struct s_141636c20_33 * */
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_0) == 49, "");

struct s_141636c20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_1) == 4, "");

struct s_141636c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_32) == 36, "");

struct s_141636c20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141636c20_35 * */
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141636c20_38 * */
    uint8_t _pad_0x40[72];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_33) == 137, "");

struct s_141636c20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_34) == 28, "");

struct s_141636c20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_141636c20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_35) == 80, "");

struct s_141636c20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[255];
    uint64_t f0x1b0_64; /* struct s_141636c20_37 * */
    uint8_t _pad_0x1b8[480];
    uint64_t f0x398_64; /* struct s_1415b02a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_36) == 928, "");

struct s_141636c20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_37) == 36, "");

struct s_141636c20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_38) == 138, "");

struct s_141636c20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_39) == 28, "");

struct s_141636c20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_40) == 177, "");

struct s_1415b1750_1; /* likely: accessed elsewhere (types.h) */

struct s_141636c20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_41) == 36, "");

struct s_1415b02a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141636c20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_42) == 36, "");

struct s_141636c20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_43) == 177, "");

struct s_141636c20_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_44) == 36, "");

struct s_141636c20_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_45) == 177, "");

struct s_141636c20_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636c20_46) == 36, "");

// 0x141636c20 sub_141636c20 (1626 bytes)
// likely: the result (heuristic)
uint64_t sub_141636c20(struct s_141636c20_0 *a1, struct s_141636c20_1 *a2)
{
    struct s_141636c20_32 *v1, *v6, *v17, *v30;
    bool v2;
    uint32_t v3, v4, v10, v13, v21, v25, v32, v34, v36, v38, v43, v44;
    struct s_141636c20_33 *v5, *v14, *v15, *v26;
    struct s_141636c20_35 *v7, *v11, *v18, *v22, *v23;
    void *v8, *v19, *v29, *v33, *v35, *v37, *v39;
    struct s_141636c20_44 *v9;
    struct s_141636c20_46 *v12;
    uint64_t v16, v41;
    struct s_141636c20_41 *v20;
    struct s_141636c20_42 *v24;
    struct s_141636c20_34 *v27;
    uint128_t v28;
    struct s_141636c20_37 *v31;
    struct s_141636c20_36 *v40;
    struct s_141636c20_39 *v42;
    uint8_t local_88[24];
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141636c20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v1 = (struct s_141636c20_32 *)a1->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        v1 = (void *)v1 - 1;
    }
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
    }
    v3 = a2->f0x0_32;
    if (v3 > 0x100000f) {
        v4 = v3 + 0xfefffff0;
        if (v4 > 6) {
            v5 = (struct s_141636c20_33 *)(uint64_t)v4;
            goto L_b98;
        }
        switch ((uint64_t)v4) {
        case 0:
            *(uint32_u *)(a1->f0x18_64 + 44) = 0;
            v6 = (struct s_141636c20_32 *)a1->f0x10_64;
            v7 = *(ptr_u *)(a1->f0x18_64 + 32);
            if (v6 == NULL) {
                v6 = (struct s_141636c20_32 *)a1->f0x8_64;
            }
            if (((uint8_t)(uint64_t)v6 & 1) != 0) {
                v6 = (void *)v6 - 1;
            }
            if (v6 != NULL) {
                v8 = (void *)v7 + 600;
                if ((uint8_t)sub_1415b28d0(v6, v8, 0) != 0) {
                    if (*(uint8_t *)(sub_14163a550(a1) + 176) == 0) {
                        sub_1415b03a0(v6, &shadow_0, v8, 1, 0);
                        sub_14157ac90(shadow_0 + 80, v6);
                        sub_1415b1750(v6, shadow_0, a1->f0x18_64);
                        v9 = (struct s_141636c20_44 *)shadow_0;
                        if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
                            v10 = v9->f0x20_32;
                            if ((v10 & 0x3fffff) != 0) {
                                v9->f0x20_32 = v10 - 1;
                                sub_141543270(v9);
                            }
                        }
                    }
                }
            }
            if ((a1->f0x30_8 & 1) != 0) {
                if (*(uint8_t *)(sub_14163a550(a1) + 176) == 0) {
                    v11 = *(ptr_u *)(a1->f0x18_64 + 32);
                    VCALL(v11, 4)(v11) /* likely */;
                    sub_1415b02a0(*(uint64_u *)(v11->f0x48_64 + 920), &shadow_0, (void *)v11 + 608, 0, 0);
                    VCALL(a1, 18)(a1, shadow_0, 0) /* likely */;
                    v12 = (struct s_141636c20_46 *)shadow_0;
                    if (v12 != NULL && ((uint8_t)(uint64_t)v12 & 1) == 0) {
                        v13 = v12->f0x20_32;
                        if ((v13 & 0x3fffff) != 0) {
                            v12->f0x20_32 = v13 - 1;
                            sub_141543270(v12);
                        }
                    }
                }
            }
            v14 = (struct s_141636c20_33 *)a1->f0x18_64;
            v5 = (struct s_141636c20_33 *)VCALL(v14, 76)(v14) /* likely */;
            goto L_b98;
        case 1:
            if (v2) {
                return v4;
            }
            v5 = (struct s_141636c20_33 *)sub_1415b3db0(v1);
            if ((uint8_t)(uint64_t)v5 == 0) goto L_b98;
            break;
        case 2:
            if (v2) {
                return v4;
            }
            v5 = (struct s_141636c20_33 *)sub_1415b3dd0(v1);
            if ((uint8_t)(uint64_t)v5 == 0) goto L_b98;
            break;
        case 3:
            if (v2) {
                return v4;
            }
            v5 = (struct s_141636c20_33 *)sub_1415b3e50(v1);
            if ((uint8_t)(uint64_t)v5 == 0) goto L_b98;
            break;
        case 4:
            if (v2) {
                return v4;
            }
            break;
        case 5:
            if (v2) {
                return v4;
            }
            v5 = (struct s_141636c20_33 *)sub_1415b3e30(v1);
            if ((uint8_t)(uint64_t)v5 == 0) goto L_b98;
            v15 = (struct s_141636c20_33 *)a1->f0x18_64;
            v16 = v15->f0x20_64 + 632;
            goto L_b45;
        case 6:
            if (v2) {
                return v4;
            }
            v5 = (struct s_141636c20_33 *)sub_1415b3e10(v1);
            if ((uint8_t)(uint64_t)v5 == 0) goto L_b98;
            v15 = (struct s_141636c20_33 *)a1->f0x18_64;
            v16 = v15->f0x20_64 + 640;
            goto L_b45;
        default:
            __unreachable();
        }
        v5 = (struct s_141636c20_33 *)sub_1415b0e40(v1, a2, a1->f0x18_64);
        goto L_b98;
    }
    if (v3 == 0x100000f) {
        v17 = (struct s_141636c20_32 *)a1->f0x10_64;
        v18 = *(ptr_u *)(a1->f0x18_64 + 32);
        if (v17 == NULL) {
            v17 = (struct s_141636c20_32 *)a1->f0x8_64;
        }
        if (((uint8_t)(uint64_t)v17 & 1) != 0) {
            v17 = (void *)v17 - 1;
        }
        if (v17 != NULL) {
            v19 = (void *)v18 + 584;
            if ((uint8_t)sub_1415b28d0(v17, v19, 0) != 0) {
                if (*(uint8_t *)(sub_14163a550(a1) + 176) == 0) {
                    sub_1415b03a0(v17, &shadow_0, v19, 1, 0);
                    sub_14157ac90(shadow_0 + 80, v17);
                    sub_1415b1750(v17, shadow_0, a1->f0x18_64);
                    v20 = (struct s_141636c20_41 *)shadow_0;
                    if (v20 != NULL && ((uint8_t)(uint64_t)v20 & 1) == 0) {
                        v21 = v20->f0x20_32;
                        if ((v21 & 0x3fffff) != 0) {
                            v20->f0x20_32 = v21 - 1;
                            sub_141543270(v20);
                        }
                    }
                }
            }
        }
        v5 = (struct s_141636c20_33 *)sub_141645c30(a1);
        if ((uint8_t)(uint64_t)v5 == 0) goto L_b98;
        v22 = *(ptr_u *)(a1->f0x18_64 + 32);
        VCALL(v22, 4)(v22) /* likely */;
        v23 = *(ptr_u *)(a1->f0x18_64 + 32);
        v5 = (struct s_141636c20_33 *)v23->f0x48_64;
        if (*(uint8_t *)((void *)v5 + 176) != 0) goto L_b98;
        VCALL(v23, 4)(v23) /* likely */;
        sub_1415b02a0(*(uint64_u *)(v23->f0x48_64 + 920), &shadow_0, (void *)v23 + 592, 0, 0);
        v5 = (struct s_141636c20_33 *)VCALL(a1, 18)(a1, shadow_0, 0) /* likely */;
        v24 = (struct s_141636c20_42 *)shadow_0;
        if (v24 == NULL || ((uint8_t)(uint64_t)v24 & 1) != 0) goto L_b98;
        v25 = v24->f0x20_32;
        if ((v25 & 0x3fffff) == 0) {
            v5 = (struct s_141636c20_33 *)(uint64_t)v25;
            goto L_b98;
        }
        v24->f0x20_32 = v25 - 1;
        v5 = (struct s_141636c20_33 *)sub_141543270(v24);
        goto L_b98;
    }
    if (v3 == 1) {
        v26 = (struct s_141636c20_33 *)a1->f0x18_64;
        v5 = (struct s_141636c20_33 *)VCALL(v26, 74)(v26) /* likely */;
        goto L_b98;
    }
    if (v3 != 2) {
        if (v3 != 512) {
            if (v3 != 0x40000) {
                v5 = (struct s_141636c20_33 *)(uint64_t)(v3 - 512);
                goto L_b98;
            }
            v5 = (struct s_141636c20_33 *)sub_141623280(a1, 1);
            goto L_b98;
        }
        v5 = (struct s_141636c20_33 *)a1->f0x18_64;
        if ((v5->f0x88_8 & 1) == 0) goto L_b98;
        sub_1416271d0(a1);
        v5 = (struct s_141636c20_33 *)a1->f0x18_64;
        if (((v5->f0x88_8 >> 1) & 1) != 0) goto L_b98;
        v5 = (struct s_141636c20_33 *)sub_1416397d0(a1);
        if (v5 == NULL) goto L_b98;
        sub_1413cc0b0(a1->f0x18_64, &shadow_1);
        v27 = (struct s_141636c20_34 *)shadow_1;
        local_68 = 10;
        local_60 = 0;
        *(ptr_u *)local_58 = v27;
        if ((uint64_t)v27 != v27->f0x8_64 + 104) {
            v27->f0x18_32 = v27->f0x18_32 + 1;
        } else {
            *(uint64_u *)local_88 = 0;
            v28 = *(uint128_u *)local_88;
            local_68 = 12;
            *(uint128_u *)local_58 = v28;
        }
        v29 = (void *)sub_1416397d0(a1);
        v30 = (struct s_141636c20_32 *)a1->f0x10_64;
        if (v30 == NULL) {
            v30 = (struct s_141636c20_32 *)a1->f0x8_64;
        }
        if (((uint8_t)(uint64_t)v30 & 1) != 0) {
            v30 = (void *)v30 - 1;
        }
        *(uint32_u *)local_88 = 12;
        *(uint64_u *)&local_88[8] = 0;
        *(ptr_u *)&local_88[16] = v30;
        if (v30 != NULL) {
            v30->f0x20_32 = (v30->f0x20_32 + 1) & 0x8fbfffff;
        }
        v31 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 72) + 432);
        local_48 = 0;
        local_40 = (uint64_t)v31;
        if (v31 != NULL) {
            v31->f0x20_32 = (v31->f0x20_32 + 1) & 0x8fbfffff;
        }
        local_38 = 0;
        local_30 = 0;
        sub_141655ae0(&local_48, &local_68);
        VCALL(v29, 3)(v29, &shadow_0, &local_48, local_88) /* likely */;
        sub_14154f150(&local_48);
        v32 = *(uint32_u *)local_88;
        if ((uint8_t)(v32 & 0x1f) >= 10) {
            if (((uint8_t)(v32 >> 9) & 1) == 0) {
                sub_141650390(local_88);
            } else {
                v33 = *(ptr_u *)&local_88[8];
                v34 = *(uint32_u *)v33;
                *(uint32_u *)v33 = v34 - 1;
                if (v34 == 1) {
                    v35 = *(ptr_u *)&g_14251f348;
                    VCALL(v35, 12)(v35, v33) /* likely */;
                }
                *(uint32_u *)local_88 = *(uint32_u *)local_88 & 0xfffffde0;
                *(uint128_u *)&local_88[8] = 0;
                local_70 = 0;
            }
        }
        v36 = local_68;
        if ((uint8_t)(v36 & 0x1f) >= 10) {
            if (((uint8_t)(v36 >> 9) & 1) == 0) {
                sub_141650390(&local_68);
            } else {
                v37 = (void *)local_60;
                v38 = *(uint32_u *)v37;
                *(uint32_u *)v37 = v38 - 1;
                if (v38 == 1) {
                    v39 = *(ptr_u *)&g_14251f348;
                    VCALL(v39, 12)(v39, v37) /* likely */;
                }
            }
        }
        v5 = (struct s_141636c20_33 *)a1->f0x18_64;
        v40 = *(ptr_u *)(v5->f0x20_64 + 72);
        if (v40->f0xb0_8 != 0) {
            sub_1415b41e0(v40);
            v5 = (struct s_141636c20_33 *)a1->f0x18_64;
            v41 = v5->f0x38_64 + 136;
            *(uint16_u *)v41 = *(uint16_u *)v41 | 0x20;
        }
        v42 = (struct s_141636c20_39 *)shadow_1;
        v43 = v42->f0x18_32;
        v42->f0x18_32 = v43 - 1;
        if (v43 != 1) goto L_b98;
        v5 = (struct s_141636c20_33 *)sub_1413c5580(v42);
        goto L_b98;
    }
    if (v2) {
        return v3 - 2;
    }
    v5 = (struct s_141636c20_33 *)sub_1415b3df0(v1);
    if ((uint8_t)(uint64_t)v5 != 0) {
        v15 = (struct s_141636c20_33 *)a1->f0x18_64;
        v16 = v15->f0x20_64 + 624;
    L_b45:
        v5 = (struct s_141636c20_33 *)sub_1415b1e20(v1, v16, v1, 0, v15);
    }
L_b98:
    if (v2 || ((uint8_t)(uint64_t)v1 & 1) != 0) {
        return (uint64_t)v5;
    }
    v44 = v1->f0x20_32;
    if ((v44 & 0x3fffff) == 0) {
        return v44;
    }
    v1->f0x20_32 = v44 - 1;
    v5 = (struct s_141636c20_33 *)sub_141543270(v1);
    return (uint64_t)v5;
}
