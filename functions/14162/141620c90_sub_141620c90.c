/* sub_141620c90 @ 0x141620c90
 * 1735 bytes, 110 blocks, 482 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141620dd3 sub_14163ab10
 *   0x141620e06 sub_14163dba0
 *   0x141620e11 sub_14163d8e0
 *   0x141620ea9 sub_141636a90
 *   0x141620eef sub_141572050
 *   0x141620f3c sub_14163f0a0
 *   0x141620f72 sub_14161dc10
 *   0x141620f98 sub_14165c6f0
 *   0x141620fab sub_14161d100
 *   0x141620fd1 sub_141572050
 *   0x141621034 sub_14161dc10
 *   0x14162105e sub_14165c6f0
 *   0x141621071 sub_14161d100
 *   0x14162109a sub_14165c6f0
 *   0x1416210a2 sub_1416410f0
 *   0x14162111a sub_141622590
 *   0x141621146 (indirect)
 *   0x141621157 sub_141650390
 *   0x14162116a sub_141622590
 *   0x1416211a9 (indirect)
 *   0x1416211d8 sub_141543270
 *   0x1416211f9 sub_141543270
 *   0x141621208 sub_1413c5580
 *   0x141621236 sub_141650390
 *   0x141621250 sub_14161dc10
 *   0x1416212a5 sub_141613380
 *   0x1416212b8 sub_14165ad40
 *   0x1416212c7 sub_1413c5580
 *   0x1416212e6 sub_141543270
 *   0x141621307 sub_141543270
 *   0x141621316 sub_1413c5580
 * structure: 49 ifs, 1 switches, 2 loops, 11 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141620c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161f1e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141620c90_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141620c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_3) == 152, "");

struct s_141620c90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_2) == 16, "");

struct s_141620c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_0) == 104, "");

struct s_141620c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[88];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[16];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_32) == 304, "");

struct s_141620c90_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_33) == 16, "");

struct s_141620c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_34) == 40, "");

struct s_14163ab10_0; /* likely: accessed elsewhere (types.h) */

struct s_141620c90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_35) == 64, "");

struct s_141620c90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141620c90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_36) == 16, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_141620c90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_37) == 64, "");

struct s_141620c90_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_38) == 4, "");

struct s_141620c90_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_39) == 16, "");

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_141620c90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_40) == 28, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ad40_0; /* likely: accessed elsewhere (types.h) */

struct s_141620c90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_41) == 28, "");

struct s_141620c90_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620c90_42) == 28, "");

// 0x141620c90 sub_141620c90 (1735 bytes)
// likely: the result (heuristic)
void *sub_141620c90(struct s_141620c90_0 *a1, void *a2, struct s_141620c90_2 *a3, struct s_141620c90_3 *a4, uint8_t a5)
{
    uint64_t v1, v4, v9, v18, v19, v20, v22, v23, v27, v32, v38, v39, v44, v45, v55;
    uint8_t v2, v3, v10, v49;
    struct s_141620c90_32 *v5, *v54;
    struct s_141620c90_33 *v6;
    uint32_t v7, v11, v12, v15, v16, v21, v31, v34, v36, v40, v42, v46, v47, v50, v51, v53, v59, v60,
        v61, v63;
    void *v8, *v30, *v41, *v43, *v48, *v56;
    struct s_141620c90_35 *v13;
    bool v14, v26;
    struct s_141620c90_0 *v17;
    struct s_141620c90_36 *v24;
    struct s_141620c90_37 *v25;
    struct s_141620c90_38 *v28;
    int32_t v29;
    struct s_141620c90_39 *v33;
    int64_t v35;
    struct s_141622590_0 *v37;
    struct s_141620c90_40 *v52;
    struct s_141613380_0 *v57;
    struct s_141620c90_41 *v58;
    struct s_141620c90_42 *v62;
    uint8_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_60 = a4->f0x28_64;
    local_c8 = 1;
    if (a3->f0x8_64 == 0) {
        *(uint8_t *)a2 = 1;
        return a2;
    }
    v1 = 0;
    v2 = a5;
    v3 = 1;
    v4 = 0;
    for (;;) {
        v5 = (struct s_141620c90_32 *)a4->f0x90_64;
        v6 = *(ptr_u *)(v5->f0x110_64 + ((int64_t)*(int32_u *)(a3->f0x0_64 + (v1 << 2)) << 3));
        v7 = (uint32_t)v6->f0x0_8 & 0xf;
        if (v7 == 0 || v7 - 4 < 3) {
            if (v2 == 0 || v6->f0x8_32 != 0) goto continue_b89;
        } else if (v2 != 0) goto continue_b89;
        v8 = (void *)(((int64_t)(int32_t)v6->f0x4_32 << 4) + v5->f0xb0_64);
        if (v7 - 1 > 2) {
            v9 = a1->f0x60_64;
            a1->f0x60_64 = v9 + 1;
        } else {
            v9 = 0xffffffffffffffff;
        }
        v10 = 0;
        v11 = (uint32_t)v6->f0x0_8 & 0xf;
        if (v11 > 6) {
            v12 = 1;
        } else {
            switch ((uint64_t)v11) {
            case 0:
                goto L_b13;
            case 1:
                v12 = 11;
                break;
            case 2:
                v12 = 12;
                break;
            case 3:
                v12 = 13;
                break;
            case 4: case 6:
                v10 = 1;
                goto L_b13;
            case 5:
                v12 = 2;
                break;
            default:
                __unreachable();
            }
        }
    L_b22:
        sub_14163dba0(a4, &local_c0, (int64_t)*(int32_u *)(v8 + 8));
        v13 = (struct s_141620c90_35 *)sub_14163d8e0(a4, v8);
        v14 = v13 == NULL;
        if (!v14) {
            v13->f0x20_32 = (v13->f0x20_32 + 1) & 0x8fbfffff;
        }
        v15 = local_98;
        v16 = (a4->f0x20_32 + 1) & 0x8fbfffff;
        local_90 = (uint64_t)v13;
        a4->f0x20_32 = v16;
        *(uint64_u *)local_88 = 0;
        local_80 = (uint64_t)a4;
        local_78 = (uint64_t)v6;
        v17 = (struct s_141620c90_0 *)shadow_0;
        local_98 = ((uint32_t)(v10 != 0) + 2) | ((v15 & 0xfffffc00) | 0x7fffc00);
        if (((uint32_t)v6->f0x0_8 & 0xf) - 1 > 2) {
            v18 = sub_14161dc10((void *)v17 + 40, local_58, &local_c0, &local_98);
            v19 = (*(uint32_u *)v18 - v17->f0x28_64) * 56 + v17->f0x38_64 + 16;
            if ((*(uint32_u *)v19 & 0x3e0) != 0) {
                v3 = 0;
                goto L_b95;
            }
            *(uint32_u *)v19 = *(uint32_u *)v19 & 0xf800001f;
            *(uint32_u *)v19 = *(uint32_u *)v19 | (((((uint32_t)v9 & 0x1ffff) << 5) | (v12 & 0x1f)) << 5);
            a1 = v17;
        } else {
            local_a8 = v6->f0xc_32;
            local_b8 = 2;
            local_c8 = 0;
            local_b0 = 0;
            v20 = sub_141636a90((void *)v17 + 40, &local_c0);
            if (v20 == 0) {
                a1 = v17;
            } else {
                v21 = (int64_t)(v13->f0x28_64 << 60) >> 60;
                v22 = *(uint32_u *)v20;
                do {
                    v23 = v17->f0x28_64;
                    if (v22 < v23) {
                        v24 = (struct s_141620c90_36 *)sub_141572050(v17->f0x30_64, v22);
                    } else {
                        v24 = (struct s_141620c90_36 *)(v17->f0x38_64 + 16 + ((uint32_t)v22 - v23) * 56);
                    }
                    v25 = (struct s_141620c90_37 *)v24->f0x8_64;
                    if ((uint32_t)((int64_t)(v25->f0x28_64 << 60) >> 60) == v21) {
                        if (v21 != 1) {
                            if (v21 == 3) {
                                v26 = (void *)v13 == v25;
                            } else {
                                v26 = v25->f0x38_64 == v13->f0x38_64;
                            }
                            if (!v26) goto L_141620f2d;
                        }
                        if ((int64_t)v22 < 0) break;
                        v27 = v17->f0x28_64;
                        if (v22 >= v27) {
                            v28 = (struct s_141620c90_38 *)(v17->f0x38_64 + 16 + ((uint32_t)v22 - v27) * 56);
                        } else {
                            v28 = (struct s_141620c90_38 *)sub_141572050(v17->f0x30_64, v22);
                        }
                        v29 = (int32_t)(v28->f0x0_32 << 22) >> 27;
                        if (v29 != 0 && v29 < 11) {
                            v30 = NULL;
                            a1 = (struct s_141620c90_0 *)shadow_0;
                            goto L_b73;
                        }
                        if (v29 != 12) {
                            if (v29 != 13 || v12 != 12) {
                                v31 = v29;
                            } else {
                                v31 = 14;
                            }
                        } else if (v12 == 13) {
                            v31 = 14;
                        } else {
                            v31 = v29;
                        }
                        if (v31 != v12) {
                            sub_14161dc10((void *)v17 + 40, &local_70, &local_c0, v28);
                            a1 = (struct s_141620c90_0 *)shadow_0;
                            v32 = (local_70 - v17->f0x28_64) * 56 + v17->f0x38_64;
                            sub_14165c6f0(a1, &local_c0, v13, &local_b8, v12);
                            sub_14161d100(a1, v32 + 16, &local_b8, v12);
                            v30 = (void *)local_b0;
                            local_c8 = 1;
                            goto L_b73;
                        }
                        a1 = (struct s_141620c90_0 *)shadow_0;
                        sub_14165c6f0(a1, &local_c0, v13, &local_b8, v12);
                        v33 = (struct s_141620c90_39 *)sub_1416410f0(a1);
                        v34 = v28->f0x0_32;
                        v35 = (int32_t)(v34 << 5);
                        v36 = (int32_t)(v34 << 22) >> 27;
                        if (v36 != 11 || v12 == v36) {
                            if ((int32_t)v12 < 11) {
                                v37 = NULL;
                            } else if ((int32_t)v12 < 13) {
                                v38 = (uint32_t)((uint64_t)v35 >> 15);
                                v37 = (struct s_141622590_0 *)((v38 << 5) + v33->f0x8_64);
                            } else if (v12 != 13) {
                                v37 = NULL;
                            } else {
                                v39 = (uint32_t)((v35 >> 15) + 1);
                                v37 = (struct s_141622590_0 *)((v39 << 5) + v33->f0x8_64);
                            }
                            if (((uint8_t)local_b8 & 0x1f) != 2) {
                                sub_141622590(v37, &local_b8);
                            } else {
                                local_80 = v33->f0x0_64;
                                *(uint32_u *)local_88 = local_a8;
                                local_98 = 6;
                                local_90 = 0;
                                sub_141622590(v37, &local_98);
                                v40 = local_98;
                                if ((uint8_t)(v40 & 0x1f) >= 10) {
                                    if (((uint8_t)(v40 >> 9) & 1) == 0) {
                                        sub_141650390(&local_98);
                                        v30 = (void *)local_b0;
                                        local_c8 = 1;
                                        goto L_b73;
                                    }
                                    v41 = (void *)local_90;
                                    v42 = *(uint32_u *)v41;
                                    *(uint32_u *)v41 = v42 - 1;
                                    if (v42 == 1) {
                                        v43 = *(ptr_u *)&g_14251f348;
                                        VCALL(v43, 12)(v43, v41) /* likely */;
                                        v30 = (void *)local_b0;
                                        local_c8 = 1;
                                        goto L_b73;
                                    }
                                }
                            }
                        }
                        v30 = (void *)local_b0;
                        local_c8 = 1;
                        goto L_b73;
                    }
                L_141620f2d:
                    v44 = v17->f0x28_64;
                    if (v22 >= v44) {
                        v22 = *(uint64_u *)((v22 - v44) * 56 + v17->f0x38_64 + 8);
                    } else {
                        v22 = sub_14163f0a0(v17->f0x30_64, v22);
                    }
                } while ((int64_t)v22 > -1);
                a1 = (struct s_141620c90_0 *)shadow_0;
            }
            sub_14161dc10((void *)v17 + 40, &local_68, &local_c0, &local_98);
            v45 = (local_68 - v17->f0x28_64) * 56 + v17->f0x38_64;
            sub_14165c6f0(a1, &local_c0, v13, &local_b8, v12);
            sub_14161d100(a1, v45 + 16, &local_b8, v12);
            v30 = (void *)local_b0;
            local_c8 = 1;
        L_b73:
            v46 = local_b8;
            if ((uint8_t)(v46 & 0x1f) >= 10) {
                if (((uint8_t)(v46 >> 9) & 1) == 0) {
                    sub_141650390(&local_b8);
                } else {
                    v47 = *(uint32_u *)v30;
                    *(uint32_u *)v30 = v47 - 1;
                    if (v47 == 1) {
                        v48 = *(ptr_u *)&g_14251f348;
                        VCALL(v48, 12)(v48, v30) /* likely */;
                    }
                }
            }
            a4 = (struct s_141620c90_3 *)shadow_3;
        }
        v49 = local_c8;
        if (v49 == 0) {
            v3 = v49;
            goto L_b95;
        }
        if (((uint8_t)(uint64_t)a4 & 1) == 0) {
            v50 = a4->f0x20_32;
            if ((v50 & 0x3fffff) != 0) {
                a4->f0x20_32 = v50 - 1;
                sub_141543270(a4);
            }
        }
        if (!v14 && ((uint8_t)(uint64_t)v13 & 1) == 0) {
            v51 = v13->f0x20_32;
            if ((v51 & 0x3fffff) != 0) {
                v13->f0x20_32 = v51 - 1;
                sub_141543270(v13);
            }
        }
        v52 = (struct s_141620c90_40 *)local_c0;
        v53 = v52->f0x18_32;
        v52->f0x18_32 = v53 - 1;
        if (v53 == 1) {
            sub_1413c5580(v52);
        }
        v2 = a5;
        v3 = v49;
        goto continue_b89;
    L_b13:
        v54 = (struct s_141620c90_32 *)a4->f0x90_64;
        if (v11 == 0 || v11 == 6) {
            v55 = (int32_t)v6->f0xc_32;
        } else {
            v55 = *(int32_u *)(*(uint64_u *)(v54->f0x128_64 + ((int64_t)(int32_t)v6->f0xc_32 << 3)) + 36);
        }
        v12 = (uint32_t)sub_14163ab10(shadow_0, a4, (v55 << 4) + v54->f0xb0_64);
        goto L_b22;
    continue_b89:
        a3 = (struct s_141620c90_2 *)shadow_2;
        v4 = v4 + 1;
        v1 = (uint32_t)v4;
        if (v1 >= a3->f0x8_64) break;
    }
    v56 = (void *)shadow_1;
    *(uint8_t *)v56 = v3;
    return v56;
L_b95:
    v57 = (struct s_141613380_0 *)sub_141613380(local_58, 1053, local_60);
    sub_14165ad40(local_60, v57, &g_142025710);
    v58 = (struct s_141620c90_41 *)local_50;
    v59 = v58->f0x18_32;
    v58->f0x18_32 = v59 - 1;
    if (v59 == 1) {
        sub_1413c5580(v58);
    }
    if (((uint8_t)(uint64_t)a4 & 1) == 0) {
        v60 = a4->f0x20_32;
        if ((v60 & 0x3fffff) != 0) {
            a4->f0x20_32 = v60 - 1;
            sub_141543270(a4);
        }
    }
    if (!v14 && ((uint8_t)(uint64_t)v13 & 1) == 0) {
        v61 = v13->f0x20_32;
        if ((v61 & 0x3fffff) != 0) {
            v13->f0x20_32 = v61 - 1;
            sub_141543270(v13);
        }
    }
    v62 = (struct s_141620c90_42 *)local_c0;
    v63 = v62->f0x18_32;
    v62->f0x18_32 = v63 - 1;
    if (v63 != 1) {
        v56 = (void *)shadow_1;
        *(uint8_t *)v56 = v3;
        return v56;
    }
    sub_1413c5580(v62);
    v56 = (void *)shadow_1;
    *(uint8_t *)v56 = v3;
    return v56;
}
