/* sub_14155d220 @ 0x14155d220
 * 1725 bytes, 88 blocks, 436 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155d27d sub_141625d40
 *   0x14155d2d4 sub_141622590
 *   0x14155d311 sub_1416257c0
 *   0x14155d351 sub_1416456c0
 *   0x14155d3c9 sub_1413c4fb0
 *   0x14155d3e0 sub_1413c5580
 *   0x14155d3f3 sub_1413c5580
 *   0x14155d40e sub_1416469e0
 *   0x14155d43a sub_141554c80
 *   0x14155d479 sub_141543270
 *   0x14155d4a5 sub_1413740e0
 *   0x14155d4d3 sub_1413c4fb0
 *   0x14155d4e9 sub_141616f10
 *   0x14155d510 sub_141577e30
 *   0x14155d55a sub_1416202b0
 *   0x14155d561 sub_141620270
 *   0x14155d58b sub_141549ef0
 *   0x14155d5ac sub_141650600
 *   0x14155d5b3 sub_141650390
 *   0x14155d5c3 sub_1413c5580
 *   0x14155d5f8 (indirect)
 *   0x14155d621 sub_1413740e0
 *   0x14155d64e sub_1413c4fb0
 *   0x14155d662 sub_141616f10
 *   0x14155d689 sub_141577e30
 *   0x14155d6d3 sub_1416202b0
 *   0x14155d6da sub_141620270
 *   0x14155d704 sub_141549ef0
 *   0x14155d725 sub_141650600
 *   0x14155d72c sub_141650390
 *   0x14155d73b sub_1413c5580
 *   0x14155d75c (indirect)
 *   0x14155d769 sub_141622880
 *   0x14155d78a sub_141543270
 *   0x14155d79a sub_1413c5580
 *   0x14155d7bf sub_141543270
 *   0x14155d7d2 sub_141622670
 *   0x14155d7e2 sub_1413c5580
 *   0x14155d7ff sub_141543270
 *   0x14155d825 sub_141625d40
 *   0x14155d848 sub_14157bba0
 *   0x14155d853 sub_14164b510
 *   0x14155d863 sub_1413c5580
 *   0x14155d890 sub_141650600
 *   0x14155d897 sub_141650390
 *   0x14155d8cf sub_1413c5580
 * structure: 47 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142027130 "RegExp"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14155d220(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_14155d220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155d220_32 * */
    uint8_t _pad_0x18[400];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_1) == 432, "");

struct s_14155d220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14155d220_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_32) == 512, "");

struct s_14155d220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_33) == 92, "");

struct s_14155d220_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_34) == 56, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14155d220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14155d220_36 * */
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_35) == 89, "");

struct s_14155d220_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155d220_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_36) == 136, "");

struct s_14155d220_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155d220_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_37) == 24, "");

struct s_14155d220_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14155d220_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_38) == 512, "");

struct s_14155d220_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_39) == 92, "");

struct s_14155d220_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_40) == 28, "");

struct s_14155d220_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_41) == 28, "");

struct s_14155d220_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_42) == 36, "");

struct s_14155d220_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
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
_Static_assert(sizeof(struct s_14155d220_43) == 168, "");

struct s_14155d220_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_44) == 36, "");

struct s_14155d220_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_45) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155d220_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_46) == 28, "");

struct s_14155d220_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_47) == 28, "");

struct s_14155d220_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_48) == 36, "");

struct s_14155d220_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_49) == 512, "");

struct s_14155d220_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_50) == 28, "");

struct s_14155d220_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_51) == 28, "");

struct s_141622880_0; /* likely: accessed elsewhere (types.h) */

struct s_14155d220_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_52) == 28, "");

struct s_14155d220_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_53) == 28, "");

struct s_14155d220_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_54) == 28, "");

struct s_14155d220_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d220_55) == 28, "");

// 0x14155d220 sub_14155d220 (1725 bytes)
// likely: that there is no result (heuristic)
void sub_14155d220(uint64_t a1, struct s_14155d220_1 *a2, struct s_141625d40_0 *a3, struct s_14164b510_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_14155d220_32 *v1;
    struct s_14155d220_33 *v2, *v59;
    uint32_t v3, v5, v7, v14, v15, v17, v18, v22, v23, v30, v31, v33, v36, v44, v45, v47, v50, v52, v54,
        v55, v57, v58, v61, v62, v64;
    struct s_14155d220_34 *v4;
    int64_t v6;
    struct s_14155d220_35 *v8;
    struct s_14155d220_36 *v9;
    struct s_14155d220_39 *v10;
    uint64_t v11, v25, v27, v29, v39, v41, v43;
    struct s_14155d220_40 *v12;
    struct s_14155d220_41 *v13;
    struct s_14155d220_43 *v16;
    struct s_14155d220_44 *v19;
    bool v20;
    uint8_t v21;
    int32_t v24;
    struct s_14155d220_46 *v26;
    void *v28, *v34, *v35, *v37, *v42, *v48, *v49, *v51;
    struct s_14155d220_47 *v32;
    struct s_14155d220_48 *v38;
    struct s_14155d220_50 *v40;
    struct s_14155d220_51 *v46;
    struct s_14155d220_52 *v53;
    struct s_14155d220_53 *v56;
    struct s_14155d220_54 *v60;
    struct s_14155d220_55 *v63;
    uint8_t local_134[1];
    uint8_t local_133[3];
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint32_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = 0;
    v1 = (struct s_14155d220_32 *)a2->f0x10_64;
    local_f0 = (uint64_t)v1;
    v2 = (struct s_14155d220_33 *)v1->f0x1f8_64;
    local_128 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, &shadow_1, &local_128) != 0) {
        v3 = a5;
        local_98 = 0;
        local_90 = 0;
        v4 = (struct s_14155d220_34 *)a6;
        if (v3 != 0) {
            v5 = v4->f0x0_32 & 0x1f;
            if (v5 != 0 && (v5 - 12 > 3 || v4->f0x10_64 != 0)) {
                sub_141622590(&local_98, v4);
            }
        }
        *(uint64_u *)local_120 = 0x7fffffff;
        if (v3 < 2) {
            v6 = 0x7fffffff;
        } else {
            v7 = v4->f0x20_32 & 0x1f;
            if (v7 == 0 || (v7 - 12 <= 3 && v4->f0x30_64 == 0)) {
                v6 = 0x7fffffff;
            } else {
                if (*(uint8_t *)sub_1416257c0((void *)v4 + 32, local_134, &local_78) == 0) goto L_b80;
                v6 = f64_to_i64_trunc(as_f64(local_78));
                *(uint64_u *)local_120 = v6;
            }
        }
        if ((local_98 & 0x1f) - 12 <= 3) {
            if ((uint8_t)sub_1416456c0(a2, &local_98, "RegExp", a2->f0x1a8_64) != 0) {
                v8 = (struct s_14155d220_35 *)local_88;
                if (v8 != NULL) {
                    v8->f0x20_32 = v8->f0x20_32 + 1;
                    v8->f0x20_32 = v8->f0x20_32 & 0x8fbfffff;
                }
                v9 = (struct s_14155d220_36 *)v8->f0x28_64;
                v8->f0x58_8 = 1;
                v10 = *(ptr_u *)(*(uint64_u *)(v9->f0x80_64 + 16) + 504);
                local_130 = (uint64_t)v10 + 64;
                v10->f0x58_32 = v10->f0x58_32 + 1;
                v11 = v8->f0x50_64 & 0xfffffffffffffffc;
                v12 = (struct s_14155d220_40 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v8->f0x28_64 + 128) + 16) + 504), v11 + 12, *(uint64_u *)v11 & 0x7fffffffffffffff);
                v12->f0x18_32 = v12->f0x18_32 + 2;
                v13 = (struct s_14155d220_41 *)local_130;
                v14 = v13->f0x18_32;
                v13->f0x18_32 = v14 - 1;
                if (v14 == 1) {
                    sub_1413c5580(v13);
                }
                local_130 = (uint64_t)v12;
                v15 = v12->f0x18_32;
                v12->f0x18_32 = v15 - 1;
                if (v15 == 1) {
                    sub_1413c5580(v12);
                }
                if (*(uint32_u *)(local_130 + 32) != 0) {
                    v16 = *(ptr_u *)sub_1416469e0(a2, local_50);
                    v17 = 0;
                    v18 = 0;
                    for (;;) {
                        local_108 = 0;
                        sub_141554c80(v8, &local_108, &local_128);
                        v19 = (struct s_14155d220_44 *)local_108;
                        v20 = v19 == NULL;
                        if (v20) {
                            v21 = 0;
                        } else {
                            v22 = v17 + 1;
                            if (v17 >= (uint32_t)v6) {
                                v21 = 0;
                                v17 = v22;
                            } else {
                                v21 = 1;
                                v17 = v22;
                            }
                        }
                        if (!v20 && ((uint8_t)(uint64_t)v19 & 1) == 0) {
                            v23 = v19->f0x20_32;
                            if ((v23 & 0x3fffff) != 0) {
                                v19->f0x20_32 = v23 - 1;
                                sub_141543270(v19);
                            }
                        }
                        if (v21 == 0) break;
                        v24 = v8->f0x48_32;
                        local_118 = v8->f0x4c_32;
                        sub_1413740e0(&local_f8, v18 + *(uint64_u *)local_128, (int64_t)v24);
                        v25 = local_f8 & 0xfffffffffffffffc;
                        v26 = (struct s_14155d220_46 *)sub_1413c4fb0(*(uint64_u *)(local_f0 + 504), v25 + 12, *(uint64_u *)v25 & 0x7fffffffffffffff);
                        local_100 = (uint64_t)v26;
                        v26->f0x18_32 = v26->f0x18_32 + 1;
                        sub_141616f10(&local_d8, &local_100);
                        v27 = v16->f0x40_64;
                        if (v27 != v16->f0x80_64) {
                            v16->f0x50_64 = v27;
                            local_70 = (uint64_t)&v16->f0x50_64;
                            v28 = (void *)v16->f0xa0_64;
                            local_68 = (uint64_t)&local_d8;
                            sub_141549ef0((void *)v16 + 152, v28, &local_70);
                        } else {
                            sub_141577e30((void *)v16 + 120, v16->f0x90_64, v16->f0x80_64 + 1);
                            v29 = v16->f0x78_64 - 32 + (v16->f0x80_64 << 5);
                            if (v29 != 0) {
                                *(uint32_u *)v29 = local_d8;
                                *(uint64_u *)(v29 + 8) = local_d0;
                                *(uint128_u *)(v29 + 16) = local_c8;
                                v30 = local_d8;
                                if ((uint8_t)(v30 & 0x1f) >= 10) {
                                    if (((uint8_t)(v30 >> 9) & 1) == 0) {
                                        sub_141620270(&local_d8);
                                    } else {
                                        sub_1416202b0(&local_d8);
                                    }
                                }
                            }
                        }
                        v31 = local_d8;
                        v16->f0x40_64 = v16->f0x40_64 + 1;
                        if ((uint8_t)(v31 & 0x1f) >= 10) {
                            if (((uint8_t)(v31 >> 9) & 1) == 0) {
                                sub_141650390(&local_d8);
                            } else {
                                sub_141650600(&local_d8);
                            }
                        }
                        v32 = (struct s_14155d220_47 *)local_100;
                        v33 = v32->f0x18_32;
                        v32->f0x18_32 = v33 - 1;
                        if (v33 == 1) {
                            sub_1413c5580(v32);
                        }
                        v18 = local_118 + v24;
                        v34 = (void *)(local_f8 & 0xfffffffffffffffc);
                        v35 = v34 + 8;
                        v36 = *(uint32_u *)v35;
                        *(uint32_u *)v35 = v36 - 1;
                        v6 = *(uint64_u *)local_120;
                        if (v36 == 1) {
                            v37 = *(ptr_u *)&g_14251f348;
                            VCALL(v37, 12)(v37, v34) /* likely */;
                        }
                    }
                    if (v17 < *(uint32_u *)local_120) {
                        v38 = (struct s_14155d220_48 *)local_128;
                        sub_1413740e0(&local_e0, v18 + v38->f0x0_64, v38->f0x20_32 - v18);
                        v39 = local_e0 & 0xfffffffffffffffc;
                        v40 = (struct s_14155d220_50 *)sub_1413c4fb0(*(uint64_u *)(local_f0 + 504), v39 + 12, *(uint64_u *)v39 & 0x7fffffffffffffff);
                        local_e8 = (uint64_t)v40;
                        v40->f0x18_32 = v40->f0x18_32 + 1;
                        sub_141616f10(&local_b8, &local_e8);
                        v41 = v16->f0x40_64;
                        if (v41 != v16->f0x80_64) {
                            v16->f0x50_64 = v41;
                            local_60 = (uint64_t)&v16->f0x50_64;
                            v42 = (void *)v16->f0xa0_64;
                            local_58 = (uint64_t)&local_b8;
                            sub_141549ef0((void *)v16 + 152, v42, &local_60);
                        } else {
                            sub_141577e30((void *)v16 + 120, v16->f0x90_64, v16->f0x80_64 + 1);
                            v43 = v16->f0x78_64 - 32 + (v16->f0x80_64 << 5);
                            if (v43 != 0) {
                                *(uint32_u *)v43 = local_b8;
                                *(uint64_u *)(v43 + 8) = local_b0;
                                *(uint128_u *)(v43 + 16) = local_a8;
                                v44 = local_b8;
                                if ((uint8_t)(v44 & 0x1f) >= 10) {
                                    if (((uint8_t)(v44 >> 9) & 1) == 0) {
                                        sub_141620270(&local_b8);
                                    } else {
                                        sub_1416202b0(&local_b8);
                                    }
                                }
                            }
                        }
                        v45 = local_b8;
                        v16->f0x40_64 = v16->f0x40_64 + 1;
                        if ((uint8_t)(v45 & 0x1f) >= 10) {
                            if (((uint8_t)(v45 >> 9) & 1) == 0) {
                                sub_141650390(&local_b8);
                            } else {
                                sub_141650600(&local_b8);
                            }
                        }
                        v46 = (struct s_14155d220_51 *)local_e8;
                        v47 = v46->f0x18_32;
                        v46->f0x18_32 = v47 - 1;
                        if (v47 == 1) {
                            sub_1413c5580(v46);
                        }
                        v48 = (void *)(local_e0 & 0xfffffffffffffffc);
                        v49 = v48 + 8;
                        v50 = *(uint32_u *)v49;
                        *(uint32_u *)v49 = v50 - 1;
                        if (v50 == 1) {
                            v51 = *(ptr_u *)&g_14251f348;
                            VCALL(v51, 12)(v51, v48) /* likely */;
                        }
                    }
                    sub_141622880(shadow_3, v16);
                    if (v16 != NULL && ((uint8_t)(uint64_t)v16 & 1) == 0) {
                        v52 = v16->f0x20_32;
                        if ((v52 & 0x3fffff) != 0) {
                            v16->f0x20_32 = v52 - 1;
                            sub_141543270(v16);
                        }
                    }
                    v53 = (struct s_14155d220_52 *)local_130;
                    v54 = v53->f0x18_32;
                    v53->f0x18_32 = v54 - 1;
                    if (v54 == 1) {
                        sub_1413c5580(v53);
                    }
                    if (((uint8_t)(uint64_t)v8 & 1) != 0) goto L_b80;
                    v55 = v8->f0x20_32;
                    if ((v55 & 0x3fffff) == 0) goto L_b80;
                    v8->f0x20_32 = v55 - 1;
                    sub_141543270(v8);
                    goto L_b80;
                }
                sub_141622670(&local_98, &local_130);
                v56 = (struct s_14155d220_53 *)local_130;
                v57 = v56->f0x18_32;
                v56->f0x18_32 = v57 - 1;
                if (v57 == 1) {
                    sub_1413c5580(v56);
                }
                if (((uint8_t)(uint64_t)v8 & 1) == 0) {
                    v58 = v8->f0x20_32;
                    if ((v58 & 0x3fffff) != 0) {
                        v8->f0x20_32 = v58 - 1;
                        sub_141543270(v8);
                    }
                }
            }
        }
        v59 = (struct s_14155d220_33 *)v1->f0x1f8_64;
        local_110 = (uint64_t)v59 + 64;
        v59->f0x58_32 = v59->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40(&local_98, local_133, &local_110) != 0) {
            sub_14164b510(a4, *(uint64_u *)sub_14157bba0(local_48, a2, &local_128, *(uint64_u *)local_110, (uint32_t)v6));
        }
        v60 = (struct s_14155d220_54 *)local_110;
        v61 = v60->f0x18_32;
        v60->f0x18_32 = v61 - 1;
        if (v61 == 1) {
            sub_1413c5580(v60);
        }
    L_b80:
        v62 = local_98;
        if ((uint8_t)(v62 & 0x1f) >= 10) {
            if (((uint8_t)(v62 >> 9) & 1) == 0) {
                sub_141650390(&local_98);
            } else {
                sub_141650600(&local_98);
            }
        }
    }
    v63 = (struct s_14155d220_55 *)local_128;
    v64 = v63->f0x18_32;
    v63->f0x18_32 = v64 - 1;
    if (v64 == 1) {
        sub_1413c5580(v63);
    }
    return;
}
