/* sub_14113dcc0 @ 0x14113dcc0
 * 1325 bytes, 84 blocks, 389 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14113dd8c sub_14112e580
 *   0x14113ddd1 sub_14112e580
 *   0x14113de16 sub_14112e580
 *   0x14113de5a sub_14112e580
 *   0x14113dea3 sub_14112e580
 *   0x14113dee7 sub_14112e580
 *   0x14113df2c sub_14112e580
 *   0x14113e080 sub_14112e580
 *   0x14113e1d4 __security_check_cookie
 * structure: 38 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x141f480f0 g_141f480f0 read|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_14113dcc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38 (unused), i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14113dcc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_14113dcc0_32 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113dcc0_1) == 76, "");

struct s_14113dcc0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113dcc0_3) == 9, "");

struct s_14113dcc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113dcc0_2) == 60, "");

struct s_14113dcc0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64; /* struct s_14113dcc0_34 * */
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14113dcc0_34 * */
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113dcc0_32) == 16, "");

struct s_14113dcc0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113dcc0_33) == 8, "");

struct s_14113dcc0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113dcc0_34) == 8, "");

struct s_14113dcc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113dcc0_35) == 72, "");

struct s_14113dcc0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113dcc0_36) == 16, "");

struct s_14113dcc0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113dcc0_37) == 8, "");

// 0x14113dcc0 sub_14113dcc0 (1325 bytes)
// likely: the result (heuristic)
int8_t sub_14113dcc0(uint64_t a1, struct s_14113dcc0_1 *a2, struct s_14113dcc0_2 *a3, struct s_14113dcc0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v3, v4, v8, v14, v19, v23, v27, v31, v35, v39, v43, v45, v48, v57, v58, v59, v64, v73,
        v78, v80;
    struct s_14113dcc0_32 *v2;
    uint64_t v5, v7, v9, v10, v16, v20, v24, v28, v32, v36, v40, v50, v51, v52, v53, v55, v56, v61, v65,
        v74, v75, v81;
    uint8_t v6, v47;
    int64_t v11;
    void *v12, *v13, *v18, *v22, *v26, *v30, *v34, *v38, *v60;
    int32_t v15, v17, v21, v25, v29, v33, v37, v41, v42, v49, v62, v63, v66, v67, v68, v70, v71;
    uint128_t v44, v46;
    struct s_14113dcc0_35 *v54;
    bool v69;
    struct s_14113dcc0_36 *v72;
    struct s_14113dcc0_34 *v76;
    struct s_14113dcc0_37 *v77;
    struct s_14113dcc0_33 *v79;
    uint8_t local_c8[32];
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;

    v1 = a2->f0x48_32;
    v2 = (struct s_14113dcc0_32 *)a2->f0x30_64;
    v3 = (uint32_t)(uint64_t)a4 - a2->f0x20_32;
    v4 = a4->f0x0_32;
    v5 = a5;
    local_a0 = a1;
    v6 = a2->f0x18_32;
    local_a8 = v1;
    a2->f0x28_64 = (uint64_t)&a4->f0x1_64;
    v7 = a2->f0x40_64 * a4->f0x1_64;
    local_88 = v5;
    v8 = rol32((uint32_t)(v7 >> 32), v6 & 0x1f);
    v9 = a2->f0x1c_32 & (uint64_t)v8;
    a2->f0x48_32 = v8;
    v10 = a2->f0x8_64;
    local_80 = (uint64_t)v2;
    local_94 = v3;
    v11 = v10 + (v9 << 2);
    a2->f0x30_64 = v11;
    v12 = (void *)a4 + 4;
    v13 = (void *)a4 - a3->f0x20_32;
    v14 = *(uint32_u *)v13;
    if ((uint16_t)v4 != (uint16_t)v14) {
        v15 = 7;
    } else {
        if (v14 == v4) {
            v16 = (uint32_t)sub_14112e580(v12, v13 + 4, v5) + 4;
            v11 = __clobbered_rcx;
        } else {
            v16 = (uint32_t)((int32_t)-(int32_t)(((v14 ^ v4) & 0xffffff) != 0) + 3);
        }
        v17 = (v16 << 3) + 6;
        v15 = v17 < 7 ? 7 : v17;
    }
    v18 = (void *)a4 - a3->f0x24_32;
    v19 = *(uint32_u *)v18;
    if ((uint16_t)v4 == (uint16_t)v19) {
        if (v19 == v4) {
            v20 = (uint32_t)sub_14112e580(v12, v18 + 4, v5) + 4;
            v11 = __clobbered_rcx;
        } else {
            v20 = (uint32_t)((int32_t)-(int32_t)(((v19 ^ v4) & 0xffffff) != 0) + 3);
        }
        v21 = (v20 << 3) + 5;
        v15 = v15 > v21 ? v15 : v21;
    }
    v22 = (void *)a4 - a3->f0x28_32;
    v23 = *(uint32_u *)v22;
    if ((uint16_t)v4 == (uint16_t)v23) {
        if (v23 == v4) {
            v24 = (uint32_t)sub_14112e580(v12, v22 + 4, v5) + 4;
            v11 = __clobbered_rcx;
        } else {
            v24 = (uint32_t)((int32_t)-(int32_t)(((v23 ^ v4) & 0xffffff) != 0) + 3);
        }
        v25 = (v24 << 3) + 4;
        v15 = v15 > v25 ? v15 : v25;
    }
    v26 = (void *)a4 - a3->f0x2c_32;
    v27 = *(uint32_u *)v26;
    if ((uint16_t)v4 == (uint16_t)v27) {
        if (v27 == v4) {
            v28 = (uint32_t)sub_14112e580(v12, v26 + 4, v5) + 4;
            v11 = __clobbered_rcx;
        } else {
            v28 = (uint32_t)((int32_t)-(int32_t)(((v27 ^ v4) & 0xffffff) != 0) + 3);
        }
        v29 = (v28 << 3) + 3;
        v15 = v15 > v29 ? v15 : v29;
    }
    v30 = (void *)a4 - a3->f0x30_32;
    v31 = *(uint32_u *)v30;
    if ((uint16_t)v4 == (uint16_t)v31) {
        if (v31 == v4) {
            v32 = (uint32_t)sub_14112e580(v12, v30 + 4, v5) + 4;
            v11 = __clobbered_rcx;
        } else {
            v32 = (uint32_t)((int32_t)-(int32_t)(((v31 ^ v4) & 0xffffff) != 0) + 3);
        }
        v33 = (v32 << 3) + 2;
        v15 = v15 > v33 ? v15 : v33;
    }
    v34 = (void *)a4 - a3->f0x34_32;
    v35 = *(uint32_u *)v34;
    if ((uint16_t)v4 == (uint16_t)v35) {
        if (v35 == v4) {
            v36 = (uint32_t)sub_14112e580(v12, v34 + 4, v5) + 4;
            v11 = __clobbered_rcx;
        } else {
            v36 = (uint32_t)((int32_t)-(int32_t)(((v35 ^ v4) & 0xffffff) != 0) + 3);
        }
        v37 = (v36 << 3) + 1;
        v15 = v15 > v37 ? v15 : v37;
    }
    v38 = (void *)a4 - a3->f0x38_32;
    v39 = *(uint32_u *)v38;
    if ((uint16_t)v4 == (uint16_t)v39) {
        if (v39 == v4) {
            v40 = (uint32_t)sub_14112e580(v12, v38 + 4, v5) + 4;
            v11 = __clobbered_rcx;
        } else {
            v40 = (uint32_t)((int32_t)-(int32_t)(((v39 ^ v4) & 0xffffff) != 0) + 3);
        }
        v41 = v40 << 3;
        v15 = v15 > v41 ? v15 : v41;
    }
    v42 = v15 >> 3;
    v43 = (uint32_t)v15 & 7;
    local_98 = v42;
    local_90 = v43;
    if (v42 < 4) {
        v44 = *(uint128_u *)v2;
        v45 = local_a8 & 0xfc000000;
        local_a4 = 0;
        local_78 = v_sub32x4(((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3)), v44) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff);
        v46 = v_eq32x4(v44 & u128(0xfc000000fc000000, 0xfc000000fc000000), ((uint128_t)v45 << 96) | (((uint128_t)v45 << 64) | (((uint64_t)v45 << 32) | v45)));
        v47 = ((uint8_t)((int128_t)v46 < 0) << 3) | (((uint8_t)((v46 >> 95) & 1) << 2) | (((uint8_t)((v46 >> 63) & 1) << 1) | ((v46 >> 31) & 1)));
        if (v47 == 0) {
            v48 = v3;
            v49 = 0;
            v50 = (uint32_t)v42;
            v51 = 0;
            v52 = v43;
        } else {
            v53 = local_88;
            v54 = (struct s_14113dcc0_35 *)a9;
            v55 = v47;
            v56 = 0;
            v51 = 0;
            v49 = 0;
            do {
                v11 = (uint32_t)v55 == 0 ? (uint64_t)v11 : (uint64_t)ctz32((uint32_t)v55);
                v57 = (uint32_t)v55 & (uint32_t)(v55 - 1);
                v58 = *(uint32_u *)(local_c8 + (v11 << 2) + 80);
                if (v58 >= a8) goto continue_b69;
                v59 = v58 < 8 ? 8 : v58;
                v60 = (void *)a4 - v59;
                if (*(uint32_u *)v60 == v4) {
                    if ((int32_t)v56 < 4) {
                        v61 = sub_14112e580(v12, v60 + 4, v53);
                        v62 = local_a4;
                        v63 = (uint32_t)v61 + 4;
                        v64 = v63 <= v62 ? 0 : v63;
                        v11 = __clobbered_rcx;
                        v56 = (uint32_t)v62;
                    } else {
                        v11 = (int32_t)v56;
                        if (v11 < (int64_t)(v53 - (uint64_t)a4)) {
                            if (*(uint8_t *)((void *)a4 + v11) == *(uint8_t *)(v60 + v11)) {
                                v65 = sub_14112e580(v12, v60 + 4, v53);
                                v66 = local_a4;
                                v67 = (uint32_t)v65 + 4;
                                v64 = v67 <= v66 ? 0 : v67;
                                v11 = __clobbered_rcx;
                                v56 = (uint32_t)v66;
                            } else {
                                v64 = 0;
                            }
                        } else {
                            v64 = 0;
                        }
                    }
                } else {
                    v64 = 0;
                }
                if ((int32_t)v64 >= (int32_t)a6) {
                    v68 = v54->f0x44_32;
                    v56 = v64;
                    local_a4 = v64;
                    if (v68 >= 1 && (int32_t)v59 >= (int32_t)((uint32_t)1 << ((uint8_t)v68 & 0x1f)) && (int32_t)v64 < (int32_t)v54->f0x40_32) {
                        v11 = (uint32_t)v68;
                        goto continue_b69;
                    }
                    if ((int32_t)v59 < 1048576) {
                        v11 = (uint32_t)v68;
                    } else {
                        if ((int32_t)v59 < 4194304) {
                            if ((int32_t)v59 < 2097152) {
                                v69 = (int32_t)v64 < 5;
                            } else {
                                v69 = (int32_t)v64 < 6;
                            }
                        } else {
                            v69 = (int32_t)v64 < 8;
                        }
                        v11 = ((uint64_t)(uint32_t)v68 & 0xffffffffffffff00) | (uint8_t)!v69;
                        if (v69) goto continue_b69;
                    }
                    if ((int32_t)v64 <= 5) {
                        v11 = (int32_t)v64;
                        if ((int32_t)v59 >= *(int32_u *)(g_141f480f0 + (v11 << 2))) goto continue_b69;
                    }
                    if ((int32_t)v64 < (int32_t)v51) goto continue_b69;
                    if (v64 != (uint32_t)v51) {
                        v70 = v51 + 1;
                        if ((int32_t)v64 > v70) {
                            v11 = (uint32_t)v70;
                            v51 = v56;
                            v49 = v59;
                            goto continue_b69;
                        }
                        v71 = (int32_t)v59 >> 7;
                        v11 = ((uint64_t)(uint32_t)v71 & 0xffffffffffffff00) | (uint8_t)(v71 <= v49);
                    } else {
                        v11 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)((int32_t)v59 < v49);
                    }
                    if ((uint8_t)v11 == 0) goto continue_b69;
                    v51 = v56;
                    v49 = v59;
                }
            continue_b69:
                v55 = v57;
            } while (v57 != 0);
            v48 = local_94;
            v50 = local_98;
            v52 = local_90;
        }
        v72 = (struct s_14113dcc0_36 *)local_80;
        v73 = ((v48 ^ local_a8) & 0x3ffffff) ^ local_a8;
        v74 = v72->f0x4_64;
        v75 = v72->f0x0_64;
        v72->f0x4_64 = v75;
        v72->f0x8_64 = v74;
        v72->f0x0_32 = v73;
        if (v49 != 0) {
            if ((int32_t)v50 >= 2) {
                if ((int32_t)(v50 + 1) >= (int32_t)v51 || ((int32_t)(v50 + 2) >= (int32_t)v51 && v49 > 1023) || ((int32_t)(v50 + 3) >= (int32_t)v51 && v49 > 65535)) goto L_14113e17f;
            }
            v76 = (struct s_14113dcc0_34 *)local_a0;
            v76->f0x0_32 = v51;
            v76->f0x4_32 = v49;
            return 1;
        }
        if ((int32_t)v50 < 2) {
            return 0;
        }
    L_14113e17f:
        v77 = (struct s_14113dcc0_37 *)local_a0;
        v78 = v52 - 6;
        v77->f0x0_32 = v50;
        v77->f0x4_32 = v78;
        v76 = (struct s_14113dcc0_34 *)(uint64_t)v78;
    } else {
        v79 = (struct s_14113dcc0_33 *)local_a0;
        v80 = ((v3 ^ local_a8) & 0x3ffffff) ^ local_a8;
        v79->f0x0_32 = v42;
        v79->f0x4_32 = v43 - 6;
        v81 = v2->f0x4_64;
        v76 = (struct s_14113dcc0_34 *)v2->f0x0_64;
        v2->f0x4_64 = (uint64_t)v76;
        v2->f0x8_64 = v81;
        v2->f0x0_32 = v80;
    }
    return 1;
}
