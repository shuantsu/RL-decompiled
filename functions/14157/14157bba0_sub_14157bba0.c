/* sub_14157bba0 @ 0x14157bba0
 * 1845 bytes, 106 blocks, 462 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157bbd6 sub_1416469e0
 *   0x14157bbf9 sub_141616f10
 *   0x14157bc12 sub_141576ad0
 *   0x14157bc3a sub_141549ef0
 *   0x14157bc5f sub_141650600
 *   0x14157bc69 sub_141650390
 *   0x14157bc97 sub_141616f10
 *   0x14157bcc1 sub_141577e30
 *   0x14157bd10 sub_1416202b0
 *   0x14157bd17 sub_141620270
 *   0x14157bd44 sub_141549ef0
 *   0x14157bd6b sub_141650600
 *   0x14157bd75 sub_141650390
 *   0x14157bd86 sub_1413741b0
 *   0x14157bda5 sub_141397690
 *   0x14157bdbb sub_141375160
 *   0x14157bdc9 sub_141374a60
 *   0x14157bdee sub_1413c4fb0
 *   0x14157be07 sub_141616f10
 *   0x14157be20 sub_141576ad0
 *   0x14157be45 sub_141549ef0
 *   0x14157be66 sub_141650600
 *   0x14157be6d sub_141650390
 *   0x14157be81 sub_1413c5580
 *   0x14157beb7 (indirect)
 *   0x14157bef8 sub_141397690
 *   0x14157bf0d sub_141397690
 *   0x14157bf98 sub_1413c4fb0
 *   0x14157bfc5 sub_141616f10
 *   0x14157bff3 sub_141577e30
 *   0x14157c03d sub_1416202b0
 *   0x14157c05e sub_141650600
 *   0x14157c065 sub_141620270
 *   0x14157c08a sub_141549ef0
 *   0x14157c091 sub_141650390
 *   0x14157c0a1 sub_1413c5580
 *   0x14157c12b sub_1413c4fb0
 *   0x14157c15c sub_141616f10
 *   0x14157c175 sub_141576ad0
 *   0x14157c19a sub_141549ef0
 *   0x14157c1bb sub_141650600
 *   0x14157c1cc sub_141650390
 *   0x14157c203 sub_1413c4fb0
 *   0x14157c230 sub_141616f10
 *   0x14157c249 sub_141576ad0
 *   0x14157c26e sub_141549ef0
 *   0x14157c28f sub_141650600
 *   0x14157c296 sub_141650390
 *   0x14157c2a6 sub_1413c5580
 * structure: 50 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14157bba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157bba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157bba0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_1) == 24, "");

struct s_14157bba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_32) == 36, "");

struct s_14157bba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_33) == 168, "");

struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_14157bba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157bba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_35) == 28, "");

struct s_14157bba0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_36) == 168, "");

struct s_14157bba0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_37) == 28, "");

struct s_14157bba0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157bba0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_38) == 24, "");

struct s_14157bba0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_39) == 512, "");

struct s_14157bba0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_40) == 28, "");

struct s_14157bba0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_41) == 168, "");

struct s_14157bba0_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_42) == 16, "");

struct s_14157bba0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_43) == 28, "");

struct s_14157bba0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157bba0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_44) == 24, "");

struct s_14157bba0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_45) == 512, "");

struct s_14157bba0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_46) == 28, "");

struct s_14157bba0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_47) == 168, "");

struct s_14157bba0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_48) == 28, "");

struct s_14157bba0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_49) == 28, "");

struct s_14157bba0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bba0_50) == 168, "");

// 0x14157bba0 sub_14157bba0 (1845 bytes)
// likely: the result (heuristic)
void *sub_14157bba0(void *a1, struct s_14157bba0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_14157bba0_32 *v1;
    void *v2, *v3, *v9, *v44, *v55, *v56, *v58, *v61;
    uint64_t v4, v13, v14, v19, v20, v27, v32, v35, v36, v41, v45, v46, v50, v54, v60, v62, v67;
    uint32_t v5, v7, v10, v11, v21, v22, v24, v25, v33, v42, v43, v51, v53, v57, v63, v64, v68;
    bool v6, v8;
    struct s_14157bba0_39 *v12;
    int32_t v15, v28, v37;
    struct s_14157bba0_40 *v16;
    struct s_14157bba0_41 *v17;
    struct s_14157bba0_42 *v18;
    struct s_14157bba0_43 *v23;
    struct s_14157bba0_45 *v26;
    struct s_14157bba0_49 *v29;
    struct s_14157bba0_50 *v30;
    struct s_141576ad0_1 *v31;
    struct s_14157bba0_48 *v34;
    struct s_14157bba0_46 *v38;
    struct s_14157bba0_47 *v39;
    struct s_141576ad0_1 *v40;
    struct s_14157bba0_35 *v47;
    struct s_14157bba0_36 *v48;
    struct s_141576ad0_1 *v49;
    struct s_14157bba0_37 *v52;
    struct s_14157bba0_33 *v59, *v65;
    struct s_141576ad0_1 *v66;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint128_t local_160;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_d0;
    uint32_t local_b0;
    uint32_t local_90;
    uint32_t local_70;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    sub_1416469e0(a2, a1);
    v1 = *(ptr_u *)a3;
    v2 = (void *)v1->f0x0_64;
    local_198 = (uint64_t)v2;
    if (a4 != NULL) {
        if (*(uint8_t *)a4 != 0) {
            *(uint32_u *)shadow_2 = 0;
            v3 = v2;
            for (;;) {
                local_188 = (uint64_t)a4;
                local_190 = (uint64_t)v2;
                v4 = 0;
                for (;;) {
                    v5 = (uint32_t)sub_141397690(&local_198);
                    v6 = v5 != 0;
                    if (!v6) {
                        local_198 = local_198 - 1;
                    }
                    v7 = (uint32_t)sub_141397690(&local_188);
                    v8 = v7 != 0;
                    if (!v8) {
                        local_188 = local_188 - 1;
                    }
                    v9 = (void *)local_198;
                    v4 = v4 == 0 ? (uint64_t)v9 : v4;
                    if (v5 != 0) {
                        if (v7 == 0) break;
                        goto continue_14157bf33;
                    }
                L_b44:
                    if (!v8) break;
                    v2 = v9;
                    v10 = *(uint32_u *)shadow_2;
                    goto continue_b69;
                continue_14157bf33:
                    if (v5 != v7) {
                        local_198 = v4;
                        v9 = (void *)v4;
                        goto L_b44;
                    }
                    v2 = v9;
                }
                v11 = *(uint32_u *)shadow_2;
                if (v11 >= a5) break;
                v12 = *(ptr_u *)(shadow_1 + 16);
                v13 = local_190;
                if (v13 != 0) {
                    v14 = (uint32_t)v13 - (uint32_t)(uint64_t)v3;
                } else {
                    v14 = 0xffffffffffffffff;
                    do {
                        v14 = v14 + 1;
                    } while (*(uint8_t *)(v3 + v14) != 0);
                }
                v15 = (int32_t)v14 > -1 ? (uint32_t)v14 : 0;
                if (v15 < 1) {
                    v16 = (struct s_14157bba0_40 *)(v12->f0x1f8_64 + 64);
                } else {
                    v16 = (struct s_14157bba0_40 *)sub_1413c4fb0(v12->f0x1f8_64, v3, (int64_t)v15);
                }
                local_180 = (uint64_t)v16;
                v16->f0x18_32 = v16->f0x18_32 + 1;
                v17 = *(ptr_u *)shadow_0;
                v18 = (struct s_14157bba0_42 *)sub_141616f10(&local_b0, &local_180);
                v19 = v17->f0x40_64;
                if (v19 != v17->f0x80_64) {
                    local_118 = (uint64_t)v18;
                    v17->f0x50_64 = v19;
                    local_120 = (uint64_t)&v17->f0x50_64;
                    sub_141549ef0((void *)v17 + 152, v17->f0xa0_64, &local_120);
                } else {
                    sub_141577e30((void *)v17 + 120, v17->f0x90_64, v17->f0x80_64 + 1);
                    v20 = v17->f0x78_64 - 32 + (v17->f0x80_64 << 5);
                    if (v20 != 0) {
                        *(uint32_u *)v20 = v18->f0x0_32;
                        *(uint64_u *)(v20 + 8) = v18->f0x8_64;
                        *(uint128_u *)(v20 + 16) = *(uint128_u *)((void *)v18 + 16);
                        v21 = v18->f0x0_32;
                        if ((uint8_t)(v21 & 0x1f) >= 10) {
                            if (((uint8_t)(v21 >> 9) & 1) == 0) {
                                sub_141620270(v18);
                            } else {
                                sub_1416202b0(v18);
                            }
                        }
                    }
                }
                v17->f0x40_64 = v17->f0x40_64 + 1;
                v22 = local_b0;
                if ((uint8_t)(v22 & 0x1f) >= 10) {
                    if (((uint8_t)(v22 >> 9) & 1) == 0) {
                        sub_141650390(&local_b0);
                    } else {
                        sub_141650600(&local_b0);
                    }
                }
                v23 = (struct s_14157bba0_43 *)local_180;
                v24 = v23->f0x18_32;
                v23->f0x18_32 = v24 - 1;
                if (v24 == 1) {
                    sub_1413c5580(v23);
                }
                v25 = v11 + 1;
                local_198 = (uint64_t)v2;
                *(uint32_u *)shadow_2 = v25;
                v3 = v2;
                v10 = v25;
            continue_b69:
                if (!v6) {
                    if (v10 >= a5) break;
                    v26 = *(ptr_u *)(shadow_1 + 16);
                    if (v8) {
                        v27 = 0xffffffffffffffff;
                        do {
                            v27 = v27 + 1;
                        } while (*(uint8_t *)(v3 + v27) != 0);
                        v28 = (int32_t)v27 > -1 ? (uint32_t)v27 : 0;
                        if (v28 < 1) {
                            v29 = (struct s_14157bba0_49 *)(v26->f0x1f8_64 + 64);
                        } else {
                            v29 = (struct s_14157bba0_49 *)sub_1413c4fb0(v26->f0x1f8_64, v3, (int64_t)v28);
                        }
                        local_178 = (uint64_t)v29;
                        v29->f0x18_32 = v29->f0x18_32 + 1;
                        v30 = *(ptr_u *)shadow_0;
                        v31 = (struct s_141576ad0_1 *)sub_141616f10(&local_70, &local_178);
                        v32 = v30->f0x40_64;
                        if (v32 != v30->f0x80_64) {
                            local_f8 = (uint64_t)v31;
                            v30->f0x50_64 = v32;
                            local_100 = (uint64_t)&v30->f0x50_64;
                            sub_141549ef0((void *)v30 + 152, v30->f0xa0_64, &local_100);
                        } else {
                            sub_141576ad0((void *)v30 + 120, v31);
                        }
                        v30->f0x40_64 = v30->f0x40_64 + 1;
                        v33 = local_70;
                        if ((uint8_t)(v33 & 0x1f) < 10) {
                            v34 = (struct s_14157bba0_48 *)local_178;
                        } else if (((uint8_t)(v33 >> 9) & 1) == 0) {
                            sub_141650390(&local_70);
                            v34 = (struct s_14157bba0_48 *)local_178;
                        } else {
                            sub_141650600(&local_70);
                            v34 = (struct s_14157bba0_48 *)local_178;
                        }
                    } else {
                        v35 = local_190;
                        if (v35 != 0) {
                            v36 = (uint32_t)v35 - (uint32_t)(uint64_t)v3;
                        } else {
                            v36 = 0xffffffffffffffff;
                            do {
                                v36 = v36 + 1;
                            } while (*(uint8_t *)(v3 + v36) != 0);
                        }
                        v37 = (int32_t)v36 > -1 ? (uint32_t)v36 : 0;
                        if (v37 < 1) {
                            v38 = (struct s_14157bba0_46 *)(v26->f0x1f8_64 + 64);
                        } else {
                            v38 = (struct s_14157bba0_46 *)sub_1413c4fb0(v26->f0x1f8_64, v3, (int64_t)v37);
                        }
                        *(ptr_u *)shadow_2 = v38;
                        v38->f0x18_32 = v38->f0x18_32 + 1;
                        v39 = *(ptr_u *)shadow_0;
                        v40 = (struct s_141576ad0_1 *)sub_141616f10(&local_90, shadow_2);
                        v41 = v39->f0x40_64;
                        if (v41 != v39->f0x80_64) {
                            local_108 = (uint64_t)v40;
                            v39->f0x50_64 = v41;
                            local_110 = (uint64_t)&v39->f0x50_64;
                            sub_141549ef0((void *)v39 + 152, v39->f0xa0_64, &local_110);
                        } else {
                            sub_141576ad0((void *)v39 + 120, v40);
                        }
                        v39->f0x40_64 = v39->f0x40_64 + 1;
                        v42 = local_90;
                        if ((uint8_t)(v42 & 0x1f) < 10) {
                            v34 = *(ptr_u *)shadow_2;
                        } else if (((uint8_t)(v42 >> 9) & 1) == 0) {
                            sub_141650390(&local_90);
                            v34 = *(ptr_u *)shadow_2;
                        } else {
                            sub_141650600(&local_90);
                            v34 = *(ptr_u *)shadow_2;
                        }
                    }
                    v43 = v34->f0x18_32;
                    v34->f0x18_32 = v43 - 1;
                    if (v43 != 1) break;
                    sub_1413c5580(v34);
                    break;
                }
                a4 = (void *)shadow_3;
            }
        } else if (v1->f0x20_32 != 0) {
            sub_1413741b0(&shadow_3);
            v44 = (void *)shadow_0;
            for (;;) {
                v45 = sub_141397690(&local_198);
                if ((uint32_t)v45 == 0) break;
                sub_141375160(&shadow_3);
                sub_141374a60(&shadow_3, (uint32_t)v45);
                v46 = shadow_3 & 0xfffffffffffffffc;
                v47 = (struct s_14157bba0_35 *)sub_1413c4fb0(*(uint64_u *)(a2->f0x10_64 + 504), v46 + 12, *(uint64_u *)v46 & 0x7fffffffffffffff);
                local_190 = (uint64_t)v47;
                v47->f0x18_32 = v47->f0x18_32 + 1;
                v48 = *(ptr_u *)v44;
                v49 = (struct s_141576ad0_1 *)sub_141616f10(&local_d0, &local_190);
                v50 = v48->f0x40_64;
                if (v50 != v48->f0x80_64) {
                    local_128 = (uint64_t)v49;
                    v48->f0x50_64 = v50;
                    local_130 = (uint64_t)&v48->f0x50_64;
                    sub_141549ef0((void *)v48 + 152, v48->f0xa0_64, &local_130);
                } else {
                    sub_141576ad0((void *)v48 + 120, v49);
                }
                v48->f0x40_64 = v48->f0x40_64 + 1;
                v51 = local_d0;
                if ((uint8_t)(v51 & 0x1f) >= 10) {
                    if (((uint8_t)(v51 >> 9) & 1) == 0) {
                        sub_141650390(&local_d0);
                    } else {
                        sub_141650600(&local_d0);
                    }
                }
                v52 = (struct s_14157bba0_37 *)local_190;
                v53 = v52->f0x18_32;
                v52->f0x18_32 = v53 - 1;
                if (v53 == 1) {
                    sub_1413c5580(v52);
                }
            }
            v54 = shadow_3;
            local_198 = local_198 - 1;
            v55 = (void *)(v54 & 0xfffffffffffffffc);
            v56 = v55 + 8;
            v57 = *(uint32_u *)v56;
            *(uint32_u *)v56 = v57 - 1;
            if (v57 == 1) {
                v58 = *(ptr_u *)&g_14251f348;
                VCALL(v58, 12)(v58, v55) /* likely */;
            }
        } else {
            sub_141616f10(&local_170, a3);
            v59 = *(ptr_u *)a1;
            v60 = v59->f0x40_64;
            if (v60 != v59->f0x80_64) {
                v59->f0x50_64 = v60;
                local_140 = (uint64_t)&v59->f0x50_64;
                v61 = (void *)v59->f0xa0_64;
                local_138 = (uint64_t)&local_170;
                sub_141549ef0((void *)v59 + 152, v61, &local_140);
            } else {
                sub_141577e30((void *)v59 + 120, v59->f0x90_64, v59->f0x80_64 + 1);
                v62 = v59->f0x78_64 - 32 + (v59->f0x80_64 << 5);
                if (v62 != 0) {
                    *(uint32_u *)v62 = local_170;
                    *(uint64_u *)(v62 + 8) = local_168;
                    *(uint128_u *)(v62 + 16) = local_160;
                    v63 = local_170;
                    if ((uint8_t)(v63 & 0x1f) >= 10) {
                        if (((uint8_t)(v63 >> 9) & 1) == 0) {
                            sub_141620270(&local_170);
                        } else {
                            sub_1416202b0(&local_170);
                        }
                    }
                }
            }
            v59->f0x40_64 = v59->f0x40_64 + 1;
            v64 = local_170;
            if ((uint8_t)(v64 & 0x1f) >= 10) {
                if (((uint8_t)(v64 >> 9) & 1) == 0) {
                    sub_141650390(&local_170);
                } else {
                    sub_141650600(&local_170);
                }
            }
        }
    } else {
        v65 = *(ptr_u *)a1;
        v66 = (struct s_141576ad0_1 *)sub_141616f10(&local_f0, a3);
        v67 = v65->f0x40_64;
        if (v67 != v65->f0x80_64) {
            local_148 = (uint64_t)v66;
            v65->f0x50_64 = v67;
            local_150 = (uint64_t)&v65->f0x50_64;
            sub_141549ef0((void *)v65 + 152, v65->f0xa0_64, &local_150);
        } else {
            sub_141576ad0((void *)v65 + 120, v66);
        }
        v65->f0x40_64 = v65->f0x40_64 + 1;
        v68 = local_f0;
        if ((uint8_t)(v68 & 0x1f) >= 10) {
            if (((uint8_t)(v68 >> 9) & 1) == 0) {
                sub_141650390(&local_f0);
            } else {
                sub_141650600(&local_f0);
            }
        }
    }
    return (void *)shadow_0;
}
