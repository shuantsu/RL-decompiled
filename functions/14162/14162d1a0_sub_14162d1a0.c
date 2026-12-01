/* sub_14162d1a0 @ 0x14162d1a0
 * 2323 bytes, 155 blocks, 646 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162d1f2 sub_141614070
 *   0x14162d256 sub_141635c20
 *   0x14162d2ed sub_1416413a0
 *   0x14162d368 sub_1416141b0
 *   0x14162d37e sub_14162dbc0
 *   0x14162d406 sub_14163fc90
 *   0x14162d426 strcmp (import)
 *   0x14162d470 sub_14164e120
 *   0x14162d475 sub_141640f40
 *   0x14162d4eb sub_141576ad0
 *   0x14162d511 (indirect)
 *   0x14162d51a sub_141650390
 *   0x14162d528 sub_1413c5580
 *   0x14162d542 sub_1413c5580
 *   0x14162d554 sub_14162dac0
 *   0x14162d58c sub_1416413a0
 *   0x14162d5e3 sub_14163f3a0
 *   0x14162d618 (indirect)
 *   0x14162d664 (indirect)
 *   0x14162d686 sub_141650390
 *   0x14162d6a4 sub_141576ad0
 *   0x14162d6cd (indirect)
 *   0x14162d6d6 sub_141650390
 *   0x14162d6e7 sub_14164e380
 *   0x14162d705 sub_14162e400
 *   0x14162d71d sub_141576ad0
 *   0x14162d734 sub_1416141b0
 *   0x14162d74a sub_14162dbc0
 *   0x14162d767 sub_14162dac0
 *   0x14162d786 sub_14162dac0
 *   0x14162d79b sub_14164e380
 *   0x14162d7ee sub_14164e380
 *   0x14162d802 sub_1416410f0
 *   0x14162d811 sub_1416411b0
 *   0x14162d81c sub_14163d360
 *   0x14162d82b sub_141576ad0
 *   0x14162d847 sub_14164e200
 *   0x14162d86b (indirect)
 *   0x14162d874 sub_1416410f0
 *   0x14162d883 sub_1416411b0
 *   0x14162d891 sub_14163d210
 *   0x14162d8c2 (indirect)
 *   0x14162d8cb sub_141650390
 *   0x14162d8e0 sub_141623470
 *   0x14162d8fb sub_141576ad0
 *   0x14162d92f (indirect)
 *   0x14162d945 sub_14164e380
 *   0x14162d969 sub_14163f3a0
 *   0x14162d98e sub_141576ad0
 *   0x14162d9bf (indirect)
 *   0x14162d9cd sub_141650390
 *   0x14162d9e9 sub_1416141b0
 *   0x14162d9ff sub_14162dbc0
 *   0x14162da17 sub_141650390
 *   0x14162da56 (indirect)
 *   0x14162da76 sub_141650390
 *   0x14162daa1 sub_141543270
 * structure: 82 ifs, 0 switches, 1 loops, 27 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d270 "undefined"
 *   0x142010790 "NaN"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14162d1a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14162d1a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d1a0_32) == 28, "");

struct s_14162d1a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14162d1a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d1a0_33) == 48, "");

struct s_14162d1a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14162d1a0_37 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_14162d1a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d1a0_34) == 152, "");

struct s_14162d1a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d1a0_35) == 184, "");

struct s_14162d1a0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d1a0_36) == 40, "");

struct s_14162d1a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
    uint64_t f0x1e0_64; /* struct s_14162d1a0_38 * */
    uint8_t _pad_0x1e8[144];
    uint64_t f0x278_64; /* struct s_14162d1a0_38 * */
    uint8_t _pad_0x280[24];
    uint64_t f0x298_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d1a0_37) == 672, "");

struct s_14162d1a0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_14163fc90_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[48];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d1a0_38) == 113, "");

struct s_1416141b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163fc90_0; /* likely: accessed elsewhere (types.h) */

struct s_14162d1a0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14162d1a0_40 * */
    uint64_t f0x18_64; /* struct s_14162d1a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d1a0_39) == 32, "");

struct s_14162d1a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d1a0_40) == 36, "");

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416411b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14163cf80_2; /* likely: accessed elsewhere (types.h) */

struct s_14163d210_1; /* likely: accessed elsewhere (types.h) */

struct s_14162d1a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d1a0_41) == 36, "");

// 0x14162d1a0 sub_14162d1a0 (2323 bytes)
// likely: the result (heuristic)
int8_t sub_14162d1a0(struct class_142051ec8 *this, void *a2, int32_t a3, uint8_t a4, uint32_t a5)
{
    struct s_14162d1a0_32 *v1;
    struct s_14162d1a0_34 *v2;
    uint16_t v3;
    uint8_t v4, v10, v37;
    uint32_t v5, v8, v18, v25, v27, v29, v30, v31, v32, v34, v40, v42, v43, v45, v48, v52, v54, v55, v56,
        v59, v60, v61, v64, v66, v68, v70, v72, v74, v76, v79;
    bool v6, v36, v49;
    struct s_14162d1a0_36 *v7;
    uint64_t v9, v20, v23, v24, v38, v41, v50, v62;
    void *v11, *v26, *v28, *v33, *v35, *v39, *v47, *v53, *v63, *v65, *v67, *v69, *v71, *v73, *v75, *v77;
    struct s_14162d1a0_38 *v12, *v13, *v57;
    struct s_14162d1a0_37 *v14, *v21, *v58;
    int32_t v15, v19;
    int64_t v16, v17;
    struct s_14163cf80_2 *v22;
    struct s_14162d1a0_39 *v44;
    uint128_t v46;
    struct s_14162d1a0_40 *v51;
    struct s_14162d1a0_41 *v78;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (struct s_14162d1a0_32 *)(uint64_t)a4;
    shadow_2 = 0;
    v2 = *(ptr_u *)(this->f0x20_64 + 40);
    sub_141614070(&local_68, v2, ((int64_t)a3 << 4) + *(uint64_u *)(v2->f0x90_64 + 176));
    v3 = local_68;
    shadow_0 = 0;
    if (((uint8_t)v3 & 3) == 1) {
        v4 = 0;
    } else if (((uint8_t)(v3 >> 2) & 1) != 0) {
        v4 = 0;
    } else {
        local_98 = 0;
        local_90 = 0;
        local_88 = 0;
        *(uint64_u *)local_80 = 0;
        sub_141635c20(a2, &local_98, &local_68, &shadow_2, &shadow_0) /* likely */;
        v5 = local_88 & 0x1f;
        v6 = v5 == 0;
        if (!v6) {
            v7 = (struct s_14162d1a0_36 *)local_98;
            if ((uint64_t)v7 != 1) {
                if ((((uint8_t)(uint64_t)v7 >> 1) & 1) == 0 || ((uint64_t)v7 & 0xfffffffffffffffd) != 0) {
                    if (((uint8_t)(uint64_t)v7 & 1) != 0) goto L_b83;
                    v8 = a5;
                    v9 = local_90;
                    if (v8 == 97) {
                        v10 = 0;
                    } else if (v8 == 104) {
                        v10 = 0;
                    } else if ((v7->f0x0_32 & 0x3e0) == 32) {
                        v10 = 1;
                    } else {
                        v11 = (void *)v7->f0x20_64;
                        if (v11 == NULL) {
                            v10 = 0;
                        } else if ((*(uint8_t *)v11 & 0xf) != 4) {
                            v10 = 0;
                        } else {
                            v10 = 1;
                        }
                    }
                    if (v6) {
                        v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40) + 632);
                        v13 = *(ptr_u *)&local_80[8];
                    } else if (v5 == 8) {
                        v12 = *(ptr_u *)&local_80[8];
                        v13 = v12;
                    } else if (v5 == 9) {
                        v12 = *(ptr_u *)&local_80[8];
                        v13 = *(ptr_u *)&local_80[8];
                    } else {
                        v12 = (struct s_14162d1a0_38 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40), &local_88);
                        v13 = *(ptr_u *)&local_80[8];
                    }
                    if (v12 != NULL) {
                        v14 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40);
                        if ((uint64_t)v12 == v14->f0x1d8_64) {
                            v12 = (struct s_14162d1a0_38 *)v14->f0x1e0_64;
                        }
                    }
                    v15 = shadow_2;
                    if (v15 < 0) {
                        v1 = (struct s_14162d1a0_32 *)(uint64_t)(uint32_t)v15;
                        goto L_b83;
                    }
                    if (v15 < 2) {
                        if (v10 != 0) {
                            if ((uint8_t)sub_14162dbc0(this, a2, sub_1416141b0(local_c8, &local_68), 0, v10) /* likely */ != 0) {
                                v4 = 1;
                                goto L_b84;
                            }
                        }
                        if ((uint8_t)sub_14162dac0(this, a2, &local_88, 0) == 0) {
                            if (v15 != 0) {
                                if ((uint8_t)sub_14162dac0(this, a2, &local_88, 0) == 0) {
                                    v16 = 103;
                                    sub_14164e380(this, v16, shadow_0);
                                }
                            } else {
                                v17 = (uint32_t)(v15 + 101);
                                sub_14164e380(this, v17, shadow_0);
                            }
                        }
                        if (shadow_3 == 0) {
                            if (a5 != 74) {
                                sub_141576ad0(a2 + 56, &local_88);
                                v4 = 1;
                                goto L_b84;
                            }
                            v10 = 1;
                        }
                        v18 = v7->f0x0_32;
                        v19 = (int32_t)(v18 << 22) >> 27;
                        if (v19 >= 11 && !((v18 >> 26) & 1) && ((v12->f0x70_8 >> 2) & 1) == 0) {
                            if (v19 != 11) {
                                sub_14164e200(this, 67, (int64_t)((int32_t)(v18 << 5) >> 15), 0);
                                v20 = (int64_t)(int32_t)(v7->f0x0_32 << 5) >> 15;
                                v21 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40);
                                v22 = (struct s_14163cf80_2 *)VCALL(v12, 8)(v12) /* likely */;
                                v23 = sub_14163d210(v21, sub_1416411b0(sub_1416410f0(v12), local_c8, v20), v22);
                            } else {
                                sub_14164e380(this, 182, (uint32_t)(v9 + 1));
                                v24 = (int64_t)(int32_t)(v7->f0x0_32 << 5) >> 15;
                                v23 = sub_14163d360(a2, sub_1416411b0(sub_1416410f0(v12), local_c8, v24));
                            }
                            v25 = *(uint64_u *)local_c8;
                            if ((uint8_t)(v25 & 0x1f) >= 10) {
                                if (((uint8_t)(v25 >> 9) & 1) == 0) {
                                    sub_141650390(local_c8);
                                } else {
                                    v26 = (void *)local_c0;
                                    v27 = *(uint32_u *)v26;
                                    *(uint32_u *)v26 = v27 - 1;
                                    if (v27 == 1) {
                                        v28 = *(ptr_u *)&g_14251f348;
                                        VCALL(v28, 12)(v28, v26) /* likely */;
                                    }
                                }
                            }
                            *(uint64_u *)local_b8 = v23;
                            local_c0 = 0;
                            v29 = (((uint32_t)sub_141623470(this, v23) & 0xfffffff7) << 5) | 8;
                            *(uint32_u *)local_c8 = v29;
                            sub_141576ad0(a2 + 56, local_c8);
                            v4 = 1;
                            goto L_b84;
                        }
                        sub_14164e380(this, 182, (uint32_t)(v9 + 1));
                        *(uint32_u *)local_c8 = 0;
                        local_c0 = 0;
                        if (*(uint8_t *)sub_14163f3a0(a2, &shadow_2, v12, v7, local_c8) != 0) {
                            v30 = *(uint32_u *)local_c8;
                            if (v10 == 0) {
                                v31 = v30;
                            } else {
                                v32 = v30 | 0x400;
                                *(uint32_u *)local_c8 = v32;
                                v31 = v32;
                            }
                            sub_141576ad0(a2 + 56, local_c8);
                            if ((uint8_t)(v31 & 0x1f) < 10) {
                                v4 = 1;
                                goto L_b84;
                            }
                            if (((uint8_t)(v31 >> 9) & 1) == 0) {
                                sub_141650390(local_c8);
                                v4 = 1;
                                goto L_b84;
                            }
                            v33 = (void *)local_c0;
                            v34 = *(uint32_u *)v33;
                            *(uint32_u *)v33 = v34 - 1;
                            if (v34 != 1) {
                                v4 = 1;
                                goto L_b84;
                            }
                            v35 = *(ptr_u *)&g_14251f348;
                            VCALL(v35, 12)(v35, v33) /* likely */;
                            v4 = 1;
                            goto L_b84;
                        }
                        v1 = (struct s_14162d1a0_32 *)(uint64_t)(uint32_t)v15;
                    } else {
                        if (v15 != 2) {
                            v1 = (struct s_14162d1a0_32 *)(uint64_t)(uint32_t)v15;
                            goto L_b83;
                        }
                        v36 = v10 == 0;
                        if (!v36) {
                            if ((uint8_t)sub_14162dbc0(this, a2, sub_1416141b0(local_c8, &local_68), 0, v10) /* likely */ != 0) {
                                v4 = 1;
                                goto L_b84;
                            }
                            v13 = *(ptr_u *)&local_80[8];
                        }
                        if (shadow_3 == 0) {
                            v37 = (uint8_t)sub_14162e400(this, a2, &local_88, v9, 0);
                            if (v37 == 0) {
                                v4 = v37;
                                goto L_b84;
                            }
                            sub_141576ad0(a2 + 56, &local_88);
                            v4 = v37;
                            goto L_b84;
                        }
                        if ((int32_t)((v7->f0x0_32 & 0xffffffe0) << 22) > 1342177280) {
                            v1 = (struct s_14162d1a0_32 *)(uint64_t)(uint32_t)v15;
                            goto L_b83;
                        }
                        if ((local_88 & 0x1f) - 12 <= 3 && (uint64_t)v13 == *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40) + 664)) {
                            if ((int64_t)v9 < 0) {
                                v1 = (struct s_14162d1a0_32 *)sub_14163fc90(v12->f0x30_64, v9);
                            } else {
                                v38 = v12->f0x28_64;
                                if (v9 < v38) {
                                    v1 = (struct s_14162d1a0_32 *)sub_14163fc90(v12->f0x30_64, v9);
                                } else {
                                    v1 = *(ptr_u *)(((uint32_t)v9 - v38) * 56 + v12->f0x38_64);
                                }
                            }
                            v39 = (void *)v1->f0x0_64;
                            v40 = v1->f0x18_32 + 1;
                            shadow_2 = v40;
                            v1->f0x18_32 = v40;
                            if ((uint32_t)strcmp(v39, "undefined") /* likely */ != 0) {
                                v41 = 0;
                                for (;;) {
                                    if (*(uint8_t *)(v39 + v41) != *(uint8_t *)("NaN" + v41)) break;
                                    if (v41 == 3) {
                                        v42 = 2;
                                        goto L_b46;
                                    }
                                    v41 = v41 + 1;
                                }
                                v43 = shadow_2;
                                v1->f0x18_32 = v43 - 1;
                                if (v43 != 1) goto L_b68;
                                sub_1413c5580(v1);
                                goto L_b68;
                            }
                            v42 = 1;
                        L_b46:
                            sub_14164e120(this, v42 == 1 ? (uint32_t)33 : 40);
                            v44 = (struct s_14162d1a0_39 *)sub_141640f40();
                            v45 = v44->f0x0_32;
                            v46 = *(uint128_u *)&v44->f0x10_64;
                            v47 = (void *)v44->f0x8_64;
                            v48 = v45 & 0x1f;
                            *(uint32_u *)local_c8 = v45;
                            local_c0 = (uint64_t)v47;
                            *(uint128_u *)local_b8 = v46;
                            v49 = v48 < 10;
                            if (!v49) {
                                if (((uint8_t)(v45 >> 9) & 1) == 0) {
                                    if (v48 == 10) {
                                        v50 = v44->f0x10_64 + 24;
                                        *(uint32_u *)v50 = *(uint32_u *)v50 + 1;
                                    } else if (v48 >= 11) {
                                        if (v48 < 16) {
                                            v51 = (struct s_14162d1a0_40 *)v44->f0x10_64;
                                        } else {
                                            if (v48 > 17) goto L_14162d4e3;
                                            v51 = (struct s_14162d1a0_40 *)v44->f0x18_64;
                                        }
                                        if (v51 != NULL) {
                                            v51->f0x20_32 = (v51->f0x20_32 + 1) & 0x8fbfffff;
                                        }
                                    }
                                } else {
                                    *(uint32_u *)v47 = *(uint32_u *)v47 + 1;
                                }
                            }
                        L_14162d4e3:
                            sub_141576ad0(a2 + 56, local_c8);
                            if (!v49) {
                                if (((uint8_t)(v45 >> 9) & 1) == 0) {
                                    sub_141650390(local_c8);
                                } else {
                                    v52 = *(uint32_u *)v47;
                                    *(uint32_u *)v47 = v52 - 1;
                                    if (v52 == 1) {
                                        v53 = *(ptr_u *)&g_14251f348;
                                        VCALL(v53, 12)(v53, v47) /* likely */;
                                    }
                                }
                            }
                            v54 = v1->f0x18_32;
                            v1->f0x18_32 = v54 - 1;
                            if (v54 != 1) {
                                v4 = 1;
                                goto L_b84;
                            }
                            sub_1413c5580(v1);
                            v4 = 1;
                            goto L_b84;
                        }
                        v1 = (struct s_14162d1a0_32 *)(uint64_t)(uint32_t)v15;
                    L_b68:
                        if ((uint8_t)sub_14162dac0(this, a2, &local_88, 0) == 0) goto L_b83;
                        v55 = local_88;
                        *(uint32_u *)local_c8 = 0;
                        local_c0 = 0;
                        v56 = v55 & 0x1f;
                        if (v56 == 0) {
                            v57 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40) + 632);
                        } else if (v56 == 8 || v56 == 9) {
                            v57 = *(ptr_u *)&local_80[8];
                        } else {
                            v57 = (struct s_14162d1a0_38 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40), &local_88);
                        }
                        if (v57 != NULL) {
                            v58 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40);
                            if ((uint64_t)v57 == v58->f0x1d8_64) {
                                v57 = (struct s_14162d1a0_38 *)v58->f0x1e0_64;
                            }
                        }
                        if (*(uint8_t *)sub_14163f3a0(a2, &shadow_2, v57, v7, local_c8) != 0) {
                            v59 = *(uint32_u *)local_c8;
                            if (v36) {
                                v60 = v59;
                            } else {
                                v61 = v59 | 0x400;
                                *(uint32_u *)local_c8 = v61;
                                v60 = v61;
                            }
                            sub_141576ad0(a2 + 56, local_c8);
                            if ((uint8_t)(v60 & 0x1f) >= 10) {
                                v62 = v60 >> 9;
                                if (((uint8_t)(v60 >> 9) & 1) == 0) {
                                    sub_141650390(local_c8);
                                    v60 = v62;
                                } else {
                                    v63 = (void *)local_c0;
                                    v64 = *(uint32_u *)v63;
                                    *(uint32_u *)v63 = v64 - 1;
                                    if (v64 != 1) {
                                        v60 = v62;
                                    } else {
                                        v65 = *(ptr_u *)&g_14251f348;
                                        VCALL(v65, 12)(v65, v63) /* likely */;
                                        v60 = v62;
                                    }
                                }
                            }
                            sub_14164e380(this, 182, (uint32_t)(v9 + 1));
                            v4 = 1;
                            goto L_b84;
                        }
                    }
                    v66 = *(uint32_u *)local_c8;
                    if ((uint8_t)(v66 & 0x1f) < 10) goto L_b83;
                    if (((uint8_t)(v66 >> 9) & 1) == 0) {
                        sub_141650390(local_c8);
                        goto L_b83;
                    }
                    v67 = (void *)local_c0;
                    v68 = *(uint32_u *)v67;
                    *(uint32_u *)v67 = v68 - 1;
                    if (v68 != 1) goto L_b83;
                    v69 = *(ptr_u *)&g_14251f348;
                    VCALL(v69, 12)(v69, v67) /* likely */;
                    goto L_b83;
                }
            }
        }
        if (a4 != 0) {
            if ((uint8_t)sub_14162dbc0(this, a2, sub_1416141b0(local_c8, &local_68), 0, 0) /* likely */ != 0) {
                v4 = 1;
                goto L_b84;
            }
        }
    L_b83:
        v4 = 0;
    L_b84:
        v70 = local_88;
        if ((uint8_t)(v70 & 0x1f) >= 10) {
            if (((uint8_t)(v70 >> 9) & 1) == 0) {
                sub_141650390(&local_88);
            } else {
                v71 = *(ptr_u *)local_80;
                v72 = *(uint32_u *)v71;
                *(uint32_u *)v71 = v72 - 1;
                if (v72 == 1) {
                    v73 = *(ptr_u *)&g_14251f348;
                    VCALL(v73, 12)(v73, v71) /* likely */;
                }
                local_88 = local_88 & 0xfffffde0;
                *(uint128_u *)local_80 = 0;
                local_70 = 0;
            }
        }
    }
    v74 = local_58;
    if ((uint8_t)(v74 & 0x1f) >= 10) {
        if (((uint8_t)(v74 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            v75 = *(ptr_u *)local_50;
            v76 = *(uint32_u *)v75;
            *(uint32_u *)v75 = v76 - 1;
            if (v76 == 1) {
                v77 = *(ptr_u *)&g_14251f348;
                VCALL(v77, 12)(v77, v75) /* likely */;
            }
            local_58 = local_58 & 0xfffffde0;
            *(uint128_u *)local_50 = 0;
            local_40 = 0;
        }
    }
    v78 = (struct s_14162d1a0_41 *)local_60;
    if (v78 != NULL && ((uint8_t)(uint64_t)v78 & 1) == 0) {
        v79 = v78->f0x20_32;
        if ((v79 & 0x3fffff) != 0) {
            v78->f0x20_32 = v79 - 1;
            sub_141543270(v78);
        }
    }
    return v4;
}
