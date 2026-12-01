/* sub_14155b720 @ 0x14155b720
 * 3424 bytes, 176 blocks, 868 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155b786 sub_141625540
 *   0x14155b79d sub_141622590
 *   0x14155b7b7 sub_141625540
 *   0x14155b874 sub_1415661f0
 *   0x14155b8a7 sub_141548d70
 *   0x14155b8e9 sub_1415627b0
 *   0x14155b953 sub_141577e30
 *   0x14155b9a4 sub_1416202b0
 *   0x14155b9c4 sub_141650600
 *   0x14155b9cb sub_141650390
 *   0x14155b9fb (indirect)
 *   0x14155ba03 sub_141620270
 *   0x14155ba31 sub_141549ef0
 *   0x14155ba53 sub_141650600
 *   0x14155ba5a sub_141650390
 *   0x14155ba94 sub_141576ad0
 *   0x14155bab9 sub_141549ef0
 *   0x14155baf2 sub_141577e30
 *   0x14155bafb sub_14154eca0
 *   0x14155bb23 sub_141577a40
 *   0x14155bb2c sub_14154eca0
 *   0x14155bb48 sub_14154eca0
 *   0x14155bb74 sub_141563800
 *   0x14155bbd6 sub_1415661f0
 *   0x14155bbf1 sub_1415490e0
 *   0x14155bca3 sub_141577e30
 *   0x14155bcf4 sub_1416202b0
 *   0x14155bd14 sub_141650600
 *   0x14155bd1b sub_141650390
 *   0x14155bd4b (indirect)
 *   0x14155bd53 sub_141620270
 *   0x14155bd81 sub_141549ef0
 *   0x14155bda3 sub_141650600
 *   0x14155bdaa sub_141650390
 *   0x14155bde5 sub_141576ad0
 *   0x14155be0a sub_141549ef0
 *   0x14155be43 sub_141577e30
 *   0x14155be4c sub_14154eca0
 *   0x14155be87 sub_141577a40
 *   0x14155be90 sub_14154eca0
 *   0x14155bebf sub_14154eca0
 *   0x14155befe sub_141563800
 *   0x14155bf3d sub_1415661f0
 *   0x14155bf85 sub_1415494f0
 *   0x14155bfce sub_1415620c0
 *   0x14155c033 sub_141577e30
 *   0x14155c084 sub_1416202b0
 *   0x14155c0a4 sub_141650600
 *   0x14155c0ab sub_141650390
 *   0x14155c0d1 sub_14154eb30
 *   0x14155c0db sub_141620270
 *   0x14155c109 sub_141549ef0
 *   0x14155c12b sub_141650600
 *   0x14155c132 sub_141650390
 *   0x14155c175 sub_141576ad0
 *   0x14155c19a sub_141549ef0
 *   0x14155c1d3 sub_141577e30
 *   0x14155c1dc sub_14154eca0
 *   0x14155c204 sub_141577a40
 *   0x14155c20d sub_14154eca0
 *   0x14155c229 sub_14154eca0
 *   0x14155c255 sub_141563800
 *   0x14155c28c sub_1413c5580
 *   0x14155c2a9 (indirect)
 *   0x14155c2c2 sub_1416469e0
 *   0x14155c2ce sub_14164b510
 *   0x14155c30f sub_141560d30
 *   0x14155c325 sub_14154f730
 *   0x14155c35c sub_141560d30
 *   0x14155c372 sub_14154f730
 *   0x14155c37d sub_141622880
 *   0x14155c386 sub_14154eca0
 *   0x14155c3d6 sub_141650600
 *   0x14155c3dd sub_141650390
 *   0x14155c3fb (indirect)
 *   0x14155c418 sub_141650600
 *   0x14155c41f sub_141650390
 *   0x14155c464 sub_141650600
 *   0x14155c472 sub_141650390
 * structure: 91 ifs, 0 switches, 11 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x1420280f8 g_1420280f8 stored
 *   0x142028108 g_142028108 stored
 *   0x142028118 g_142028118 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14155b720(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155b720_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b720_3) == 4, "");

struct s_14155b720_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b720_1) == 4, "");

struct s_14155b720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14155b720_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b720_0) == 72, "");

struct s_14155b720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155b720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b720_32) == 136, "");

struct s_14155b720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b720_33) == 64, "");

struct s_14155b720_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b720_34) == 104, "");

struct s_1415627b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415627b0_2; /* likely: accessed elsewhere (types.h) */

struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_14155b720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b720_35) == 28, "");

struct s_14155b720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[72];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b720_36) == 168, "");

struct s_14155b720_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b720_37) == 4, "");

// 0x14155b720 sub_14155b720 (3424 bytes)
// likely: that there is no result (heuristic)
void sub_14155b720(struct s_14155b720_0 *a1, struct s_14155b720_1 *a2, uint32_t a3, struct s_14155b720_3 *a4)
{
    uint32_t v1, v4, v5, v8, v14, v24, v28, v29, v36, v40, v46, v55, v59, v60, v67, v75, v85, v89, v90,
        v100, v102, v103;
    uint64_t v2, v3, v6, v9, v11, v12, v15, v17, v18, v19, v22, v23, v25, v27, v30, v31, v32, v41, v43,
        v44, v48, v49, v50, v53, v54, v56, v58, v61, v62, v63, v64, v68, v70, v71, v76, v78, v79, v80,
        v83, v84, v86, v88, v91, v92, v93, v97;
    int64_t v7, v37;
    uint8_t v10, v35, v38, v42, v69;
    void *v13, *v16, *v21, *v26, *v33, *v45, *v52, *v57, *v65, *v72, *v77, *v82, *v87, *v94, *v95, *v98,
        *v101;
    struct s_141576ad0_1 *v20;
    struct s_14155b720_34 *v34;
    uint16_t v39;
    uint128_t v47;
    struct s_141576ad0_1 *v51;
    struct s_14155b720_35 *v66;
    double v73, v74;
    struct s_141576ad0_1 *v81;
    struct s_14155b720_36 *v96;
    struct s_14155b720_37 *v99;
    uint8_t local_158[4];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[16];
    uint16_t local_88;
    uint8_t local_86;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_2[2]; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_2; // in the caller's frame: entry sp + 26

    local_48 = 0;
    local_40 = 0;
    *(uint32_u *)local_158 = 0;
    if (a3 != 0) {
        v1 = a4->f0x0_32 & 0x1f;
        if (v1 > 11 || v1 - 5 < 3) {
            sub_141622590(&local_48, a4);
        } else if (*(uint8_t *)sub_141625540(a4, shadow_2, local_158) == 0) goto L_b169;
    }
    if (a3 >= 2) {
        if (*(uint8_t *)sub_141625540((void *)a4 + 32, shadow_2, local_158) == 0) goto L_b169;
    }
    v2 = a1->f0x28_64 + 128;
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 56);
    v4 = local_48;
    local_148 = 0;
    local_140 = 0;
    local_138 = 0;
    local_130 = 0;
    local_128 = 0;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = v3;
    local_f0 = 0;
    local_e8 = v3;
    v5 = v4 & 0x1f;
    if (v5 != 0) {
        if (v5 - 12 > 3 || local_38 != 0) {
            v6 = *(uint64_u *)(*(uint64_u *)v2 + 56);
            local_78 = (uint64_t)&g_1420280f8;
            *(uint64_u *)&local_98[8] = v6;
            local_70 = (uint64_t)local_a8;
            *(uint64_u *)local_a8 = 0;
            local_a0 = 0;
            *(uint64_u *)local_98 = 0;
            sub_1415661f0((void *)a1 + 64, &local_78);
            v7 = local_a0;
            *(uint64_u *)local_d8 = *(uint64_u *)(a1->f0x28_64 + 128);
            *(ptr_u *)&local_d8[8] = &local_48;
            *(uint128_u *)local_58 = *(uint128_u *)local_d8;
            sub_141548d70(local_a8, 0, v7, local_58);
            v8 = *(uint32_u *)local_158;
            v9 = local_a0;
            if (((uint8_t)v8 & 4) == 0) {
                v10 = v8;
            } else {
                if (v9 >= 2) {
                    v11 = 1;
                    v12 = 1;
                    for (;;) {
                        v13 = *(ptr_u *)local_a8;
                        if ((uint32_t)sub_1415627b0(local_d8, *(uint64_u *)(v13 + ((uint64_t)(uint32_t)(v11 - 1) << 4)), *(uint64_u *)(v13 + (v12 << 4))) == 0) break;
                        v11 = (uint32_t)v11 + 1;
                        if (v11 >= v9) {
                            v10 = *(uint32_u *)local_158;
                            goto L_b17;
                        }
                        v12 = v11;
                    }
                    v14 = a2->f0x0_32;
                    if ((uint8_t)(v14 & 0x1f) >= 10) {
                        if (((uint8_t)(v14 >> 9) & 1) == 0) {
                            sub_141650390(a2);
                        } else {
                            sub_141650600(a2);
                        }
                    }
                    a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
                    a2->f0x0_32 = a2->f0x0_32 | 0xc;
                    v15 = *(uint64_u *)local_a8;
                    local_78 = (uint64_t)&g_1420088c8;
                    *(uint64_u *)local_58 = 0;
                    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_58;
                    v16 = *(ptr_u *)&g_14251f348;
                    VCALL(v16, 12)(v16, v15) /* likely */;
                    goto L_b157;
                }
                v10 = v8;
            }
        L_b17:
            if ((v10 & 8) == 0) {
                v17 = 0;
                v18 = local_148;
                v19 = v9;
                while (v19 != 0) {
                    v20 = *(ptr_u *)(*(uint64_u *)local_a8 + v17);
                    if (v18 != local_108) {
                        local_138 = v18;
                        *(ptr_u *)&local_d8[8] = v20;
                        v21 = (void *)local_e8;
                        *(ptr_u *)local_d8 = &local_138;
                        sub_141549ef0(&local_f0, v21, local_d8);
                    } else {
                        sub_141576ad0(&local_110, v20);
                    }
                    v18 = local_148 + 1;
                    local_148 = v18;
                    v17 = v17 + 16;
                    v19 = v19 - 1;
                }
            } else {
                v22 = 0;
                v23 = v9;
                while (v23 != 0) {
                    v24 = *(uint32_u *)(*(uint64_u *)local_a8 + v22 + 8);
                    v25 = local_108;
                    *(uint32_u *)local_c8 = 3;
                    local_c0 = 0;
                    *(uint32_u *)local_b8 = v24;
                    if (local_148 != v25) {
                        v26 = (void *)local_e8;
                        local_138 = local_148;
                        *(ptr_u *)local_d8 = &local_138;
                        *(ptr_u *)&local_d8[8] = local_c8;
                        sub_141549ef0(&local_f0, v26, local_d8);
                    } else {
                        sub_141577e30(&local_110, local_f8, v25 + 1);
                        v27 = local_110 - 32 + (local_108 << 5);
                        if (v27 != 0) {
                            *(uint32_u *)v27 = *(uint32_u *)local_c8;
                            *(uint64_u *)(v27 + 8) = local_c0;
                            *(uint128_u *)(v27 + 16) = *(uint128_u *)local_b8;
                            v28 = *(uint32_u *)local_c8;
                            if ((uint8_t)(v28 & 0x1f) >= 10) {
                                if (((uint8_t)(v28 >> 9) & 1) == 0) {
                                    sub_141620270(local_c8);
                                } else {
                                    sub_1416202b0(local_c8);
                                }
                            }
                        }
                    }
                    v29 = *(uint32_u *)local_c8;
                    local_148 = local_148 + 1;
                    if ((uint8_t)(v29 & 0x1f) < 10) goto continue_b36;
                    if (((uint8_t)(v29 >> 9) & 1) == 0) {
                        sub_141650390(local_c8);
                    } else {
                        sub_141650600(local_c8);
                    }
                continue_b36:
                    v22 = v22 + 16;
                    v23 = v23 - 1;
                }
            }
            v30 = a1->f0x40_64;
            if (v9 < v30) {
                if (v30 != 0) {
                    v31 = local_108;
                    if (v30 > v31 || v31 == 0) {
                        if (v30 >= local_140) {
                            v32 = local_138;
                            if (v30 < v32) {
                                sub_141563800(&local_148, v30, v32 - v30 + 1, 0);
                            }
                        } else {
                            sub_14154eca0(&local_f0);
                            local_140 = 0;
                            local_138 = 0;
                        }
                    } else {
                        sub_141577a40(&local_110, v30);
                        sub_14154eca0(&local_f0);
                        local_140 = 0;
                        local_138 = 0;
                    }
                } else {
                    sub_141577e30(&local_110, local_f8, 0);
                    sub_14154eca0(&local_f0);
                    local_140 = 0;
                    local_138 = 0;
                }
                local_148 = v30;
            }
            v33 = *(ptr_u *)local_a8;
            local_78 = (uint64_t)&g_1420088c8;
            v34 = (void *)a1 + 64;
            goto L_b151;
        }
    }
    v35 = *(uint8_t *)local_158 & 0x10;
    *(uint64_u *)&local_b8[8] = *(uint64_u *)(*(uint64_u *)v2 + 56);
    *(uint64_u *)local_c8 = 0;
    local_c0 = 0;
    *(uint64_u *)local_b8 = 0;
    if (v35 == 0) {
        local_70 = *(uint64_u *)v2;
        local_78 = (uint64_t)&g_142028108;
        local_68 = (uint64_t)local_c8;
        sub_1415661f0((void *)a1 + 64, &local_78);
        v36 = *(uint32_u *)local_158;
        v37 = local_c0;
        *(uint8_t *)shadow_2 = (uint8_t)(v36 >> 1) & 1;
        v38 = (uint8_t)(v36 >> 10) & 1;
        *(uint8_t *)&shadow_2[1] = (uint8_t)v36 & 1;
        v39 = *(uint16_u *)shadow_2;
        shadow_2_2 = v38;
        local_86 = v38;
        local_88 = v39;
        sub_1415494f0(local_c8, 0, v37, &local_88);
        v40 = *(uint32_u *)local_158;
        v41 = local_c0;
        if (((uint8_t)v40 & 4) == 0) {
            v42 = v40;
        } else {
            if (v41 >= 2) {
                v43 = 1;
                v44 = 1;
                for (;;) {
                    v45 = *(ptr_u *)local_c8;
                    if ((uint32_t)sub_1415620c0(shadow_2, v45 + (uint64_t)(uint32_t)(v44 - 1) * 24, v45 + v43 * 24) == 0) break;
                    v43 = (uint32_t)v44 + 1;
                    if (v43 >= v41) {
                        v42 = *(uint32_u *)local_158;
                        goto L_b108;
                    }
                    v44 = v43;
                }
                v46 = a2->f0x0_32;
                if ((uint8_t)(v46 & 0x1f) >= 10) {
                    if (((uint8_t)(v46 >> 9) & 1) == 0) {
                        sub_141650390(a2);
                    } else {
                        sub_141650600(a2);
                    }
                }
                a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
                a2->f0x0_32 = a2->f0x0_32 | 0xc;
                *(uint64_u *)local_58 = 0;
                v47 = *(uint128_u *)local_58;
                local_78 = (uint64_t)&g_1420088c8;
                *(uint128_u *)((void *)a2 + 16) = v47;
                sub_14154eb30(local_c8);
                goto L_b157;
            }
            v42 = v40;
        }
    L_b108:
        if ((v42 & 8) == 0) {
            v48 = 0;
            v49 = local_148;
            v50 = v41;
            while (v50 != 0) {
                v51 = *(ptr_u *)(*(uint64_u *)local_c8 + v48 + 8);
                if (v49 != local_108) {
                    local_138 = v49;
                    *(ptr_u *)&local_d8[8] = v51;
                    v52 = (void *)local_e8;
                    *(ptr_u *)local_d8 = &local_138;
                    sub_141549ef0(&local_f0, v52, local_d8);
                } else {
                    sub_141576ad0(&local_110, v51);
                }
                v49 = local_148 + 1;
                local_148 = v49;
                v48 = v48 + 24;
                v50 = v50 - 1;
            }
        } else {
            v53 = 0;
            v54 = v41;
            while (v54 != 0) {
                v55 = *(uint32_u *)(*(uint64_u *)local_c8 + v53 + 16);
                v56 = local_108;
                *(uint32_u *)local_a8 = 3;
                local_a0 = 0;
                *(uint32_u *)local_98 = v55;
                if (local_148 != v56) {
                    v57 = (void *)local_e8;
                    local_138 = local_148;
                    *(ptr_u *)local_d8 = &local_138;
                    *(ptr_u *)&local_d8[8] = local_a8;
                    sub_141549ef0(&local_f0, v57, local_d8);
                } else {
                    sub_141577e30(&local_110, local_f8, v56 + 1);
                    v58 = local_110 - 32 + (local_108 << 5);
                    if (v58 != 0) {
                        *(uint32_u *)v58 = *(uint32_u *)local_a8;
                        *(uint64_u *)(v58 + 8) = local_a0;
                        *(uint128_u *)(v58 + 16) = *(uint128_u *)local_98;
                        v59 = *(uint32_u *)local_a8;
                        if ((uint8_t)(v59 & 0x1f) >= 10) {
                            if (((uint8_t)(v59 >> 9) & 1) == 0) {
                                sub_141620270(local_a8);
                            } else {
                                sub_1416202b0(local_a8);
                            }
                        }
                    }
                }
                v60 = *(uint32_u *)local_a8;
                local_148 = local_148 + 1;
                if ((uint8_t)(v60 & 0x1f) < 10) goto continue_b127;
                if (((uint8_t)(v60 >> 9) & 1) == 0) {
                    sub_141650390(local_a8);
                } else {
                    sub_141650600(local_a8);
                }
            continue_b127:
                v53 = v53 + 24;
                v54 = v54 - 1;
            }
        }
        v61 = a1->f0x40_64;
        if (v41 < v61) {
            if (v61 != 0) {
                v62 = local_108;
                if (v61 > v62 || v62 == 0) {
                    if (v61 >= local_140) {
                        v63 = local_138;
                        if (v61 < v63) {
                            sub_141563800(&local_148, v61, v63 - v61 + 1, 0);
                        }
                    } else {
                        sub_14154eca0(&local_f0);
                        local_140 = 0;
                        local_138 = 0;
                    }
                } else {
                    sub_141577a40(&local_110, v61);
                    sub_14154eca0(&local_f0);
                    local_140 = 0;
                    local_138 = 0;
                }
            } else {
                sub_141577e30(&local_110, local_f8, 0);
                sub_14154eca0(&local_f0);
                local_140 = 0;
                local_138 = 0;
            }
            local_148 = v61;
        }
        v64 = local_c0;
        v33 = *(ptr_u *)local_c8;
        local_78 = (uint64_t)&g_1420088c8;
        if (v64 == 0) {
            v34 = (void *)a1 + 64;
        } else {
            v65 = v33 + (v64 - 1) * 24;
            do {
                v66 = *(ptr_u *)v65;
                v67 = v66->f0x18_32;
                v66->f0x18_32 = v67 - 1;
                if (v67 == 1) {
                    sub_1413c5580(v66);
                }
                v65 = v65 - 24;
                v64 = v64 - 1;
            } while (v64 != 0);
            v33 = *(ptr_u *)local_c8;
            v34 = (void *)a1 + 64;
        }
    } else {
        local_78 = (uint64_t)&g_142028118;
        local_70 = (uint64_t)local_c8;
        sub_1415661f0((void *)a1 + 64, &local_78);
        sub_1415490e0(local_c8, 0, local_c0, (uint8_t)(*(uint32_u *)local_158 >> 1) & 1);
        v68 = local_c0;
        v69 = *(uint32_u *)local_158;
        if ((v69 & 4) != 0) {
            if (v68 >= 2) {
                v70 = 1;
                v71 = 1;
                do {
                    v72 = *(ptr_u *)local_c8;
                    v73 = *(double_u *)(v72 + (uint64_t)(uint32_t)(v70 - 1) * 24);
                    v74 = *(double_u *)(v72 + v71 * 24);
                    if (f64_unordered(v73, v74) || f64_lessgreater(v73, v74)) goto continue_14155bc41;
                    v75 = a2->f0x0_32;
                    if ((uint8_t)(v75 & 0x1f) >= 10) {
                        if (((uint8_t)(v75 >> 9) & 1) == 0) {
                            sub_141650390(a2);
                        } else {
                            sub_141650600(a2);
                        }
                    }
                    a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
                    a2->f0x0_32 = a2->f0x0_32 | 0xc;
                    v76 = *(uint64_u *)local_c8;
                    local_78 = (uint64_t)&g_1420088c8;
                    *(uint64_u *)local_58 = 0;
                    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_58;
                    v77 = *(ptr_u *)&g_14251f348;
                    VCALL(v77, 12)(v77, v76) /* likely */;
                    goto L_b157;
                continue_14155bc41:
                    v70 = (uint32_t)v70 + 1;
                    v71 = v70;
                } while (v71 < v68);
            }
        }
        if ((v69 & 8) == 0) {
            v78 = 0;
            v79 = local_148;
            v80 = v68;
            while (v80 != 0) {
                v81 = *(ptr_u *)(*(uint64_u *)local_c8 + v78 + 8);
                if (v79 != local_108) {
                    local_138 = v79;
                    *(ptr_u *)&local_d8[8] = v81;
                    v82 = (void *)local_e8;
                    *(ptr_u *)local_d8 = &local_138;
                    sub_141549ef0(&local_f0, v82, local_d8);
                } else {
                    sub_141576ad0(&local_110, v81);
                }
                v79 = local_148 + 1;
                local_148 = v79;
                v78 = v78 + 24;
                v80 = v80 - 1;
            }
        } else {
            v83 = 0;
            v84 = v68;
            while (v84 != 0) {
                v85 = *(uint32_u *)(*(uint64_u *)local_c8 + v83 + 16);
                v86 = local_108;
                *(uint32_u *)local_a8 = 3;
                local_a0 = 0;
                *(uint32_u *)local_98 = v85;
                if (local_148 != v86) {
                    v87 = (void *)local_e8;
                    local_138 = local_148;
                    *(ptr_u *)local_d8 = &local_138;
                    *(ptr_u *)&local_d8[8] = local_a8;
                    sub_141549ef0(&local_f0, v87, local_d8);
                } else {
                    sub_141577e30(&local_110, local_f8, v86 + 1);
                    v88 = local_110 - 32 + (local_108 << 5);
                    if (v88 != 0) {
                        *(uint32_u *)v88 = *(uint32_u *)local_a8;
                        *(uint64_u *)(v88 + 8) = local_a0;
                        *(uint128_u *)(v88 + 16) = *(uint128_u *)local_98;
                        v89 = *(uint32_u *)local_a8;
                        if ((uint8_t)(v89 & 0x1f) >= 10) {
                            if (((uint8_t)(v89 >> 9) & 1) == 0) {
                                sub_141620270(local_a8);
                            } else {
                                sub_1416202b0(local_a8);
                            }
                        }
                    }
                }
                v90 = *(uint32_u *)local_a8;
                local_148 = local_148 + 1;
                if ((uint8_t)(v90 & 0x1f) < 10) goto continue_b82;
                if (((uint8_t)(v90 >> 9) & 1) == 0) {
                    sub_141650390(local_a8);
                } else {
                    sub_141650600(local_a8);
                }
            continue_b82:
                v83 = v83 + 24;
                v84 = v84 - 1;
            }
        }
        v91 = a1->f0x40_64;
        if (v68 >= v91) {
            local_78 = (uint64_t)&g_1420088c8;
            v33 = *(ptr_u *)local_c8;
            v34 = (void *)a1 + 64;
        } else if (v91 != 0) {
            v92 = local_108;
            if (v91 > v92 || v92 == 0) {
                if (v91 >= local_140) {
                    v93 = local_138;
                    if (v91 < v93) {
                        sub_141563800(&local_148, v91, v93 - v91 + 1, 0);
                    }
                    local_148 = v91;
                    local_78 = (uint64_t)&g_1420088c8;
                    v33 = *(ptr_u *)local_c8;
                    v34 = (void *)a1 + 64;
                } else {
                    sub_14154eca0(&local_f0);
                    local_140 = 0;
                    local_78 = (uint64_t)&g_1420088c8;
                    local_138 = 0;
                    local_148 = v91;
                    v33 = *(ptr_u *)local_c8;
                    v34 = (void *)a1 + 64;
                }
            } else {
                sub_141577a40(&local_110, v91);
                sub_14154eca0(&local_f0);
                local_140 = 0;
                local_78 = (uint64_t)&g_1420088c8;
                local_138 = 0;
                local_148 = v91;
                v33 = *(ptr_u *)local_c8;
                v34 = (void *)a1 + 64;
            }
        } else {
            sub_141577e30(&local_110, local_f8, 0);
            sub_14154eca0(&local_f0);
            local_140 = 0;
            local_78 = (uint64_t)&g_1420088c8;
            local_138 = 0;
            local_148 = v91;
            v33 = *(ptr_u *)local_c8;
            v34 = (void *)a1 + 64;
        }
    }
L_b151:
    v94 = *(ptr_u *)&g_14251f348;
    VCALL(v94, 12)(v94, v33) /* likely */;
    if ((*(uint8_t *)local_158 & 8) == 0) {
        if ((void *)v34 == &local_148) {
            sub_141622880(a2, a1);
        } else {
            v95 = (void *)local_e8;
            v34->f0x0_64 = local_148;
            v34->f0x8_64 = local_140;
            v34->f0x10_64 = local_138;
            sub_141560d30((void *)v34 + 88, v95, &local_f0);
            v34->f0x60_64 = local_e8;
            sub_14154f730((void *)v34 + 56, &local_110);
            sub_141622880(a2, a1);
        }
    } else {
        sub_1416469e0(*(uint64_u *)(a1->f0x28_64 + 128), &local_78);
        sub_14164b510(a2, local_78);
        v96 = (struct s_14155b720_36 *)local_78;
        if ((void *)&v96->f0x40_64 != &local_148) {
            v96->f0x40_64 = local_148;
            v96->f0x48_64 = local_140;
            v96->f0x50_64 = local_138;
            sub_141560d30((void *)v96 + 152, local_e8, &local_f0);
            v96->f0xa0_64 = local_e8;
            sub_14154f730((void *)v96 + 120, &local_110);
        }
    }
L_b157:
    sub_14154eca0(&local_f0);
    v97 = local_108;
    v98 = (void *)local_110;
    if (v97 != 0) {
        v99 = v98 - 32 + (v97 << 5);
        do {
            v100 = v99->f0x0_32;
            if ((uint8_t)(v100 & 0x1f) < 10) goto continue_b163;
            if (((uint8_t)(v100 >> 9) & 1) == 0) {
                sub_141650390(v99);
            } else {
                sub_141650600(v99);
            }
        continue_b163:
            v99 = (void *)v99 - 32;
            v97 = v97 - 1;
        } while (v97 != 0);
        v98 = (void *)local_110;
    }
    v101 = *(ptr_u *)&g_14251f348;
    VCALL(v101, 12)(v101, v98) /* likely */;
    v102 = local_130;
    if ((uint8_t)(v102 & 0x1f) >= 10) {
        if (((uint8_t)(v102 >> 9) & 1) == 0) {
            sub_141650390(&local_130);
        } else {
            sub_141650600(&local_130);
        }
    }
L_b169:
    v103 = local_48;
    if ((uint8_t)(v103 & 0x1f) >= 10) {
        if (((uint8_t)(v103 >> 9) & 1) != 0) {
            sub_141650600(&local_48);
            return;
        }
        sub_141650390(&local_48);
    }
    return;
}
