/* sub_140e5ce30 @ 0x140e5ce30
 * 2334 bytes, 136 blocks, 587 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5cef3 sub_1403a6150
 *   0x140e5cf0f sub_140b67400
 *   0x140e5cf37 sub_1403a6150
 *   0x140e5cf4e sub_140e5dc80
 *   0x140e5cf88 sub_1403a6150
 *   0x140e5cfbb sub_140e5c8d0
 *   0x140e5cfd9 sub_1403a6150
 *   0x140e5cfef sub_140e5c8d0
 *   0x140e5d020 sub_1403a6150
 *   0x140e5d049 sub_140398300
 *   0x140e5d06f sub_1403a6150
 *   0x140e5d08a sub_140e5dc80
 *   0x140e5d0c4 sub_1403a6150
 *   0x140e5d11c sub_1403a6150
 *   0x140e5d14f sub_140e5ab70
 *   0x140e5d1ac (indirect)
 *   0x140e5d1f6 sub_140e5ce30
 *   0x140e5d207 sub_14030bc60
 *   0x140e5d22e (indirect)
 *   0x140e5d26f sub_1403a6150
 *   0x140e5d2a1 sub_1403a6150
 *   0x140e5d2bd sub_140e5c8d0
 *   0x140e5d2ed sub_1403a6150
 *   0x140e5d309 sub_140e5b9f0
 *   0x140e5d339 sub_1403a6150
 *   0x140e5d356 sub_140e5c570
 *   0x140e5d38a sub_1403a6150
 *   0x140e5d3a1 sub_140e5d830
 *   0x140e5d3d5 sub_1403a6150
 *   0x140e5d3ec sub_140e5db60
 *   0x140e5d429 sub_1403a6150
 *   0x140e5d440 sub_140e5dc80
 *   0x140e5d465 sub_1403c4d50
 *   0x140e5d472 sub_1402dc290
 *   0x140e5d49a sub_1403a6150
 *   0x140e5d4b1 sub_140e5dc80
 *   0x140e5d4c4 sub_140324820
 *   0x140e5d4da sub_140324820
 *   0x140e5d4f6 sub_140599dc0
 *   0x140e5d536 sub_14058fb70
 *   0x140e5d542 sub_140593a90
 *   0x140e5d594 sub_1403a6150
 *   0x140e5d5ab sub_140e5de20
 *   0x140e5d5cf sub_1403c4d50
 *   0x140e5d5fc sub_140324c10
 *   0x140e5d61d memcpy (import)
 *   0x140e5d62c sub_1403c4d50
 *   0x140e5d63d sub_1402d4220
 *   0x140e5d662 sub_1403a6150
 *   0x140e5d675 sub_140324820
 *   0x140e5d68b sub_140324820
 *   0x140e5d6a1 sub_140324820
 *   0x140e5d6ae sub_140e37d30
 *   0x140e5d6db sub_140e54940
 *   0x140e5d71d sub_140e5ce30
 * structure: 66 ifs, 0 switches, 8 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bab020 u"%016llx%016llx"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7ab0 g_1424f7ab0 read|write 8
 * interface:
 *   signature: void sub_140e5ce30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140e5ce30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_1) == 8, "");

struct s_140e37d30_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5ce30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_140e5ce30_33 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* struct s_140e5ce30_32 * */
    uint64_t f0x88_64; /* struct s_140e5ce30_42 * */
    uint8_t _pad_0x90[8];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_140e5ce30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_32) == 208, "");

struct s_140e5ce30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_33) == 492, "");

struct s_140e5ce30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_34) == 8, "");

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5ce30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_35) == 8, "");

struct s_140e5ce30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_36) == 8, "");

struct s_140e5ce30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_37) == 8, "");

struct s_140e5ce30_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_38) == 8, "");

struct s_140e5ce30_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_39) == 8, "");

struct s_140e5ce30_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_40) == 8, "");

struct s_140e5ce30_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_41) == 8, "");

struct s_140e5ce30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e5ce30_43 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e5ce30_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_42) == 104, "");

struct s_140e5ce30_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_43) == 492, "");

struct s_140e5ce30_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_44) == 8, "");

struct s_140e5ce30_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_45) == 8, "");

struct s_140e5ce30_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_46) == 8, "");

struct s_140e5ce30_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_47) == 8, "");

struct s_140e5ce30_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_48) == 8, "");

struct s_140e5ce30_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_49) == 8, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_1402dc290_0; /* likely: accessed elsewhere (types.h) */

struct s_1402dc290_1; /* likely: accessed elsewhere (types.h) */

struct s_140e5ce30_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_50) == 8, "");

struct s_140e5ce30_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e5ce30_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_51) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e5ce30_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e5ce30_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_52) == 136, "");

struct s_140e5ce30_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_53) == 8, "");

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5ce30_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_54) == 12, "");

struct s_140e5ce30_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_55) == 36, "");

struct s_140e5ce30_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ce30_56) == 12, "");

// 0x140e5ce30 sub_140e5ce30 (2334 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140e5ce30(struct s_140e37d30_0 *a1, struct s_140e5ce30_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140e5ce30_32 *v1, *v5, *v10, *v14, *v18, *v24, *v40, *v60;
    void *v2, *v43;
    bool v3;
    uint64_t v4, v9, v16, v20, v23, v26, v30, v32, v34, v39, v41, v47, v50, v51, v52, v53, v54, v57;
    struct s_140e5ce30_34 *v6;
    struct s_140398300_0 *v7;
    struct s_140e5ce30_35 *v8;
    struct s_140e5ce30_36 *v11;
    uint32_t v12, v21, v27, v59, v63;
    struct s_140e5ce30_37 *v13;
    struct s_140e5ce30_38 *v15;
    struct s_140e5ce30_39 *v17;
    struct s_140e5ce30_40 *v19;
    struct s_140e5ce30_41 *v22;
    struct s_140e5ce30_42 *v25;
    struct s_140e5ce30_45 *v28;
    struct s_140e5ce30_46 *v29;
    struct s_140e5ce30_47 *v31;
    struct s_140e5ce30_48 *v33;
    struct s_140e5ce30_49 *v35;
    struct s_1403c4d90_0 *v36;
    struct s_1402dc290_1 *v37;
    struct s_140e5ce30_50 *v38;
    struct s_140e5ce30_51 *v42;
    struct s_140e5ce30_52 *v44;
    struct s_140e5ce30_53 *v45;
    struct s_1402d4220_0 *v46;
    int32_t v48, v55, v58, v61;
    struct s_140e5ce30_54 *v49;
    struct s_140e5ce30_56 *v56;
    struct s_140e5ce30_44 *v62;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t local_30;

    v1 = (struct s_140e5ce30_32 *)a5;
    v2 = (void *)a6;
    for (;;) {
        v3 = v1 == NULL;
        if (!v3) {
            v4 = v1->f0x50_64 + 488;
            if ((*(uint32_u *)v4 & 0x100000) != 0) {
                v5 = (struct s_140e5ce30_32 *)v1->f0xc8_64;
                if (v5->f0x38_32 == -1) {
                    v6 = (struct s_140e5ce30_34 *)sub_1403a6150(&a5, u"<uninitialized>", 1);
                } else {
                    v6 = (void *)v5 + 72;
                }
                if (v6->f0x0_64 == 1117) {
                    v7 = (struct s_140398300_0 *)sub_140b67400(v2 + (int32_t)v1->f0x98_32, local_50);
                    if (v1->f0x38_32 == -1) {
                        v8 = (struct s_140e5ce30_35 *)sub_1403a6150(&local_78, u"<uninitialized>", 1);
                    } else {
                        v8 = (void *)v1 + 72;
                    }
                    sub_140e5dc80(a1, a2->f0x0_64, (uint32_t)a3, v8->f0x0_64, v7) /* likely */;
                    *(uint64_u *)&local_50[8] = 0;
                    v9 = *(uint64_u *)local_50;
                    goto L_b95;
                }
                v10 = (struct s_140e5ce30_32 *)v1->f0xc8_64;
                if (v10->f0x38_32 == -1) {
                    v11 = (struct s_140e5ce30_36 *)sub_1403a6150(&local_78, u"<uninitialized>", 1);
                } else {
                    v11 = (void *)v10 + 72;
                }
                if (v11->f0x0_64 == 1238) {
                    v12 = *(uint32_u *)(v2 + (int32_t)v1->f0x98_32);
                    if (v1->f0x38_32 == -1) {
                        v13 = (struct s_140e5ce30_37 *)sub_1403a6150(&local_70, u"<uninitialized>", 1);
                        sub_140e5c8d0(a1, a2->f0x0_64, (uint32_t)a3, v13->f0x0_64, v12) /* likely */;
                        break;
                    }
                    sub_140e5c8d0(a1, a2->f0x0_64, (uint32_t)a3, v1->f0x48_64, v12) /* likely */;
                    break;
                }
                v14 = (struct s_140e5ce30_32 *)v1->f0xc8_64;
                if (v14->f0x38_32 == -1) {
                    v15 = (struct s_140e5ce30_38 *)sub_1403a6150(&local_70, u"<uninitialized>", 1);
                } else {
                    v15 = (void *)v14 + 72;
                }
                if (v15->f0x0_64 == 1239) {
                    v16 = (int32_t)v1->f0x98_32 + (uint64_t)v2;
                    sub_140398300(local_50, u"%016llx%016llx", *(uint64_u *)v16, *(uint64_u *)(v16 + 8)) /* likely */;
                    if (v1->f0x38_32 == -1) {
                        v17 = (struct s_140e5ce30_39 *)sub_1403a6150(&local_60, u"<uninitialized>", 1);
                    } else {
                        v17 = (void *)v1 + 72;
                    }
                    sub_140e5dc80(a1, a2->f0x0_64, (uint32_t)a3, v17->f0x0_64, local_50) /* likely */;
                    *(uint64_u *)&local_50[8] = 0;
                    v9 = *(uint64_u *)local_50;
                    goto L_b95;
                }
                v18 = (struct s_140e5ce30_32 *)v1->f0xc8_64;
                if (v18->f0x38_32 == -1) {
                    v19 = (struct s_140e5ce30_40 *)sub_1403a6150(&local_60, u"<uninitialized>", 1);
                } else {
                    v19 = (void *)v18 + 72;
                }
                if (v19->f0x0_64 == 90) {
                    v20 = (int32_t)v1->f0x98_32 + (uint64_t)v2;
                    v21 = ((((((uint32_t)*(uint8_t *)(v20 + 3) << 8) | *(uint8_t *)(v20 + 2)) << 8) | *(uint8_t *)(v20 + 1)) << 8) | *(uint8_t *)v20;
                    if (v1->f0x38_32 == -1) {
                        v22 = (struct s_140e5ce30_41 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
                    } else {
                        v22 = (void *)v1 + 72;
                    }
                    v23 = v22->f0x0_64;
                    *(uint128_u *)local_50 = 0;
                    *(uint128_u *)local_40 = 0;
                    local_30 = 0;
                    *(uint8_t *)local_50 = 7;
                    *(uint32_u *)&local_50[12] = v21;
                    sub_140e5ab70(a1, a2->f0x0_64, (uint32_t)a3, v23, local_50) /* likely */;
                    v9 = *(uint64_u *)local_40;
                    goto L_b95;
                }
                v24 = (struct s_140e5ce30_32 *)v1->f0xc8_64;
                *(ptr_u *)local_50 = v24;
                *(uint32_u *)local_40 = 1;
                if (v24 == NULL) {
                    v25 = NULL;
                } else {
                    v25 = (struct s_140e5ce30_42 *)v24->f0x88_64;
                    for (;;) {
                        while (v25 != NULL) {
                            if ((*(uint32_u *)(v25->f0x50_64 + 488) & 0x8000) != 0) goto break_b46;
                            v25 = (struct s_140e5ce30_42 *)v25->f0x60_64;
                        }
                        v24 = (struct s_140e5ce30_32 *)VCALL(v24, 82)(v24) /* likely */;
                        if (v24 == NULL) break;
                        v25 = (struct s_140e5ce30_42 *)v24->f0x88_64;
                    }
                }
            break_b46:
                *(ptr_u *)local_50 = v24;
                if (v25 == NULL) break;
                do {
                    sub_140e5ce30(a1, a2, (uint32_t)a3, a4, v25, v2) /* likely */;
                    *(uint64_u *)&local_50[8] = v25->f0x60_64;
                    sub_14030bc60(local_50);
                    v25 = *(ptr_u *)&local_50[8];
                } while (v25 != NULL);
                break;
            }
            if (!v3 && (*(uint32_u *)v4 & 0x200000) != 0) {
                v26 = (int32_t)v1->f0x98_32 + (uint64_t)v2;
                if (a3 >= *(int32_u *)(v26 + 8)) break;
                goto continue_140e5ceb6;
            }
        }
        if ((uint32_t)VCALL(v1, 91)(v1, v2 + (int32_t)v1->f0x98_32, &a5) /* likely */ == 0) break;
        v27 = *(uint32_u *)(v1->f0x50_64 + 488);
        if (((uint8_t)v27 & 0x40) == 0) {
            if ((int8_t)v27 > -1) {
                if ((v27 >> 17) & 1) {
                    if (v1->f0x38_32 == -1) {
                        v28 = (struct s_140e5ce30_45 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
                    } else {
                        v28 = (void *)v1 + 72;
                    }
                    sub_140e5b9f0(a1, a2->f0x0_64, (uint32_t)a3, v28->f0x0_64, (uint32_t)a5) /* likely */;
                    break;
                }
                if ((v27 >> 8) & 1) {
                    if (v1->f0x38_32 == -1) {
                        v29 = (struct s_140e5ce30_46 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
                    } else {
                        v29 = (void *)v1 + 72;
                    }
                    sub_140e5c570(a1, a2->f0x0_64, (uint32_t)a3, v29->f0x0_64, (uint32_t)a5) /* likely */;
                    break;
                }
                if ((v27 >> 25) & 1) {
                    v30 = a5;
                    if (v1->f0x38_32 == -1) {
                        v31 = (struct s_140e5ce30_47 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
                    } else {
                        v31 = (void *)v1 + 72;
                    }
                    sub_140e5d830(a1, a2->f0x0_64, (uint32_t)a3, v31->f0x0_64, v30) /* likely */;
                    break;
                }
                if ((v27 >> 26) & 1) {
                    v32 = a5;
                    if (v1->f0x38_32 == -1) {
                        v33 = (struct s_140e5ce30_48 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
                    } else {
                        v33 = (void *)v1 + 72;
                    }
                    sub_140e5db60(a1, a2->f0x0_64, (uint32_t)a3, v33->f0x0_64, v32) /* likely */;
                    break;
                }
                if ((v27 >> 14) & 1) {
                    v34 = a5;
                    if (v34 == 0) break;
                    if (v1->f0x38_32 == -1) {
                        v35 = (struct s_140e5ce30_49 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
                    } else {
                        v35 = (void *)v1 + 72;
                    }
                    sub_140e5dc80(a1, a2->f0x0_64, (uint32_t)a3, v35->f0x0_64, v34) /* likely */;
                    break;
                }
                if ((v27 >> 13) & 1) {
                    v36 = (struct s_1403c4d90_0 *)a5;
                    if (v36 == NULL) break;
                    v37 = (struct s_1402dc290_1 *)sub_1402dc290(sub_1403c4d50(v36, &local_70), &local_60);
                    if (v1->f0x38_32 == -1) {
                        v38 = (struct s_140e5ce30_50 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
                    } else {
                        v38 = (void *)v1 + 72;
                    }
                    sub_140e5dc80(a1, a2->f0x0_64, (uint32_t)a3, v38->f0x0_64, v37) /* likely */;
                    local_58 = 0;
                    v39 = local_60;
                    if (v39 != 0) {
                        sub_140324820(v39) /* likely */;
                        local_60 = 0;
                    }
                    local_68 = 0;
                    v9 = local_70;
                    goto L_b95;
                }
                if ((v27 >> 16) & 1) {
                    v40 = (struct s_140e5ce30_32 *)v1->f0xc8_64;
                    v41 = sub_140599dc0();
                    if (v40 == NULL) break;
                    while ((uint64_t)v40 != v41) {
                        v40 = (struct s_140e5ce30_32 *)v40->f0x80_64;
                        if (v40 == NULL) {
                            return;
                        }
                    }
                    v42 = (struct s_140e5ce30_51 *)a5;
                    if (v42 != NULL) {
                        v43 = *(ptr_u *)&g_1424f7ab0;
                        if (v43 == NULL) {
                            *(uint64_u *)&g_1424f7ab0 = sub_14058fb70(u"Engine");
                            sub_140593a90();
                            v43 = *(ptr_u *)&g_1424f7ab0;
                            if (v43 == NULL) goto L_b111;
                        }
                        v44 = (struct s_140e5ce30_52 *)v42->f0x50_64;
                        if (v44 == NULL) {
                            v42 = NULL;
                        } else {
                            while (v44 != v43) {
                                v44 = (struct s_140e5ce30_52 *)v44->f0x80_64;
                                if (v44 == NULL) {
                                    v42 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                L_b111:
                    if (v1->f0x38_32 == -1) {
                        v45 = (struct s_140e5ce30_53 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
                    } else {
                        v45 = (void *)v1 + 72;
                    }
                    sub_140e5de20(a1, a2->f0x0_64, (uint32_t)a3, v45->f0x0_64, v42) /* likely */;
                    break;
                }
                if (!((v27 >> 21) & 1) || v3) break;
                v46 = (struct s_1402d4220_0 *)sub_1403c4d50(a2, &local_70);
                if (v1->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v1 + 72, local_50);
                } else {
                    *(uint64_u *)local_50 = 0;
                    *(uint32_u *)&local_50[8] = 16;
                    *(uint32_u *)&local_50[12] = 16;
                    v47 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_50 = v47;
                    v48 = *(uint32_u *)&local_50[8];
                    if (v48 != 0) {
                        memcpy(v47, u"<uninitialized>", (int64_t)v48 << 1) /* likely */;
                    }
                }
                v49 = (struct s_140e5ce30_54 *)sub_1402d4220(v46, &local_60, local_50);
                if (v49->f0x8_32 == 0) {
                    v50 = (uint64_t)&g_141a682c0;
                } else {
                    v50 = v49->f0x0_64;
                }
                sub_1403a6150(&local_78, v50, 1);
                local_58 = 0;
                v51 = local_60;
                if (v51 != 0) {
                    sub_140324820(v51) /* likely */;
                    local_60 = 0;
                }
                *(uint64_u *)&local_50[8] = 0;
                v52 = *(uint64_u *)local_50;
                if (v52 != 0) {
                    sub_140324820(v52) /* likely */;
                    *(uint64_u *)local_50 = 0;
                }
                local_68 = 0;
                v53 = local_70;
                if (v53 != 0) {
                    sub_140324820(v53) /* likely */;
                }
                v54 = sub_140e37d30(a1, &local_78) + 32;
                v55 = *(uint32_u *)v54;
                v56 = (struct s_140e5ce30_56 *)a5;
                if (v55 > (int32_t)v56->f0x8_32) {
                    v57 = (uint32_t)v55;
                    do {
                        sub_140e54940(a1, local_78, (uint32_t)(v57 - 1)) /* likely */;
                        v58 = *(uint32_u *)v54;
                        v56 = (struct s_140e5ce30_56 *)a5;
                        v57 = (uint32_t)v58;
                    } while (v58 > (int32_t)v56->f0x8_32);
                }
                if ((int32_t)v56->f0x8_32 < 1) break;
                v59 = 0;
                for (;;) {
                    v60 = (struct s_140e5ce30_32 *)v1->f0xc8_64;
                    sub_140e5ce30(a1, &local_78, v59, a4, v60, (int32_t)(v59 * v60->f0x74_32) + v56->f0x0_64) /* likely */;
                    v61 = v59 + 1;
                    v56 = (struct s_140e5ce30_56 *)a5;
                    if (v61 >= (int32_t)v56->f0x8_32) {
                        return;
                    }
                    v59 = v61;
                }
            }
            if (v1->f0x38_32 == -1) {
                v62 = (struct s_140e5ce30_44 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
            } else {
                v62 = (void *)v1 + 72;
            }
            v63 = a5;
        } else if (v1->f0x38_32 == -1) {
            v62 = (struct s_140e5ce30_44 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
            v63 = (uint8_t)a5;
        } else {
            v63 = (uint8_t)a5;
            v62 = (void *)v1 + 72;
        }
        sub_140e5c8d0(a1, a2->f0x0_64, (uint32_t)a3, v62->f0x0_64, v63) /* likely */;
        break;
    continue_140e5ceb6:
        v1 = (struct s_140e5ce30_32 *)v1->f0xc8_64;
        v2 = (void *)((int32_t)(a3 * v1->f0x74_32) + *(uint64_u *)v26);
    }
    return;
L_b95:
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
