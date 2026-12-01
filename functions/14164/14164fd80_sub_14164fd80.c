/* sub_14164fd80 @ 0x14164fd80
 * 1447 bytes, 81 blocks, 388 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164fdfd sub_14163dba0
 *   0x14164fe08 sub_14163d9e0
 *   0x14164fe2d strncmp (import)
 *   0x14164fe4e sub_14163b440
 *   0x14164fe63 sub_1416394b0
 *   0x14164fe87 sub_1415707d0
 *   0x14164ff18 sub_141611280
 *   0x14164ff43 sub_141543270
 *   0x14164ff52 sub_1413c5580
 *   0x14164ff5d (indirect)
 *   0x14164ffaf sub_141651de0
 *   0x14164fff6 sub_141543270
 *   0x14165000f (indirect)
 *   0x141650023 class_14202a460::class_14202a460
 *   0x1416500a8 sub_141611280
 *   0x1416500d3 sub_141543270
 *   0x1416500e2 sub_1413c5580
 *   0x1416500fd sub_141651de0
 *   0x14165014b sub_141543270
 *   0x14165015c sub_1413c5580
 *   0x1416501dd sub_14163dba0
 *   0x1416501e8 sub_14163d9e0
 *   0x14165020d strncmp (import)
 *   0x14165021f sub_141640ff0
 *   0x141650234 sub_1415730a0
 *   0x141650248 sub_1413c5580
 *   0x14165028c sub_1415b41e0
 *   0x1416502c0 sub_14160f150
 *   0x1416502e4 sub_141543270
 *   0x1416502f2 sub_1413c5580
 *   0x141650300 sub_1413c5580
 *   0x141650308 sub_14165c5c0
 * structure: 50 ifs, 0 switches, 3 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a61b8 g_1423a61b8 read 8
 *   0x1423a61c0 g_1423a61c0 read 8
 * interface:
 *   signature: i8@rax sub_14164fd80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x78_64, f0x80_64, f0x90_64, f0xa8_64, f0xb0_64 */

struct s_14164fd80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_32) == 36, "");

struct class_1420433c0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0x128_64, f0x130_64 */

struct s_14164fd80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[112];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[239];
    uint64_t f0x1a0_64; /* struct s_14164fd80_38 * */
    uint8_t _pad_0x1a8[240];
    uint64_t f0x298_64; /* struct s_1415707d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_33) == 672, "");

struct s_14164fd80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_34) == 40, "");

struct s_14164fd80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14164fd80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_35) == 64, "");

struct s_14164fd80_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_36) == 36, "");

struct s_14164fd80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b440_0 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_37) == 64, "");

struct s_14163b440_0; /* likely: accessed elsewhere (types.h) */

struct s_1415707d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14164fd80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_38) == 64, "");

struct s_14164fd80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_39) == 28, "");

struct s_14164fd80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_40) == 32, "");

struct s_14164fd80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_41) == 36, "");

struct s_14164fd80_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_42) == 28, "");

struct class_14202a460; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_14164fd80_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_43) == 28, "");

struct s_14164fd80_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_44) == 32, "");

struct s_14164fd80_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_45) == 36, "");

struct s_14164fd80_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_46) == 28, "");

struct s_14164fd80_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_47) == 28, "");

struct s_14164fd80_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_48) == 40, "");

struct s_14164fd80_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_14164fd80_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_49) == 64, "");

struct s_14164fd80_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_50) == 36, "");

struct s_14164fd80_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_51) == 216, "");

struct s_14164fd80_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_52) == 28, "");

struct s_14164fd80_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fd80_53) == 28, "");

// 0x14164fd80 sub_14164fd80 (1447 bytes)
// likely: the result (heuristic)
int8_t sub_14164fd80(struct class_142051de0 *a1)
{
    struct s_14164fd80_32 *rax; // = rax at entry
    struct class_1420433c0 *v1;
    struct s_14164fd80_33 *v2;
    uint64_t v3, v5, v7, v11, v17, v23, v29, v35, v37, v45, v47, v49;
    struct s_14164fd80_34 *v4;
    struct s_14164fd80_35 *v6;
    struct s_14164fd80_36 *v8;
    struct s_14164fd80_37 *v9, *v15, *v53;
    struct s_14163b440_0 *v10;
    void *v12, *v13, *v18, *v24, *v30, *v39;
    struct class_14202a460 *v14;
    struct s_14164fd80_43 *v16;
    struct s_14164fd80_45 *v19;
    uint32_t v20, v22, v25, v26, v32, v34, v40, v41, v43, v55, v56, v57, v59;
    struct s_14164fd80_46 *v21;
    struct s_14164fd80_38 *v27;
    struct s_14164fd80_39 *v28;
    struct s_14164fd80_41 *v31;
    struct s_14164fd80_42 *v33;
    struct s_14164fd80_32 *v36, *v38;
    struct s_14164fd80_47 *v42;
    bool v44, v54;
    struct s_14164fd80_48 *v46;
    struct s_14164fd80_49 *v48;
    struct s_14164fd80_50 *v50;
    struct s_14164fd80_51 *v51;
    struct s_14164fd80_53 *v52;
    struct s_14164fd80_52 *v58;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct class_1420433c0 *)a1->f0x90_64;
    v2 = (struct s_14164fd80_33 *)a1->f0x28_64;
    shadow_2 = 0;
    shadow_1 = 0;
    if (v1->f0x130_64 == 0) {
        if (v1->f0x130_64 == 0) {
            return 1;
        }
        return 0;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1->f0x128_64 + (v3 << 3));
        v5 = ((int64_t)(int32_t)v4->f0x24_32 << 4) + *(uint64_u *)(a1->f0x90_64 + 176);
        sub_14163dba0(a1, &shadow_0, (int64_t)*(int32_u *)(v5 + 8));
        v6 = (struct s_14164fd80_35 *)sub_14163d9e0(a1, (int64_t)*(int32_u *)v5);
        v7 = *(uint64_u *)&g_1423a61c0;
        v8 = (struct s_14164fd80_36 *)v6->f0x38_64;
        if (v8->f0x20_32 >= v7) {
            rax = (struct s_14164fd80_32 *)strncmp(v8->f0x0_64, *(uint64_u *)&g_1423a61b8, v7) /* likely */;
            if ((uint32_t)(uint64_t)rax == 0) goto L_b47;
        }
        v9 = (struct s_14164fd80_37 *)a1->f0x30_64;
        v10 = (struct s_14163b440_0 *)v9->f0x28_64;
        if (v10 != NULL) {
            v11 = sub_14163b440(v10, &shadow_0, v6);
            if (v11 != 0) goto L_b7;
        }
        v11 = sub_1416394b0((void *)v9 + 48, &shadow_0, v6);
        if (v11 != 0) {
        L_b7:
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) goto L_b18;
        }
        v12 = (void *)sub_1415707d0(v2->f0x298_64, &shadow_0, v6);
        if (v12 == NULL) {
            v13 = (void *)v2->f0x38_64;
            v14 = (struct class_14202a460 *)VCALL(v13, 10)(v13, 224, 0) /* likely */;
            if (v14 != NULL) {
                v14 = (struct class_14202a460 *)class_14202a460__ctor(v14, a1, v2, v4);
            }
            v15 = (struct s_14164fd80_37 *)a1->f0x30_64;
            shadow_3 = (uint64_t)v14;
            v16 = (struct s_14164fd80_43 *)shadow_0;
            local_78 = (uint64_t)v16;
            v16->f0x18_32 = v16->f0x18_32 + 1;
            local_70 = (uint64_t)v6;
            if (v6 != NULL) {
                v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
                v6 = (struct s_14164fd80_35 *)local_70;
            }
            v17 = v6->f0x28_64;
            v18 = (void *)v15->f0x38_64;
            local_58 = (uint64_t)&local_78;
            local_50 = (uint64_t)&shadow_3;
            sub_141611280((void *)v15 + 48, v18, &local_58, (uint32_t)((int64_t)(v17 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v6->f0x38_64 + 28) & 0xffffff) << 2) ^ (*(uint32_u *)(local_78 + 28) & 0xffffff));
            v19 = (struct s_14164fd80_45 *)local_70;
            if (v19 != NULL) {
                if (((uint8_t)(uint64_t)v19 & 1) == 0) {
                    v20 = v19->f0x20_32;
                    if ((v20 & 0x3fffff) != 0) {
                        v19->f0x20_32 = v20 - 1;
                        sub_141543270(v19);
                    }
                } else {
                    local_70 = (uint64_t)v19 - 1;
                }
            }
            v21 = (struct s_14164fd80_46 *)local_78;
            v22 = v21->f0x18_32;
            v21->f0x18_32 = v22 - 1;
            if (v22 == 1) {
                sub_1413c5580(v21);
            }
            v23 = a1->f0x80_64;
            shadow_2 = shadow_2 + 1;
            sub_141651de0((void *)a1 + 120, (void *)a1 + 120, v23 + 1);
            rax = (struct s_14164fd80_32 *)a1->f0x78_64;
            v24 = (void *)rax + ((a1->f0x80_64 - 1) << 3);
            if (v24 != NULL) {
                *(ptr_u *)v24 = v14;
                if (v14 == NULL) goto L_b46;
                v25 = (v14->f0x20_32 + 1) & 0x8fbfffff;
                v14->f0x20_32 = v25;
                rax = (struct s_14164fd80_32 *)(uint64_t)v25;
            }
            if (v14 != NULL && ((uint8_t)(uint64_t)v14 & 1) == 0) {
                v26 = v14->f0x20_32;
                if ((v26 & 0x3fffff) == 0) {
                    rax = (struct s_14164fd80_32 *)(uint64_t)v26;
                } else {
                    v14->f0x20_32 = v26 - 1;
                    sub_141543270(v14, /*out rax*/ &rax);
                }
            }
        L_b46:
            goto L_b47;
        }
        v27 = (struct s_14164fd80_38 *)v2->f0x1a0_64;
        shadow_3 = (uint64_t)v12;
        v28 = (struct s_14164fd80_39 *)shadow_0;
        local_88 = (uint64_t)v28;
        v28->f0x18_32 = v28->f0x18_32 + 1;
        local_80 = (uint64_t)v6;
        if (v6 != NULL) {
            v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
            v6 = (struct s_14164fd80_35 *)local_80;
        }
        v29 = v6->f0x28_64;
        v30 = (void *)v27->f0x38_64;
        local_68 = (uint64_t)&local_88;
        local_60 = (uint64_t)&shadow_3;
        sub_141611280((void *)v27 + 48, v30, &local_68, (uint32_t)((int64_t)(v29 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v6->f0x38_64 + 28) & 0xffffff) << 2) ^ (*(uint32_u *)(local_88 + 28) & 0xffffff));
        v31 = (struct s_14164fd80_41 *)local_80;
        if (v31 != NULL) {
            if (((uint8_t)(uint64_t)v31 & 1) == 0) {
                v32 = v31->f0x20_32;
                if ((v32 & 0x3fffff) != 0) {
                    v31->f0x20_32 = v32 - 1;
                    sub_141543270(v31);
                }
            } else {
                local_80 = (uint64_t)v31 - 1;
            }
        }
        v33 = (struct s_14164fd80_42 *)local_88;
        v34 = v33->f0x18_32;
        v33->f0x18_32 = v34 - 1;
        if (v34 == 1) {
            sub_1413c5580(v33);
        }
    L_b18:
        rax = (struct s_14164fd80_32 *)VCALL(v12, 7)(v12) /* likely */;
        if (rax != NULL) {
            v35 = a1->f0xb0_64;
            if (v35 != 0) {
                v36 = (struct s_14164fd80_32 *)a1->f0xa8_64;
                v37 = 0;
                do {
                    if (v36->f0x0_64 == (uint64_t)rax) {
                        rax = v36;
                        goto L_b47;
                    }
                    v37 = v37 + 1;
                    v36 = (void *)v36 + 8;
                } while (v37 < v35);
            }
            rax->f0x20_32 = (rax->f0x20_32 + 1) & 0x8fbfffff;
            sub_141651de0((void *)a1 + 168, (void *)a1 + 168, a1->f0xb0_64 + 1);
            v38 = (struct s_14164fd80_32 *)a1->f0xa8_64;
            v39 = (void *)v38 + ((a1->f0xb0_64 - 1) << 3);
            if (v39 != NULL) {
                *(ptr_u *)v39 = rax;
                v40 = (rax->f0x20_32 + 1) & 0x8fbfffff;
                rax->f0x20_32 = v40;
                v38 = (struct s_14164fd80_32 *)(uint64_t)v40;
            }
            if (((uint8_t)(uint64_t)rax & 1) != 0) {
                rax = v38;
            } else {
                v41 = rax->f0x20_32;
                if ((v41 & 0x3fffff) == 0) {
                    rax = (struct s_14164fd80_32 *)(uint64_t)v41;
                } else {
                    rax->f0x20_32 = v41 - 1;
                    sub_141543270(rax, /*out rax*/ &rax);
                }
            }
        }
    L_b47:
        v42 = (struct s_14164fd80_47 *)shadow_0;
        v43 = v42->f0x18_32;
        v42->f0x18_32 = v43 - 1;
        if (v43 == 1) {
            sub_1413c5580(v42, /*out rax*/ &rax);
        }
        v3 = shadow_1 + 1;
        shadow_1 = v3;
    } while (v3 < v1->f0x130_64);
    if (shadow_2 == 0) {
        if (v1->f0x130_64 == 0) {
            return 1;
        }
        return 0;
    }
    v44 = v1->f0x130_64 == 0;
    if (v44) {
        if (v44 || shadow_2 != 0) {
            return 1;
        }
        return 0;
    }
    v45 = 0;
    do {
        v46 = *(ptr_u *)(v1->f0x128_64 + (v45 << 3));
        v47 = ((int64_t)(int32_t)v46->f0x24_32 << 4) + *(uint64_u *)(a1->f0x90_64 + 176);
        sub_14163dba0(a1, &shadow_1, (int64_t)*(int32_u *)(v47 + 8));
        v48 = (struct s_14164fd80_49 *)sub_14163d9e0(a1, (int64_t)*(int32_u *)v47);
        v49 = *(uint64_u *)&g_1423a61c0;
        v50 = (struct s_14164fd80_50 *)v48->f0x38_64;
        if (v50->f0x20_32 >= v49) {
            if ((uint32_t)strncmp(v50->f0x0_64, *(uint64_u *)&g_1423a61b8, v49) /* likely */ == 0) goto L_b59;
        }
        v51 = (struct s_14164fd80_51 *)sub_141640ff0(v2, a1, v46);
        if (v51->f0xd0_64 == (uint64_t)a1) {
            if (*(uint8_t *)sub_1415730a0(v51, &shadow_0) == 0) {
                if (v2->f0xb0_8 != 0) {
                    sub_1415b41e0(v2);
                }
                v52 = (struct s_14164fd80_53 *)shadow_1;
                v53 = (struct s_14164fd80_37 *)a1->f0x30_64;
                local_58 = (uint64_t)v52;
                local_50 = (uint64_t)v48;
                v52->f0x18_32 = v52->f0x18_32 + 1;
                v54 = v48 == NULL;
                if (!v54) {
                    v48->f0x20_32 = (v48->f0x20_32 + 1) & 0x8fbfffff;
                }
                sub_14160f150((void *)v53 + 48, &local_58);
                if (!v54 && ((uint8_t)(uint64_t)v48 & 1) == 0) {
                    v55 = v48->f0x20_32;
                    if ((v55 & 0x3fffff) != 0) {
                        v48->f0x20_32 = v55 - 1;
                        sub_141543270(v48);
                    }
                }
                v56 = v52->f0x18_32;
                v52->f0x18_32 = v56 - 1;
                if (v56 == 1) {
                    sub_1413c5580(v52);
                }
                v57 = v52->f0x18_32;
                v52->f0x18_32 = v57 - 1;
                if (v57 == 1) {
                    sub_1413c5580(v52);
                }
                sub_14165c5c0(a1);
                return 0;
            }
        }
    L_b59:
        v58 = (struct s_14164fd80_52 *)shadow_1;
        v59 = v58->f0x18_32;
        v58->f0x18_32 = v59 - 1;
        if (v59 == 1) {
            sub_1413c5580(v58);
        }
        v45 = v45 + 1;
    } while (v45 < v1->f0x130_64);
    v44 = v1->f0x130_64 == 0;
    if (v44 || shadow_2 != 0) {
        return 1;
    }
    return 0;
}
