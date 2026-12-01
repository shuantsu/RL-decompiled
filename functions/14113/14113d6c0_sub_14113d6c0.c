/* sub_14113d6c0 @ 0x14113d6c0
 * 1514 bytes, 86 blocks, 431 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14113d7c3 sub_14112e580
 *   0x14113d808 sub_14112e580
 *   0x14113d84d sub_14112e580
 *   0x14113d891 sub_14112e580
 *   0x14113d8d5 sub_14112e580
 *   0x14113d91a sub_14112e580
 *   0x14113d963 sub_14112e580
 *   0x14113db20 sub_14112e580
 *   0x14113dc91 __security_check_cookie
 * structure: 39 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141f480f0 g_141f480f0 read|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_14113d6c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38 (unused), i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14113d6c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_14113d6c0_32 * */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113d6c0_1) == 76, "");

struct s_14113d6c0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14113d6c0_3) == 9, "");

struct s_14113d6c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113d6c0_2) == 60, "");

struct s_14113d6c0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14113d6c0_32) == 16, "");

struct s_14113d6c0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64; /* struct s_14113d6c0_35 * */
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14113d6c0_35 * */
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113d6c0_33) == 16, "");

struct s_14113d6c0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113d6c0_34) == 8, "");

struct s_14113d6c0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113d6c0_35) == 8, "");

struct s_14113d6c0_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14113d6c0_36) == 16, "");

struct s_14113d6c0_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14113d6c0_37) == 16, "");

struct s_14113d6c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113d6c0_38) == 72, "");

struct s_14113d6c0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113d6c0_39) == 8, "");

// 0x14113d6c0 sub_14113d6c0 (1514 bytes)
// likely: the result (heuristic)
int8_t sub_14113d6c0(uint64_t a1, struct s_14113d6c0_1 *a2, struct s_14113d6c0_2 *a3, struct s_14113d6c0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    struct s_14113d6c0_32 *v1;
    uint32_t v2, v3, v8, v10, v13, v19, v23, v27, v31, v35, v39, v43, v47, v54, v62, v63, v64, v69, v78,
        v79, v84, v87;
    uint64_t v4, v5, v6, v7, v9, v16, v20, v24, v28, v32, v36, v40, v53, v56, v57, v58, v59, v61, v66,
        v70, v77, v80, v81, v88, v89;
    void *v11, *v12, *v18, *v22, *v26, *v30, *v34, *v38, *v65;
    int32_t v14, v17, v21, v25, v29, v33, v37, v41, v42, v55, v67, v68, v71, v72, v73, v75, v76;
    int64_t v15, v51;
    struct s_14113d6c0_36 *v44;
    struct s_14113d6c0_37 *v45;
    uint128_t v46, v48, v49, v50;
    uint8_t v52;
    struct s_14113d6c0_38 *v60;
    bool v74;
    struct s_14113d6c0_35 *v82;
    struct s_14113d6c0_39 *v83;
    struct s_14113d6c0_33 *v85;
    struct s_14113d6c0_34 *v86;
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14113d6c0_32 *)a2->f0x30_64;
    v2 = (uint32_t)(uint64_t)a4 - a2->f0x20_32;
    v3 = a4->f0x0_32;
    v4 = a5;
    local_b8 = a2->f0x48_32;
    v5 = a2->f0x8_64;
    local_98 = a2->f0x38_64;
    v6 = a2->f0x40_64;
    a2->f0x28_64 = (uint64_t)&a4->f0x1_64;
    v7 = v6 * a4->f0x1_64;
    local_b0 = a1;
    v8 = rol32((uint32_t)(v7 >> 32), (uint8_t)a2->f0x18_32 & 0x1f);
    v9 = a2->f0x1c_32 & (uint64_t)v8;
    a2->f0x48_32 = v8;
    local_88 = v4;
    v10 = 64 - a2->f0x18_32;
    local_90 = (uint64_t)v1;
    local_a4 = v2;
    a2->f0x30_64 = v5 + (v9 << 2);
    a2->f0x38_64 = v5 + ((((a4->f0x1_64 * 0xcf1bbcdcb7a56463) >> ((uint8_t)v10 & 0x3f)) & 0xfffffffffffffffc) << 2);
    v11 = (void *)a4 + 4;
    v12 = (void *)a4 - a3->f0x20_32;
    v13 = *(uint32_u *)v12;
    if ((uint16_t)v3 != (uint16_t)v13) {
        v14 = 7;
        v15 = v10;
    } else {
        if (v13 == v3) {
            v16 = (uint32_t)sub_14112e580(v11, v12 + 4, v4) + 4;
            v15 = __clobbered_rcx;
        } else {
            v16 = (uint32_t)((int32_t)-(int32_t)(((v13 ^ v3) & 0xffffff) != 0) + 3);
            v15 = v10;
        }
        v17 = (v16 << 3) + 6;
        v14 = v17 < 7 ? 7 : v17;
    }
    v18 = (void *)a4 - a3->f0x24_32;
    v19 = *(uint32_u *)v18;
    if ((uint16_t)v3 == (uint16_t)v19) {
        if (v19 == v3) {
            v20 = (uint32_t)sub_14112e580(v11, v18 + 4, v4) + 4;
            v15 = __clobbered_rcx;
        } else {
            v20 = (uint32_t)((int32_t)-(int32_t)(((v19 ^ v3) & 0xffffff) != 0) + 3);
        }
        v21 = (v20 << 3) + 5;
        v14 = v14 > v21 ? v14 : v21;
    }
    v22 = (void *)a4 - a3->f0x28_32;
    v23 = *(uint32_u *)v22;
    if ((uint16_t)v3 == (uint16_t)v23) {
        if (v23 == v3) {
            v24 = (uint32_t)sub_14112e580(v11, v22 + 4, v4) + 4;
            v15 = __clobbered_rcx;
        } else {
            v24 = (uint32_t)((int32_t)-(int32_t)(((v23 ^ v3) & 0xffffff) != 0) + 3);
        }
        v25 = (v24 << 3) + 4;
        v14 = v14 > v25 ? v14 : v25;
    }
    v26 = (void *)a4 - a3->f0x2c_32;
    v27 = *(uint32_u *)v26;
    if ((uint16_t)v3 == (uint16_t)v27) {
        if (v27 == v3) {
            v28 = (uint32_t)sub_14112e580(v11, v26 + 4, v4) + 4;
            v15 = __clobbered_rcx;
        } else {
            v28 = (uint32_t)((int32_t)-(int32_t)(((v27 ^ v3) & 0xffffff) != 0) + 3);
        }
        v29 = (v28 << 3) + 3;
        v14 = v14 > v29 ? v14 : v29;
    }
    v30 = (void *)a4 - a3->f0x30_32;
    v31 = *(uint32_u *)v30;
    if ((uint16_t)v3 == (uint16_t)v31) {
        if (v31 == v3) {
            v32 = (uint32_t)sub_14112e580(v11, v30 + 4, v4) + 4;
            v15 = __clobbered_rcx;
        } else {
            v32 = (uint32_t)((int32_t)-(int32_t)(((v31 ^ v3) & 0xffffff) != 0) + 3);
        }
        v33 = (v32 << 3) + 2;
        v14 = v14 > v33 ? v14 : v33;
    }
    v34 = (void *)a4 - a3->f0x34_32;
    v35 = *(uint32_u *)v34;
    if ((uint16_t)v3 == (uint16_t)v35) {
        if (v35 == v3) {
            v36 = (uint32_t)sub_14112e580(v11, v34 + 4, v4) + 4;
            v15 = __clobbered_rcx;
        } else {
            v36 = (uint32_t)((int32_t)-(int32_t)(((v35 ^ v3) & 0xffffff) != 0) + 3);
        }
        v37 = (v36 << 3) + 1;
        v14 = v14 > v37 ? v14 : v37;
    }
    v38 = (void *)a4 - a3->f0x38_32;
    v39 = *(uint32_u *)v38;
    if ((uint16_t)v3 == (uint16_t)v39) {
        if (v39 == v3) {
            v40 = (uint32_t)sub_14112e580(v11, v38 + 4, v4) + 4;
            v15 = __clobbered_rcx;
        } else {
            v40 = (uint32_t)((int32_t)-(int32_t)(((v39 ^ v3) & 0xffffff) != 0) + 3);
        }
        v41 = v40 << 3;
        v14 = v14 > v41 ? v14 : v41;
    }
    v42 = v14 >> 3;
    v43 = (uint32_t)v14 & 7;
    local_a8 = v42;
    local_a0 = v43;
    if (v42 < 4) {
        v44 = (struct s_14113d6c0_36 *)local_90;
        v45 = (struct s_14113d6c0_37 *)local_98;
        v46 = *(uint128_u *)v44;
        v47 = local_b8 & 0xfc000000;
        v48 = ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2));
        local_78 = v_sub32x4(v48, v46) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff);
        v49 = ((uint128_t)v47 << 96) | (((uint128_t)v47 << 64) | (((uint64_t)v47 << 32) | v47));
        v50 = *(uint128_u *)v45;
        local_68 = v_sub32x4(v48, v50) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff);
        v51 = v_truncsats16to8x8(((uint128_t)v_truncsats32to16x4(v_eq32x4(v50 & u128(0xfc000000fc000000, 0xfc000000fc000000), v49)) << 64) | v_truncsats32to16x4(v_eq32x4(v46 & u128(0xfc000000fc000000, 0xfc000000fc000000), v49)));
        v52 = ((uint8_t)(v51 < 0) << 7) | (((uint8_t)(((uint64_t)v51 >> 55) & 1) << 6) | (((uint8_t)(((uint64_t)v51 >> 47) & 1) << 5) | (((uint8_t)(((uint64_t)v51 >> 39) & 1) << 4) | (((uint8_t)(((uint64_t)v51 >> 31) & 1) << 3) | (((uint8_t)(((uint64_t)v51 >> 23) & 1) << 2) | (((uint8_t)(((uint64_t)v51 >> 15) & 1) << 1) | (((uint64_t)v51 >> 7) & 1)))))));
        if ((void *)v44 != v45) {
            v53 = v52;
        } else {
            v53 = (uint32_t)v52 & 0xf;
        }
        local_b4 = 0;
        if ((uint32_t)v53 == 0) {
            v54 = v2;
            v55 = 0;
            v56 = (uint32_t)v42;
            v57 = 0;
            v58 = v43;
        } else {
            v59 = local_88;
            v60 = (struct s_14113d6c0_38 *)a9;
            v61 = 0;
            v57 = 0;
            v55 = 0;
            do {
                v15 = (uint32_t)v53 == 0 ? (uint64_t)v15 : (uint64_t)ctz32((uint32_t)v53);
                v62 = (uint32_t)v53 & (uint32_t)(v53 - 1);
                v63 = *(uint32_u *)(local_d8 + (v15 << 2) + 96);
                if (v63 >= a8) goto continue_b71;
                v64 = v63 < 8 ? 8 : v63;
                v65 = (void *)a4 - v64;
                if (*(uint32_u *)v65 == v3) {
                    if ((int32_t)v61 < 4) {
                        v66 = sub_14112e580(v11, v65 + 4, v59);
                        v67 = local_b4;
                        v68 = (uint32_t)v66 + 4;
                        v69 = v68 <= v67 ? 0 : v68;
                        v15 = __clobbered_rcx;
                        v61 = (uint32_t)v67;
                    } else {
                        v15 = (int32_t)v61;
                        if (v15 < (int64_t)(v59 - (uint64_t)a4)) {
                            if (*(uint8_t *)((void *)a4 + v15) == *(uint8_t *)(v65 + v15)) {
                                v70 = sub_14112e580(v11, v65 + 4, v59);
                                v71 = local_b4;
                                v72 = (uint32_t)v70 + 4;
                                v69 = v72 <= v71 ? 0 : v72;
                                v15 = __clobbered_rcx;
                                v61 = (uint32_t)v71;
                            } else {
                                v69 = 0;
                            }
                        } else {
                            v69 = 0;
                        }
                    }
                } else {
                    v69 = 0;
                }
                if ((int32_t)v69 >= (int32_t)a6) {
                    v73 = v60->f0x44_32;
                    v61 = v69;
                    local_b4 = v69;
                    if (v73 >= 1 && (int32_t)v64 >= (int32_t)((uint32_t)1 << ((uint8_t)v73 & 0x1f)) && (int32_t)v69 < (int32_t)v60->f0x40_32) {
                        v15 = (uint32_t)v73;
                        goto continue_b71;
                    }
                    if ((int32_t)v64 < 1048576) {
                        v15 = (uint32_t)v73;
                    } else {
                        if ((int32_t)v64 < 4194304) {
                            if ((int32_t)v64 < 2097152) {
                                v74 = (int32_t)v69 < 5;
                            } else {
                                v74 = (int32_t)v69 < 6;
                            }
                        } else {
                            v74 = (int32_t)v69 < 8;
                        }
                        v15 = ((uint64_t)(uint32_t)v73 & 0xffffffffffffff00) | (uint8_t)!v74;
                        if (v74) goto continue_b71;
                    }
                    if ((int32_t)v69 <= 5) {
                        v15 = (int32_t)v69;
                        if ((int32_t)v64 >= *(int32_u *)(g_141f480f0 + (v15 << 2))) goto continue_b71;
                    }
                    if ((int32_t)v69 < (int32_t)v57) goto continue_b71;
                    if (v69 != (uint32_t)v57) {
                        v75 = v57 + 1;
                        if ((int32_t)v69 > v75) {
                            v15 = (uint32_t)v75;
                            v57 = v61;
                            v55 = v64;
                            goto continue_b71;
                        }
                        v76 = (int32_t)v64 >> 7;
                        v15 = ((uint64_t)(uint32_t)v76 & 0xffffffffffffff00) | (uint8_t)(v76 <= v55);
                    } else {
                        v15 = ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((int32_t)v64 < v55);
                    }
                    if ((uint8_t)v15 == 0) goto continue_b71;
                    v57 = v61;
                    v55 = v64;
                }
            continue_b71:
                v53 = v62;
            } while (v62 != 0);
            v44 = (struct s_14113d6c0_36 *)local_90;
            v54 = local_a4;
            v45 = (struct s_14113d6c0_37 *)local_98;
            v56 = local_a8;
            v58 = local_a0;
        }
        v77 = v44->f0x4_64;
        v78 = v54 ^ local_b8;
        v44->f0x4_64 = v44->f0x0_64;
        v79 = (v78 & 0x3ffffff) ^ local_b8;
        v44->f0x8_64 = v77;
        v44->f0x0_32 = v79;
        v80 = v45->f0x4_64;
        v81 = v45->f0x0_64;
        v45->f0x4_64 = v81;
        v45->f0x8_64 = v80;
        v45->f0x0_32 = v79;
        if (v55 != 0) {
            if ((int32_t)v56 >= 2) {
                if ((int32_t)(v56 + 1) >= (int32_t)v57 || ((int32_t)(v56 + 2) >= (int32_t)v57 && v55 > 1023) || ((int32_t)(v56 + 3) >= (int32_t)v57 && v55 > 65535)) goto L_14113dc36;
            }
            v82 = (struct s_14113d6c0_35 *)local_b0;
            v82->f0x0_32 = v57;
            v82->f0x4_32 = v55;
            return 1;
        }
        if ((int32_t)v56 < 2) {
            return 0;
        }
    L_14113dc36:
        v83 = (struct s_14113d6c0_39 *)local_b0;
        v84 = v58 - 6;
        v83->f0x0_32 = v56;
        v83->f0x4_32 = v84;
        v82 = (struct s_14113d6c0_35 *)(uint64_t)v84;
    } else {
        v85 = (struct s_14113d6c0_33 *)local_98;
        v86 = (struct s_14113d6c0_34 *)local_b0;
        v87 = ((v2 ^ local_b8) & 0x3ffffff) ^ local_b8;
        v86->f0x0_32 = v42;
        v86->f0x4_32 = v43 - 6;
        v88 = v1->f0x4_64;
        v1->f0x4_64 = v1->f0x0_64;
        v1->f0x8_64 = v88;
        v1->f0x0_32 = v87;
        v89 = v85->f0x4_64;
        v82 = (struct s_14113d6c0_35 *)v85->f0x0_64;
        v85->f0x4_64 = (uint64_t)v82;
        v85->f0x8_64 = v89;
        v85->f0x0_32 = v87;
    }
    return 1;
}
