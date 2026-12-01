/* sub_140af5a00 @ 0x140af5a00
 * 1578 bytes, 103 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af5a62 sub_140324c10
 *   0x140af5b11 sub_1406cb540
 *   0x140af5b77 (indirect)
 *   0x140af5bfc sub_1402d7bd0
 *   0x140af5c24 sub_140324c10
 *   0x140af5c97 sub_140b269f0
 *   0x140af5ca3 sub_140b2b8f0
 *   0x140af5d6e sub_140ada990
 *   0x140af5d7a sub_140add930
 *   0x140af5e99 sub_1405049c0
 *   0x140af5ea6 sub_140532500
 *   0x140af5f09 sub_1405049c0
 *   0x140af5f19 sub_140532500
 *   0x140af5f41 sub_14094d1d0
 * structure: 66 ifs, 0 switches, 8 loops, 14 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422c3e58 g_1422c3e58 read 4
 *   0x1422fbfd0 g_1422fbfd0 addr
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142508b10 g_142508b10 read|write 8
 *   0x142508fa8 g_142508fa8 read|write 8
 * interface:
 *   signature: void sub_140af5a00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af5a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_1) == 132, "");

struct s_140af5a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* struct s_140af5a00_1 * */
    uint8_t _pad_0x268[24];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[68];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[84];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_0) == 824, "");

struct s_140af5a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af5a00_33 * */
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_32) == 132, "");

struct s_140af5a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af5a00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_33) == 136, "");

struct s_140af5a00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[416];
    uint64_t f0x1a8_64; /* pointer */
    uint8_t _pad_0x1b0[16];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[12];
    uint64_t f0x1d0_64; /* pointer */
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_34) == 476, "");

struct s_140af5a00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140af5a00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_35) == 16, "");

struct s_140af5a00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64; /* struct s_140af5a00_44 * */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_36) == 124, "");

struct s_140af5a00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af5a00_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_37) == 136, "");

struct s_140af5a00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af5a00_39 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* struct s_140af5a00_40 * */
    uint8_t _pad_0x78[8];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_38) == 129, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140af5a00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af5a00_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_39) == 136, "");

struct s_140af5a00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_40) == 104, "");

struct s_140af5a00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_41) == 420, "");

struct s_140af5a00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af5a00_43 * */
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[15];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_42) == 124, "");

struct s_140af5a00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af5a00_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_43) == 136, "");

struct s_140af5a00_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_44) == 120, "");

struct s_140af5a00_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_45) == 668, "");

struct s_140af5a00_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* pointer */
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_46) == 620, "");

struct s_140af5a00_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_47) == 448, "");

struct s_140af5a00_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_48) == 432, "");

struct s_140af5a00_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_49) == 448, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140af5a00_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5a00_50) == 1004, "");

// 0x140af5a00 sub_140af5a00 (1578 bytes)
// likely: that there is no result (heuristic)
void sub_140af5a00(struct s_140af5a00_0 *a1, struct s_140af5a00_1 *a2)
{
    uint32_t v1, v36;
    uint64_t v2, v5, v7, v9, v14, v16, v21, v22, v32, v34, v35;
    struct s_140af5a00_1 *v3;
    void *v4, *v11, *v23, *v27, *v33, *v38, *v45, *v48;
    int32_t v6, v15, v17, v19, v20, v31, v40, v41, v46, v51, v52;
    struct s_140af5a00_32 *v8;
    struct s_140af5a00_33 *v10;
    struct s_140af5a00_34 *v12;
    struct s_140af5a00_35 *v13;
    struct s_140af5a00_36 *v18;
    uint8_t v24;
    struct s_140af5a00_37 *v25;
    struct s_140af5a00_38 *v26;
    struct s_140af5a00_39 *v28;
    struct s_140af5a00_40 *v29;
    struct s_140af5a00_41 *v30, *v44;
    struct s_140af5a00_42 *v37;
    struct s_140af5a00_43 *v39;
    struct s_140af5a00_45 *v42;
    struct s_140af5a00_46 *v43;
    struct s_140af5a00_48 *v47;
    struct s_14094d1d0_0 *v49;
    struct s_140af5a00_50 *v50;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[4];
    uint8_t local_4c[12];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if (a2 != NULL && (uint64_t)a2 != a1->f0x260_64) {
        a1->f0x2d0_32 = a1->f0x2d0_32 | 0x40000;
        v1 = a1->f0x334_32;
        a1->f0x330_32 = 0;
        if (v1 != 0) {
            a1->f0x334_32 = 0;
            v2 = a1->f0x328_64;
            if (v2 != 0) {
                a1->f0x328_64 = sub_140324c10(v2, 0, 8) /* likely */;
            }
        }
    }
    if ((a1->f0x2d0_32 & 0x40000) == 0) {
        return;
    }
    v3 = (struct s_140af5a00_1 *)a1->f0x260_64;
    if (a2 == NULL) {
        shadow_1 = (uint64_t)v3;
        if (v3 == NULL) {
            v4 = (void *)a1 + 720;
            goto L_b101;
        }
        a2 = v3;
    }
    shadow_3 = 0;
    if ((int32_t)a2->f0x80_32 < 1) {
        v4 = (void *)a1 + 720;
    } else {
        local_60 = 0;
        local_58 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + a2->f0x78_64);
            if (v8 == NULL) goto continue_b98;
            v9 = sub_1406cb540();
            if (v9 != 0) {
                v10 = (struct s_140af5a00_33 *)v8->f0x50_64;
                if (v10 == NULL) goto continue_b98;
                while ((uint64_t)v10 != v9) {
                    v10 = (struct s_140af5a00_33 *)v10->f0x80_64;
                    if (v10 == NULL) goto continue_b98;
                }
            }
            local_70 = 0;
            local_90 = (uint64_t)v8;
            if (v6 < (int32_t)a1->f0x288_32) {
                v11 = (void *)a1->f0x280_64;
                local_90 = (uint64_t)v8;
                v12 = *(ptr_u *)(v11 + (v7 << 3));
                local_70 = (uint64_t)v12;
                if (v12 != NULL) {
                    v13 = (struct s_140af5a00_35 *)VCALL(v12, 1)(v12, v8) /* likely */;
                    local_90 = (uint64_t)v8;
                    if (v13 != NULL) {
                        local_90 = (uint64_t)v8;
                        do {
                            if ((void *)v13 == &g_1422fbfd0) goto L_b23;
                            v13 = (struct s_140af5a00_35 *)v13->f0x8_64;
                        } while (v13 != NULL);
                    }
                }
            }
            v12 = NULL;
        L_b23:
            shadow_2 = 0;
            if ((int32_t)v8->f0x80_32 < 1) goto continue_b98;
            local_98 = 0;
            local_68 = 0;
            v14 = 0;
            v15 = 0;
            v16 = 0;
            do {
                v17 = a1->f0x330_32;
                v18 = *(ptr_u *)(v14 + v8->f0x78_64);
                if (v15 >= v17) {
                    v19 = a1->f0x334_32;
                    v20 = v17 + 1;
                    a1->f0x330_32 = v20;
                    if (v20 > v19) {
                        v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 4);
                        a1->f0x334_32 = v21;
                        v22 = a1->f0x328_64;
                        if (v22 != 0 || (int32_t)v21 >= 1) {
                            a1->f0x328_64 = sub_140324c10(v22, (uint32_t)(v21 << 2), 8) /* likely */;
                        }
                        v16 = local_98;
                    }
                    *(uint32_u *)(a1->f0x328_64 + ((int64_t)v17 << 2)) = 0;
                    v8 = (struct s_140af5a00_32 *)local_90;
                }
                v23 = (void *)(a1->f0x328_64 + v16);
                v24 = v18->f0x64_8 & 1;
                local_78 = (uint64_t)v23;
                if (v24 != 0) {
                    v25 = *(ptr_u *)v8->f0x78_64;
                    if (v25 != NULL) {
                        v26 = (struct s_140af5a00_38 *)v25->f0x80_64;
                        local_80 = (uint64_t)v26;
                        if (v26 != NULL) {
                            if (*(uint64_u *)&g_142508fa8 == 0) {
                                *(uint64_u *)&g_142508fa8 = sub_140b269f0(u"Engine");
                                sub_140b2b8f0();
                            }
                            v27 = *(ptr_u *)&g_142508fa8;
                            if (v27 != NULL) {
                                v28 = (struct s_140af5a00_39 *)v26->f0x50_64;
                                if (v28 == NULL) goto L_b85;
                                while (v28 != v27) {
                                    v28 = (struct s_140af5a00_39 *)v28->f0x80_64;
                                    if (v28 == NULL) goto L_b85;
                                }
                            }
                            v29 = (struct s_140af5a00_40 *)v26->f0x70_64;
                            if (v29 != NULL) {
                                v30 = *(ptr_u *)v29->f0x60_64;
                                local_88 = (uint64_t)v30;
                                if ((int32_t)v30->f0x1a0_32 >= 1) {
                                    v31 = 0;
                                    v32 = 0;
                                    v33 = NULL;
                                    v34 = 0;
                                    do {
                                        if (v12 != NULL) {
                                            if (v31 < (int32_t)v12->f0x1d8_32) {
                                                v33 = *(ptr_u *)(v32 + v12->f0x1d0_64);
                                            }
                                            if (v33 != NULL) goto L_b80;
                                            if ((int32_t)v18->f0x78_32 >= 1) {
                                                v35 = 0;
                                                v36 = 0;
                                                for (;;) {
                                                    v37 = *(ptr_u *)(v35 + v18->f0x70_64);
                                                    if (v37 == NULL) goto continue_b62;
                                                    if (*(uint64_u *)&g_142508b10 == 0) {
                                                        *(uint64_u *)&g_142508b10 = sub_140ada990(u"Engine");
                                                        sub_140add930();
                                                    }
                                                    v38 = *(ptr_u *)&g_142508b10;
                                                    if (v38 != NULL) {
                                                        v39 = (struct s_140af5a00_43 *)v37->f0x50_64;
                                                        if (v39 == NULL) goto continue_b62;
                                                        while (v39 != v38) {
                                                            v39 = (struct s_140af5a00_43 *)v39->f0x80_64;
                                                            if (v39 == NULL) goto continue_b62;
                                                        }
                                                    }
                                                    if ((v37->f0x60_8 & 0x40) == 0 || v31 >= (int32_t)v37->f0x78_32) goto continue_b62;
                                                    v33 = *(ptr_u *)(v32 + v37->f0x70_64);
                                                    if (v33 == NULL) break;
                                                    v30 = (struct s_140af5a00_41 *)local_88;
                                                    goto L_b80;
                                                continue_b62:
                                                    v40 = v36 + 1;
                                                    if (v40 >= (int32_t)v18->f0x78_32) break;
                                                    v35 = v35 + 8;
                                                    v36 = v40;
                                                }
                                                v30 = (struct s_140af5a00_41 *)local_88;
                                            }
                                            v26 = (struct s_140af5a00_38 *)local_80;
                                            if ((v26->f0x80_8 & 8) != 0) {
                                                v33 = *(ptr_u *)(v18->f0x68_64 + 112);
                                                if (v33 != NULL) goto L_b80;
                                            }
                                            v41 = v12->f0x1c0_32;
                                            if (v41 >= 0) {
                                                v42 = (struct s_140af5a00_45 *)shadow_0;
                                                if (v41 < (int32_t)v42->f0x298_32) {
                                                    v43 = *(ptr_u *)(v42->f0x290_64 + ((int64_t)v41 << 3));
                                                    if (v43 != NULL && (int32_t)v43->f0x268_32 > v31) {
                                                        v33 = *(ptr_u *)(v32 + v43->f0x260_64);
                                                        if (v33 != NULL) goto L_b80;
                                                    }
                                                }
                                            }
                                            v33 = (void *)v12->f0x1a8_64;
                                        }
                                        if (v33 == NULL) {
                                            v44 = *(ptr_u *)*(uint64_u *)(v26->f0x70_64 + 96);
                                            if (v31 < (int32_t)v44->f0x1a0_32) {
                                                v33 = *(ptr_u *)(v34 + v44->f0x198_64);
                                                if (v33 != NULL) goto L_b80;
                                            }
                                            v33 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                                            if (v33 == NULL) goto continue_b83;
                                        }
                                    L_b80:
                                        if (v31 < (int32_t)(v30->f0x1a0_32 - 1)) {
                                            v45 = (void *)sub_1405049c0(v33, local_50);
                                            sub_140532500(local_78, v45);
                                        }
                                        v26 = (struct s_140af5a00_38 *)local_80;
                                    continue_b83:
                                        v46 = v31 + 1;
                                        v31 = v46;
                                        v32 = v32 + 8;
                                        v34 = v34 + 80;
                                    } while (v31 < (int32_t)v30->f0x1a0_32);
                                    if (v33 != NULL) goto L_b89;
                                }
                            }
                        }
                    }
                L_b85:
                    v47 = (struct s_140af5a00_48 *)local_70;
                    if (v47 != NULL) {
                        v33 = (void *)v47->f0x1a8_64;
                        if (v33 != NULL) goto L_b89;
                    }
                    v33 = *(ptr_u *)(v18->f0x68_64 + 112);
                    if (v33 == NULL) {
                        v33 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                        if (v33 == NULL) {
                            v23 = (void *)local_78;
                            goto L_b91;
                        }
                    }
                L_b89:
                    v48 = (void *)sub_1405049c0(v33, local_4c);
                    v23 = (void *)local_78;
                    sub_140532500(v23, v48);
                L_b91:
                    v16 = local_98;
                }
                if (*(uint32_u *)&g_1422c3e58 == 0) goto continue_b96;
                v49 = *(ptr_u *)&g_1424ffc98;
                if (v49 == NULL) goto continue_b96;
                v50 = (struct s_140af5a00_50 *)sub_14094d1d0(v49, 0);
                v16 = local_98;
                if ((v50->f0x3e8_32 & 0x1000) != 0) {
                    *(uint32_u *)v23 = *(uint32_u *)v23 & 0xfffffff7;
                }
            continue_b96:
                v16 = v16 + 4;
                v51 = shadow_2 + 1;
                v8 = (struct s_140af5a00_32 *)local_90;
                v14 = local_68 + 8;
                a1 = (struct s_140af5a00_0 *)shadow_0;
                shadow_2 = v51;
                local_68 = v14;
                local_98 = v16;
                v15 = v51;
            } while (v15 < (int32_t)v8->f0x80_32);
            v6 = shadow_3;
            v7 = local_60;
            v5 = local_58;
        continue_b98:
            a2 = (struct s_140af5a00_1 *)shadow_1;
            v52 = v6 + 1;
            v7 = v7 + 1;
            shadow_3 = v52;
            v5 = v5 + 8;
            local_60 = v7;
            local_58 = v5;
            v6 = v52;
        } while (v6 < (int32_t)a2->f0x80_32);
        v4 = (void *)a1 + 720;
    }
L_b101:
    *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffbffff;
    *(uint32_u *)v4 = *(uint32_u *)v4 | 0x80000;
    return;
}
