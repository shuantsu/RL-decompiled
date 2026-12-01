/* sub_14042a460 @ 0x14042a460
 * 1602 bytes, 69 blocks, 438 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042a509 sub_1402d7bd0
 *   0x14042a52f sub_140324c10
 *   0x14042a57e sub_1402d7bd0
 *   0x14042a5a5 sub_140324c10
 *   0x14042a603 sub_1402d7bd0
 *   0x14042a61c sub_140324c10
 *   0x14042a65a sub_140324c10
 *   0x14042a674 memcpy (import)
 *   0x14042a6b2 sub_140324c10
 *   0x14042a6c7 memcpy (import)
 *   0x14042a6d5 sub_14038f5c0
 *   0x14042a768 sub_140324c10
 *   0x14042a783 memcpy (import)
 *   0x14042a7cb sub_140324c10
 *   0x14042a7e2 memcpy (import)
 *   0x14042a857 sub_1402d7bd0
 *   0x14042a87a sub_140324c10
 *   0x14042a8a1 sub_1402d7bd0
 *   0x14042a8c2 sub_140324c10
 *   0x14042a900 sub_1402d7bd0
 *   0x14042a922 sub_140324c10
 *   0x14042a987 sub_1402d7bd0
 *   0x14042a9a6 sub_140324c10
 *   0x14042a9e6 sub_140324c10
 *   0x14042a9fb memcpy (import)
 *   0x14042aa14 sub_140324820
 *   0x14042aa2e sub_140324820
 *   0x14042aa48 sub_140324820
 *   0x14042aa64 sub_1402d3400
 *   0x14042aa73 sub_140324820
 *   0x14042aa85 sub_140324820
 * structure: 34 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14042a460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042a460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[34];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a460_1) == 55, "");

struct s_14042a460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a460_0) == 184, "");

struct s_14042a460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a460_32) == 16, "");

struct s_14042a460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[54];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a460_33) == 55, "");

struct s_14042a460_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a460_34) == 32, "");

struct s_14042a460_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a460_35) == 20, "");

struct s_14042a460_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a460_16) == 48, "");

struct s_14042a460_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a460_36) == 12, "");

// 0x14042a460 sub_14042a460 (1602 bytes)
// likely: the result (heuristic)
struct s_14042a460_16 *sub_14042a460(struct s_14042a460_0 *a1, struct s_14042a460_1 *a2)
{
    int64_t v1, v2, v31;
    void *v3, *v7, *v14, *v25, *v32, *v60;
    int32_t v4, v5, v8, v12, v15, v17, v18, v26, v27, v29, v36, v39, v41, v42, v43, v48, v49, v50, v53,
        v54, v55, v56, v57;
    uint32_t v6, v9, v37, v38;
    uint64_t v10, v11, v13, v16, v20, v21, v24, v28, v30, v33, v34, v35, v40, v44, v45, v46, v51, v52,
        v58, v59, v61, v62, v63, v64, v65;
    struct s_14042a460_34 *v19;
    struct s_14042a460_16 *v22;
    struct s_14042a460_35 *v23;
    struct s_14042a460_36 *v47;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_b8 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    if (a2->f0x36_8 == 0) {
        v1 = 0;
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = NULL;
        v8 = 0;
        v9 = 0;
        do {
            v10 = a1->f0x80_64 + (int64_t)(int32_t)(a2->f0x10_32 + v4) * 24;
            shadow_2 = v10;
            v11 = a1->f0xb0_64 + (int64_t)*(int32_u *)v10 * 12;
            v12 = v5 + 1;
            local_b0 = v12;
            if (v12 > (int32_t)v6) {
                v13 = sub_1402d7bd0((uint32_t)v12, v6, 12);
                v6 = v13;
                local_ac = v13;
                v7 = (void *)local_b8;
                if (v7 != NULL || (int32_t)v13 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v13 * 3) << 2, 8) /* likely */;
                    local_b8 = (uint64_t)v7;
                }
            }
            v14 = v7 + (int64_t)v5 * 12;
            *(uint64_u *)v14 = *(uint64_u *)v11;
            *(uint32_u *)(v14 + 8) = *(uint32_u *)(v11 + 8);
            v15 = v8 + 1;
            *(uint32_u *)local_a0 = v15;
            if (v15 <= (int32_t)v9) {
                v3 = (void *)local_a8;
            } else {
                v16 = sub_1402d7bd0((uint32_t)v15, v9, 8);
                *(uint32_u *)&local_a0[4] = v16;
                v3 = (void *)local_a8;
                if (v3 != NULL || (int32_t)v16 >= 1) {
                    v3 = (void *)sub_140324c10(v3, (uint32_t)(v16 << 3), 8) /* likely */;
                    local_a8 = (uint64_t)v3;
                }
                v7 = (void *)local_b8;
                v9 = v16;
            }
            *(uint64_u *)(v3 + ((int64_t)v8 << 3)) = *(uint64_u *)(shadow_2 + 8);
            v17 = v4 + 1;
            a2 = *(ptr_u *)shadow_1;
            v4 = v17;
            a1 = (struct s_14042a460_0 *)shadow_0;
            v5 = v12;
            v8 = v15;
        } while (v4 < *(uint8_t *)(*(uint64_u *)shadow_1 + 54));
        v1 = (uint32_t)v12;
        v2 = (uint32_t)v15;
    }
    local_80 = 0;
    *(uint64_u *)local_78 = 1;
    v18 = (uint32_t)sub_1402d7bd0(1, 0, 32);
    *(uint32_u *)&local_78[4] = v18;
    if (v18 < 1) {
        v19 = NULL;
    } else {
        v19 = (struct s_14042a460_34 *)sub_140324c10(0, (uint32_t)(v18 << 5), 8) /* likely */;
        local_80 = (uint64_t)v19;
    }
    *(ptr_u *)shadow_1 = v19;
    shadow_2 = (uint64_t)v19;
    v19->f0x0_64 = 0;
    v19->f0x8_64 = 0;
    if ((void *)v19 != &local_b8) {
        if ((int32_t)v1 >= 1) {
            v19->f0xc_32 = v1;
            v20 = sub_140324c10(0, (uint32_t)(v1 * 3) << 2, 8) /* likely */;
            v19->f0x0_64 = v20;
            memcpy(v20, local_b8, (int64_t)(int32_t)v1 * 12) /* likely */;
            v19->f0x8_32 = v1;
        }
    }
    shadow_2 = (uint64_t)&v19->f0x10_64;
    v19->f0x10_64 = 0;
    v19->f0x18_64 = 0;
    if ((void *)&v19->f0x10_64 != &local_a8) {
        if ((int32_t)v2 >= 1) {
            v19->f0x1c_32 = v2;
            v21 = sub_140324c10(0, (uint32_t)(v2 << 3), 8) /* likely */;
            v19->f0x10_64 = v21;
            memcpy(v21, v3, (int64_t)(int32_t)v2 << 3) /* likely */;
            v19->f0x18_32 = v2;
        }
    }
    v22 = (struct s_14042a460_16 *)sub_14038f5c0(48) /* likely */;
    *(ptr_u *)shadow_1 = v22;
    if (v22 != NULL) {
        v22->f0x0_64 = 0;
        v22->f0x8_64 = 0;
        v22->f0x10_64 = 0;
        v22->f0x18_64 = 0;
        v22->f0x20_64 = 0;
        v22->f0x28_64 = 0;
    }
    local_60 = (uint64_t)&local_d8;
    local_58 = (uint64_t)&local_c8;
    local_88 = 1;
    v23 = (void *)v19 + 8;
    v24 = 1;
    do {
        local_d8 = 0;
        *(uint32_u *)local_d0 = 0;
        *(uint32_u *)&local_d0[4] = 0;
        v25 = (void *)v23 - 8;
        if ((void *)&local_d8 == v25) {
            v26 = 0;
        } else {
            v27 = v23->f0x0_32;
            if (v27 < 1) {
                v26 = 0;
            } else {
                *(uint32_u *)local_d0 = 0;
                *(uint32_u *)&local_d0[4] = v27;
                v28 = sub_140324c10(0, (uint32_t)(v27 * 12), 8) /* likely */;
                local_d8 = v28;
                memcpy(v28, *(uint64_u *)v25, (int64_t)(int32_t)v23->f0x0_32 * 12) /* likely */;
                v26 = v23->f0x0_32;
            }
            *(uint32_u *)local_d0 = v26;
        }
        local_c8 = 0;
        *(uint64_u *)local_c0 = 0;
        if ((void *)&local_c8 != &v23->f0x8_64) {
            v29 = v23->f0x10_32;
            *(uint32_u *)local_c0 = 0;
            if (v29 >= 1) {
                *(uint32_u *)&local_c0[4] = v29;
                v30 = sub_140324c10(0, (uint32_t)(v29 << 3), 8) /* likely */;
                local_c8 = v30;
                memcpy(v30, v23->f0x8_64, (int64_t)(int32_t)v23->f0x10_32 << 3) /* likely */;
                *(uint32_u *)local_c0 = v23->f0x10_32;
                v26 = *(uint32_u *)local_d0;
            }
        }
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        *(uint32_u *)shadow_1 = 0;
        if (v26 < 1) {
            v31 = 0;
            v32 = NULL;
            v33 = v24;
        } else {
            shadow_3 = 0;
            shadow_2 = 0;
            v34 = 0;
            v35 = 0;
            v36 = 0;
            v37 = 0;
            v32 = NULL;
            do {
                local_70 = local_d8 + v34;
                local_68 = local_c8 + v35;
                v38 = v22->f0x18_32;
                v39 = v36 + 1;
                *(uint32_u *)local_90 = v39;
                if (v39 > (int32_t)v37) {
                    v40 = sub_1402d7bd0((uint32_t)v39, v37, 4);
                    v37 = v40;
                    *(uint32_u *)&local_90[4] = v40;
                    if (v32 != NULL || (int32_t)v40 >= 1) {
                        v32 = (void *)sub_140324c10(v32, (uint32_t)(v40 << 2), 8) /* likely */;
                        local_98 = (uint64_t)v32;
                    }
                }
                *(uint32_u *)(v32 + ((int64_t)v36 << 2)) = v38;
                v41 = v22->f0x18_32;
                v42 = v41 + 1;
                v22->f0x18_32 = v42;
                v43 = v22->f0x1c_32;
                if (v42 > v43) {
                    v44 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 12);
                    v22->f0x1c_32 = v44;
                    v45 = v22->f0x10_64;
                    if (v45 != 0 || (int32_t)v44 >= 1) {
                        v22->f0x10_64 = sub_140324c10(v45, (uint32_t)(v44 * 3) << 2, 8) /* likely */;
                    }
                }
                v46 = v22->f0x10_64 + (int64_t)v41 * 12;
                v47 = (struct s_14042a460_36 *)local_70;
                *(uint64_u *)v46 = v47->f0x0_64;
                *(uint32_u *)(v46 + 8) = v47->f0x8_32;
                v48 = v22->f0x28_32;
                v49 = v48 + 1;
                v22->f0x28_32 = v49;
                v50 = v22->f0x2c_32;
                if (v49 <= v50) goto continue_14042a92b;
                v51 = sub_1402d7bd0((uint32_t)v49, (uint32_t)v50, 8);
                v22->f0x2c_32 = v51;
                v52 = v22->f0x20_64;
                if (v52 != 0 || (int32_t)v51 >= 1) {
                    v22->f0x20_64 = sub_140324c10(v52, (uint32_t)(v51 << 3), 8) /* likely */;
                }
            continue_14042a92b:
                *(uint64_u *)(v22->f0x20_64 + ((int64_t)v48 << 3)) = *(uint64_u *)local_68;
                v53 = *(uint32_u *)shadow_1 + 1;
                *(uint32_u *)shadow_1 = v53;
                v34 = shadow_2 + 12;
                shadow_2 = v34;
                v35 = shadow_3 + 8;
                shadow_3 = v35;
                v36 = v39;
            } while (v53 < *(int32_u *)local_d0);
            v31 = (uint32_t)v39;
            v33 = local_88;
        }
        v54 = v22->f0x8_32;
        v55 = v54 + 1;
        v22->f0x8_32 = v55;
        v56 = v22->f0xc_32;
        if (v55 > v56) {
            v57 = (uint32_t)sub_1402d7bd0((uint32_t)v55, (uint32_t)v56, 16);
            v22->f0xc_32 = v57;
            v58 = v22->f0x0_64;
            if (v58 != 0 || v57 >= 1) {
                v22->f0x0_64 = sub_140324c10(v58, (uint32_t)(v57 << 4), 8) /* likely */;
            }
        }
        v59 = ((int64_t)v54 << 4) + v22->f0x0_64;
        *(uint64_u *)shadow_1 = v59;
        *(uint64_u *)v59 = 0;
        v60 = (void *)(v59 + 8);
        *(uint64_u *)v60 = 0;
        if (v59 != (uint64_t)&local_98) {
            if ((int32_t)v31 >= 1) {
                *(uint32_u *)(v59 + 12) = v31;
                v61 = sub_140324c10(0, (uint32_t)(v31 << 2), 8) /* likely */;
                *(uint64_u *)v59 = v61;
                memcpy(v61, v32, (int64_t)(int32_t)v31 << 2) /* likely */;
                *(uint32_u *)v60 = v31;
            }
        }
        *(uint64_u *)local_90 = 0;
        if (v32 != NULL) {
            sub_140324820(v32) /* likely */;
            local_98 = 0;
        }
        *(uint64_u *)local_c0 = 0;
        v62 = local_c8;
        if (v62 != 0) {
            sub_140324820(v62) /* likely */;
            local_c8 = 0;
        }
        *(uint64_u *)local_d0 = 0;
        v63 = local_d8;
        if (v63 != 0) {
            sub_140324820(v63) /* likely */;
        }
        v24 = v33 - 1;
        local_88 = v24;
        v23 = (void *)v23 + 32;
    } while (v33 != 1);
    sub_1402d3400(&local_80);
    v64 = local_a8;
    if (v64 != 0) {
        sub_140324820(v64) /* likely */;
    }
    v65 = local_b8;
    if (v65 != 0) {
        sub_140324820(v65) /* likely */;
    }
    return v22;
}
