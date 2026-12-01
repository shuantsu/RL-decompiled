/* sub_140f037e0 @ 0x140f037e0
 * 1401 bytes, 66 blocks, 398 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f03872 sub_140324c10
 *   0x140f038c2 sub_140f3bc70
 *   0x140f038d0 sub_140edd7e0
 *   0x140f0392a sub_1402d7bd0
 *   0x140f0394b sub_140324c10
 *   0x140f03999 sub_1402d7bd0
 *   0x140f039ae sub_1402dae00
 *   0x140f03a62 sub_1403a3420
 *   0x140f03b55 sub_140edd7e0
 *   0x140f03c21 sub_1403a3420
 *   0x140f03ca5 sub_1402d7bd0
 *   0x140f03cca sub_140324c10
 *   0x140f03d18 sub_140324820
 *   0x140f03d29 sub_1402d3ad0
 *   0x140f03d39 __security_check_cookie
 * structure: 32 ifs, 0 switches, 4 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140f037e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f037e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f037e0_3) == 12, "");

struct s_140f037e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f037e0_2) == 12, "");

struct s_140f037e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f037e0_1) == 16, "");

struct s_140f037e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f037e0_32) == 24, "");

struct s_140f037e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f037e0_33) == 100, "");

struct s_140f037e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f037e0_34) == 16, "");

// 0x140f037e0 sub_140f037e0 (1401 bytes)
// likely: the result (heuristic)
void *sub_140f037e0(uint64_t a1, struct s_140f037e0_1 *a2, struct s_140f037e0_2 *a3, struct s_140f037e0_3 *a4)
{
    int32_t v1, v2, v5, v6, v8, v12, v15, v16, v17, v18, v23, v29, v34, v35, v39, v45, v48, v58, v61;
    uint32_t v3, v11, v19, v28, v32, v37, v42, v54, v60;
    uint64_t v4, v9, v10, v13, v14, v20, v21, v22, v24, v25, v26, v30, v31, v33, v36, v38, v40, v41, v43,
        v44, v46, v47, v52, v53, v56, v57, v62, v63;
    int64_t v7;
    struct s_140f037e0_32 *v27;
    void *v49, *v50, *v55, *v59;
    struct s_140f037e0_33 *v51;
    uint32_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    local_b0 = (uint64_t)a4;
    local_d8 = (uint64_t)a3;
    local_a8 = (uint64_t)a2;
    local_e0 = (uint64_t)a2;
    v1 = a3->f0x8_32;
    if (v1 != 0) {
        local_f0 = 0;
        *(uint64_u *)local_e8 = 0;
        v2 = a4->f0x8_32;
        if (v1 <= v2) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - v2;
            if (v5 < 1) {
                v3 = 0;
                v4 = 0;
            } else {
                *(uint32_u *)&local_e8[4] = v5;
                v4 = sub_140324c10(0, (uint32_t)(v5 << 3), 8) /* likely */;
                local_f0 = v4;
                v3 = v5;
            }
        }
        local_e0 = (uint64_t)&local_98;
        local_98 = 0;
        local_90 = 0;
        local_8c = 0;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        *(uint64_u *)local_68 = 0;
        local_58 = 0;
        local_50 = 0;
        v6 = a4->f0x8_32;
        if (v6 < 1) {
            v7 = 0;
        } else {
            sub_140f3bc70(&local_98, (uint32_t)v6);
            sub_140edd7e0(&local_98, (uint32_t)v6, 0);
            v7 = local_8c;
        }
        local_f8 = 0;
        if ((int32_t)a4->f0x8_32 < 1) {
            v8 = 0;
        } else {
            local_c8 = 0;
            v9 = 0;
            for (;;) {
                v10 = a4->f0x0_64 + v9;
                if (*(int32_u *)&local_68[4] < 1) {
                    v11 = local_90;
                    v12 = v11 + 1;
                    local_90 = v12;
                    if (v12 > (int32_t)v7) {
                        v13 = sub_1402d7bd0((uint32_t)v12, v7, 24);
                        local_8c = v13;
                        v14 = local_98;
                        if (v14 != 0 || (int32_t)v13 >= 1) {
                            local_98 = sub_140324c10(v14, (uint32_t)(v13 * 3) << 3, 8) /* likely */;
                        }
                    }
                    v15 = *(uint32_u *)local_70;
                    v16 = v15 + 1;
                    *(uint32_u *)local_70 = v16;
                    v17 = *(uint32_u *)&local_70[4];
                    if (v16 > v17) {
                        v18 = (v17 + 31) / 32;
                        v19 = (v15 + 32) / 32;
                        if (v19 > 4) {
                            v20 = sub_1402d7bd0(v19, (uint32_t)v18, 4);
                            v21 = *(uint32_u *)local_70;
                        } else {
                            v20 = 4;
                            v21 = (uint32_t)v16;
                        }
                        *(uint32_u *)&local_70[4] = (uint32_t)v20 << 5;
                        sub_1402dae00(local_88, (uint32_t)(v21 - 1));
                    }
                    v22 = local_78;
                    if (v15 > -1) {
                        v23 = v15;
                    } else {
                        v23 = v15 + 31;
                    }
                    v24 = ((v22 != 0 ? 0 : (uint64_t)local_88) | v22) + ((int64_t)(v23 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 | shl32(1, (uint8_t)((uint32_t)v15 & 0x1f));
                    v25 = v11;
                } else {
                    v25 = *(int32_u *)local_68;
                    *(uint32_u *)local_68 = *(uint32_u *)(local_98 + v25 * 24);
                    *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] - 1;
                }
                v26 = (int64_t)(int32_t)v25 * 24;
                local_b8 = v26;
                v27 = (struct s_140f037e0_32 *)(local_98 + v26);
                v28 = v25;
                if ((int32_t)v25 > -1) {
                    v29 = v28;
                } else {
                    v29 = v25 + 31;
                }
                v30 = (int64_t)(v29 >> 5) << 2;
                local_e0 = v30;
                v31 = local_78;
                v32 = (uint32_t)1 << ((uint8_t)v25 & 0x1f);
                v33 = ((v31 != 0 ? 0 : (uint64_t)local_88) | v31) + v30;
                *(uint32_u *)v33 = *(uint32_u *)v33 | v32;
                if (v27 != NULL) {
                    *(uint128_u *)v27 = *(uint128_u *)v10;
                    v27->f0x10_32 = 0xffffffff;
                }
                v34 = (uint32_t)sub_1403a3420(v27, 16, 0);
                if (local_90 - *(uint32_u *)&local_68[4] != 1) {
                    v35 = local_50;
                    if (v35 != 0) {
                        v36 = local_58;
                        v37 = *(uint32_u *)(((v36 != 0 ? 0 : (uint64_t)local_60) | v36) + ((((int64_t)v35 - 1) & v34) << 2));
                        if (v37 != -1) {
                            v38 = v27->f0x0_64;
                            v39 = v37;
                            for (;;) {
                                v40 = (int64_t)v39 * 24;
                                v41 = local_98 + v40;
                                if (*(uint64_u *)v41 == v38 && *(uint64_u *)(v41 + 8) == v27->f0x8_64) break;
                                v42 = *(uint32_u *)(v41 + 16);
                                if (v42 == -1) goto L_b40;
                                v39 = v42;
                            }
                            if (v39 != -1) {
                                *(uint128_u *)(local_98 + v40) = *(uint128_u *)v27;
                                *(uint32_u *)(local_98 + local_b8) = *(int32_u *)&local_68[4] > 0 ? *(uint32_u *)local_68 : 0xffffffff;
                                *(uint32_u *)local_68 = v25;
                                *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] + 1;
                                v43 = local_78;
                                v44 = ((v43 != 0 ? 0 : (uint64_t)local_88) | v43) + local_e0;
                                *(uint32_u *)v44 = *(uint32_u *)v44 & ~v32;
                                v28 = v39;
                            }
                            if (v39 != -1) goto L_b43;
                        }
                    }
                }
            L_b40:
                if ((uint32_t)sub_140edd7e0(&local_98, local_90 - *(uint32_u *)&local_68[4], 0) == 0) {
                    v45 = (local_50 - 1) & v34;
                    v27->f0x14_32 = v45;
                    v46 = local_58;
                    v27->f0x10_32 = *(uint32_u *)(((v46 != 0 ? 0 : (uint64_t)local_60) | v46) + ((((int64_t)(int32_t)local_50 - 1) & v45) << 2));
                    v47 = local_58;
                    *(uint32_u *)(((v47 != 0 ? 0 : (uint64_t)local_60) | v47) + ((((int64_t)(int32_t)local_50 - 1) & v45) << 2)) = v28;
                }
            L_b43:
                v48 = local_f8 + 1;
                local_f8 = v48;
                v9 = local_c8 + 16;
                local_c8 = v9;
                a4 = (struct s_140f037e0_3 *)local_b0;
                if (v48 >= (int32_t)a4->f0x8_32) break;
                v7 = local_8c;
            }
            a3 = (struct s_140f037e0_2 *)local_d8;
            v8 = *(uint32_u *)local_e8;
        }
        v49 = (void *)a3->f0x0_64;
        v50 = v49 + ((int64_t)(int32_t)a3->f0x8_32 << 3);
        while (v49 != v50) {
            v51 = *(ptr_u *)v49;
            local_d8 = 0;
            local_d0 = (int32_t)v51->f0x60_32;
            if (local_50 != 0) {
                v52 = sub_1403a3420(&local_d8, 16, 0);
                v53 = local_58;
                v54 = *(uint32_u *)(((v53 != 0 ? 0 : (uint64_t)local_60) | v53) + ((((int64_t)(int32_t)local_50 - 1) & (int32_t)v52) << 2));
                v55 = (void *)local_98;
                v56 = local_d0;
                v57 = local_d8;
                v58 = v54;
                while (v58 != -1) {
                    v59 = v55 + (int64_t)v58 * 24;
                    if (*(uint64_u *)v59 == v57 && *(uint64_u *)(v59 + 8) == v56) {
                        if (v58 != -1) goto continue_b61;
                        goto L_b56;
                    }
                    v60 = *(uint32_u *)(v59 + 16);
                    v58 = v60;
                }
            }
        L_b56:
            v61 = v8 + 1;
            *(uint32_u *)local_e8 = v61;
            if (v61 > (int32_t)v3) {
                v62 = sub_1402d7bd0((uint32_t)v61, v3, 8);
                v3 = v62;
                *(uint32_u *)&local_e8[4] = v62;
                if (v4 != 0 || (int32_t)v62 >= 1) {
                    v4 = sub_140324c10(v4, (uint32_t)(v62 << 3), 8) /* likely */;
                    local_f0 = v4;
                }
            }
            *(ptr_u *)(v4 + ((int64_t)v8 << 3)) = v51;
            v8 = v61;
        continue_b61:
            v49 = v49 + 8;
        }
        a2 = (struct s_140f037e0_1 *)local_a8;
        a2->f0x0_64 = v4;
        local_f0 = 0;
        *(uint32_u *)&a2->f0x8_64 = v8;
        *(uint32_u *)((void *)a2 + 12) = v3;
        *(uint64_u *)local_e8 = 0;
        local_50 = 0;
        v63 = local_58;
        if (v63 != 0) {
            sub_140324820(v63) /* likely */;
            local_58 = 0;
        }
        sub_1402d3ad0(&local_98);
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    }
    return (void *)a2;
}
