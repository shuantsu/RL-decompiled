/* sub_141452e90 @ 0x141452e90
 * 1118 bytes, 59 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141452ecd sub_14144e120
 *   0x141452f05 (indirect)
 *   0x141452f19 sub_1413742b0
 *   0x141452f25 sub_1413742b0
 *   0x141452fdf sub_1413b1650
 *   0x141452ff1 (indirect)
 *   0x141453032 sub_1413b1650
 *   0x141453044 (indirect)
 *   0x141453078 sub_14144e740
 *   0x14145308d sub_1413f1670
 *   0x141453099 sub_14144e740
 *   0x1414530a7 sub_14135f700
 *   0x1414530b5 sub_14135f720
 *   0x1414530d8 (indirect)
 *   0x1414530f9 (indirect)
 *   0x1414531d4 sub_141375290
 *   0x1414531e6 sub_141375290
 *   0x14145321c sub_14135f680
 *   0x141453265 sub_14135f700
 *   0x141453273 sub_14135f720
 *   0x141453296 (indirect)
 *   0x1414532b5 (indirect)
 *   0x1414532ca sub_1413b1650
 *   0x1414532dc (indirect)
 * structure: 30 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141452e90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141452e90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_141452e90_36 * */
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452e90_1) == 68, "");

struct s_141452e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452e90_32) == 16, "");

struct s_141452e90_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452e90_33) == 4, "");

struct s_141452e90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452e90_34) == 16, "");

struct s_1413f1670_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141452e90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452e90_35) == 16, "");

struct s_141452e90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452e90_36) == 12, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141452e90_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141452e90_37) == 4, "");

// 0x141452e90 sub_141452e90 (1118 bytes)
// likely: the result (heuristic)
struct s_141452e90_1 *sub_141452e90(void *a1, struct s_141452e90_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v7, v9, v11, v13, v15, v29, v33, v34;
    void *v3, *v18, *v21, *v22, *v24, *v25, *v26, *v28, *v31, *v35, *v39, *v40, *v42, *v43, *v44, *v46,
        *v49;
    int64_t v5;
    struct s_141452e90_32 *v6;
    struct s_141452e90_33 *v8, *v14;
    uint32_t v10, v17, v23, v27, v30, v38, v41, v45, v48;
    struct s_141452e90_34 *v12;
    bool v16;
    struct s_14135f700_0 *v19;
    struct s_14135f720_0 *v20;
    struct s_141452e90_35 *v32;
    struct s_141452e90_36 *v36;
    struct s_14135f680_0 *v37;
    struct s_141452e90_37 *v47;
    uint64_t local_148;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_ac[4];
    uint8_t local_a8;
    uint16_t local_a6;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    sub_14144e120(local_138, a1 + 32, a1, a3);
    v1 = a4 >= a3 ? a4 : a3;
    if (v1 != -1) {
        v2 = v1 - a3;
    } else {
        v2 = 0x7fffffffffffffff;
    }
    v3 = *(ptr_u *)&g_14251f348;
    shadow_3 = v2;
    v4 = VCALL(v3, 15)(v3, a1) /* likely */;
    local_e8 = 1;
    sub_1413742b0(&local_e0, v4);
    sub_1413742b0(&local_d0, v4);
    v5 = shadow_3;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0xff000000;
    *(uint32_u *)local_ac = 0;
    local_a8 = 0;
    local_a6 = 0;
    shadow_0 = 0;
    if (v5 >= 1) {
        v6 = (struct s_141452e90_32 *)local_100;
        v7 = local_f8;
        v8 = (struct s_141452e90_33 *)local_120;
        v9 = local_108;
        local_148 = (uint64_t)v6;
        v10 = 0;
        do {
            v11 = v6->f0x8_64;
            if (v7 >= v11) break;
            if ((int64_t)v9 >= 0) {
                v12 = (struct s_141452e90_34 *)local_110;
                if (v9 < v12->f0x8_64) {
                    v13 = v12->f0x0_64 + v9 * 24;
                    v11 = *(uint64_u *)v13;
                    if (v7 >= v11) {
                        v14 = *(ptr_u *)(v13 + 16);
                        local_130 = v11;
                        v15 = *(uint64_u *)(v13 + 8);
                        local_128 = v15;
                        v16 = v14 == NULL;
                        if (!v16) {
                            v14->f0x0_32 = v14->f0x0_32 + 1;
                        }
                        if (v8 != NULL) {
                            v17 = v8->f0x0_32;
                            v8->f0x0_32 = v17 - 1;
                            if (v17 == 1) {
                                sub_1413b1650(v8);
                                v18 = *(ptr_u *)&g_14251f348;
                                VCALL(v18, 12)(v18, v8) /* likely */;
                                v10 = shadow_0;
                                v5 = shadow_3;
                            }
                        }
                        local_120 = (uint64_t)v14;
                        if (!v16) {
                            shadow_0 = v10 + 1;
                            if (v10 != 0) {
                                sub_14144e740(&local_e8, sub_1413f1670(v14, local_98, &local_e8));
                                v19 = (struct s_14135f700_0 *)local_68;
                                if (v19 != NULL) {
                                    sub_14135f700(v19);
                                }
                                v20 = (struct s_14135f720_0 *)local_70;
                                if (v20 != NULL) {
                                    sub_14135f720(v20);
                                }
                                v21 = (void *)(local_80 & 0xfffffffffffffffc);
                                v22 = v21 + 8;
                                v23 = *(uint32_u *)v22;
                                *(uint32_u *)v22 = v23 - 1;
                                if (v23 == 1) {
                                    v24 = *(ptr_u *)&g_14251f348;
                                    VCALL(v24, 12)(v24, v21) /* likely */;
                                }
                                v25 = (void *)(local_90 & 0xfffffffffffffffc);
                                v26 = v25 + 8;
                                v27 = *(uint32_u *)v26;
                                *(uint32_u *)v26 = v27 - 1;
                                if (v27 == 1) {
                                    v28 = *(ptr_u *)&g_14251f348;
                                    VCALL(v28, 12)(v28, v25) /* likely */;
                                }
                                v15 = local_128;
                                v11 = local_130;
                                v9 = local_108;
                                v7 = local_f8;
                                v14 = (struct s_141452e90_33 *)local_120;
                            } else {
                                sub_14144e740(&local_e8, v14);
                            }
                            v5 = shadow_3;
                        }
                        v29 = v7;
                        v6 = (struct s_141452e90_32 *)local_148;
                        v8 = v14;
                        v7 = v11;
                        goto L_b32;
                    }
                }
            }
            v15 = v11 - v7;
            local_130 = v7;
            local_128 = v15;
            if (v8 != NULL) {
                v30 = v8->f0x0_32;
                v8->f0x0_32 = v30 - 1;
                if (v30 == 1) {
                    sub_1413b1650(v8);
                    v31 = *(ptr_u *)&g_14251f348;
                    VCALL(v31, 12)(v31, v8) /* likely */;
                    v5 = shadow_3;
                }
            }
            local_120 = 0;
            v29 = v7;
            v8 = NULL;
        L_b32:
            v5 = v5 + (shadow_2 - v15 - v7);
            shadow_2 = v15 + v7;
            shadow_3 = v5;
            if ((int64_t)v9 >= 0) {
                v32 = (struct s_141452e90_35 *)local_110;
                v33 = v32->f0x8_64;
                if (v9 < v33) {
                    v34 = v32->f0x0_64 + v9 * 24;
                    v7 = *(uint64_u *)v34;
                    if (v29 < v7) {
                        local_f8 = v7;
                        goto continue_b39;
                    }
                    v7 = v29 + *(uint64_u *)(v34 + 8);
                    local_f8 = v7;
                    if ((int64_t)v9 >= (int64_t)v33) goto continue_b39;
                    v9 = v9 + 1;
                    local_108 = v9;
                    goto continue_b39;
                }
            }
            v7 = v6->f0x8_64;
            local_f8 = v7;
        continue_b39:
            v10 = shadow_0;
        } while (v5 > 0);
        a2 = (struct s_141452e90_1 *)shadow_1;
    }
    v35 = (void *)local_d8;
    a2->f0x0_32 = 1;
    sub_141375290((void *)a2 + 8, &local_e0, v35);
    sub_141375290((void *)a2 + 24, &local_d0, local_d8);
    v36 = (struct s_141452e90_36 *)local_c0;
    if (v36 != NULL) {
        v36->f0x8_32 = v36->f0x8_32 + 1;
        v36 = (struct s_141452e90_36 *)local_c0;
    }
    v37 = (struct s_14135f680_0 *)local_b8;
    a2->f0x28_64 = (uint64_t)v36;
    if (v37 != NULL) {
        sub_14135f680(v37);
        v37 = (struct s_14135f680_0 *)local_b8;
        v36 = (struct s_141452e90_36 *)local_c0;
    }
    v38 = local_b0;
    a2->f0x30_64 = (uint64_t)v37;
    a2->f0x38_32 = v38;
    a2->f0x3c_16 = *(uint16_u *)local_ac;
    a2->f0x3e_16 = *(uint16_u *)&local_ac[2];
    a2->f0x40_8 = local_a8;
    a2->f0x42_16 = local_a6;
    if (v37 != NULL) {
        sub_14135f700(v37);
        v36 = (struct s_141452e90_36 *)local_c0;
    }
    if (v36 != NULL) {
        sub_14135f720(v36);
    }
    v39 = (void *)(local_d0 & 0xfffffffffffffffc);
    v40 = v39 + 8;
    v41 = *(uint32_u *)v40;
    *(uint32_u *)v40 = v41 - 1;
    if (v41 == 1) {
        v42 = *(ptr_u *)&g_14251f348;
        VCALL(v42, 12)(v42, v39) /* likely */;
    }
    v43 = (void *)(local_e0 & 0xfffffffffffffffc);
    v44 = v43 + 8;
    v45 = *(uint32_u *)v44;
    *(uint32_u *)v44 = v45 - 1;
    if (v45 == 1) {
        v46 = *(ptr_u *)&g_14251f348;
        VCALL(v46, 12)(v46, v43) /* likely */;
    }
    v47 = (struct s_141452e90_37 *)local_120;
    if (v47 != NULL) {
        v48 = v47->f0x0_32;
        v47->f0x0_32 = v48 - 1;
        if (v48 == 1) {
            sub_1413b1650(v47);
            v49 = *(ptr_u *)&g_14251f348;
            VCALL(v49, 12)(v49, v47) /* likely */;
        }
    }
    return a2;
}
