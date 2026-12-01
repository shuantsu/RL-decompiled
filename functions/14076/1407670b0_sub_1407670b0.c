/* sub_1407670b0 @ 0x1407670b0
 * 1785 bytes, 91 blocks, 462 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407671de sub_1407621a0
 *   0x140767223 sub_1402d7bd0
 *   0x140767249 sub_140324c10
 *   0x1407672c5 sub_140324c10
 *   0x1407672d9 memcpy (import)
 *   0x140767303 sub_1402d7bd0
 *   0x140767324 sub_140324c10
 *   0x140767365 sub_140324c10
 *   0x14076737e sub_140324820
 *   0x1407673e8 sub_1402d86e0
 *   0x14076754f sub_140324960
 *   0x14076757e sub_1402d7bd0
 *   0x1407675a7 sub_140324c10
 *   0x140767606 sub_14042f240
 *   0x14076763c (indirect)
 *   0x140767647 sub_1404a4d70
 *   0x140767672 sub_1402d7bd0
 *   0x140767690 sub_140324c10
 *   0x1407676f1 sub_1402d7bd0
 *   0x140767717 sub_140324c10
 *   0x140767739 sub_140765830
 *   0x140767741 sub_140777e90
 *   0x140767757 sub_140324820
 *   0x140767768 sub_1402d3ad0
 *   0x140767776 sub_140324820
 *   0x140767783 __security_check_cookie
 * structure: 49 ifs, 0 switches, 7 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1407670b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407670b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_1407670b0_36 * */
    uint8_t _pad_0x260[24];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407670b0_0) == 648, "");

struct s_1407670b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407670b0_32) == 32, "");

struct s_1407670b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_1407670b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407670b0_33) == 608, "");

struct s_1407670b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[88];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407670b0_34) == 208, "");

struct s_1407670b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407670b0_35) == 28, "");

struct s_1407670b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[88];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407670b0_36) == 208, "");

struct s_1407670b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_1407670b0_40 * */
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407670b0_37) == 68, "");

struct s_1407670b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407670b0_38) == 640, "");

struct s_1407670b0_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407670b0_0 * */
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* struct s_1407670b0_40 * */
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[16];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407670b0_39) == 72, "");

struct s_1407670b0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407670b0_40) == 32, "");

// 0x1407670b0 sub_1407670b0 (1785 bytes)
// likely: that there is no result (heuristic)
void sub_1407670b0(struct s_1407670b0_0 *a1)
{
    uint32_t v1, v10, v25, v61, v68;
    int32_t v2, v5, v11, v15, v19, v20, v21, v22, v24, v27, v28, v35, v41, v45, v52, v53, v54, v63, v64,
        v65, v70, v71, v72, v73;
    void *v3, *v8, *v17, *v18, *v37, *v42, *v46, *v47, *v48, *v49, *v62, *v69;
    uint64_t v4, v9, v13, v16, v23, v26, v29, v30, v31, v33, v36, v38, v43, v51, v55, v56, v57, v58, v66,
        v67, v74;
    struct s_1407670b0_32 *v6;
    int64_t v7, v44, v50;
    struct s_1407670b0_34 *v12;
    uint16_t v14;
    struct s_1407670b0_36 *v32;
    struct s_1407670b0_37 *v34;
    struct s_1407670b0_39 *v39, *v40;
    struct s_1407670b0_40 *v59, *v60;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_ac[8];
    uint64_t local_a0;
    uint16_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_48;
    uint32_t local_40;

    local_100 = (uint64_t)a1;
    local_f0 = 0;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    local_114 = 0;
    local_108 = (uint64_t)&local_88;
    local_88 = 0;
    local_80 = 0;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    if ((int32_t)a1->f0x280_32 < 1) {
        v1 = 0;
        v2 = 0;
        v3 = NULL;
    } else {
        local_108 = 0;
        v4 = 0;
        v2 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + a1->f0x278_64);
            local_f8 = (uint64_t)v6;
            local_e8 = 0;
            *(uint64_u *)local_e0 = 0;
            local_118 = 0;
            if ((int32_t)v6->f0x18_32 < 1) {
                v7 = 0;
                v8 = NULL;
            } else {
                local_a0 = 0;
                v9 = 0;
                v7 = 0;
                v10 = 0;
                v8 = NULL;
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(local_100 + 600);
                    v13 = v6->f0x10_64 + v9;
                    v14 = *(uint16_u *)v13;
                    if (*(uint64_u *)((int64_t)*(int32_u *)(((uint64_t)v14 << 6) + v12->f0x68_64 + 20) * 96 + v12->f0xc8_64) == v6->f0x8_64) {
                        v15 = (uint32_t)v7 + 1;
                        *(uint32_u *)local_e0 = v15;
                        if (v15 > (int32_t)v10) {
                            v16 = sub_1402d7bd0((uint32_t)v15, v10, 2);
                            *(uint32_u *)&local_e0[4] = v16;
                            if (v8 != NULL || (int32_t)v16 >= 1) {
                                v8 = (void *)sub_140324c10(v8, (uint32_t)(v16 << 1), 8) /* likely */;
                                local_e8 = (uint64_t)v8;
                            }
                            v11 = local_118;
                            v6 = (struct s_1407670b0_32 *)local_f8;
                            v10 = v16;
                        }
                        *(uint16_u *)(v8 + ((int64_t)(int32_t)v7 << 1)) = *(uint16_u *)v13;
                        v7 = (uint32_t)v15;
                    } else {
                        local_98 = v14;
                        local_90 = (uint64_t)v6;
                        sub_1407621a0(&local_88, &local_110, &local_98, 0);
                        v17 = (void *)local_f0;
                        if (v2 >= 1) {
                            v18 = v17;
                            v19 = 0;
                            do {
                                if (*(uint32_u *)v18 == (uint32_t)v5) goto L_b14;
                                v20 = v19 + 1;
                                v18 = v18 + 4;
                                v19 = v20;
                            } while (v19 < v2);
                        }
                        v21 = v2 + 1;
                        *(uint32_u *)local_d0 = v21;
                        v22 = local_114;
                        if (v21 > v22) {
                            v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 4);
                            local_114 = v23;
                            *(uint32_u *)&local_d0[4] = v23;
                            if (v17 != NULL || (int32_t)v23 >= 1) {
                                v17 = (void *)sub_140324c10(v17, (uint32_t)(v23 << 2), 8) /* likely */;
                                local_f0 = (uint64_t)v17;
                                local_d8 = (uint64_t)v17;
                            }
                        }
                        *(uint32_u *)(v17 + ((int64_t)v2 << 2)) = v5;
                        v2 = v21;
                    L_b14:
                        v11 = local_118;
                        v6 = (struct s_1407670b0_32 *)local_f8;
                    }
                    v24 = v11 + 1;
                    local_118 = v24;
                    v9 = local_a0 + 2;
                    local_a0 = v9;
                    v11 = v24;
                } while (v11 < (int32_t)v6->f0x18_32);
                v4 = local_108;
            }
            if ((void *)&v6->f0x10_64 != &local_e8) {
                v6->f0x18_32 = 0;
                v25 = v6->f0x1c_32;
                if ((int32_t)v7 < 1) {
                    if (v25 != 0) {
                        v6->f0x1c_32 = 0;
                        v26 = v6->f0x10_64;
                        if (v26 != 0) {
                            v6->f0x10_64 = sub_140324c10(v26, 0, 8) /* likely */;
                        }
                    }
                } else {
                    if (v25 != (uint32_t)v7) {
                        v6->f0x1c_32 = v7;
                        v6->f0x10_64 = sub_140324c10(v6->f0x10_64, (uint32_t)(v7 << 1), 8) /* likely */;
                    }
                    memcpy(v6->f0x10_64, v8, (int64_t)(int32_t)v7 << 1) /* likely */;
                    v6->f0x18_32 = v7;
                }
            }
            *(uint64_u *)local_e0 = 0;
            if (v8 != NULL) {
                sub_140324820(v8) /* likely */;
                local_e8 = 0;
            }
            v27 = v5 + 1;
            v4 = v4 + 8;
            local_108 = v4;
            a1 = (struct s_1407670b0_0 *)local_100;
            v5 = v27;
        } while (v5 < (int32_t)a1->f0x280_32);
        v1 = *(uint32_u *)local_60;
        v3 = (void *)local_f0;
    }
    local_c8 = (uint64_t)&local_88;
    local_c0 = 0;
    local_bc = 1;
    local_b8 = (uint64_t)local_78;
    local_b0 = 0xffffffff;
    *(uint64_u *)local_ac = 0;
    if (v1 == 0) {
        v28 = 0;
        v29 = (uint64_t)&local_88;
    L_b37:
        if (v28 < 0 || v28 >= *(int32_u *)(local_b8 + 24)) {
            sub_140765830(a1);
            sub_140777e90(a1);
            local_40 = 0;
            v30 = local_48;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                local_48 = 0;
            }
            sub_1402d3ad0(&local_88);
            if (v3 != NULL) {
                sub_140324820(v3) /* likely */;
            }
            return;
        }
        v31 = *(uint64_u *)v29 + (int64_t)v28 * 24;
        v32 = (struct s_1407670b0_36 *)a1->f0x258_64;
        v33 = (int64_t)*(int32_u *)(((uint64_t)*(uint16_u *)v31 << 6) + v32->f0x68_64 + 20) * 96 + v32->f0xc8_64;
        local_108 = v33;
        v34 = *(ptr_u *)(v31 + 8);
        v35 = a1->f0x280_32;
        if (v35 >= 1) {
            v36 = *(uint64_u *)v33;
            local_110 = v36;
            v37 = *(ptr_u *)(local_100 + 632);
            v38 = v35;
            v39 = NULL;
            do {
                v40 = *(ptr_u *)v37;
                if (v40->f0x8_64 != v36) goto continue_b55;
                v41 = v40->f0x28_32;
                if ((uint32_t)v41 != v34->f0x28_32) goto continue_b55;
                if (v41 >= 1) {
                    v42 = (void *)v34->f0x20_64;
                    v43 = v40->f0x20_64 - (uint64_t)v42;
                    v44 = 0;
                    do {
                        if (*(uint64_u *)(v42 + v43) != *(uint64_u *)v42) goto L_b54;
                        v44 = v44 + 1;
                        v42 = v42 + 8;
                    } while (v44 < v41);
                }
                if (v40->f0x30_64 == v34->f0x30_64) {
                    v45 = v40->f0x40_32;
                    if ((uint32_t)v45 == v34->f0x40_32) {
                        if (v45 >= 1) {
                            v46 = (void *)v40->f0x38_64;
                            v47 = (void *)v34->f0x38_64;
                            v48 = v47 + 8;
                            v49 = v46;
                            v50 = 0;
                            do {
                                if (((*(uint32_u *)(v48 + 4) ^ *(uint32_u *)(v49 + 12)) | (*(uint32_u *)(v48 - 4) ^ *(uint32_u *)(v49 + 4)) | (*(uint32_u *)(v47 - (uint64_t)v46 + (uint64_t)v49) ^ *(uint32_u *)v49) | (*(uint32_u *)(v49 + 8) ^ *(uint32_u *)v48)) != 0) goto L_b54;
                                v50 = v50 + 1;
                                v48 = v48 + 16;
                                v49 = v49 + 16;
                            } while (v50 < v45);
                        }
                        v39 = v40;
                    }
                }
            L_b54:
                v36 = local_110;
            continue_b55:
                v37 = v37 + 8;
                v38 = v38 - 1;
            } while (v38 != 0);
            if (v39 != NULL) {
                a1 = (struct s_1407670b0_0 *)local_100;
                goto L_b72;
            }
            v33 = local_108;
        }
        v51 = sub_140324960(128, 8) /* likely */;
        a1 = (struct s_1407670b0_0 *)local_100;
        v52 = a1->f0x280_32;
        v53 = v52 + 1;
        a1->f0x280_32 = v53;
        v54 = a1->f0x284_32;
        if (v53 > v54) {
            v55 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 8);
            a1->f0x284_32 = v55;
            v56 = a1->f0x278_64;
            if (v56 != 0 || (int32_t)v55 >= 1) {
                a1->f0x278_64 = sub_140324c10(v56, (uint32_t)(v55 << 3), 8) /* likely */;
            }
        }
        v57 = (int64_t)v52 << 3;
        *(uint64_u *)(v57 + a1->f0x278_64) = v51;
        v39 = *(ptr_u *)(v57 + a1->f0x278_64);
        if (v39 != NULL) {
            v58 = *(uint64_u *)v33;
            v39->f0x0_64 = (uint64_t)a1;
            v39->f0x8_64 = v58;
            v39->f0x10_64 = 0;
            v39->f0x18_64 = 0;
            v39->f0x20_64 = 0;
            v39->f0x28_64 = 0;
            v39->f0x30_64 = 0;
            v39->f0x38_64 = 0;
            v39->f0x40_64 = 0;
        }
        sub_14042f240((void *)v39 + 32, (void *)v34 + 32);
        v59 = (struct s_1407670b0_40 *)v34->f0x30_64;
        v60 = (struct s_1407670b0_40 *)v39->f0x30_64;
        if (v60 != v59) {
            v39->f0x30_64 = (uint64_t)v59;
            if (v59 != NULL) {
                v59->f0x1c_32 = v59->f0x1c_32 + 1;
            }
            if (v60 != NULL) {
                v61 = v60->f0x1c_32;
                v60->f0x1c_32 = v61 - 1;
                if (v61 == 1) {
                    VCALL(v60, 10)(v60) /* likely */;
                }
            }
        }
        sub_1404a4d70((void *)v39 + 56, (void *)v34 + 56);
    L_b72:
        v62 = *(ptr_u *)local_c8;
        v63 = v39->f0x18_32;
        v64 = v63 + 1;
        v39->f0x18_32 = v64;
        v65 = v39->f0x1c_32;
        if (v64 > v65) {
            v66 = sub_1402d7bd0((uint32_t)v64, (uint32_t)v65, 2);
            v39->f0x1c_32 = v66;
            v67 = v39->f0x10_64;
            if (v67 != 0 || (int32_t)v66 >= 1) {
                v39->f0x10_64 = sub_140324c10(v67, (uint32_t)(v66 << 1), 8) /* likely */;
            }
        }
        *(uint16_u *)(v39->f0x10_64 + ((int64_t)v63 << 1)) = *(uint16_u *)(v62 + (int64_t)*(int32_u *)local_ac * 24);
        v68 = a1->f0x280_32 - 1;
        if (v2 >= 1) {
            v69 = v3;
            v70 = 0;
            do {
                if (*(uint32_u *)v69 == v68) goto L_b85;
                v71 = v70 + 1;
                v69 = v69 + 4;
                v70 = v71;
            } while (v70 < v2);
        }
        v72 = v2 + 1;
        *(uint32_u *)local_d0 = v72;
        v73 = local_114;
        if (v72 > v73) {
            v74 = sub_1402d7bd0((uint32_t)v72, (uint32_t)v73, 4);
            local_114 = v74;
            *(uint32_u *)&local_d0[4] = v74;
            if (v3 != NULL || (int32_t)v74 >= 1) {
                v3 = (void *)sub_140324c10(v3, (uint32_t)(v74 << 2), 8) /* likely */;
                local_d8 = (uint64_t)v3;
            }
        }
        *(uint32_u *)(v3 + ((int64_t)v2 << 2)) = v68;
        v2 = v72;
    L_b85:
        local_b0 = local_b0 & ~local_bc;
    }
    sub_1402d86e0(&local_c0);
    v28 = *(uint32_u *)local_ac;
    v29 = local_c8;
    goto L_b37;
}
