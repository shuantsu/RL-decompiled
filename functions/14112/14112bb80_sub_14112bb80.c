/* sub_14112bb80 @ 0x14112bb80
 * 1290 bytes, 71 blocks, 355 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112bc98 sub_14112e580
 *   0x14112bce6 sub_14112e580
 *   0x14112bd37 sub_14112e580
 *   0x14112bf00 sub_14112e580
 *   0x14112c071 __security_check_cookie
 * structure: 36 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141f47a50 g_141f47a50 read|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_14112bb80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14112bb80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_14112bb80_32 * */
    uint64_t f0x38_64; /* struct s_14112bb80_33 * */
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112bb80_1) == 76, "");

struct s_14112bb80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112bb80_0) == 8, "");

struct s_14112bb80_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14112bb80_3) == 9, "");

struct s_14112bb80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112bb80_2) == 28, "");

struct s_14112bb80_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14112bb80_32) == 16, "");

struct s_14112bb80_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14112bb80_33) == 16, "");

struct s_14112bb80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112bb80_34) == 72, "");

struct s_14112bb80_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14112bb80_35) == 16, "");

struct s_14112bb80_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14112bb80_36) == 16, "");

struct s_14112bb80_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112bb80_37) == 8, "");

struct s_14112bb80_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112bb80_38) == 8, "");

// 0x14112bb80 sub_14112bb80 (1290 bytes)
// likely: the result (heuristic)
int8_t sub_14112bb80(struct s_14112bb80_0 *a1, struct s_14112bb80_1 *a2, struct s_14112bb80_2 *a3, struct s_14112bb80_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    struct s_14112bb80_32 *v1;
    struct s_14112bb80_33 *v2;
    uint32_t v3, v7, v10, v12, v13, v15, v18, v19, v21, v22, v27, v33, v39, v40, v41, v44, v51, v59, v60,
        v61;
    uint64_t v4, v5, v6, v8, v14, v32, v35, v37, v38, v52, v54, v55, v62, v63;
    uint8_t v9, v31;
    void *v11, *v17, *v20, *v42;
    int64_t v16, v30;
    int32_t v23, v24, v34, v43, v45, v46, v48, v49, v56;
    uint128_t v25, v26, v28, v29;
    struct s_14112bb80_34 *v36;
    bool v47;
    struct s_14112bb80_35 *v50;
    struct s_14112bb80_36 *v53;
    struct s_14112bb80_38 *v57;
    struct s_14112bb80_37 *v58;
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14112bb80_32 *)a2->f0x30_64;
    v2 = (struct s_14112bb80_33 *)a2->f0x38_64;
    v3 = (uint32_t)(uint64_t)a4 - a2->f0x20_32;
    local_a8 = a5;
    local_b4 = a4->f0x0_32;
    v4 = a2->f0x8_64;
    local_ac = a2->f0x48_32;
    v5 = a2->f0x40_64;
    a2->f0x28_64 = (uint64_t)&a4->f0x1_64;
    v6 = v5 * a4->f0x1_64;
    local_98 = (uint64_t)a1;
    v7 = rol32((uint32_t)(v6 >> 32), (uint8_t)a2->f0x18_32 & 0x1f);
    v8 = a2->f0x1c_32 & (uint64_t)v7;
    a2->f0x48_32 = v7;
    local_88 = (uint64_t)v1;
    v9 = 64 - a2->f0x18_32;
    local_90 = (uint64_t)v2;
    local_a0 = v3;
    a2->f0x30_64 = v4 + (v8 << 2);
    a2->f0x38_64 = v4 + ((((a4->f0x1_64 * 0xcf1bbcdcb7a56463) >> (v9 & 0x3f)) & 0xfffffffffffffffc) << 2);
    v10 = local_b4;
    v11 = (void *)a4 - a3->f0x10_32;
    local_b8 = 0;
    local_b0 = 0xffffffff;
    v12 = *(uint32_u *)v11;
    if ((uint16_t)v10 != (uint16_t)v12) {
        v13 = v10;
        v14 = 0;
        v15 = 0xffffffff;
    } else {
        if (v12 == v10) {
            v14 = (uint32_t)(sub_14112e580((void *)a4 + 4, v11 + 4, local_a8) + 4);
            v13 = local_b4;
        } else {
            v14 = (uint32_t)((int32_t)-(int32_t)(((v12 ^ v10) & 0xffffff) != 0) + 3);
            v13 = v10;
        }
        local_b8 = v14;
        local_b0 = 0;
        v15 = 0;
    }
    v16 = a3->f0x14_32;
    v17 = (void *)a4 - v16;
    v18 = *(uint32_u *)v17;
    if ((uint16_t)v13 == (uint16_t)v18) {
        if (v18 == v13) {
            v19 = (uint32_t)sub_14112e580((void *)a4 + 4, v17 + 4, local_a8) + 4;
            v13 = local_b4;
            v16 = __clobbered_rcx;
        } else {
            v19 = (int32_t)-(int32_t)(((v18 ^ v13) & 0xffffff) != 0) + 3;
        }
        if ((int32_t)v19 > (int32_t)v14) {
            local_b8 = v19;
            local_b0 = 1;
            v14 = v19;
            v15 = 1;
        }
    }
    v20 = (void *)a4 - a3->f0x18_32;
    v21 = *(uint32_u *)v20;
    if ((uint16_t)v13 == (uint16_t)v21) {
        if (v21 == v13) {
            v22 = (uint32_t)sub_14112e580((void *)a4 + 4, v20 + 4, local_a8) + 4;
            v16 = __clobbered_rcx;
            v13 = local_b4;
        } else {
            v22 = (int32_t)-(int32_t)(((v21 ^ v13) & 0xffffff) != 0) + 3;
        }
        if ((int32_t)v22 > (int32_t)v14) {
            local_b8 = v22;
            local_b0 = 2;
            v14 = v22;
            v15 = 2;
        }
    }
    if ((int32_t)v14 < 4) {
        if ((int64_t)((uint64_t)a4 - a7) >= 56) {
            v23 = (int32_t)v14 > 2 ? (uint32_t)v14 : 0;
            v24 = a6;
            local_b8 = v23;
            if (v24 > 4) {
                v14 = (uint32_t)v23;
            } else {
                a6 = 5;
                local_b8 = v23;
                v14 = (uint32_t)v23;
            }
        }
        v25 = *(uint128_u *)v2;
        v26 = *(uint128_u *)v1;
        v27 = local_ac & 0xfc000000;
        v28 = ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3));
        local_68 = v_sub32x4(v28, v25) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff);
        local_78 = v_sub32x4(v28, v26) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff);
        v29 = ((uint128_t)v27 << 96) | (((uint128_t)v27 << 64) | (((uint64_t)v27 << 32) | v27));
        v30 = v_truncsats16to8x8(((uint128_t)v_truncsats32to16x4(v_eq32x4(v25 & u128(0xfc000000fc000000, 0xfc000000fc000000), v29)) << 64) | v_truncsats32to16x4(v_eq32x4(v26 & u128(0xfc000000fc000000, 0xfc000000fc000000), v29)));
        v31 = ((uint8_t)(v30 < 0) << 7) | (((uint8_t)(((uint64_t)v30 >> 55) & 1) << 6) | (((uint8_t)(((uint64_t)v30 >> 47) & 1) << 5) | (((uint8_t)(((uint64_t)v30 >> 39) & 1) << 4) | (((uint8_t)(((uint64_t)v30 >> 31) & 1) << 3) | (((uint8_t)(((uint64_t)v30 >> 23) & 1) << 2) | (((uint8_t)(((uint64_t)v30 >> 15) & 1) << 1) | (((uint64_t)v30 >> 7) & 1)))))));
        if ((uint64_t)v1 != local_90) {
            v32 = v31;
        } else {
            v32 = (uint32_t)v31 & 0xf;
        }
        if ((uint32_t)v32 == 0) {
            v33 = v3;
            v34 = 0;
            v35 = 0;
        } else {
            v36 = (struct s_14112bb80_34 *)a9;
            v37 = local_a8;
            v38 = 0;
            v35 = 0;
            v34 = 0;
            do {
                v16 = (uint32_t)v32 == 0 ? (uint64_t)v16 : (uint64_t)ctz32((uint32_t)v32);
                v39 = (uint32_t)v32 & (uint32_t)(v32 - 1);
                v40 = *(uint32_u *)(local_d8 + (v16 << 2) + 96);
                if (v40 >= a8) goto continue_b56;
                v41 = v40 < 8 ? 8 : v40;
                v42 = (void *)a4 - v41;
                if (*(uint32_u *)v42 == v13) {
                    if ((int32_t)v38 < 4) {
                        v43 = (uint32_t)sub_14112e580((void *)a4 + 4, v42 + 4, v37) + 4;
                        v44 = v43 <= (int32_t)v38 ? 0 : v43;
                        v16 = __clobbered_rcx;
                        v13 = local_b4;
                    } else {
                        v16 = (int32_t)v38;
                        if (v16 < (int64_t)(v37 - (uint64_t)a4)) {
                            if (*(uint8_t *)((void *)a4 + v16) == *(uint8_t *)(v42 + v16)) {
                                v45 = (uint32_t)sub_14112e580((void *)a4 + 4, v42 + 4, v37) + 4;
                                v44 = v45 <= (int32_t)v38 ? 0 : v45;
                                v16 = __clobbered_rcx;
                                v13 = local_b4;
                            } else {
                                v44 = 0;
                            }
                        } else {
                            v44 = 0;
                        }
                    }
                } else {
                    v44 = 0;
                }
                if ((int32_t)v44 >= (int32_t)a6) {
                    v46 = v36->f0x44_32;
                    v38 = v44;
                    if (v46 >= 1 && (int32_t)v41 >= (int32_t)((uint32_t)1 << ((uint8_t)v46 & 0x1f)) && (int32_t)v44 < (int32_t)v36->f0x40_32) {
                        v16 = (uint32_t)v46;
                        goto continue_b56;
                    }
                    if ((int32_t)v41 < 1048576) {
                        v16 = (uint32_t)v46;
                    } else {
                        if ((int32_t)v41 < 4194304) {
                            if ((int32_t)v41 < 2097152) {
                                v47 = (int32_t)v44 < 5;
                            } else {
                                v47 = (int32_t)v44 < 6;
                            }
                        } else {
                            v47 = (int32_t)v44 < 8;
                        }
                        v16 = ((uint64_t)(uint32_t)v46 & 0xffffffffffffff00) | (uint8_t)!v47;
                        if (v47) goto continue_b56;
                    }
                    if ((int32_t)v44 <= 5) {
                        v16 = (int32_t)v44;
                        if ((int32_t)v41 >= *(int32_u *)(g_141f47a50 + (v16 << 2))) goto continue_b56;
                    }
                    if ((int32_t)v44 < (int32_t)v35) goto continue_b56;
                    if (v44 != (uint32_t)v35) {
                        v48 = v35 + 1;
                        if ((int32_t)v44 > v48) {
                            v16 = (uint32_t)v48;
                            v35 = v38;
                            v34 = v41;
                            goto continue_b56;
                        }
                        v49 = (int32_t)v41 >> 7;
                        v16 = ((uint64_t)(uint32_t)v49 & 0xffffffffffffff00) | (uint8_t)(v49 <= v34);
                    } else {
                        v16 = ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)((int32_t)v41 < v34);
                    }
                    if ((uint8_t)v16 == 0) goto continue_b56;
                    v35 = v38;
                    v34 = v41;
                }
            continue_b56:
                v32 = v39;
            } while (v39 != 0);
            v33 = local_a0;
            v14 = local_b8;
        }
        v50 = (struct s_14112bb80_35 *)local_88;
        v51 = ((v33 ^ local_ac) & 0x3ffffff) ^ local_ac;
        v52 = v50->f0x4_64;
        v50->f0x4_64 = v50->f0x0_64;
        v50->f0x8_64 = v52;
        v50->f0x0_32 = v51;
        v53 = (struct s_14112bb80_36 *)local_90;
        v54 = v53->f0x4_64;
        v55 = v53->f0x0_64;
        v53->f0x4_64 = v55;
        v53->f0x8_64 = v54;
        v53->f0x0_32 = v51;
        if (v34 != 0) {
            if ((int32_t)v14 >= 2) {
                if ((int32_t)(v14 + 1) >= (int32_t)v35 || ((int32_t)(v14 + 2) >= (int32_t)v35 && v34 > 1023)) goto L_14112c00f;
                v56 = v14 + 3;
                if (v56 >= (int32_t)v35 && v34 > 65535) goto L_14112c00f;
                v55 = (uint32_t)v56;
            }
            v57 = (struct s_14112bb80_38 *)local_98;
            v57->f0x0_32 = v35;
            v57->f0x4_32 = v34;
            return 1;
        }
        if ((int32_t)v14 < 2) {
            return 0;
        }
    L_14112c00f:
        v58 = (struct s_14112bb80_37 *)local_98;
        v59 = -local_b0;
        v58->f0x0_32 = v14;
        v58->f0x4_32 = v59;
        v55 = v59;
    } else {
        v60 = v3 ^ local_ac;
        a1->f0x4_32 = -v15;
        v61 = (v60 & 0x3ffffff) ^ local_ac;
        a1->f0x0_32 = v14;
        v62 = v1->f0x4_64;
        v1->f0x4_64 = v1->f0x0_64;
        v1->f0x8_64 = v62;
        v1->f0x0_32 = v61;
        v63 = v2->f0x4_64;
        v55 = v2->f0x0_64;
        v2->f0x4_64 = v55;
        v2->f0x8_64 = v63;
        v2->f0x0_32 = v61;
    }
    return 1;
}
