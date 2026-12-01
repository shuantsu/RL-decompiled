/* sub_14112c0a0 @ 0x14112c0a0
 * 1147 bytes, 69 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112c180 sub_14112e580
 *   0x14112c1c8 sub_14112e580
 *   0x14112c220 sub_14112e580
 *   0x14112c3a0 sub_14112e580
 *   0x14112c502 __security_check_cookie
 * structure: 34 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x141f47a50 g_141f47a50 read|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_14112c0a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14112c0a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_14112c0a0_32 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112c0a0_1) == 76, "");

struct s_14112c0a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112c0a0_0) == 8, "");

struct s_14112c0a0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14112c0a0_3) == 9, "");

struct s_14112c0a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112c0a0_2) == 28, "");

struct s_14112c0a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64; /* struct s_14112c0a0_33 * */
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14112c0a0_33 * */
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112c0a0_32) == 16, "");

struct s_14112c0a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112c0a0_33) == 8, "");

struct s_14112c0a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112c0a0_34) == 72, "");

struct s_14112c0a0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14112c0a0_35) == 16, "");

// 0x14112c0a0 sub_14112c0a0 (1147 bytes)
// likely: the result (heuristic)
int8_t sub_14112c0a0(struct s_14112c0a0_0 *a1, struct s_14112c0a0_1 *a2, struct s_14112c0a0_2 *a3, struct s_14112c0a0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v4, v5, v8, v13, v14, v16, v19, v20, v22, v23, v27, v30, v38, v39, v40, v45, v54, v58,
        v59;
    struct s_14112c0a0_32 *v2;
    uint64_t v3, v7, v9, v10, v11, v15, v32, v34, v36, v37, v42, v46, v55, v56, v60;
    uint8_t v6, v29;
    void *v12, *v18, *v21, *v41;
    int64_t v17;
    int32_t v24, v25, v31, v35, v43, v44, v47, v48, v49, v51, v52;
    uint128_t v26, v28;
    struct s_14112c0a0_34 *v33;
    bool v50;
    struct s_14112c0a0_35 *v53;
    struct s_14112c0a0_33 *v57;
    uint8_t local_c8[32];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;

    v1 = a2->f0x48_32;
    v2 = (struct s_14112c0a0_32 *)a2->f0x30_64;
    v3 = a5;
    v4 = a4->f0x0_32;
    v5 = (uint32_t)(uint64_t)a4 - a2->f0x20_32;
    local_90 = (uint64_t)a1;
    v6 = a2->f0x18_32;
    local_9c = v1;
    a2->f0x28_64 = (uint64_t)&a4->f0x1_64;
    v7 = a2->f0x40_64 * a4->f0x1_64;
    local_88 = v3;
    v8 = rol32((uint32_t)(v7 >> 32), v6 & 0x1f);
    v9 = a2->f0x1c_32 & (uint64_t)v8;
    a2->f0x48_32 = v8;
    v10 = a2->f0x8_64;
    local_a4 = v4;
    local_80 = (uint64_t)v2;
    local_94 = v5;
    a2->f0x30_64 = v10 + (v9 << 2);
    v11 = a3->f0x10_32;
    local_a8 = 0;
    v12 = (void *)a4 - v11;
    local_a0 = 0xffffffff;
    v13 = *(uint32_u *)v12;
    if ((uint16_t)v4 != (uint16_t)v13) {
        v14 = v4;
        v15 = 0;
        v16 = 0xffffffff;
    } else {
        if (v13 == v4) {
            v15 = (uint32_t)(sub_14112e580((void *)a4 + 4, v12 + 4, v3) + 4);
            v14 = local_a4;
        } else {
            v15 = (uint32_t)((int32_t)-(int32_t)(((v13 ^ v4) & 0xffffff) != 0) + 3);
            v14 = v4;
        }
        local_a8 = v15;
        local_a0 = 0;
        v16 = 0;
    }
    v17 = a3->f0x14_32;
    v18 = (void *)a4 - v17;
    v19 = *(uint32_u *)v18;
    if ((uint16_t)v14 == (uint16_t)v19) {
        if (v19 == v14) {
            v20 = (uint32_t)sub_14112e580((void *)a4 + 4, v18 + 4, v3) + 4;
            v14 = local_a4;
            v17 = __clobbered_rcx;
        } else {
            v20 = (int32_t)-(int32_t)(((v19 ^ v14) & 0xffffff) != 0) + 3;
        }
        if ((int32_t)v20 > (int32_t)v15) {
            local_a8 = v20;
            local_a0 = 1;
            v15 = v20;
            v16 = 1;
        }
    }
    v21 = (void *)a4 - a3->f0x18_32;
    v22 = *(uint32_u *)v21;
    if ((uint16_t)v14 == (uint16_t)v22) {
        if (v22 == v14) {
            v23 = (uint32_t)sub_14112e580((void *)a4 + 4, v21 + 4, v3) + 4;
            v17 = __clobbered_rcx;
            v14 = local_a4;
        } else {
            v23 = (int32_t)-(int32_t)(((v22 ^ v14) & 0xffffff) != 0) + 3;
        }
        if ((int32_t)v23 > (int32_t)v15) {
            local_a8 = v23;
            local_a0 = 2;
            v15 = v23;
            v16 = 2;
        }
    }
    if ((int32_t)v15 < 4) {
        if ((int64_t)((uint64_t)a4 - a7) >= 56) {
            v24 = (int32_t)v15 > 2 ? (uint32_t)v15 : 0;
            v25 = a6;
            local_a8 = v24;
            if (v25 > 4) {
                v15 = (uint32_t)v24;
            } else {
                a6 = 5;
                local_a8 = v24;
                v15 = (uint32_t)v24;
            }
        }
        v26 = *(uint128_u *)v2;
        v27 = local_9c & 0xfc000000;
        local_98 = 0;
        local_78 = v_sub32x4(((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5)), v26) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff);
        v28 = v_eq32x4(v26 & u128(0xfc000000fc000000, 0xfc000000fc000000), ((uint128_t)v27 << 96) | (((uint128_t)v27 << 64) | (((uint64_t)v27 << 32) | v27)));
        v29 = ((uint8_t)((int128_t)v28 < 0) << 3) | (((uint8_t)((v28 >> 95) & 1) << 2) | (((uint8_t)((v28 >> 63) & 1) << 1) | ((v28 >> 31) & 1)));
        if (v29 == 0) {
            v30 = v5;
            v31 = 0;
            v32 = 0;
        } else {
            v33 = (struct s_14112c0a0_34 *)a9;
            v34 = local_88;
            v35 = a6;
            v36 = v29;
            v37 = 0;
            v32 = 0;
            v31 = 0;
            do {
                v17 = (uint32_t)v36 == 0 ? (uint64_t)v17 : (uint64_t)ctz32((uint32_t)v36);
                v38 = (uint32_t)v36 & (uint32_t)(v36 - 1);
                v39 = *(uint32_u *)(local_c8 + (v17 << 2) + 80);
                if (v39 >= a8) goto continue_b54;
                v40 = v39 < 8 ? 8 : v39;
                v41 = (void *)a4 - v40;
                if (*(uint32_u *)v41 == v14) {
                    if ((int32_t)v37 < 4) {
                        v42 = sub_14112e580((void *)a4 + 4, v41 + 4, v34);
                        v43 = local_98;
                        v44 = (uint32_t)v42 + 4;
                        v45 = v44 <= v43 ? 0 : v44;
                        v17 = __clobbered_rcx;
                        v14 = local_a4;
                        v37 = (uint32_t)v43;
                    } else {
                        v17 = (int32_t)v37;
                        if (v17 < (int64_t)(v34 - (uint64_t)a4)) {
                            if (*(uint8_t *)((void *)a4 + v17) == *(uint8_t *)(v41 + v17)) {
                                v46 = sub_14112e580((void *)a4 + 4, v41 + 4, v34);
                                v47 = local_98;
                                v48 = (uint32_t)v46 + 4;
                                v45 = v48 <= v47 ? 0 : v48;
                                v17 = __clobbered_rcx;
                                v14 = local_a4;
                                v37 = (uint32_t)v47;
                            } else {
                                v45 = 0;
                            }
                        } else {
                            v45 = 0;
                        }
                    }
                } else {
                    v45 = 0;
                }
                if ((int32_t)v45 >= v35) {
                    v49 = v33->f0x44_32;
                    v37 = v45;
                    local_98 = v45;
                    if (v49 >= 1 && (int32_t)v40 >= (int32_t)((uint32_t)1 << ((uint8_t)v49 & 0x1f)) && (int32_t)v45 < (int32_t)v33->f0x40_32) {
                        v17 = (uint32_t)v49;
                        goto continue_b54;
                    }
                    if ((int32_t)v40 < 1048576) {
                        v17 = (uint32_t)v49;
                    } else {
                        if ((int32_t)v40 < 4194304) {
                            if ((int32_t)v40 < 2097152) {
                                v50 = (int32_t)v45 < 5;
                            } else {
                                v50 = (int32_t)v45 < 6;
                            }
                        } else {
                            v50 = (int32_t)v45 < 8;
                        }
                        v17 = ((uint64_t)(uint32_t)v49 & 0xffffffffffffff00) | (uint8_t)!v50;
                        if (v50) goto continue_b54;
                    }
                    if ((int32_t)v45 <= 5) {
                        v17 = (int32_t)v45;
                        if ((int32_t)v40 >= *(int32_u *)(g_141f47a50 + (v17 << 2))) goto continue_b54;
                    }
                    if ((int32_t)v45 < (int32_t)v32) goto continue_b54;
                    if (v45 != (uint32_t)v32) {
                        v51 = v32 + 1;
                        if ((int32_t)v45 > v51) {
                            v17 = (uint32_t)v51;
                            v32 = v37;
                            v31 = v40;
                            goto continue_b54;
                        }
                        v52 = (int32_t)v40 >> 7;
                        v17 = ((uint64_t)(uint32_t)v52 & 0xffffffffffffff00) | (uint8_t)(v52 <= v31);
                    } else {
                        v17 = ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((int32_t)v40 < v31);
                    }
                    if ((uint8_t)v17 == 0) goto continue_b54;
                    v32 = v37;
                    v31 = v40;
                }
            continue_b54:
                v36 = v38;
            } while (v38 != 0);
            v30 = local_94;
            v15 = local_a8;
            v16 = local_a0;
        }
        v53 = (struct s_14112c0a0_35 *)local_80;
        v54 = ((v30 ^ local_9c) & 0x3ffffff) ^ local_9c;
        v55 = v53->f0x4_64;
        v56 = v53->f0x0_64;
        v53->f0x4_64 = v56;
        v53->f0x8_64 = v55;
        v53->f0x0_32 = v54;
        if (v31 != 0) {
            if ((int32_t)v15 >= 2) {
                if ((int32_t)(v15 + 1) >= (int32_t)v32 || ((int32_t)(v15 + 2) >= (int32_t)v32 && v31 > 1023) || ((int32_t)(v15 + 3) >= (int32_t)v32 && v31 > 65535)) goto L_14112c4aa;
            }
            v57 = (struct s_14112c0a0_33 *)local_90;
            v57->f0x0_32 = v32;
            v57->f0x4_32 = v31;
            return 1;
        }
        if ((int32_t)v15 < 2) {
            return 0;
        }
    L_14112c4aa:
        v57 = (struct s_14112c0a0_33 *)local_90;
        v57->f0x0_32 = v15;
        v57->f0x4_32 = -v16;
    } else {
        v58 = v5 ^ local_9c;
        a1->f0x4_32 = -v16;
        v59 = (v58 & 0x3ffffff) ^ local_9c;
        a1->f0x0_32 = v15;
        v60 = v2->f0x4_64;
        v57 = (struct s_14112c0a0_33 *)v2->f0x0_64;
        v2->f0x4_64 = (uint64_t)v57;
        v2->f0x8_64 = v60;
        v2->f0x0_32 = v59;
    }
    return 1;
}
