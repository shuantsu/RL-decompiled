/* class_14201eb68::vf2 @ 0x141509670
 * name: class_14201eb68::vf2 (vtable); C name class_14201eb68__vf2
 * 1649 bytes, 109 blocks, 446 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141509713 sub_1414e0210
 *   0x14150975d sub_14151f780
 *   0x141509770 sub_141384160
 *   0x141509794 sub_14135f720
 *   0x14150979c sub_14135f720
 *   0x1415097ad (indirect)
 *   0x1415097bf (indirect)
 *   0x1415097c8 (indirect)
 *   0x1415097fd sub_1414f5dd0
 *   0x14150981a (indirect)
 *   0x141509823 (indirect)
 *   0x14150983f (indirect)
 *   0x141509880 sub_141521110
 *   0x1415098f8 sub_1414e0210
 *   0x14150991a sub_14151f780
 *   0x14150993e sub_14151f780
 *   0x14150994d sub_1414e77a0
 *   0x14150997c sub_1413cda30
 *   0x1415099ac (indirect)
 *   0x1415099b5 (indirect)
 *   0x1415099c5 sub_14135f720
 *   0x1415099d5 sub_1414f5dd0
 *   0x1415099e5 (indirect)
 *   0x1415099fc (indirect)
 *   0x141509a05 (indirect)
 *   0x141509a5b sub_141517940
 *   0x141509a6c sub_1414d64f0
 *   0x141509ae6 (indirect)
 *   0x141509b15 sub_14151f780
 *   0x141509b43 sub_14151f780
 *   0x141509b58 sub_1414e77a0
 *   0x141509b6d sub_1415147e0
 *   0x141509b82 sub_1414e77a0
 *   0x141509c34 sub_14135f720
 *   0x141509c58 sub_14151f780
 *   0x141509c86 sub_14151f780
 *   0x141509cb3 sub_14151f780
 * structure: 58 ifs, 0 switches, 2 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * class: class_14201eb68 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14201eb68 vtable_14201eb68 [code]
 * interface:
 *   signature: i8@rax class_14201eb68__vf2(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201eb68; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x40_64, f0x48_32, f0x58_64, f0x60_64, f0x70_64, f0x78_8, f0x79_8 */

struct s_141509670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[576];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_1) == 616, "");

struct s_141509670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_32) == 28, "");

struct s_141509670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[97];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_33) == 110, "");

struct s_141521110_2; /* likely: accessed elsewhere (types.h) */

struct s_1414f5dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141509670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_34) == 110, "");

struct s_141509670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_35) == 28, "");

struct s_141509670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_36) == 28, "");

struct s_141509670_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[2];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_37) == 110, "");

struct s_141509670_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_38) == 28, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_141509670_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414d64f0_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_39) == 32, "");

struct s_141509670_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_40) == 110, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141509670_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141509670_45 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_41) == 52, "");

struct s_141509670_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_42) == 28, "");

struct s_141509670_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_43) == 28, "");

struct s_141509670_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_44) == 28, "");

struct s_141509670_45 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509670_45) == 1, "");

// 0x141509670 class_14201eb68__vf2 (1649 bytes)
// likely: the result (heuristic)
int8_t class_14201eb68__vf2(struct class_14201eb68 *this, struct s_141509670_1 *a2, float a3)
{
    uint64_t v1, v16, v23, v43, v47, v51, v53, v63, v64, v65, v66, v67, v68, v69;
    uint8_t v2, v24, v26, v27, v54, v55, v73;
    struct s_141509670_32 *v3, *v4;
    bool v5, v11, v28, v41;
    uint32_t v6, v7, v29, v30, v52, v57, v59, v60, v70, v71, v72;
    void *v8, *v15, *v17, *v18, *v21, *v22, *v36, *v38, *v39, *v45;
    struct s_141521110_2 *v9;
    struct s_141509670_33 *v10;
    struct s_141509670_38 *v12;
    struct s_141509670_36 *v13;
    struct s_141509670_42 *v14;
    struct s_1414f5dd0_0 *v19;
    struct s_141509670_34 *v20;
    struct s_141509670_35 *v25;
    struct s_141509670_37 *v31, *v34, *v35;
    struct s_141509670_39 *v32;
    struct s_1413cda30_0 *v33;
    struct s_141509670_40 *v37;
    int32_t v40, v42, v44, v49;
    struct s_1414d64f0_1 *v46;
    struct s_1414d64f0_0 *v48;
    struct s_141509670_41 *v50;
    struct s_141509670_43 *v56;
    struct s_141509670_44 *v58;
    struct s_141509670_45 *v61;
    float v62;
    uint8_t local_f8[16];
    uint8_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8;
    uint8_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (this->f0x78_8 != 0) {
        local_a0 = a2->f0x18_64;
        v1 = a2->f0x260_64;
        local_98 = v1;
        if (v1 < this->f0x60_64) {
            v2 = 0;
            return v2;
        }
        local_c8 = 0;
        local_e0 = 0;
        *(uint128_u *)local_d8 = 0;
        shadow_3 = 0;
        if (this->f0x10_64 == 0) {
            v3 = (struct s_141509670_32 *)this->f0x28_64;
            if (v3 != NULL) {
                v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
            }
            v4 = (struct s_141509670_32 *)this->f0x28_64;
            v5 = v4 == NULL;
            if (!v5) {
                v6 = v4->f0x18_32 + 1;
                v7 = v6 & 0x8fffffff;
                v4->f0x18_32 = v7;
                if (!v5) {
                    if ((v6 & 0x3ffffff) != 0) {
                        v4->f0x18_32 = v7 - 1;
                        sub_14151f780(v4);
                    }
                    v8 = (void *)v4 + 32;
                    v9 = NULL;
                    v10 = NULL;
                    goto L_b15;
                }
            }
            sub_141384160((void *)this + 48, &shadow_0);
            v10 = (struct s_141509670_33 *)shadow_0;
            v11 = v10 == NULL;
            if (v11) {
                v12 = *(ptr_u *)local_d8;
                this->f0x78_8 = 0;
                v13 = NULL;
                v14 = *(ptr_u *)&local_d8[8];
                goto L_b80;
            }
            v10->f0x8_32 = v10->f0x8_32 + 1;
            v10->f0x8_32 = v10->f0x8_32 + 1;
            if (v11) {
                v12 = *(ptr_u *)local_d8;
                this->f0x78_8 = 0;
                v13 = NULL;
                v14 = *(ptr_u *)&local_d8[8];
                goto L_b80;
            }
            sub_14135f720(v10);
            sub_14135f720(v10);
            v15 = (void *)v10 + ((uint64_t)v10->f0x6d_8 << 2);
            v16 = VCALL(v15, 1)(v15) /* likely */;
            v17 = (void *)v10 + ((uint64_t)v10->f0x6d_8 << 2);
            v18 = (void *)VCALL(v17, 1)(v17) /* likely */;
            v9 = (struct s_141521110_2 *)VCALL(v18, 30)(v18) /* likely */;
            shadow_3 = (uint64_t)v9;
            v8 = (void *)(v16 == 0 ? 0 : v16 + 8);
        L_b15:
            local_e0 = (uint64_t)v8;
            if (v8 == NULL) {
                v12 = *(ptr_u *)local_d8;
                this->f0x78_8 = 0;
                v13 = NULL;
                v14 = *(ptr_u *)&local_d8[8];
                goto L_b80;
            }
            v19 = (struct s_1414f5dd0_0 *)local_a0;
            local_c0 = 0;
            v20 = (struct s_141509670_34 *)sub_1414f5dd0(v19, 0);
            if (v20 != NULL) {
                v21 = (void *)v20 + ((uint64_t)v20->f0x6d_8 << 2);
                v22 = (void *)VCALL(v21, 1)(v21, 0) /* likely */;
            } else {
                v22 = NULL;
            }
            v23 = VCALL(v22, 30)(v22) /* likely */;
            if ((uint8_t)VCALL(v8, 11)(v8, v23 + 232, (void *)this + 56, &local_c0) /* likely */ == 0) {
                v13 = NULL;
            } else {
                v24 = local_c0;
                if (v24 == 8) {
                    v13 = (struct s_141509670_36 *)local_b8;
                    local_e8 = 0;
                    *(ptr_u *)local_f8 = v13;
                    if (v13 != NULL) {
                        v13->f0x18_32 = v13->f0x18_32 + 1;
                        v13->f0x18_32 = v13->f0x18_32 & 0x8fffffff;
                    }
                    v25 = (struct s_141509670_35 *)local_b0;
                    *(uint64_u *)&local_f8[8] = 0;
                    if (v25 == NULL) {
                        v26 = 0;
                        v25 = NULL;
                    } else {
                        v27 = local_a8 & 1;
                        *(ptr_u *)&local_f8[8] = v25;
                        v28 = v27 != 0;
                        v26 = v28;
                        local_e8 = v28;
                        if (!v28) {
                            v25->f0x18_32 = v25->f0x18_32 + 1;
                            v25->f0x18_32 = v25->f0x18_32 & 0x8fffffff;
                        }
                    }
                } else if (v24 == 11) {
                    sub_141521110(&local_c0, local_f8, v9);
                    v26 = local_e8;
                    v13 = *(ptr_u *)local_f8;
                    v25 = *(ptr_u *)&local_f8[8];
                } else {
                    *(uint128_u *)local_f8 = 0;
                    v25 = *(ptr_u *)&local_f8[8];
                    v13 = *(ptr_u *)local_f8;
                    local_e8 = 0;
                    v26 = 0;
                }
                sub_1414e0210(local_d8, local_f8);
                if ((v26 & 2) == 0 && v13 != NULL) {
                    v29 = v13->f0x18_32;
                    if ((v29 & 0x3ffffff) != 0) {
                        v13->f0x18_32 = v29 - 1;
                        sub_14151f780(v13);
                    }
                }
                if ((v26 & 1) == 0 && v25 != NULL) {
                    v30 = v25->f0x18_32;
                    if ((v30 & 0x3ffffff) != 0) {
                        v25->f0x18_32 = v30 - 1;
                        sub_14151f780(v25);
                    }
                }
            }
            if (local_c0 >= 5) {
                sub_1414e77a0(&local_c0);
            }
            v31 = (struct s_141509670_37 *)shadow_3;
        } else {
            sub_1414e0210(local_d8, (void *)this + 16);
            v31 = NULL;
            v13 = NULL;
            v10 = NULL;
            v4 = NULL;
        }
        v12 = *(ptr_u *)local_d8;
        if (v12 == NULL) {
            v14 = *(ptr_u *)&local_d8[8];
        } else {
            local_c0 = 0;
            if (v31 != NULL) {
                v32 = (struct s_141509670_39 *)shadow_3;
            } else {
                v33 = (struct s_1413cda30_0 *)this->f0x70_64;
                if (v33 != NULL) {
                    v34 = (struct s_141509670_37 *)sub_1413cda30(v33, a2);
                    if (v34 != NULL) {
                        v34->f0x8_32 = v34->f0x8_32 + 1;
                        v35 = v34->f0x6a_8 >> 7 != 0 ? v34 : v31;
                        if (v35 != NULL) {
                            v36 = (void *)v35 + ((uint64_t)v35->f0x6d_8 << 2);
                            v35 = (struct s_141509670_37 *)VCALL(v36, 1)(v36) /* likely */;
                        }
                        v32 = (struct s_141509670_39 *)VCALL(v35, 30)(v35) /* likely */;
                        shadow_3 = (uint64_t)v32;
                        sub_14135f720(v34);
                        if (v32 != NULL) goto L_b52;
                    }
                }
                v37 = (struct s_141509670_40 *)sub_1414f5dd0(local_a0, 0);
                if (v37 != NULL) {
                    v38 = (void *)v37 + ((uint64_t)v37->f0x6d_8 << 2);
                    v39 = (void *)VCALL(v38, 1)(v38, 0) /* likely */;
                    v32 = (struct s_141509670_39 *)VCALL(v39, 30)(v39) /* likely */;
                    shadow_3 = (uint64_t)v32;
                } else {
                    v32 = (struct s_141509670_39 *)VCALL(v37, 30)(v37, 0) /* likely */;
                    shadow_3 = (uint64_t)v32;
                }
            }
        L_b52:
            v40 = this->f0x48_32;
            v41 = v40 < 1;
            if (!v41) {
                v42 = v40 - 1;
                if (v42 >= 0) {
                    v43 = (int64_t)v42 << 5;
                    v44 = v42;
                    do {
                        v45 = (void *)this->f0x40_64;
                        v32->f0x8_64 = v32->f0x8_64 + 32;
                        v46 = v45 + v43;
                        v47 = v32->f0x8_64;
                        shadow_0 = (uint64_t)v46;
                        if (v47 >= v32->f0x18_64) {
                            sub_141517940((void *)v32 + 8);
                            v46 = (struct s_1414d64f0_1 *)shadow_0;
                        }
                        v48 = (struct s_1414d64f0_0 *)v32->f0x8_64;
                        if (v48 != NULL) {
                            sub_1414d64f0(v48, v46);
                        }
                        v49 = v44 - 1;
                        v43 = v43 - 32;
                        v44 = v49;
                    } while (v44 > -1);
                    v12 = *(ptr_u *)local_d8;
                }
            }
            v50 = (struct s_141509670_41 *)shadow_3;
            v51 = v50->f0x8_64 - v50->f0x10_64;
            v14 = *(ptr_u *)&local_d8[8];
            v52 = v50->f0x30_32 << 5;
            local_90 = (uint64_t)&g_14201a6a0;
            local_88 = (uint64_t)&local_c0;
            v53 = local_e0;
            local_54 = v52 - 32 + (uint32_t)(v51 >> 5);
            local_60 = (uint64_t)v50;
            local_80 = v53;
            local_68 = 0;
            *(uint128_u *)local_78 = 0;
            local_58 = v40;
            VCALL(v12, 10)(v12, &local_90, v14, 0) /* likely */;
            v54 = local_68;
            local_90 = (uint64_t)&g_14201a6a0;
            if ((v54 & 2) != 0) {
                v55 = v54;
            } else {
                v56 = *(ptr_u *)local_78;
                if (v56 == NULL) {
                    v55 = v54;
                } else {
                    v57 = v56->f0x18_32;
                    if ((v57 & 0x3ffffff) == 0) {
                        v55 = v54;
                    } else {
                        v56->f0x18_32 = v57 - 1;
                        sub_14151f780(v56);
                        v55 = local_68;
                    }
                }
            }
            *(uint64_u *)local_78 = 0;
            if ((v55 & 1) == 0) {
                v58 = *(ptr_u *)&local_78[8];
                if (v58 != NULL) {
                    v59 = v58->f0x18_32;
                    if ((v59 & 0x3ffffff) != 0) {
                        v58->f0x18_32 = v59 - 1;
                        sub_14151f780(v58);
                    }
                }
            }
            if (!v41) {
                v60 = v40;
                do {
                    v61 = (struct s_141509670_45 *)v50->f0x8_64;
                    if (v61->f0x0_8 >= 5) {
                        sub_1414e77a0(v61);
                    }
                    v50->f0x8_64 = v50->f0x8_64 - 32;
                    if (v50->f0x8_64 < v50->f0x10_64) {
                        sub_1415147e0((void *)v50 + 8);
                    }
                    v60 = v60 - 1;
                } while (v60 != 0);
            }
            if (local_c0 < 5) {
                v13 = (void *)v50 + 8;
            } else {
                sub_1414e77a0(&local_c0);
                v13 = (void *)v50 + 8;
            }
        }
    L_b80:
        if (this->f0x79_8 == 0) {
            v62 = a3 * 1000000.0f;
            if (!(v62 >= 9.223372e18f)) {
                v63 = 0;
            } else {
                v62 = v62 - 9.223372e18f;
                if (v62 >= 9.223372e18f) {
                    v63 = 0;
                } else {
                    v63 = 0x8000000000000000;
                }
            }
            v64 = this->f0x58_64;
            v65 = (f32_to_i64_trunc(v62) + v63) / 10;
            if (v64 < v65) {
                v64 = (uint32_t)v65;
            }
            v66 = local_98;
            if (v64 == 0) {
                this->f0x60_64 = v66;
            } else {
                v67 = this->f0x60_64;
                v68 = v64 - v67 + v66;
                v69 = v68 % v64;
                if (v68 == v69) {
                    this->f0x60_64 = v66;
                } else {
                    this->f0x60_64 = v67 + (v68 - v69);
                }
            }
        } else {
            this->f0x78_8 = 0;
        }
        if (v10 != NULL) {
            sub_14135f720(v10);
        }
        if (v4 != NULL) {
            v70 = v4->f0x18_32;
            if ((v70 & 0x3ffffff) != 0) {
                v4->f0x18_32 = v70 - 1;
                sub_14151f780(v4);
            }
        }
        if ((local_c8 & 2) == 0 && v12 != NULL) {
            v71 = v12->f0x18_32;
            if ((v71 & 0x3ffffff) != 0) {
                v12->f0x18_32 = v71 - 1;
                sub_14151f780(v12);
            }
        }
        if ((local_c8 & 1) == 0 && v14 != NULL) {
            v72 = v14->f0x18_32;
            if ((v72 & 0x3ffffff) != 0) {
                v14->f0x18_32 = v72 - 1;
                sub_14151f780(v14);
            }
        }
        v2 = 1;
        v73 = v2;
    } else {
        v73 = 0;
    }
    return v73;
}
