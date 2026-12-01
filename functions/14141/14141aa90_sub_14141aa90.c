/* sub_14141aa90 @ 0x14141aa90
 * 2113 bytes, 106 blocks, 514 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141ab5c (indirect)
 *   0x14141abdd (indirect)
 *   0x14141ac5d sub_1413c5b40
 *   0x14141ac70 sub_141459bc0
 *   0x14141adae sub_1413c5b40
 *   0x14141adcf sub_1413c5b40
 *   0x14141ae1a sub_1413c5b40
 *   0x14141ae40 sub_1413c5b40
 *   0x14141af23 sub_141360c20
 *   0x14141af81 sub_141360c20
 *   0x14141afab sub_141360190
 *   0x14141afd9 sub_1413c5b40
 *   0x14141aff4 sub_141459bc0
 *   0x14141b055 sub_14141c120
 *   0x14141b09f sub_1413619b0
 *   0x14141b0c1 sub_1413c5b40
 *   0x14141b0ed sub_1413c5b40
 *   0x14141b13c (indirect)
 *   0x14141b1e3 (indirect)
 *   0x14141b27c sub_141466390
 *   0x14141b2aa __security_check_cookie
 * structure: 54 ifs, 0 switches, 8 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b5a40 g_1422b5a40 addr
 *   0x1422b5a60 g_1422b5a60 addr
 *   0x1425305c4 g_1425305c4 read|write 4
 * interface:
 *   signature: i64@rax sub_14141aa90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141aa90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint64_t f0x80_64; /* struct s_141466390_0 * */
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[15];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[7];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[12];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141aa90_0) == 232, "");

struct s_14141aa90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64; /* struct s_14141aa90_37 * */
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64; /* struct s_14141aa90_32 * */
            uint8_t _pad_0x40[16];
            uint16_t f0x50_16;
            uint16_t f0x52_16;
            uint8_t f0x54_8;
            uint8_t _pad_0x55[3];
            uint64_t f0x58_64; /* struct s_14141aa90_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141aa90_32) == 96, "");

struct s_14141aa90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141459bc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141aa90_33) == 16, "");

struct s_141459bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14141aa90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141aa90_34) == 12, "");

struct s_14141aa90_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141aa90_35) == 32, "");

struct s_14141aa90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141459bc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141aa90_36) == 16, "");

struct s_14141aa90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_14141aa90_32 * */
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[7];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141aa90_37) == 216, "");

struct s_14141aa90_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
    uint64_t f0x58_64; /* struct s_14141aa90_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141aa90_38) == 96, "");

struct s_141466390_0; /* likely: accessed elsewhere (types.h) */

// 0x14141aa90 sub_14141aa90 (2113 bytes)
// likely: the result (heuristic)
uint64_t sub_14141aa90(struct s_14141aa90_0 *a1)
{
    uint64_t r15; // = r15 at entry
    uint32_t v1, v6, v7, v14, v15, v32, v54, v57, v58, v59, v63;
    uint64_t v2, v3, v5, v9, v10, v11, v17, v18, v19, v22, v23, v30, v31, v33, v35, v38, v39, v40, v46,
        v56, v60, v62, v65, v66;
    struct s_14141aa90_32 *v4, *v8, *v16, *v36, *v53;
    uint8_t v12, v26, v34, v37, v42, v48, v49;
    void *v13, *v27, *v41, *v43;
    struct s_14141aa90_33 *v20;
    struct s_141459bc0_0 *v21;
    struct s_14141aa90_34 *v24;
    bool v25;
    struct s_14141aa90_35 *v28;
    uint128_t v29, v44, v45, v47;
    struct s_14141aa90_36 *v50;
    struct s_141459bc0_0 *v51;
    struct s_14141aa90_37 *v52;
    uint16_t v55;
    struct s_14141aa90_38 *v61;
    struct s_141466390_0 *v64;
    uint8_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0xd0_32;
    local_1b0 = (uint64_t)a1;
    if (v1 != 0) {
        local_1d8 = 0;
        local_1d0 = v1;
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(v2 + a1->f0xc8_64);
            local_1e0 = (uint64_t)v4;
            if (v4 == NULL) {
                v5 = v3;
                goto continue_b87;
            }
            do {
                v6 = v4->f0x54_32 & 3;
                if ((v4->f0x54_32 & 0x10000) == 0) {
                    v7 = v6;
                } else {
                    v8 = (struct s_14141aa90_32 *)v4->f0x38_64;
                    if (v8 == NULL) {
                        v9 = 0;
                    } else {
                        v9 = (uint32_t)v8->f0x52_16 & 0x80;
                    }
                    VCALL(v4, 6)(v4, v9, 128, 0xfdff) /* likely */;
                    v4->f0x54_32 = v4->f0x54_32 & 0xfffeffff;
                    v7 = v6 | 1;
                }
                if ((v4->f0x54_32 & 0x2000) != 0) {
                    v10 = v4->f0x28_64;
                    v11 = v10 & 0xfffffffffffff000;
                    v12 = *(uint16_u *)((*(uint64_u *)(*(uint64_u *)(v11 + 40) + ((uint64_t)(uint32_t)((int64_t)(v10 - v11 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 10) >> 9;
                    v13 = (void *)v4->f0x0_64;
                    v4->f0x52_16 = ((v12 & 1) << 9) | (v4->f0x52_16 & 0xfdff);
                    VTCALL(v13, 8)(v4, 0, v11, 0xfdff) /* likely */;
                    v4->f0x54_32 = v4->f0x54_32 & 0xffffdfff;
                    v7 = v7 | 1;
                }
                v14 = (v4->f0x54_32 & 0x40000) == 0 ? v7 : v7 | 1;
                if (v14 != 0) {
                    v15 = v14;
                } else {
                    v16 = v4;
                    for (;;) {
                        v17 = v16->f0x28_64;
                        v18 = v17 & 0xfffffffffffff000;
                        v19 = *(uint64_u *)(*(uint64_u *)(v18 + 40) + ((uint64_t)(uint32_t)((int64_t)(v17 - v18 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
                        if (((uint8_t)(*(uint16_u *)(v19 + 10) >> 10) & 1) == 0) goto continue_b17;
                        v20 = (struct s_14141aa90_33 *)sub_1413c5b40(v19 + 64, 3);
                        if (v20 == NULL) goto continue_b17;
                        v21 = (struct s_141459bc0_0 *)v20->f0x8_64;
                        if (v21 == NULL) goto continue_b17;
                        if ((uint8_t)sub_141459bc0(v21) != 0) {
                            v15 = 512;
                            break;
                        }
                    continue_b17:
                        v16 = (struct s_14141aa90_32 *)v16->f0x38_64;
                        if (v16 == NULL) {
                            v15 = v14;
                            break;
                        }
                    }
                    if (v15 == 0) goto continue_b85;
                }
                v22 = v4->f0x28_64;
                r15 = (r15 & 0xffffffffffffff00) | 1;
                v23 = v22 & 0xfffffffffffff000;
                v24 = (struct s_14141aa90_34 *)(*(uint64_u *)(*(uint64_u *)(v23 + 40) + ((uint64_t)(uint32_t)((int64_t)(v22 - v23 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe);
                v25 = a1->f0xb0_8 != 0;
                local_1b8 = (uint64_t)v24;
                v26 = (uint8_t)(v24->f0xa_16 >> 9) & 1;
                if (v26 == 0) {
                    v27 = (void *)&g_1422b5a60;
                    v28 = (void *)v24 + 16;
                } else {
                    v27 = (void *)v24 + 16;
                    v28 = (struct s_14141aa90_35 *)&g_1422b5a40;
                }
                local_178 = *(uint128_u *)((void *)a1 + 160);
                local_168 = *(uint128_u *)v27;
                local_158 = *(uint128_u *)(v27 + 16);
                v29 = *(uint128_u *)(v27 + 32);
                local_e8 = 0;
                local_148 = v29;
                *(uint128_u *)local_138 = 0;
                *(uint32_u *)local_d8 = v28->f0x0_32;
                *(uint32_u *)&local_d8[4] = v28->f0x4_32;
                *(uint32_u *)&local_d8[8] = v28->f0x8_32;
                *(uint32_u *)&local_d8[12] = v28->f0xc_32;
                *(uint32_u *)local_c8 = v28->f0x10_32;
                *(uint32_u *)&local_c8[4] = v28->f0x14_32;
                *(uint32_u *)&local_c8[8] = v28->f0x18_32;
                *(uint32_u *)&local_c8[12] = v28->f0x1c_32;
                local_b8 = *(uint128_u *)((void *)v24 + 80);
                local_a8 = *(uint128_u *)((void *)v24 + 96);
                if (((uint8_t)(v24->f0xa_16 >> 11) & 1) == 0) {
                    v30 = 0;
                } else {
                    v30 = sub_1413c5b40((void *)v24 + 64, 5);
                }
                if (((uint8_t)(v24->f0xa_16 >> 12) & 1) == 0) {
                    v31 = 0;
                } else {
                    v31 = sub_1413c5b40((void *)v24 + 64, 6);
                }
                if (v30 != 0) {
                    *(uint64_u *)local_138 = v30;
                    local_e8 = 1;
                }
                if (v31 != 0) {
                    *(uint64_u *)&local_138[8] = v31;
                    local_e8 = 1;
                }
                v32 = ((uint32_t)-(int32_t)v25 & 0x10) | v15 | (v26 != 0 ? (uint32_t)128 : 64);
                if (((uint8_t)(v24->f0xa_16 >> 11) & 1) == 0) {
                    v33 = 0;
                } else {
                    v33 = sub_1413c5b40((void *)v24 + 64, 5);
                }
                v34 = v24->f0xa_16 >> 12;
                local_1f0 = v33;
                if ((v34 & 1) == 0) {
                    v35 = 0;
                } else {
                    v35 = sub_1413c5b40((void *)v24 + 64, 6);
                }
                v36 = (struct s_14141aa90_32 *)v4->f0x38_64;
                local_1e8 = v35;
                if (v36 != NULL) {
                    do {
                        v37 = v36->f0x52_16;
                        if ((v37 & 3) != 1 && (v37 & 0x40) == 0) {
                            v32 = v32 & 0xffffffef;
                        }
                        v38 = v36->f0x28_64;
                        v39 = v38 & 0xfffffffffffff000;
                        v40 = *(uint64_u *)(*(uint64_u *)(v39 + 40) + ((uint64_t)(uint32_t)((int64_t)(v38 - v39 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
                        v41 = (void *)(v40 + 10);
                        v42 = *(uint16_u *)v41 >> 9;
                        if ((int8_t)v32 > -1) {
                            v43 = (void *)(v40 + 16);
                            if ((v42 & 1) == 0) {
                                sub_141360190(local_d8, v43);
                            } else {
                                local_1a8 = *(uint128_u *)local_d8;
                                v44 = *(uint128_u *)local_c8;
                                v45 = local_1a8;
                                local_198 = v44;
                                local_158 = v44;
                                local_168 = v45;
                                local_148 = u128(0x3f800000, 0x0);
                                local_48 = u128(0x3f800000, 0x0);
                                local_68 = v45;
                                local_58 = v44;
                                sub_141360c20(&local_168, v43, &local_68);
                                *(uint64_u *)local_d8 = 0x3f800000;
                                *(uint64_u *)&local_d8[8] = 0;
                                *(uint64_u *)local_c8 = 0x3f80000000000000;
                                *(uint64_u *)&local_c8[8] = 0;
                                v32 = (v32 & 0xffffffbf) | 0x80;
                            }
                        } else {
                            if ((v42 & 1) == 0) {
                                local_1a8 = *(uint128_u *)(v40 + 16);
                                local_198 = *(uint128_u *)(v40 + 32);
                                local_188 = u128(0x3f800000, 0x0);
                                v46 = (uint64_t)&local_1a8;
                            } else {
                                v46 = v40 + 16;
                            }
                            v47 = local_158;
                            local_98 = local_168;
                            local_78 = local_148;
                            local_88 = v47;
                            sub_141360c20(&local_168, v46, &local_98);
                        }
                        v48 = (uint8_t)r15 | ((v36->f0x54_8 & 3) != 0);
                        r15 = (r15 & 0xffffffffffffff00) | v48;
                        v49 = *(uint16_u *)v41 >> 10;
                        local_1f8 = v48;
                        if ((v49 & 1) != 0) {
                            v50 = (struct s_14141aa90_36 *)sub_1413c5b40(v40 + 64, 3);
                            if (v50 != NULL) {
                                v51 = (struct s_141459bc0_0 *)v50->f0x8_64;
                                if (v51 != NULL) {
                                    if ((uint8_t)sub_141459bc0(v51) != 0) {
                                        if (v48 != 0) {
                                            v36->f0x54_32 = v36->f0x54_32 | 0x1200000;
                                            v52 = (struct s_14141aa90_37 *)v36->f0x20_64;
                                            if (v52 != NULL) {
                                                v53 = (struct s_14141aa90_32 *)v36->f0x38_64;
                                                if (v53 != NULL) {
                                                    if ((int32_t)v53->f0x54_32 < 0) {
                                                        v54 = 0x1000000;
                                                    } else {
                                                        if (v52->f0xc0_8 == 0) {
                                                            v53->f0x58_64 = v52->f0xb8_64;
                                                            v52->f0xb8_64 = (uint64_t)v53;
                                                        } else {
                                                            v55 = v53->f0x50_16;
                                                            if (v55 >= v52->f0xd4_32) {
                                                                if ((uint8_t)sub_14141c120((void *)v52 + 200, (uint64_t)v55 + 1) == 0) goto L_b66;
                                                            }
                                                            v56 = (uint64_t)v55 << 3;
                                                            v53->f0x58_64 = *(uint64_u *)(v52->f0xc8_64 + v56);
                                                            *(ptr_u *)(v52->f0xc8_64 + v56) = v53;
                                                            v57 = (uint32_t)v55 + 1;
                                                            if (v52->f0xd0_32 < v57) {
                                                                v52->f0xd0_32 = v57;
                                                            }
                                                        L_b66:
                                                            r15 = local_1f8;
                                                        }
                                                        v54 = 0x81000000;
                                                    }
                                                    v53->f0x54_32 = v53->f0x54_32 | v54;
                                                }
                                            }
                                        }
                                        v32 = v32 | 0x100;
                                    }
                                }
                            }
                        }
                        if (!((v32 >> 8) & 1)) {
                            sub_1413619b0(&local_b8, v40 + 80);
                        }
                        v33 = local_1f0;
                        if (v33 == 0 && ((uint8_t)(*(uint16_u *)v41 >> 11) & 1) != 0) {
                            v33 = sub_1413c5b40(v40 + 64, (uint32_t)(v33 + 5));
                            local_1f0 = v33;
                        }
                        v35 = local_1e8;
                        if (v35 == 0 && ((uint8_t)(*(uint16_u *)v41 >> 12) & 1) != 0) {
                            v35 = sub_1413c5b40(v40 + 64, 6);
                            local_1e8 = v35;
                        }
                        v36 = (struct s_14141aa90_32 *)v36->f0x38_64;
                    } while (v36 != NULL);
                    v4 = (struct s_14141aa90_32 *)local_1e0;
                    v24 = (struct s_14141aa90_34 *)local_1b8;
                }
                if (v33 != 0) {
                    *(uint64_u *)local_138 = v33;
                    local_e8 = 1;
                }
                if (v35 != 0) {
                    *(uint64_u *)&local_138[8] = v35;
                    local_e8 = 1;
                }
                VCALL(v4, 4)(v4, v24, &local_178, v32) /* likely */;
                v4->f0x54_32 = v4->f0x54_32 & 0xfffffffc;
                a1 = (struct s_14141aa90_0 *)local_1b0;
            continue_b85:
                v4 = (struct s_14141aa90_32 *)v4->f0x58_64;
                local_1e0 = (uint64_t)v4;
            } while (v4 != NULL);
            v2 = local_1d8;
            v5 = local_1d0;
        continue_b87:
            v2 = v2 + 8;
            v3 = v5 - 1;
            local_1d8 = v2;
            local_1d0 = v3;
        } while (v5 != 1);
    }
    v58 = a1->f0xd0_32;
    if (v58 != 0) {
        v59 = v58;
        for (;;) {
            v60 = v59 - 1;
            v61 = *(ptr_u *)(a1->f0xc8_64 + (v60 << 3));
            if (v61 == NULL) goto continue_b95;
            do {
                if ((v61->f0x54_32 & 0x3000000) != 0) {
                    VCALL(v61, 9)(v61, 0) /* likely */;
                    v61->f0x54_32 = v61->f0x54_32 & 0xfcffffff;
                }
                v61->f0x54_32 = v61->f0x54_32 & 0x7fffffff;
                v61 = (struct s_14141aa90_38 *)v61->f0x58_64;
            } while (v61 != NULL);
        continue_b95:
            if (v59 != 1) {
                v59 = v60;
            } else {
                break;
            }
        }
    }
    if (a1->f0xd0_32 != 0) {
        v62 = 0;
        do {
            *(uint64_u *)(a1->f0xc8_64 + (v62 << 3)) = a1->f0xe0_64;
            v63 = (uint32_t)v62 + 1;
            v62 = v63;
        } while (v63 < a1->f0xd0_32);
    }
    a1->f0xd0_32 = 0;
    a1->f0xc0_8 = 0;
    v64 = (struct s_141466390_0 *)a1->f0x80_64;
    v65 = a1->f0x88_64;
    local_1c8 = (uint64_t)v64;
    local_1c0 = v65;
    while (v64 != NULL) {
        v65 = sub_141466390(v64, a1, a1->f0x30_64, &local_1c8);
        v66 = local_1c8;
        if (v66 == local_1c0) break;
        v64 = *(ptr_u *)v66;
        local_1c8 = (uint64_t)v64;
    }
    *(uint32_u *)&g_1425305c4 = *(uint32_u *)&g_1425305c4 + 1;
    return v65;
}
