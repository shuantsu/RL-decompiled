/* sub_140fa7140 @ 0x140fa7140
 * 2505 bytes, 161 blocks, 609 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa71af sub_140fabf00
 *   0x140fa755a sub_141010220
 *   0x140fa75f5 sub_140fa4050
 *   0x140fa763d sub_140fa4050
 *   0x140fa76b2 sub_140fa4050
 *   0x140fa7701 sub_140fa4050
 *   0x140fa7752 sub_140fa4050
 *   0x140fa77a6 sub_140fa4050
 *   0x140fa7809 sub_140fa4050
 *   0x140fa7855 sub_140fa4050
 *   0x140fa78a7 sub_140fa4050
 *   0x140fa78f9 sub_140fa4050
 * structure: 84 ifs, 0 switches, 1 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x142517bd8 g_142517bd8 read 8
 * interface:
 *   signature: i64@rax sub_140fa7140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa7140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fa7140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[372];
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint8_t f0x17c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_0) == 381, "");

struct s_140fa7140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[26];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_32) == 136, "");

struct s_140fa7140_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_33) == 20, "");

struct s_140fa7140_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_34) == 20, "");

struct s_140fa7140_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_35) == 20, "");

struct s_140fa7140_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_36) == 20, "");

struct s_140fa7140_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[26];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_37) == 136, "");

struct s_140fa7140_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_38) == 392, "");

struct s_140fa7140_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa7140_40 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_39) == 12, "");

struct s_140fa7140_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_40) == 132, "");

struct s_140fa7140_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_41) == 20, "");

struct s_140fa7140_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_42) == 20, "");

struct s_140fa7140_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_43) == 20, "");

struct s_140fa7140_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_44) == 20, "");

struct s_140fa7140_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_45) == 20, "");

struct s_140fa7140_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_46) == 20, "");

struct s_140fa7140_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_47) == 424, "");

struct s_140fa7140_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_48) == 20, "");

struct s_140fa7140_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_49) == 20, "");

struct s_140fa7140_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_50) == 20, "");

struct s_140fa7140_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_51) == 20, "");

struct s_140fa7140_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_52) == 424, "");

struct s_140fa7140_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa7140_16) == 408, "");

// 0x140fa7140 sub_140fa7140 (2505 bytes)
// likely: the result (heuristic)
struct s_140fa7140_16 *sub_140fa7140(struct s_140fa7140_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140fa7140_33 *v1;
    struct s_140fa7140_34 *v2;
    struct s_140fa7140_35 *v3;
    uint32_t v4, v5, v9, v66;
    uint64_t v6, v7, v12;
    float v8, v34, v37, v38, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58,
        v59, v61, v62, v64, v67, v68, v69, v70, v71, v73, v74, v75;
    struct s_140fa7140_36 *v10, *v11;
    uint8_t v13, v15, v17, v19, v20, v22, v24, v25, v26, v28, v30, v31, v32, v33, v39, v65;
    void *v14, *v16, *v21, *v23, *v27;
    struct s_140fa7140_32 *v18;
    struct s_140fa7140_37 *v29;
    struct s_140fa7140_39 *v35;
    struct s_140fa7140_40 *v36;
    struct s_140fa7140_41 *v40;
    uint128_t v41;
    struct s_140fa7140_43 *v43;
    struct s_140fa7140_45 *v54;
    struct s_140fa7140_48 *v60;
    struct s_140fa7140_50 *v63;
    struct s_140fa7140_16 *v72;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    if ((a1->f0x17c_8 & 0x40) == 0) {
        shadow_3 = 0;
        local_120 = 0;
        local_100 = 0;
        local_f8 = 0;
        v1 = NULL;
        v2 = NULL;
        v3 = NULL;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0.0f;
        v9 = 0;
        v10 = NULL;
        v11 = NULL;
    } else {
        v12 = sub_140fabf00((void *)a1 + 360);
        shadow_3 = 0;
        local_120 = 0;
        local_100 = 0;
        local_f8 = 0;
        if (v12 != 0) {
            v13 = *(uint8_t *)(v12 + 507);
            if (v13 == 255) {
                local_100 = 0;
            } else {
                v14 = (void *)(v12 + ((uint64_t)v13 + 2) * 24);
                local_100 = (uint64_t)v14;
                if (*(uint64_u *)v14 == 0) {
                    local_100 = 0;
                }
            }
            v15 = *(uint8_t *)(v12 + 508);
            if (v15 == 255) {
                local_f8 = 0;
            } else {
                v16 = (void *)(v12 + ((uint64_t)v15 + 2) * 24);
                local_f8 = (uint64_t)v16;
                if (*(uint64_u *)v16 == 0) {
                    local_f8 = 0;
                }
            }
            if ((*(uint8_t *)(v12 + 523) & 1) != 0) {
                shadow_3 = a1->f0x174_32;
                local_120 = a1->f0x178_32;
            }
            v17 = *(uint8_t *)(v12 + 512);
            v18 = *(ptr_u *)&g_142517bd8;
            if (v17 != 254) {
                if (v17 == 255) {
                    v1 = NULL;
                } else {
                    v1 = (struct s_140fa7140_33 *)(v12 + ((uint64_t)v17 + 2) * 24);
                    if (v1->f0x0_64 == 0) {
                        v1 = NULL;
                    }
                }
            } else if (v18->f0x1_8 == 0) {
                v1 = NULL;
            } else if (v18->f0x20_64 == 0) {
                v1 = NULL;
            } else {
                v1 = (void *)v18 + 32;
            }
            v19 = *(uint8_t *)(v12 + 513);
            if (v19 != 254) {
                if (v19 == 255) {
                    v2 = NULL;
                } else {
                    v2 = (struct s_140fa7140_34 *)(v12 + ((uint64_t)v19 + 2) * 24);
                    if (v2->f0x0_64 == 0) {
                        v2 = NULL;
                    }
                }
            } else if (v18->f0x2_8 == 0) {
                v2 = NULL;
            } else if (v18->f0x38_64 == 0) {
                v2 = NULL;
            } else {
                v2 = (void *)v18 + 56;
            }
            v20 = *(uint8_t *)(v12 + 518);
            local_110 = 0;
            if (v20 != 254) {
                if (v20 == 255) {
                    local_110 = 0;
                } else {
                    v21 = (void *)(v12 + ((uint64_t)v20 + 2) * 24);
                    local_110 = (uint64_t)v21;
                    if (*(uint64_u *)v21 == 0) {
                        local_110 = 0;
                    }
                }
            } else if (v18->f0x1_8 != 0) {
                if (v18->f0x20_64 != 0) {
                    local_110 = (uint64_t)&v18->f0x20_64;
                }
            }
            v22 = *(uint8_t *)(v12 + 519);
            local_108 = 0;
            if (v22 != 254) {
                if (v22 == 255) {
                    local_108 = 0;
                } else {
                    v23 = (void *)(v12 + ((uint64_t)v22 + 2) * 24);
                    local_108 = (uint64_t)v23;
                    if (*(uint64_u *)v23 == 0) {
                        local_108 = 0;
                    }
                }
            } else if (v18->f0x2_8 != 0) {
                if (v18->f0x38_64 != 0) {
                    local_108 = (uint64_t)&v18->f0x38_64;
                }
            }
            v24 = *(uint8_t *)(v12 + 515);
            if (v24 != 254) {
                if (v24 == 255) {
                    v3 = NULL;
                } else {
                    v3 = (struct s_140fa7140_35 *)(v12 + ((uint64_t)v24 + 2) * 24);
                    if (v3->f0x0_64 == 0) {
                        v3 = NULL;
                    }
                }
            } else if (v18->f0x4_8 == 0) {
                v3 = NULL;
            } else if (v18->f0x68_64 == 0) {
                v3 = NULL;
            } else {
                v3 = (void *)v18 + 104;
            }
            v25 = *(uint8_t *)(v12 + 516);
            if (v25 != 254) {
                if (v25 == 255) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_140fa7140_36 *)(v12 + ((uint64_t)v25 + 2) * 24);
                    if (v10->f0x0_64 == 0) {
                        v10 = NULL;
                    }
                }
            } else if (v18->f0x5_8 == 0) {
                v10 = NULL;
            } else if (v18->f0x80_64 == 0) {
                v10 = NULL;
            } else {
                v10 = (void *)v18 + 128;
            }
            v26 = *(uint8_t *)(v12 + 521);
            local_118 = 0;
            if (v26 != 254) {
                if (v26 == 255) {
                    local_118 = 0;
                } else {
                    v27 = (void *)(v12 + ((uint64_t)v26 + 2) * 24);
                    local_118 = (uint64_t)v27;
                    if (*(uint64_u *)v27 == 0) {
                        local_118 = 0;
                    }
                }
            } else if (v18->f0x4_8 != 0) {
                if (v18->f0x68_64 != 0) {
                    local_118 = (uint64_t)&v18->f0x68_64;
                }
            }
            v28 = *(uint8_t *)(v12 + 522);
            if (v28 != 254) {
                if (v28 != 255) {
                    v11 = (struct s_140fa7140_36 *)(v12 + ((uint64_t)v28 + 2) * 24);
                    if (v11->f0x0_64 != 0) {
                        v8 = 0.0f;
                        v9 = 0;
                        goto L_b76;
                    }
                }
                v8 = 0.0f;
                v9 = 0;
                v11 = NULL;
                goto L_b76;
            }
            if (v18->f0x5_8 == 0) {
                v8 = 0.0f;
                v9 = 0;
                v11 = NULL;
                goto L_b76;
            }
            if (v18->f0x80_64 == 0) {
                v8 = 0.0f;
                v9 = 0;
                v11 = NULL;
                goto L_b76;
            }
            v8 = 0.0f;
            v9 = 0;
            v11 = (void *)v18 + 128;
            goto L_b76;
        }
        v1 = NULL;
        v2 = NULL;
        v3 = NULL;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0.0f;
        v9 = 0;
        v10 = NULL;
        v11 = NULL;
    }
    v29 = *(ptr_u *)&g_142517bd8;
    if (v29->f0x1_8 != 0) {
        v1 = v29->f0x20_64 != 0 ? (void *)v29 + 32 : v1;
    }
    v30 = v29->f0x2_8;
    local_110 = (uint64_t)v1;
    if (v30 != 0) {
        v2 = v29->f0x38_64 != 0 ? (void *)v29 + 56 : v2;
    }
    v31 = v29->f0x4_8;
    local_108 = (uint64_t)v2;
    if (v31 != 0) {
        v3 = v29->f0x68_64 != 0 ? (void *)v29 + 104 : v3;
    }
    v32 = v29->f0x5_8;
    local_118 = (uint64_t)v3;
    if (v32 != 0) {
        if (v29->f0x80_64 != 0) {
            shadow_3 = v4;
            local_120 = v5;
            local_110 = (uint64_t)v1;
            local_108 = (uint64_t)v2;
            local_118 = (uint64_t)v3;
            local_100 = v6;
            local_f8 = v7;
            v10 = (void *)v29 + 128;
            v11 = (void *)v29 + 128;
        }
    }
L_b76:
    local_f0 = *(uint64_u *)(shadow_2 + 384);
    v33 = (uint8_t)sub_141010220(a1);
    shadow_0 = v33;
    if (v33 == 0) {
        v34 = 100.0f;
    } else {
        v34 = 0.0f;
    }
    v35 = (struct s_140fa7140_39 *)shadow_1;
    v36 = (struct s_140fa7140_40 *)v35->f0x0_64;
    v37 = 0.0f;
    v38 = v34;
    v39 = v33;
    do {
        if (local_f0 != v36->f0x70_64) goto continue_b154;
        v40 = (struct s_140fa7140_41 *)local_100;
        v41 = v36->f0x30_32;
        if (v40 == NULL) {
            v42 = v8;
        } else if (v40->f0x0_64 == 0) {
            v42 = v8;
        } else {
            local_128 = v40->f0x10_32;
            local_124 = v9;
            sub_140fa4050(v40, v41, &local_128, &local_124);
            v42 = as_f32(local_124);
            *(uint32_u *)(local_100 + 16) = local_128;
        }
        v43 = (struct s_140fa7140_43 *)local_f8;
        if (v43 == NULL) {
            v44 = v8;
        } else if (v43->f0x0_64 == 0) {
            v44 = v8;
        } else {
            local_124 = v43->f0x10_32;
            local_128 = v9;
            sub_140fa4050(v43, v41, &local_124, &local_128);
            v44 = as_f32(local_128);
            *(uint32_u *)(local_f8 + 16) = local_124;
        }
        v45 = v36->f0x78_f32;
        v46 = f32_max_x86(v45 * as_f32(local_120), v44);
        v47 = v36->f0x48_f32;
        v48 = f32_max_x86(v45 * as_f32(shadow_3), v42);
        v49 = v36->f0x54_f32;
        if (v3 == NULL || !f32_lessgreater(v47, v8)) {
            v50 = v48;
        } else {
            if (v3->f0x0_64 == 0) {
                v51 = v8;
            } else {
                local_124 = v3->f0x10_32;
                local_128 = v9;
                sub_140fa4050(v3, v47, &local_124, &local_128);
                v51 = as_f32(local_128);
                v3->f0x10_32 = local_124;
            }
            v50 = f32_max_x86(v51, v48);
        }
        if (v10 == NULL || !f32_lessgreater(v47, v8)) {
            v52 = v46;
        } else {
            if (v10->f0x0_64 == 0) {
                v53 = v8;
            } else {
                local_124 = v10->f0x10_32;
                local_128 = v9;
                sub_140fa4050(v10, v47, &local_124, &local_128);
                v53 = as_f32(local_128);
                v10->f0x10_32 = local_124;
            }
            v52 = f32_max_x86(v53, v46);
        }
        v54 = (struct s_140fa7140_45 *)local_118;
        if (v54 != NULL && f32_lessgreater(v49, v8)) {
            if (v54->f0x0_64 == 0) {
                v55 = v8;
            } else {
                local_124 = v54->f0x10_32;
                local_128 = v9;
                sub_140fa4050(v54, v49, &local_124, &local_128);
                v55 = as_f32(local_128);
                *(uint32_u *)(local_118 + 16) = local_124;
            }
            v50 = f32_max_x86(v55, v50);
        }
        if (v11 != NULL && f32_lessgreater(v49, v8)) {
            if (v11->f0x0_64 == 0) {
                v56 = v8;
            } else {
                local_124 = v11->f0x10_32;
                local_128 = v9;
                sub_140fa4050(v11, v49, &local_124, &local_128);
                v56 = as_f32(local_128);
                v11->f0x10_32 = local_124;
            }
            v52 = f32_max_x86(v56, v52);
        }
        if (*(uint32_u *)(shadow_2 + 420) == 0) {
            v57 = v36->f0x4c_f32;
            if (v1 != NULL && f32_lessgreater(v57, v8)) {
                if (v1->f0x0_64 == 0) {
                    v58 = v8;
                } else {
                    local_124 = v1->f0x10_32;
                    local_128 = v9;
                    sub_140fa4050(v1, v57, &local_124, &local_128);
                    v58 = as_f32(local_128);
                    v1->f0x10_32 = local_124;
                }
                v50 = f32_max_x86(v58, v50);
            }
            if (v2 != NULL && f32_lessgreater(v57, v8)) {
                if (v2->f0x0_64 == 0) {
                    v59 = v8;
                } else {
                    local_124 = v2->f0x10_32;
                    local_128 = v9;
                    sub_140fa4050(v2, v57, &local_124, &local_128);
                    v59 = as_f32(local_128);
                    v2->f0x10_32 = local_124;
                }
                v52 = f32_max_x86(v59, v52);
            }
        }
        v60 = (struct s_140fa7140_48 *)local_110;
        v61 = v36->f0x50_f32;
        if (v60 != NULL && f32_lessgreater(v61, v8)) {
            if (v60->f0x0_64 == 0) {
                v62 = v8;
            } else {
                local_124 = v60->f0x10_32;
                local_128 = v9;
                sub_140fa4050(v60, v61, &local_124, &local_128);
                v62 = as_f32(local_128);
                *(uint32_u *)(local_110 + 16) = local_124;
            }
            v50 = f32_max_x86(v62, v50);
        }
        v63 = (struct s_140fa7140_50 *)local_108;
        if (v63 != NULL && f32_lessgreater(v61, v8)) {
            if (v63->f0x0_64 == 0) {
                v64 = v8;
            } else {
                local_124 = v63->f0x10_32;
                local_128 = v9;
                sub_140fa4050(v63, v61, &local_124, &local_128);
                v64 = as_f32(local_128);
                *(uint32_u *)(local_108 + 16) = local_124;
            }
            v52 = f32_max_x86(v64, v52);
        }
        v65 = shadow_0;
        v36->f0x7c_f32 = v50;
        v36->f0x80_f32 = v52;
        if (v65 == 0) {
            v34 = f32_min_x86(v50, v34);
            v38 = f32_min_x86(v52, v38);
        } else {
            v66 = *(uint32_u *)(shadow_2 + 420);
            if (v66 != 0) {
                if (v66 != 1) {
                    if (v66 != 2) {
                        v67 = 1.0f;
                    } else {
                        v67 = v36->f0x44_f32;
                    }
                } else {
                    v67 = v36->f0x40_f32;
                }
            } else {
                v67 = v36->f0x3c_f32;
            }
            if (v50 >= v8) {
                v68 = f32_min_x86(v50, 100.0f);
            } else {
                v68 = v8;
            }
            if (v52 >= v8) {
                v69 = f32_min_x86(v52, 100.0f);
            } else {
                v69 = v8;
            }
            v70 = f32_min_x86((0.0031678583f - v69 * 1.3191276e-10f * v69) * v69 + 0.98224795f, 1.0f) * ((((v68 * 9.302722e-7f - 0.00017546544f) * v68 - 0.0011517591f) * v68 + 0.9843052f) * v67);
            v71 = v70 * v70;
            v37 = v37 + v71;
            v34 = v34 + v71 * v50;
            v38 = v38 + v71 * v52;
        }
        v35 = (struct s_140fa7140_39 *)shadow_1;
        v39 = v65;
    continue_b154:
        v36 = (void *)v36 + 136;
    } while ((uint64_t)v36 != (uint64_t)v35->f0x8_32 * 136 + v35->f0x0_64);
    v72 = (struct s_140fa7140_16 *)shadow_2;
    if (v39 == 0) {
        v73 = v34;
        v74 = v38;
    } else if (!(v37 > v8)) {
        v73 = v34;
        v74 = v38;
    } else {
        v75 = 1.0f / v37;
        v73 = v34 * v75;
        v74 = v38 * v75;
    }
    v72->f0x190_f32 = v73;
    v72->f0x194_f32 = v74;
    return v72;
}
