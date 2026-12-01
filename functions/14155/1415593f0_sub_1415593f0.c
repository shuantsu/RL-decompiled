/* sub_1415593f0 @ 0x1415593f0
 * 1161 bytes, 77 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141559432 sub_141625d40
 *   0x1415594a1 sub_1416456c0
 *   0x1415594ea sub_141543270
 *   0x141559518 sub_141625d40
 *   0x14155952a sub_141616f10
 *   0x141559552 sub_14165d200
 *   0x141559579 sub_141650600
 *   0x141559588 sub_1413c5580
 *   0x1415595aa sub_141543270
 *   0x1415595e1 sub_1413c5580
 *   0x1415595ef sub_141650390
 *   0x141559606 sub_141650600
 *   0x14155960d sub_141650390
 *   0x14155961c sub_1413c5580
 *   0x141559670 sub_141625d40
 *   0x1415596a0 sub_141554c80
 *   0x1415596c6 sub_141543270
 *   0x1415596e6 sub_1413740e0
 *   0x141559700 sub_1413740e0
 *   0x141559727 sub_1413c4ca0
 *   0x141559755 sub_1413c4ca0
 *   0x14155976d sub_1413c47d0
 *   0x14155977d sub_1413c47d0
 *   0x141559792 sub_1413c5580
 *   0x1415597a5 sub_1413c5580
 *   0x1415597b4 sub_1413c5580
 *   0x1415597c3 sub_1413c5580
 *   0x1415597d2 sub_1413c5580
 *   0x1415597ff (indirect)
 *   0x141559824 (indirect)
 *   0x141559840 (indirect)
 *   0x141559861 (indirect)
 *   0x14155986b sub_141622670
 * structure: 42 ifs, 0 switches, 3 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142027130 "RegExp"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1415593f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_1415593f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415593f0_32 * */
    uint8_t _pad_0x18[400];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_1) == 432, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_1415593f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415593f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_32) == 512, "");

struct s_1415593f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_33) == 92, "");

struct s_1415593f0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1415593f0_35 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_34) == 56, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415593f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_35) == 36, "");

struct s_1415593f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_36) == 28, "");

struct s_1415593f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_37) == 28, "");

struct s_1415593f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_38) == 28, "");

struct s_141554c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1415593f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_39) == 36, "");

struct s_1415593f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_40) == 80, "");

struct s_1415593f0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_41) == 36, "");

struct s_1415593f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_42) == 28, "");

struct s_1415593f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_43) == 28, "");

struct s_1415593f0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_44) == 28, "");

struct s_1415593f0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_45) == 28, "");

struct s_1415593f0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_46) == 28, "");

struct s_1415593f0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_47) == 28, "");

struct s_1415593f0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_48) == 28, "");

struct s_1415593f0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_49) == 28, "");

struct s_1415593f0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415593f0_50) == 89, "");

// 0x1415593f0 sub_1415593f0 (1161 bytes)
// likely: the result (heuristic)
uint64_t sub_1415593f0(uint64_t a1, struct s_1415593f0_1 *a2, struct s_141625d40_0 *a3, struct s_141622670_0 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3, v30, v33;
    struct s_1415593f0_33 *v2, *v12, *v21;
    struct s_1415593f0_34 *v4;
    uint32_t v5, v10, v11, v13, v14, v16, v18, v19, v24, v37, v39, v41, v43, v45, v48, v52, v55, v59,
        v61, v62, v64;
    bool v6, v7, v20;
    struct s_1415593f0_35 *v8, *v9;
    struct s_1415593f0_38 *v15;
    struct s_1415593f0_36 *v17;
    struct s_141554c80_0 *v22;
    struct s_1415593f0_39 *v23;
    struct s_1415593f0_40 *v25;
    int32_t v26, v27;
    struct s_1415593f0_41 *v28;
    void *v29, *v32, *v46, *v47, *v49, *v50, *v51, *v53, *v54, *v56, *v57, *v58, *v60;
    struct s_1415593f0_42 *v31;
    struct s_1415593f0_43 *v34;
    struct s_1415593f0_44 *v35;
    struct s_1415593f0_45 *v36;
    struct s_1415593f0_46 *v38;
    struct s_1415593f0_47 *v40;
    struct s_1415593f0_48 *v42;
    struct s_1415593f0_49 *v44;
    struct s_1415593f0_37 *v63;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[1];
    uint8_t local_87[1];
    uint8_t local_86[6];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x10_64 + 504;
    v2 = *(ptr_u *)v1;
    local_90 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    v3 = sub_141625d40(a3, local_88, &local_90);
    if (*(uint8_t *)v3 != 0) {
        if (a5 != 0) {
            v4 = (struct s_1415593f0_34 *)a6;
            v5 = v4->f0x0_32 & 0x1f;
            if (v5 == 0) {
                v3 = v5;
            } else {
                v6 = v5 - 12 > 3;
                if (!v6) {
                    v7 = v4->f0x10_64 == 0;
                    if (v7) {
                        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v7;
                        goto L_b29;
                    }
                }
                local_98 = 0;
                if (!v6) {
                    v3 = sub_1416456c0(a2, v4, "RegExp", a2->f0x1a8_64);
                    if ((uint8_t)v3 != 0) {
                        v8 = (struct s_1415593f0_35 *)v4->f0x10_64;
                        v9 = (struct s_1415593f0_35 *)local_98;
                        if (v8 == v9) goto L_b41;
                        if (v8 != NULL) {
                            v10 = (v8->f0x20_32 + 1) & 0x8fbfffff;
                            v8->f0x20_32 = v10;
                            v9 = (struct s_1415593f0_35 *)local_98;
                            v3 = v10;
                        }
                        if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
                            v11 = v9->f0x20_32;
                            if ((v11 & 0x3fffff) == 0) {
                                v3 = v11;
                            } else {
                                v9->f0x20_32 = v11 - 1;
                                v3 = sub_141543270(v9);
                            }
                        }
                        local_98 = (uint64_t)v8;
                        v9 = v8;
                        goto L_b41;
                    }
                }
                v12 = *(ptr_u *)v1;
                local_78 = (uint64_t)v12 + 64;
                v12->f0x58_32 = v12->f0x58_32 + 1;
                v3 = sub_141625d40(v4, local_87, &local_78);
                if (*(uint8_t *)v3 != 0) {
                    sub_141616f10(&local_38, &local_78);
                    sub_14165d200(a2, &shadow_1, &local_98, "RegExp", 1, &local_38);
                    v13 = local_38;
                    v14 = v13 & 0x1f;
                    if (shadow_1 != 0) {
                        if ((uint8_t)v14 < 10) {
                            v3 = v14;
                        } else if (((uint8_t)(v13 >> 9) & 1) == 0) {
                            v3 = sub_141650390(&local_38);
                        } else {
                            v3 = sub_141650600(&local_38);
                        }
                        v15 = (struct s_1415593f0_38 *)local_78;
                        v16 = v15->f0x18_32;
                        v15->f0x18_32 = v16 - 1;
                        if (v16 == 1) {
                            v3 = sub_1413c5580(v15);
                        }
                        v9 = (struct s_1415593f0_35 *)local_98;
                        goto L_b41;
                    }
                    if ((uint8_t)v14 < 10) {
                        v3 = v14;
                    } else if (((uint8_t)(v13 >> 9) & 1) == 0) {
                        v3 = sub_141650390(&local_38);
                    } else {
                        v3 = sub_141650600(&local_38);
                    }
                }
                v17 = (struct s_1415593f0_36 *)local_78;
                goto L_b21;
            L_b41:
                if (a5 >= 2) {
                    v18 = v4->f0x20_32 & 0x1f;
                    if (v18 == 0) {
                        v3 = v18;
                        goto L_b24;
                    }
                    v19 = v18 - 12;
                    if (v19 <= 3) {
                        v20 = v4->f0x30_64 == 0;
                        if (v20) {
                            v3 = ((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)v20;
                            goto L_b24;
                        }
                    }
                    v21 = *(ptr_u *)v1;
                    local_80 = (uint64_t)v21 + 64;
                    v21->f0x58_32 = v21->f0x58_32 + 1;
                    v3 = sub_141625d40((void *)v4 + 32, local_86, &local_80);
                    if (*(uint8_t *)v3 != 0) {
                        for (;;) {
                            v22 = (struct s_141554c80_0 *)local_98;
                            local_60 = 0;
                            sub_141554c80(v22, &local_60, &local_90);
                            v23 = (struct s_1415593f0_39 *)local_60;
                            if (v23 == NULL) break;
                            if (((uint8_t)(uint64_t)v23 & 1) == 0) {
                                v24 = v23->f0x20_32;
                                if ((v24 & 0x3fffff) != 0) {
                                    v23->f0x20_32 = v24 - 1;
                                    sub_141543270(v23);
                                }
                            }
                            v25 = (struct s_1415593f0_40 *)local_98;
                            v26 = v25->f0x48_32;
                            v27 = v25->f0x4c_32 + v26;
                            sub_1413740e0(&local_68, *(uint64_u *)local_90, (int64_t)v26);
                            v28 = (struct s_1415593f0_41 *)local_90;
                            sub_1413740e0(&local_70, v27 + v28->f0x0_64, v28->f0x20_32 - v27);
                            v29 = (void *)((local_70 & 0xfffffffffffffffc) + 12);
                            v30 = 0xffffffffffffffff;
                            do {
                                v30 = v30 + 1;
                            } while (*(uint8_t *)(v29 + v30) != 0);
                            v31 = (struct s_1415593f0_42 *)sub_1413c4ca0(*(uint64_u *)v1, v29, v30, 0);
                            local_50 = (uint64_t)v31;
                            v31->f0x18_32 = v31->f0x18_32 + 1;
                            v32 = (void *)((local_68 & 0xfffffffffffffffc) + 12);
                            v33 = 0xffffffffffffffff;
                            do {
                                v33 = v33 + 1;
                            } while (*(uint8_t *)(v32 + v33) != 0);
                            v34 = (struct s_1415593f0_43 *)sub_1413c4ca0(*(uint64_u *)v1, v32, v33, 0);
                            local_58 = (uint64_t)v34;
                            v34->f0x18_32 = v34->f0x18_32 + 1;
                            v35 = *(ptr_u *)sub_1413c47d0(sub_1413c47d0(&local_58, &local_40, &local_80), &local_48, &local_50);
                            v35->f0x18_32 = v35->f0x18_32 + 1;
                            v36 = (struct s_1415593f0_45 *)local_90;
                            v37 = v36->f0x18_32;
                            v36->f0x18_32 = v37 - 1;
                            if (v37 == 1) {
                                sub_1413c5580(v36);
                            }
                            v38 = (struct s_1415593f0_46 *)local_48;
                            local_90 = (uint64_t)v35;
                            v39 = v38->f0x18_32;
                            v38->f0x18_32 = v39 - 1;
                            if (v39 == 1) {
                                sub_1413c5580(v38);
                            }
                            v40 = (struct s_1415593f0_47 *)local_40;
                            v41 = v40->f0x18_32;
                            v40->f0x18_32 = v41 - 1;
                            if (v41 == 1) {
                                sub_1413c5580(v40);
                            }
                            v42 = (struct s_1415593f0_48 *)local_58;
                            v43 = v42->f0x18_32;
                            v42->f0x18_32 = v43 - 1;
                            if (v43 == 1) {
                                sub_1413c5580(v42);
                            }
                            v44 = (struct s_1415593f0_49 *)local_50;
                            v45 = v44->f0x18_32;
                            v44->f0x18_32 = v45 - 1;
                            if (v45 == 1) {
                                sub_1413c5580(v44);
                            }
                            v46 = (void *)(local_70 & 0xfffffffffffffffc);
                            if (*(uint8_t *)(local_98 + 88) == 0) {
                                v47 = v46 + 8;
                                v48 = *(uint32_u *)v47;
                                *(uint32_u *)v47 = v48 - 1;
                                if (v48 == 1) {
                                    v49 = *(ptr_u *)&g_14251f348;
                                    VCALL(v49, 12)(v49, v46) /* likely */;
                                }
                                v50 = (void *)(local_68 & 0xfffffffffffffffc);
                                v51 = v50 + 8;
                                v52 = *(uint32_u *)v51;
                                *(uint32_u *)v51 = v52 - 1;
                                if (v52 != 1) break;
                                v53 = *(ptr_u *)&g_14251f348;
                                VCALL(v53, 12)(v53, v50) /* likely */;
                                break;
                            }
                            v54 = v46 + 8;
                            v55 = *(uint32_u *)v54;
                            *(uint32_u *)v54 = v55 - 1;
                            if (v55 == 1) {
                                v56 = *(ptr_u *)&g_14251f348;
                                VCALL(v56, 12)(v56, v46) /* likely */;
                            }
                            v57 = (void *)(local_68 & 0xfffffffffffffffc);
                            v58 = v57 + 8;
                            v59 = *(uint32_u *)v58;
                            *(uint32_u *)v58 = v59 - 1;
                            if (v59 == 1) {
                                v60 = *(ptr_u *)&g_14251f348;
                                VCALL(v60, 12)(v60, v57) /* likely */;
                            }
                        }
                        v3 = sub_141622670(a4, &local_90);
                        v17 = (struct s_1415593f0_36 *)local_80;
                    } else {
                        v17 = (struct s_1415593f0_36 *)local_80;
                    }
                L_b21:
                    v61 = v17->f0x18_32;
                    v17->f0x18_32 = v61 - 1;
                    if (v61 == 1) {
                        v3 = sub_1413c5580(v17);
                    }
                    v9 = (struct s_1415593f0_35 *)local_98;
                }
            L_b24:
                if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
                    v62 = v9->f0x20_32;
                    if ((v62 & 0x3fffff) == 0) {
                        v3 = v62;
                    } else {
                        v9->f0x20_32 = v62 - 1;
                        v3 = sub_141543270(v9);
                    }
                }
            }
        L_b29:;
        }
    }
    v63 = (struct s_1415593f0_37 *)local_90;
    v64 = v63->f0x18_32;
    v63->f0x18_32 = v64 - 1;
    if (v64 == 1) {
        v3 = sub_1413c5580(v63);
    }
    return v3;
}
