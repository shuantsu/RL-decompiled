/* sub_140781960 @ 0x140781960
 * 1702 bytes, 93 blocks, 493 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140781a16 (indirect)
 *   0x140781a27 sub_1407d3150
 *   0x140781a32 sub_1407d3190
 *   0x140781ae9 sub_1402d7bd0
 *   0x140781b0b sub_140324c10
 *   0x140781b61 sub_1402d7bd0
 *   0x140781b82 sub_140324c10
 *   0x140781bcd sub_1402d7bd0
 *   0x140781be2 sub_1402dae00
 *   0x140781cf9 sub_1402d7bd0
 *   0x140781d1b sub_140324c10
 *   0x140781d71 sub_1402d7bd0
 *   0x140781d92 sub_140324c10
 *   0x140781ddd sub_1402d7bd0
 *   0x140781df2 sub_1402dae00
 *   0x140781e8f sub_140494f90
 *   0x140781f2e sub_1407b0970
 *   0x140781f4c sub_140324820
 *   0x140781f65 sub_140324820
 *   0x140781f8d sub_140324c10
 *   0x140781fae sub_1402dae00
 *   0x140781fbd sub_140324820
 *   0x140781fd3 sub_140324820
 *   0x140781fe0 __security_check_cookie
 * structure: 49 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140781960(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140781960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_140781960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140781960_0) == 928, "");

struct s_140781960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140781960_32) == 188, "");

struct s_140781960_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140781960_33) == 8, "");

struct s_140781960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140781960_34) == 166, "");

struct s_140781960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140781960_35) == 166, "");

struct s_140781960_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140781960_36) == 24, "");

struct s_140781960_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b0970_0 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140781960_37) == 10, "");

struct s_1407b0970_0; /* likely: accessed elsewhere (types.h) */

// 0x140781960 sub_140781960 (1702 bytes)
// likely: that there is no result (heuristic)
void sub_140781960(struct s_140781960_0 *a1)
{
    struct s_140781960_32 *v1;
    uint32_t v2, v3, v13, v16, v23, v32, v46, v49, v56, v65, v75;
    void *v4, *v20, *v39, *v53, *v71;
    uint64_t v5, v12, v15, v21, v26, v27, v33, v34, v35, v37, v38, v41, v43, v45, v48, v54, v59, v60,
        v66, v67, v68, v70, v72, v74, v77, v78, v83, v84, v85, v86;
    int32_t v6, v11, v14, v17, v18, v19, v22, v24, v25, v28, v29, v30, v31, v36, v42, v44, v47, v50, v51,
        v52, v55, v57, v58, v61, v62, v63, v64, v69, v73, v76, v79, v80, v82;
    struct s_140781960_33 *v7;
    struct s_140781960_34 *v8;
    struct s_140781960_35 *v9;
    uint16_t v10;
    struct s_140781960_36 *v40;
    struct s_140781960_37 *v81;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140781960_32 *)a1->f0x398_64;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_b8 = &local_98;
    local_98 = 0;
    *(uint32_u *)local_90 = 0;
    *(uint32_u *)&local_90[4] = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if ((int32_t)v1->f0xb8_32 < 1) {
        v2 = 0;
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v1->f0xb0_64);
            if ((uint32_t)VCALL(v7, 26)(v7, 1) /* likely */ == 0) goto continue_b71;
            v8 = (struct s_140781960_34 *)sub_1407d3150(v7);
            v9 = (struct s_140781960_35 *)sub_1407d3190(v7);
            if (v8 == NULL || v9 == NULL) goto continue_b71;
            v10 = v8->f0xa4_16;
            if (v9->f0xa4_16 == 0) {
                if (v10 == 0) goto continue_b71;
                v11 = local_50;
                if (v11 != 0) {
                    v12 = local_58;
                    v13 = *(uint32_u *)(((v12 != 0 ? 0 : (uint64_t)local_60) | v12) + ((((int64_t)v11 - 1) & (int32_t)(uint64_t)v9) << 2));
                    v14 = v13;
                    while (v14 != -1) {
                        v15 = local_98 + (int64_t)v14 * 24;
                        if (*(uint64_u *)v15 == (uint64_t)v9) {
                            if ((v15 == 0 ? 0 : v15 + 8) != 0) goto continue_b71;
                            break;
                        }
                        v16 = *(uint32_u *)(v15 + 16);
                        v14 = v16;
                    }
                }
                v17 = *(uint32_u *)local_40;
                v18 = v17 + 1;
                *(uint32_u *)local_40 = v18;
                v19 = *(uint32_u *)&local_40[4];
                if (v18 <= v19) {
                    v20 = (void *)local_48;
                } else {
                    v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                    *(uint32_u *)&local_40[4] = v21;
                    v20 = (void *)local_48;
                    if (v20 != NULL || (int32_t)v21 >= 1) {
                        v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 << 3), 8) /* likely */;
                        local_48 = (uint64_t)v20;
                    }
                }
                *(ptr_u *)(v20 + ((int64_t)v17 << 3)) = v9;
                *(ptr_u *)local_a8 = v9;
                *(uint32_u *)&local_a8[8] = v17;
                v22 = *(uint32_u *)&local_68[4];
                if (v22 < 1) {
                    v23 = *(uint32_u *)local_90;
                    v24 = v23 + 1;
                    *(uint32_u *)local_90 = v24;
                    v25 = *(uint32_u *)&local_90[4];
                    if (v24 > v25) {
                        v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 24);
                        *(uint32_u *)&local_90[4] = v26;
                        v27 = local_98;
                        if (v27 != 0 || (int32_t)v26 >= 1) {
                            local_98 = sub_140324c10(v27, (uint32_t)(v26 * 3) << 3, 8) /* likely */;
                        }
                    }
                    v28 = *(uint32_u *)local_70;
                    v29 = v28 + 1;
                    *(uint32_u *)local_70 = v29;
                    v30 = *(uint32_u *)&local_70[4];
                    if (v29 > v30) {
                        v31 = (v30 + 31) / 32;
                        v32 = (v28 + 32) / 32;
                        if (v32 > 4) {
                            v33 = sub_1402d7bd0(v32, (uint32_t)v31, 4);
                            v34 = *(uint32_u *)local_70;
                        } else {
                            v33 = 4;
                            v34 = (uint32_t)v29;
                        }
                        *(uint32_u *)&local_70[4] = (uint32_t)v33 << 5;
                        sub_1402dae00(local_88, (uint32_t)(v34 - 1));
                    }
                    v35 = local_78;
                    if (v28 > -1) {
                        v36 = v28;
                    } else {
                        v36 = v28 + 31;
                    }
                    v37 = ((v35 != 0 ? 0 : (uint64_t)local_88) | v35) + ((int64_t)(v36 >> 5) << 2);
                    *(uint32_u *)v37 = *(uint32_u *)v37 | shl32(1, (uint8_t)((uint32_t)v28 & 0x1f));
                    v38 = v23;
                    v39 = (void *)local_98;
                } else {
                    v38 = *(int32_u *)local_68;
                    v39 = (void *)local_98;
                    *(uint32_u *)local_68 = *(uint32_u *)(v39 + v38 * 24);
                    *(uint32_u *)&local_68[4] = v22 - 1;
                }
                v40 = v39 + (int64_t)(int32_t)v38 * 24;
                v41 = local_78;
                if ((int32_t)v38 > -1) {
                    v42 = v38;
                } else {
                    v42 = v38 + 31;
                }
                v43 = ((v41 != 0 ? 0 : (uint64_t)local_88) | v41) + ((int64_t)(v42 >> 5) << 2);
                *(uint32_u *)v43 = *(uint32_u *)v43 | ((uint32_t)1 << ((uint8_t)v38 & 0x1f));
                if (v40 != NULL) {
                    *(uint128_u *)v40 = *(uint128_u *)local_a8;
                    v40->f0x10_32 = 0xffffffff;
                }
            } else {
                if (v10 != 0) goto continue_b71;
                v44 = local_50;
                if (v44 != 0) {
                    v45 = local_58;
                    v46 = *(uint32_u *)(((v45 != 0 ? 0 : (uint64_t)local_60) | v45) + ((((int64_t)v44 - 1) & (int32_t)(uint64_t)v8) << 2));
                    v47 = v46;
                    while (v47 != -1) {
                        v48 = local_98 + (int64_t)v47 * 24;
                        if (*(uint64_u *)v48 == (uint64_t)v8) {
                            if ((v48 == 0 ? 0 : v48 + 8) != 0) goto continue_b71;
                            break;
                        }
                        v49 = *(uint32_u *)(v48 + 16);
                        v47 = v49;
                    }
                }
                v50 = *(uint32_u *)local_40;
                v51 = v50 + 1;
                *(uint32_u *)local_40 = v51;
                v52 = *(uint32_u *)&local_40[4];
                if (v51 <= v52) {
                    v53 = (void *)local_48;
                } else {
                    v54 = sub_1402d7bd0((uint32_t)v51, (uint32_t)v52, 8);
                    *(uint32_u *)&local_40[4] = v54;
                    v53 = (void *)local_48;
                    if (v53 != NULL || (int32_t)v54 >= 1) {
                        v53 = (void *)sub_140324c10(v53, (uint32_t)(v54 << 3), 8) /* likely */;
                        local_48 = (uint64_t)v53;
                    }
                }
                *(ptr_u *)(v53 + ((int64_t)v50 << 3)) = v8;
                *(ptr_u *)local_b8 = v8;
                *(uint32_u *)&local_b8[8] = v50;
                v55 = *(uint32_u *)&local_68[4];
                if (v55 < 1) {
                    v56 = *(uint32_u *)local_90;
                    v57 = v56 + 1;
                    *(uint32_u *)local_90 = v57;
                    v58 = *(uint32_u *)&local_90[4];
                    if (v57 > v58) {
                        v59 = sub_1402d7bd0((uint32_t)v57, (uint32_t)v58, 24);
                        *(uint32_u *)&local_90[4] = v59;
                        v60 = local_98;
                        if (v60 != 0 || (int32_t)v59 >= 1) {
                            local_98 = sub_140324c10(v60, (uint32_t)(v59 * 3) << 3, 8) /* likely */;
                        }
                    }
                    v61 = *(uint32_u *)local_70;
                    v62 = v61 + 1;
                    *(uint32_u *)local_70 = v62;
                    v63 = *(uint32_u *)&local_70[4];
                    if (v62 > v63) {
                        v64 = (v63 + 31) / 32;
                        v65 = (v61 + 32) / 32;
                        if (v65 > 4) {
                            v66 = sub_1402d7bd0(v65, (uint32_t)v64, 4);
                            v67 = *(uint32_u *)local_70;
                        } else {
                            v66 = 4;
                            v67 = (uint32_t)v62;
                        }
                        *(uint32_u *)&local_70[4] = (uint32_t)v66 << 5;
                        sub_1402dae00(local_88, (uint32_t)(v67 - 1));
                    }
                    v68 = local_78;
                    if (v61 > -1) {
                        v69 = v61;
                    } else {
                        v69 = v61 + 31;
                    }
                    v70 = ((v68 != 0 ? 0 : (uint64_t)local_88) | v68) + ((int64_t)(v69 >> 5) << 2);
                    *(uint32_u *)v70 = *(uint32_u *)v70 | shl32(1, (uint8_t)((uint32_t)v61 & 0x1f));
                    v38 = v56;
                    v71 = (void *)local_98;
                } else {
                    v38 = *(int32_u *)local_68;
                    v71 = (void *)local_98;
                    *(uint32_u *)local_68 = *(uint32_u *)(v71 + v38 * 24);
                    *(uint32_u *)&local_68[4] = v55 - 1;
                }
                v40 = v71 + (int64_t)(int32_t)v38 * 24;
                v72 = local_78;
                if ((int32_t)v38 > -1) {
                    v73 = v38;
                } else {
                    v73 = v38 + 31;
                }
                v74 = ((v72 != 0 ? 0 : (uint64_t)local_88) | v72) + ((int64_t)(v73 >> 5) << 2);
                *(uint32_u *)v74 = *(uint32_u *)v74 | ((uint32_t)1 << ((uint8_t)v38 & 0x1f));
                if (v40 != NULL) {
                    *(uint128_u *)v40 = *(uint128_u *)local_b8;
                    v40->f0x10_32 = 0xffffffff;
                }
            }
            v75 = v40->f0x0_32;
            if ((uint32_t)sub_140494f90(&local_98, *(uint32_u *)local_90 - *(uint32_u *)&local_68[4], 0) == 0) {
                v76 = (local_50 - 1) & v75;
                v40->f0x14_32 = v76;
                v77 = local_58;
                v40->f0x10_32 = *(uint32_u *)(((v77 != 0 ? 0 : (uint64_t)local_60) | v77) + ((((int64_t)(int32_t)local_50 - 1) & v76) << 2));
                v78 = local_58;
                *(uint32_u *)(((v78 != 0 ? 0 : (uint64_t)local_60) | v78) + ((((int64_t)(int32_t)local_50 - 1) & v76) << 2)) = v38;
            }
        continue_b71:
            v79 = v6 + 1;
            v1 = (struct s_140781960_32 *)a1->f0x398_64;
            v5 = v5 + 8;
            v6 = v79;
        } while (v6 < (int32_t)v1->f0xb8_32);
        v2 = *(uint32_u *)local_90;
        v3 = *(uint32_u *)&local_68[4];
        v4 = (void *)local_48;
    }
    if ((int32_t)(v2 - v3) >= 1) {
        v80 = 0;
        do {
            v81 = *(ptr_u *)(v4 + ((int64_t)v80 << 3));
            sub_1407b0970(v81->f0x0_64, v81->f0x8_16);
            v82 = v80 + 1;
            v4 = (void *)local_48;
            v80 = v82;
        } while (v80 < (int32_t)(*(uint32_u *)local_90 - *(uint32_u *)&local_68[4]));
    }
    *(uint64_u *)local_40 = 0;
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
        local_48 = 0;
    }
    local_50 = 0;
    v83 = local_58;
    if (v83 != 0) {
        sub_140324820(v83) /* likely */;
        local_58 = 0;
    }
    *(uint32_u *)local_90 = 0;
    if (*(uint32_u *)&local_90[4] != 0) {
        *(uint32_u *)&local_90[4] = 0;
        v84 = local_98;
        if (v84 != 0) {
            local_98 = sub_140324c10(v84, 0, 8) /* likely */;
        }
    }
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)local_70 = 0;
    if (*(uint32_u *)&local_70[4] != 0) {
        *(uint32_u *)&local_70[4] = 0;
        sub_1402dae00(local_88, 0);
    }
    v85 = local_78;
    if (v85 != 0) {
        sub_140324820(v85) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_90 = 0;
    v86 = local_98;
    if (v86 != 0) {
        sub_140324820(v86) /* likely */;
    }
    return;
}
