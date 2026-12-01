/* sub_140f38090 @ 0x140f38090
 * 1578 bytes, 78 blocks, 445 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9520
 * calls:
 *   0x140f38178 sub_1402d7bd0
 *   0x140f38198 sub_140324c10
 *   0x140f381e3 sub_1402d7bd0
 *   0x140f381f8 sub_1402dae00
 *   0x140f382ad sub_1403a3420
 *   0x140f383ae sub_1403340c0
 *   0x140f38451 sub_140f50dc0
 *   0x140f3845b sub_1403378d0
 *   0x140f38488 sub_140324c10
 *   0x140f38529 sub_1403a3420
 *   0x140f385b3 memmove (import)
 *   0x140f385c7 sub_1402d7bd0
 *   0x140f385eb sub_140324c10
 *   0x140f38614 sub_140324820
 *   0x140f3863c sub_140324c10
 *   0x140f38661 sub_1402dae00
 *   0x140f38670 sub_140324820
 *   0x140f3868a sub_140324820
 *   0x140f3869a __security_check_cookie
 * structure: 39 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140f38090(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f38090_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38090_3) == 12, "");

struct s_140f38090_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38090_2) == 12, "");

struct s_140f38090_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38090_1) == 16, "");

struct s_140f38090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38090_32) == 32, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f38090 sub_140f38090 (1578 bytes)
// likely: the result (heuristic)
struct s_140f38090_1 *sub_140f38090(uint64_t a1, struct s_140f38090_1 *a2, struct s_140f38090_2 *a3, struct s_140f38090_3 *a4)
{
    uint64_t v1, v3, v11, v17, v18, v19, v21, v22, v26, v27, v29, v33, v35, v37, v39, v40, v42, v43, v45,
        v48, v53, v55, v56, v57, v58, v60, v61, v63, v66, v68, v70, v71, v72, v73;
    int32_t v2, v9, v10, v12, v13, v14, v15, v20, v25, v30, v32, v36, v41, v44, v46, v47, v49, v50, v51,
        v52, v54, v62, v65, v67, v69;
    void *v4, *v6;
    int64_t v5;
    uint128_t v7;
    uint32_t v8, v16, v24, v28, v31, v34, v38, v59, v64;
    struct s_140f38090_32 *v23;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_a8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    *(ptr_u *)local_e0 = a4;
    local_d0 = (uint64_t)a3;
    local_c8 = (uint64_t)a2;
    local_c0 = (uint64_t)a2;
    local_f4 = 0;
    *(ptr_u *)local_f0 = &local_98;
    local_98 = 0;
    *(uint32_u *)local_90 = 0;
    *(uint32_u *)&local_90[4] = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_f8 = 0;
    if ((int32_t)a3->f0x8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = NULL;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v1 + a3->f0x0_64);
            v7 = *(uint128_u *)(v6 + 104);
            *(uint128_u *)local_f0 = v7;
            local_a8 = (uint64_t)v6;
            if (v2 < 1) {
                v8 = *(uint32_u *)local_90;
                v9 = v8 + 1;
                *(uint32_u *)local_90 = v9;
                if (v9 > (int32_t)v5) {
                    v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, v5, 32);
                    *(uint32_u *)&local_90[4] = v10;
                    v11 = local_98;
                    if (v11 != 0 || v10 >= 1) {
                        local_98 = sub_140324c10(v11, (uint32_t)(v10 << 5), 8) /* likely */;
                    }
                }
                v12 = *(uint32_u *)local_70;
                v13 = v12 + 1;
                *(uint32_u *)local_70 = v13;
                v14 = *(uint32_u *)&local_70[4];
                if (v13 > v14) {
                    v15 = (v14 + 31) / 32;
                    v16 = (v12 + 32) / 32;
                    if (v16 > 4) {
                        v17 = sub_1402d7bd0(v16, (uint32_t)v15, 4);
                        v18 = *(uint32_u *)local_70;
                    } else {
                        v17 = 4;
                        v18 = (uint32_t)v13;
                    }
                    *(uint32_u *)&local_70[4] = (uint32_t)v17 << 5;
                    sub_1402dae00(local_88, (uint32_t)(v18 - 1));
                }
                v19 = local_78;
                if (v12 > -1) {
                    v20 = v12;
                } else {
                    v20 = v12 + 31;
                }
                v21 = ((v19 != 0 ? 0 : (uint64_t)local_88) | v19) + ((int64_t)(v20 >> 5) << 2);
                *(uint32_u *)v21 = *(uint32_u *)v21 | shl32(1, (uint8_t)((uint32_t)v12 & 0x1f));
                v3 = v8;
                v4 = (void *)local_98;
                v7 = *(uint128_u *)local_f0;
            } else {
                *(uint32_u *)local_68 = *(uint32_u *)(v4 + ((int64_t)(int32_t)v3 << 5));
                *(uint32_u *)&local_68[4] = v2 - 1;
            }
            v22 = (int64_t)(int32_t)v3 << 5;
            v23 = v4 + v22;
            v24 = v3;
            if ((int32_t)v3 > -1) {
                v25 = v24;
            } else {
                v25 = v3 + 31;
            }
            v26 = (int64_t)(v25 >> 5) << 2;
            *(uint64_u *)local_f0 = v26;
            v27 = local_78;
            v28 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
            v29 = ((v27 != 0 ? 0 : (uint64_t)local_88) | v27) + v26;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v28;
            if (v23 != NULL) {
                *(uint128_u *)v23 = v7;
                v23->f0x10_64 = local_a8;
                v23->f0x18_32 = 0xffffffff;
            }
            v30 = (uint32_t)sub_1403a3420(v23, 16, 0);
            v31 = *(uint32_u *)&local_68[4];
            if (*(uint32_u *)local_90 - v31 == 1) {
                v2 = v31;
            } else {
                v32 = local_50;
                if (v32 == 0) {
                    v2 = v31;
                } else {
                    v33 = local_58;
                    v34 = *(uint32_u *)(((v33 != 0 ? 0 : (uint64_t)local_60) | v33) + ((((int64_t)v32 - 1) & v30) << 2));
                    if (v34 == -1) {
                        v2 = v31;
                    } else {
                        v35 = v23->f0x0_64;
                        v4 = (void *)local_98;
                        v36 = v34;
                        for (;;) {
                            v37 = ((int64_t)v36 << 5) + (uint64_t)v4;
                            if (*(uint64_u *)v37 == v35 && *(uint64_u *)(v37 + 8) == v23->f0x8_64) break;
                            v38 = *(uint32_u *)(v37 + 24);
                            if (v38 == -1) {
                                v2 = v31;
                                goto L_b32;
                            }
                            v36 = v38;
                        }
                        if (v36 == -1) {
                            v2 = v31;
                        } else {
                            *(uint128_u *)v37 = *(uint128_u *)v23;
                            *(uint64_u *)(v37 + 16) = v23->f0x10_64;
                            *(uint32_u *)(v22 + local_98) = *(int32_u *)&local_68[4] > 0 ? *(uint32_u *)local_68 : 0xffffffff;
                            *(uint32_u *)local_68 = v3;
                            *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] + 1;
                            v39 = local_78;
                            v40 = ((v39 != 0 ? 0 : (uint64_t)local_88) | v39) + *(uint64_u *)local_f0;
                            *(uint32_u *)v40 = *(uint32_u *)v40 & ~v28;
                            v2 = *(uint32_u *)&local_68[4];
                            v4 = (void *)local_98;
                            v24 = v36;
                        }
                        if (v36 != -1) goto L_b36;
                    }
                }
            }
        L_b32:
            if ((uint32_t)sub_1403340c0(&local_98, *(uint32_u *)local_90 - v2, 0) != 0) {
                v2 = *(uint32_u *)&local_68[4];
                v4 = (void *)local_98;
            } else {
                v41 = (local_50 - 1) & v30;
                v23->f0x1c_32 = v41;
                v42 = local_58;
                v23->f0x18_32 = *(uint32_u *)(((v42 != 0 ? 0 : (uint64_t)local_60) | v42) + ((((int64_t)(int32_t)local_50 - 1) & v41) << 2));
                v43 = local_58;
                *(uint32_u *)(((v43 != 0 ? 0 : (uint64_t)local_60) | v43) + ((((int64_t)(int32_t)local_50 - 1) & v41) << 2)) = v24;
                v2 = *(uint32_u *)&local_68[4];
                v4 = (void *)local_98;
            }
        L_b36:
            v44 = local_f8 + 1;
            local_f8 = v44;
            a3 = (struct s_140f38090_2 *)local_d0;
            if (v44 >= (int32_t)a3->f0x8_32) break;
            v1 = v1 + 8;
            v3 = *(uint32_u *)local_68;
            v5 = *(uint32_u *)&local_90[4];
        }
        a2 = (struct s_140f38090_1 *)local_c8;
        a4 = *(ptr_u *)local_e0;
    }
    sub_1403378d0(sub_140f50dc0(), 0);
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if ((void *)a2 == a4) {
        v45 = 0;
    } else {
        v46 = a4->f0x8_32;
        if (v46 < 1) {
            v45 = 0;
        } else {
            a2->f0xc_32 = v46;
            a2->f0x0_64 = sub_140324c10(0, (uint32_t)(v46 << 4), 8) /* likely */;
            v47 = a4->f0x8_32;
            if (v47 < 1) {
                v45 = (uint32_t)v47;
            } else {
                v48 = 0;
                v49 = 0;
                do {
                    *(uint128_u *)(a2->f0x0_64 + v48) = *(uint128_u *)(v48 + a4->f0x0_64);
                    v50 = v49 + 1;
                    v51 = a4->f0x8_32;
                    v48 = v48 + 16;
                    v49 = v50;
                } while (v49 < v51);
                v45 = (uint32_t)v51;
            }
            a2->f0x8_32 = v45;
        }
    }
    local_f4 = 1;
    v52 = v45 - 1;
    if (v52 >= 0) {
        v53 = (int64_t)v52 << 4;
        v54 = v52;
        v55 = (int64_t)(int32_t)v45 << 4;
        do {
            v56 = v53 + a2->f0x0_64;
            *(uint128_u *)local_e0 = *(uint128_u *)v56;
            if (*(uint64_u *)v56 == 0 && *(uint64_u *)(v56 + 8) < 0x10001) goto continue_b65;
            if (local_50 != 0) {
                v57 = sub_1403a3420(local_e0, 16, 0);
                v58 = local_58;
                v59 = *(uint32_u *)(((v58 != 0 ? 0 : (uint64_t)local_60) | v58) + ((((int64_t)(int32_t)local_50 - 1) & (int32_t)v57) << 2));
                if (v59 != -1) {
                    v60 = *(uint64_u *)&local_e0[8];
                    v61 = *(uint64_u *)local_e0;
                    v62 = v59;
                    for (;;) {
                        v63 = local_98 + ((int64_t)v62 << 5);
                        if (*(uint64_u *)v63 == v61 && *(uint64_u *)(v63 + 8) == v60) break;
                        v64 = *(uint32_u *)(v63 + 24);
                        if (v64 == -1) goto L_b59;
                        v62 = v64;
                    }
                    if (v62 != -1 && (v63 == 0 ? 0 : v63 + 16) != 0) goto continue_b65;
                }
            }
        L_b59:
            v65 = ~v54 + a2->f0x8_32;
            if (v65 != 0) {
                v66 = a2->f0x0_64;
                memmove(v66 + v53, v66 + v55, (int64_t)v65 << 4) /* likely */;
            }
            a2->f0x8_32 = a2->f0x8_32 - 1;
            v67 = (uint32_t)sub_1402d7bd0(a2->f0x8_32, a2->f0xc_32, 16);
            if ((uint32_t)v67 == a2->f0xc_32) goto continue_b65;
            a2->f0xc_32 = v67;
            v68 = a2->f0x0_64;
            if (v68 != 0 || v67 >= 1) {
                a2->f0x0_64 = sub_140324c10(v68, (uint32_t)(v67 << 4), 8) /* likely */;
            }
        continue_b65:
            v69 = v54 - 1;
            v53 = v53 - 16;
            v54 = v69;
            v55 = v55 - 16;
        } while (v54 > -1);
    }
    local_50 = 0;
    v70 = local_58;
    if (v70 != 0) {
        sub_140324820(v70) /* likely */;
        local_58 = 0;
    }
    *(uint32_u *)local_90 = 0;
    if (*(uint32_u *)&local_90[4] != 0) {
        *(uint32_u *)&local_90[4] = 0;
        v71 = local_98;
        if (v71 != 0) {
            local_98 = sub_140324c10(v71, 0, 8) /* likely */;
        }
    }
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)local_70 = 0;
    if (*(uint32_u *)&local_70[4] != 0) {
        *(uint32_u *)&local_70[4] = 0;
        sub_1402dae00(local_88, 0);
    }
    v72 = local_78;
    if (v72 != 0) {
        sub_140324820(v72) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_90 = 0;
    v73 = local_98;
    if (v73 != 0) {
        sub_140324820(v73) /* likely */;
    }
    return a2;
}
