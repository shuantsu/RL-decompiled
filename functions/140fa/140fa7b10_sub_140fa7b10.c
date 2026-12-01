/* sub_140fa7b10 @ 0x140fa7b10
 * 1949 bytes, 114 blocks, 487 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa7b49 sub_140fabf00
 *   0x140fa7b76 sub_14100f060
 *   0x140fa7d3a sub_14100f060
 *   0x140fa7e76 sub_140fa4050
 *   0x140fa7f0e sub_140fa4050
 *   0x140fa7f81 sub_140fa4050
 *   0x140fa80a2 sub_140fa4050
 *   0x140fa810a sub_140fa4050
 *   0x140fa8172 sub_140fa4050
 *   0x140fa81c0 sub_140fa4050
 * structure: 63 ifs, 0 switches, 1 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x142517bd8 g_142517bd8 read 8
 * interface:
 *   signature: i32@rax sub_140fa7b10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa7b10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fa7b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[380];
    uint8_t f0x17c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7b10_0) == 381, "");

struct s_140fa7b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[472];
    uint8_t f0x1f8_8;
    uint8_t f0x1f9_8;
    uint8_t f0x1fa_8;
    uint8_t _pad_0x1fb[4];
    uint8_t f0x1ff_8;
    uint8_t _pad_0x200[2];
    uint8_t f0x202_8;
    uint8_t _pad_0x203[2];
    uint8_t f0x205_8;
    uint8_t _pad_0x206[2];
    uint8_t f0x208_8;
    uint8_t _pad_0x209[2];
    uint8_t f0x20b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7b10_32) == 524, "");

struct s_14100f060_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa7b10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7b10_33) == 20, "");

struct s_140fa7b10_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[2];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7b10_34) == 88, "");

struct s_140fa7b10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7b10_35) == 20, "");

struct s_140fa7b10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7b10_36) == 20, "");

struct s_140fa7b10_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[2];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7b10_37) == 88, "");

struct s_140fa7b10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7b10_38) == 12, "");

struct s_140fa7b10_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7b10_39) == 20, "");

struct s_140fa7b10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7b10_40) == 20, "");

struct s_140fa7b10_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7b10_41) == 20, "");

struct s_140fa7b10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    union { uint32_t f0x170_32; float f0x170_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7b10_42) == 372, "");

struct s_140fa7b10_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7b10_43) == 12, "");

// 0x140fa7b10 sub_140fa7b10 (1949 bytes)
// likely: the result (heuristic)
int32_t sub_140fa7b10(struct s_140fa7b10_0 *a1, void *a2)
{
    uint8_t v1, v9, v10, v11, v13, v15, v17, v18, v19, v35;
    struct s_140fa7b10_35 *v2, *v7;
    struct s_140fa7b10_33 *v3;
    struct s_140fa7b10_36 *v4, *v6;
    struct s_140fa7b10_32 *v5;
    struct s_14100f060_0 *v8;
    void *v12, *v14;
    struct s_140fa7b10_34 *v16;
    uint64_t v20, v21, v24, v28, v30, v31, v47, v48, v50, v54, v55, v57, v61, v64, v65, v67, v71, v72,
        v74;
    uint32_t v22, v25, v29, v43;
    struct s_140fa7b10_37 *v23;
    uint128_t v26, v32, v34;
    struct s_140fa7b10_39 *v27;
    struct s_140fa7b10_41 *v33;
    float v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v49, v51, v52, v53, v56, v58, v59, v60, v62,
        v63, v66, v68, v69, v73, v75;
    struct s_140fa7b10_43 *v70;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if ((a1->f0x17c_8 & 0x40) == 0) {
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0;
        local_110 = 0;
        v1 = (uint8_t)sub_14100f060(a1);
        v2 = NULL;
        v3 = NULL;
        v4 = NULL;
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
    } else {
        v5 = (struct s_140fa7b10_32 *)sub_140fabf00((void *)a1 + 360);
        v8 = (struct s_14100f060_0 *)shadow_0;
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0;
        local_110 = 0;
        v9 = (uint8_t)sub_14100f060(v8);
        if (v5 != NULL) {
            v10 = v5->f0x1f8_8;
            if (v10 == 255) {
                local_108 = 0;
                v3 = NULL;
            } else {
                v3 = (void *)v5 + ((uint64_t)v10 + 2) * 24;
                local_108 = (uint64_t)v3;
                if (v3->f0x0_64 == 0) {
                    local_108 = 0;
                    v3 = NULL;
                }
            }
            v11 = v5->f0x1f9_8;
            if (v11 == 255) {
                local_100 = 0;
            } else {
                v12 = (void *)v5 + ((uint64_t)v11 + 2) * 24;
                local_100 = (uint64_t)v12;
                if (*(uint64_u *)v12 == 0) {
                    local_100 = 0;
                }
            }
            v13 = v5->f0x1fa_8;
            if (v13 == 255) {
                local_f8 = 0;
            } else {
                v14 = (void *)v5 + ((uint64_t)v13 + 2) * 24;
                local_f8 = (uint64_t)v14;
                if (*(uint64_u *)v14 == 0) {
                    local_f8 = 0;
                }
            }
            if (v9 != 0) {
                v4 = NULL;
                v6 = NULL;
                v2 = NULL;
                v7 = NULL;
            } else {
                v15 = v5->f0x1ff_8;
                v16 = *(ptr_u *)&g_142517bd8;
                if (v15 != 254) {
                    if (v15 == 255) {
                        v2 = NULL;
                    } else {
                        v2 = (void *)v5 + ((uint64_t)v15 + 2) * 24;
                        if (v2->f0x0_64 == 0) {
                            v2 = NULL;
                        }
                    }
                } else if (v16->f0x0_8 == 0) {
                    v2 = NULL;
                } else if (v16->f0x8_64 == 0) {
                    v2 = NULL;
                } else {
                    v2 = (void *)v16 + 8;
                }
                v17 = v5->f0x205_8;
                if (v17 != 254) {
                    if (v17 == 255) {
                        v7 = NULL;
                    } else {
                        v7 = (void *)v5 + ((uint64_t)v17 + 2) * 24;
                        if (v7->f0x0_64 == 0) {
                            v7 = NULL;
                        }
                    }
                } else if (v16->f0x0_8 == 0) {
                    v7 = NULL;
                } else if (v16->f0x8_64 == 0) {
                    v7 = NULL;
                } else {
                    v7 = (void *)v16 + 8;
                }
                v18 = v5->f0x202_8;
                local_110 = 0;
                if (v18 != 254) {
                    if (v18 == 255) {
                        local_110 = 0;
                        v4 = NULL;
                    } else {
                        v4 = (void *)v5 + ((uint64_t)v18 + 2) * 24;
                        local_110 = (uint64_t)v4;
                        if (v4->f0x0_64 == 0) {
                            local_110 = 0;
                            v4 = NULL;
                        }
                    }
                } else if (v16->f0x3_8 == 0) {
                    v4 = NULL;
                } else if (v16->f0x50_64 == 0) {
                    v4 = NULL;
                } else {
                    local_110 = (uint64_t)&v16->f0x50_64;
                    v4 = (void *)v16 + 80;
                }
                v19 = v5->f0x208_8;
                if (v19 == 254) {
                    if (v16->f0x3_8 == 0) {
                        v6 = NULL;
                        v20 = *(uint64_u *)a2;
                        v21 = v20;
                        v22 = 0;
                        goto L_b57;
                    }
                    if (v16->f0x50_64 == 0) {
                        v6 = NULL;
                        v20 = *(uint64_u *)a2;
                        v21 = v20;
                        v22 = 0;
                        goto L_b57;
                    }
                    v20 = *(uint64_u *)a2;
                    v21 = v20;
                    v22 = 0;
                    v6 = (void *)v16 + 80;
                    goto L_b57;
                }
                if (v19 == 255) {
                    v6 = NULL;
                    v20 = *(uint64_u *)a2;
                    v21 = v20;
                    v22 = 0;
                    goto L_b57;
                }
                v6 = (void *)v5 + ((uint64_t)v19 + 2) * 24;
                if (v6->f0x0_64 != 0) {
                    v20 = *(uint64_u *)a2;
                    v21 = v20;
                    v22 = 0;
                    goto L_b57;
                }
                v6 = NULL;
            }
            v20 = *(uint64_u *)a2;
            v21 = v20;
            v22 = 0;
            goto L_b57;
        }
        v1 = v9;
        v2 = NULL;
        v3 = NULL;
        v4 = NULL;
        v6 = NULL;
        v7 = NULL;
    }
    if (v1 == 0) {
        v23 = *(ptr_u *)&g_142517bd8;
        if (v23->f0x0_8 != v1) {
            v2 = v23->f0x8_64 != 0 ? (void *)v23 + 8 : v2;
        }
        if (v23->f0x3_8 != 0) {
            if (v23->f0x50_64 != 0) {
                local_110 = (uint64_t)&v23->f0x50_64;
                v4 = (void *)v23 + 80;
                v6 = (void *)v23 + 80;
            }
        }
        v20 = *(uint64_u *)a2;
        v21 = v20;
        v22 = (uint32_t)(uint64_t)v3;
        v7 = v2;
        shadow_2 = 0;
        goto L_b50;
    }
    v20 = *(uint64_u *)a2;
    local_108 = (uint64_t)v3;
    local_100 = (uint64_t)v3;
    local_f8 = (uint64_t)v3;
    local_110 = (uint64_t)v4;
    if (v5 == NULL) {
        v21 = v20;
        v22 = (uint32_t)(uint64_t)v3;
        shadow_2 = 0;
        goto L_b50;
    }
    v21 = v20;
    v22 = (uint32_t)(uint64_t)v3;
L_b57:
    if ((v5->f0x20b_8 & 1) == 0) {
        shadow_2 = 0;
    } else {
        shadow_2 = 1;
    }
L_b50:
    v24 = *(uint32_u *)(shadow_1 + 8);
    if (v21 == v24 * 136 + v20) {
        return v24;
    }
    do {
        if (v5 != NULL) {
            if (v3 == NULL) {
                v25 = 0x3f800000;
            } else {
                v26 = *(uint32_u *)(v21 + 48);
                if (v3->f0x0_64 == 0) {
                    v25 = 0;
                } else {
                    shadow_3 = v3->f0x10_32;
                    local_118 = v22;
                    sub_140fa4050(v3, v26, &shadow_3, &local_118);
                    v3 = (struct s_140fa7b10_33 *)local_108;
                    v25 = local_118;
                    v3->f0x10_32 = shadow_3;
                }
            }
            v27 = (struct s_140fa7b10_39 *)local_100;
            v28 = v21 + 60;
            *(uint32_u *)v28 = v25;
            if (v27 == NULL) {
                v29 = 0x3f800000;
                v30 = v21;
                v31 = 64;
            } else if ((void *)v27 != v3) {
                v32 = *(uint32_u *)(v21 + 48);
                if (v27->f0x0_64 == 0) {
                    v29 = 0;
                    v30 = 64;
                    v31 = v21;
                } else {
                    shadow_3 = v27->f0x10_32;
                    local_118 = v22;
                    sub_140fa4050(v27, v32, &shadow_3, &local_118);
                    v29 = local_118;
                    v3 = (struct s_140fa7b10_33 *)local_108;
                    *(uint32_u *)(local_100 + 16) = shadow_3;
                    v30 = 64;
                    v31 = v21;
                }
            } else {
                v29 = v25;
                v30 = 64;
                v31 = v21;
            }
            v33 = (struct s_140fa7b10_41 *)local_f8;
            *(uint32_u *)(v30 + v31) = v29;
            if (v33 == NULL) {
                v25 = 0x3f800000;
            } else if ((void *)v33 != v3) {
                v34 = *(uint32_u *)(v21 + 48);
                if (v33->f0x0_64 == 0) {
                    v25 = 0;
                } else {
                    shadow_3 = v33->f0x10_32;
                    local_118 = v22;
                    sub_140fa4050(v33, v34, &shadow_3, &local_118);
                    v25 = local_118;
                    v33->f0x10_32 = shadow_3;
                }
            }
            v35 = shadow_2;
            *(uint32_u *)(v21 + 68) = v25;
            if (v35 != 0) {
                v36 = *(float_u *)(v21 + 52);
                v37 = v5->f0x18_f32;
                v38 = *(float_u *)(shadow_0 + 368);
                v39 = v5->f0x1c_f32;
                if (v36 > v37) {
                    if (!(v36 >= v39)) {
                        v40 = (v36 - v37) / (v39 - v37);
                    } else {
                        v40 = 1.0f;
                    }
                    *(float_u *)(v21 + 120) = v40;
                    v41 = v40 * v38 * 0.05f;
                    if (!(v41 >= -37.0f) || v41 > 37.0f) {
                        v42 = 0.0f;
                    } else if (f32_lessgreater(v41, 0.0f)) {
                        v43 = f32_to_i64_trunc(v41 * 27866352.0f + 1065353200.0f);
                        local_118 = v43 & 0xff800000;
                        shadow_3 = (v43 & 0x7fffff) + 0x3f800000;
                        v44 = as_f32(shadow_3);
                        v42 = ((v44 * 0.32518977f + 0.020805772f) * v44 + 0.65304345f) * as_f32(local_118);
                    } else {
                        v42 = 1.0f;
                    }
                } else {
                    *(uint32_u *)(v21 + 120) = v22;
                    v42 = 1.0f;
                }
                *(float_u *)v28 = v42 * *(float_u *)v28;
            }
            v4 = (struct s_140fa7b10_36 *)local_110;
        }
        if (v4 != NULL) {
            v45 = *(float_u *)(v21 + 72);
            if (f32_lessgreater(v45, 0.0f)) {
                if (v4->f0x0_64 == 0) {
                    v46 = 0.0f;
                } else {
                    shadow_3 = v4->f0x10_32;
                    local_118 = v22;
                    sub_140fa4050(v4, v45, &shadow_3, &local_118);
                    v46 = as_f32(local_118);
                    v4->f0x10_32 = shadow_3;
                }
                v47 = v21 + 60;
                v48 = v21 + 64;
                v49 = v46 * *(float_u *)v48;
                v50 = v21 + 68;
                v51 = v46 * *(float_u *)v50;
                *(float_u *)v47 = v46 * *(float_u *)v47;
                *(float_u *)v48 = v49;
                *(float_u *)v50 = v51;
            }
        }
        if (v6 != NULL) {
            v52 = *(float_u *)(v21 + 84);
            if (f32_lessgreater(v52, 0.0f)) {
                if (v6->f0x0_64 == 0) {
                    v53 = 0.0f;
                } else {
                    shadow_3 = v6->f0x10_32;
                    local_118 = v22;
                    sub_140fa4050(v6, v52, &shadow_3, &local_118);
                    v53 = as_f32(local_118);
                    v6->f0x10_32 = shadow_3;
                }
                v54 = v21 + 60;
                v55 = v21 + 64;
                v56 = v53 * *(float_u *)v55;
                v57 = v21 + 68;
                v58 = v53 * *(float_u *)v57;
                *(float_u *)v54 = v53 * *(float_u *)v54;
                *(float_u *)v55 = v56;
                *(float_u *)v57 = v58;
            }
        }
        if (v2 != NULL) {
            v59 = *(float_u *)(v21 + 76);
            if (f32_lessgreater(v59, 0.0f)) {
                if (v2->f0x0_64 == 0) {
                    v60 = 0.0f;
                } else {
                    shadow_3 = v2->f0x10_32;
                    local_118 = v22;
                    sub_140fa4050(v2, v59, &shadow_3, &local_118);
                    v60 = as_f32(local_118);
                    v2->f0x10_32 = shadow_3;
                }
                v61 = v21 + 60;
                *(float_u *)v61 = v60 * *(float_u *)v61;
            }
        }
        if (v7 == NULL) goto continue_140fa81fb;
        v62 = *(float_u *)(v21 + 80);
        if (!f32_lessgreater(v62, 0.0f)) goto continue_140fa81fb;
        if (v7->f0x0_64 == 0) {
            v63 = 0.0f;
        } else {
            shadow_3 = v7->f0x10_32;
            local_118 = v22;
            sub_140fa4050(v7, v62, &shadow_3, &local_118);
            v63 = as_f32(local_118);
            v7->f0x10_32 = shadow_3;
        }
        v64 = v21 + 60;
        v65 = v21 + 64;
        v66 = v63 * *(float_u *)v65;
        v67 = v21 + 68;
        v68 = v63 * *(float_u *)v67;
        *(float_u *)v64 = v63 * *(float_u *)v64;
        *(float_u *)v65 = v66;
        *(float_u *)v67 = v68;
    continue_140fa81fb:
        v69 = *(float_u *)(v21 + 100);
        v70 = (struct s_140fa7b10_43 *)shadow_1;
        v71 = v21 + 60;
        v3 = (struct s_140fa7b10_33 *)local_108;
        v72 = v21 + 64;
        v73 = v69 * *(float_u *)v72;
        v74 = v21 + 68;
        v75 = v69 * *(float_u *)v74;
        *(float_u *)v71 = v69 * *(float_u *)v71;
        *(float_u *)v72 = v73;
        *(float_u *)v74 = v75;
        v21 = v21 + 136;
        v24 = v70->f0x8_32;
    } while (v21 != v24 * 136 + v70->f0x0_64);
    return v24;
}
