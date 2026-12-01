/* sub_14188f0c0 @ 0x14188f0c0
 * 1515 bytes, 102 blocks, 425 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188f203 sub_14188f9e0
 *   0x14188f26b sub_14188f9e0
 *   0x14188f2e3 sub_14188f6c0
 *   0x14188f2fc sub_14188ec20
 *   0x14188f35d sub_14188eb10
 *   0x14188f3c5 sub_14188f6c0
 *   0x14188f3ed sub_14188ec20
 *   0x14188f43f sub_14188eb10
 *   0x14188f45c sub_14188ec20
 *   0x14188f4c4 sub_14188f6c0
 *   0x14188f4dd sub_14188eb10
 *   0x14188f52d sub_14188f6c0
 *   0x14188f544 sub_14188eb10
 *   0x14188f59a sub_14188ec20
 *   0x14188f62e sub_14188eb10
 *   0x14188f64b sub_14188f6c0
 * structure: 51 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14188f0c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188f0c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14188f0c0_32 * */
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    uint8_t _pad_0x1ec[2];
    uint16_t f0x1ee_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188f0c0_0) == 496, "");

struct s_14188f0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188f0c0_32) == 40, "");

struct s_14188f0c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188f0c0_33) == 12, "");

struct s_14188f9e0_2; /* likely: accessed elsewhere (types.h) */

struct s_14188f6c0_2; /* likely: accessed elsewhere (types.h) */

// 0x14188f0c0 sub_14188f0c0 (1515 bytes)
// likely: the result (heuristic)
int32_t sub_14188f0c0(struct s_14188f0c0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_14188f0c0_32 *v1, *v64;
    uint8_t v2, v10, v13, v18;
    uint32_t v3, v4, v5, v8, v9, v16, v21, v27, v28, v29, v32, v33, v36, v37, v38, v41, v46, v49, v50,
        v51, v53, v54, v57, v59, v60, v63, v69, v70, v72;
    bool v6, v7, v26;
    void *v11, *v23, *v31, *v35, *v40, *v48, *v56, *v62, *v68, *v74;
    struct s_14188f0c0_33 *v12;
    uint64_t v14, v15, v20, v22, v25, v30, v34, v39, v43, v44, v45, v47, v55, v61, v65, v73;
    uint16_t v17;
    struct s_14188f9e0_2 *v19;
    float v24, v42, v52, v58, v66, v67, v71;
    uint8_t local_98;
    uint8_t local_97;
    uint8_t local_96;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_80;
    uint8_t local_7f;
    uint32_t local_7c;
    uint16_t local_78;
    uint32_t local_74;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    v1 = (struct s_14188f0c0_32 *)a1->f0x1d8_64;
    v2 = a7;
    v3 = v1->f0x14_32;
    v4 = v3 * a2 + a3;
    local_7c = v4;
    local_74 = v4 * 3;
    v5 = v1->f0x10_32 - 2;
    v6 = a3 != v3 - 2;
    if (v6 || v2 == 0) {
        shadow_0 = 0;
    } else {
        shadow_0 = 1;
    }
    v7 = a2 != v5;
    if (v7) {
        a7 = 0;
    } else {
        a7 = 1;
        if (v2 == 0) {
            a7 = 0;
        }
    }
    if (v6) {
        local_98 = 0;
    } else {
        local_98 = 1;
        if (v2 == 0) {
            local_98 = 0;
        }
    }
    if (v7) {
        local_7f = 0;
    } else {
        local_7f = 1;
        if (v2 == 0) {
            local_7f = 0;
        }
    }
    if (v7) {
        local_97 = 0;
    } else if (v6) {
        local_97 = 0;
    } else {
        local_97 = 1;
        if (v2 == 0) {
            local_97 = 0;
        }
    }
    v8 = v4 << 1;
    v9 = v8 + 1;
    v10 = *(uint8_t *)((v4 & 0x7fffffff) * v1->f0x1c_32 + v1->f0x20_64 + 2) & 0x7f;
    v11 = (void *)a6;
    local_78 = *(uint8_t *)((v9 >> 1) * v1->f0x1c_32 + v1->f0x20_64 + 3) & 0x7f;
    v12 = (struct s_14188f0c0_33 *)a5;
    if ((uint16_t)v10 == a1->f0x1ee_16) {
        v13 = v2;
        v14 = 0;
    } else {
        sub_14188f9e0(a1, v8, shadow_3, &local_90, /*out rax*/ &v15);
        if ((uint8_t)v15 == 0) {
            v13 = v2;
            v14 = 0;
        } else {
            v16 = local_8c;
            v12->f0x0_32 = local_90;
            v12->f0x8_32 = local_88;
            v12->f0x4_32 = v16;
            if (v11 != NULL) {
                *(uint32_u *)v11 = v8;
            }
            a7 = 0;
            v13 = 0;
            v14 = 1;
        }
    }
    v17 = local_78;
    local_80 = v13;
    local_96 = v13;
    if (v17 == a1->f0x1ee_16) {
        v18 = shadow_0;
    } else {
        v19 = (struct s_14188f9e0_2 *)shadow_3;
        local_96 = v13;
        sub_14188f9e0(a1, v9, v19, &local_90, /*out rax*/ &v20);
        if ((uint8_t)v20 == 0) {
            v18 = shadow_0;
        } else {
            v21 = local_8c;
            v22 = (uint32_t)v14;
            v23 = (void *)v12 + v22 * 12;
            *(uint32_u *)v23 = local_90;
            *(uint32_u *)(v23 + 8) = local_88;
            *(uint32_u *)(v23 + 4) = v21;
            if (v11 != NULL) {
                *(uint32_u *)(v11 + (v22 << 2)) = v9;
            }
            local_98 = 0;
            local_97 = 0;
            local_96 = 0;
            v18 = 0;
            v14 = (uint32_t)v14 + 1;
        }
    }
    if (v13 != 0 || v2 != 0 || v18 != 0) {
        v24 = as_f32((uint32_t)sub_14188f6c0(a1, local_74, shadow_3, &local_90));
        if (v24 > 0.0f) {
            if (v24 >= 1.0f) {
                if (v18 == 0) {
                    v25 = local_7c;
                    v26 = v13 == 0;
                } else {
                    v27 = local_7c;
                    v28 = (uint32_t)sub_14188ec20(a1, v27 + 1);
                    if (v28 == -1) {
                        v25 = v27;
                        v26 = v13 == 0;
                    } else {
                        v29 = local_8c;
                        v30 = (uint32_t)v14;
                        v31 = (void *)v12 + v30 * 12;
                        *(uint32_u *)v31 = local_90;
                        *(uint32_u *)(v31 + 8) = local_88;
                        *(uint32_u *)(v31 + 4) = v29;
                        if (v11 != NULL) {
                            *(uint32_u *)(v11 + (v30 << 2)) = v28;
                        }
                        v25 = v27;
                        v14 = (uint32_t)v14 + 1;
                        v26 = v13 == 0;
                    }
                }
            } else if (v2 == 0) {
                v25 = local_7c;
                v26 = v13 == 0;
            } else {
                v32 = (uint32_t)sub_14188eb10(a1, local_74);
                if (v32 == -1) {
                    v25 = local_7c;
                    v26 = v13 == 0;
                } else {
                    v33 = local_8c;
                    v34 = (uint32_t)v14;
                    v35 = (void *)v12 + v34 * 12;
                    *(uint32_u *)v35 = local_90;
                    *(uint32_u *)(v35 + 8) = local_88;
                    *(uint32_u *)(v35 + 4) = v33;
                    if (v11 != NULL) {
                        *(uint32_u *)(v11 + (v34 << 2)) = v32;
                    }
                    v14 = (uint32_t)v14 + 1;
                    v25 = local_7c;
                    v26 = v13 == 0;
                }
            }
        } else {
            v36 = local_7c;
            if (v13 == 0) {
                v26 = local_80 == 0;
                v25 = v36;
                v13 = 0;
            } else {
                v37 = (uint32_t)sub_14188ec20(a1, v36);
                if (v37 == -1) {
                    v26 = local_80 == 0;
                    v25 = v36;
                    v13 = 0;
                } else {
                    v38 = local_8c;
                    v39 = (uint32_t)v14;
                    v40 = (void *)v12 + v39 * 12;
                    *(uint32_u *)v40 = local_90;
                    *(uint32_u *)(v40 + 8) = local_88;
                    *(uint32_u *)(v40 + 4) = v38;
                    if (v11 != NULL) {
                        *(uint32_u *)(v11 + (v39 << 2)) = v37;
                    }
                    v14 = (uint32_t)v14 + 1;
                    v26 = local_80 == 0;
                    v25 = v36;
                    v13 = 0;
                }
            }
        }
    } else {
        v26 = local_80 == 0;
        v25 = local_7c;
    }
    if (!v26 || a7 != 0) {
        v41 = (uint32_t)(v25 << 1) + (uint32_t)v25 + 2;
        v42 = as_f32((uint32_t)sub_14188f6c0(a1, v41, shadow_3, &local_90));
        if (v42 > 0.0f) {
            if (v42 >= 1.0f) {
                if (a7 == 0) goto L_b68;
                v43 = *(uint32_u *)(a1->f0x1d8_64 + 20) + (uint32_t)v25;
                v44 = sub_14188ec20(a1, v43);
            } else {
                if (local_80 == 0) goto L_b68;
                v44 = sub_14188eb10(a1, v41);
            }
        } else {
            if (v13 == 0) goto L_b68;
            v45 = (uint32_t)v25;
            v44 = sub_14188ec20(a1, v45);
        }
        if ((uint32_t)v44 != -1) {
            v46 = local_8c;
            v47 = (uint32_t)v14;
            v48 = (void *)v12 + v47 * 12;
            *(uint32_u *)v48 = local_90;
            *(uint32_u *)(v48 + 8) = local_88;
            *(uint32_u *)(v48 + 4) = v46;
            if (v11 == NULL) {
                v14 = (uint32_t)v14 + 1;
            } else {
                *(uint32_u *)(v11 + (v47 << 2)) = v44;
                v14 = (uint32_t)v14 + 1;
            }
        }
    }
L_b68:
    v49 = (uint32_t)(v25 << 1) + (uint32_t)v25;
    if (local_7f != 0) {
        v50 = *(uint32_u *)(a1->f0x1d8_64 + 20);
        v51 = (uint32_t)(v49 + ((uint64_t)v50 << 1)) + v50;
        v52 = as_f32((uint32_t)sub_14188f6c0(a1, v51, shadow_3, &local_90));
        if (v52 > 0.0f && !(v52 >= 1.0f)) {
            v53 = (uint32_t)sub_14188eb10(a1, v51);
            if (v53 != -1) {
                v54 = local_8c;
                v55 = (uint32_t)v14;
                v56 = (void *)v12 + v55 * 12;
                *(uint32_u *)v56 = local_90;
                *(uint32_u *)(v56 + 8) = local_88;
                *(uint32_u *)(v56 + 4) = v54;
                if (v11 != NULL) {
                    *(uint32_u *)(v11 + (v55 << 2)) = v53;
                }
                v14 = (uint32_t)v14 + 1;
            }
        }
    }
    if (local_98 != 0) {
        v57 = v49 + 5;
        v58 = as_f32((uint32_t)sub_14188f6c0(a1, v57, shadow_3, &local_90));
        if (v58 > 0.0f && !(v58 >= 1.0f)) {
            v59 = (uint32_t)sub_14188eb10(a1, v57);
            if (v59 != -1) {
                v60 = local_8c;
                v61 = (uint32_t)v14;
                v62 = (void *)v12 + v61 * 12;
                *(uint32_u *)v62 = local_90;
                *(uint32_u *)(v62 + 8) = local_88;
                *(uint32_u *)(v62 + 4) = v60;
                if (v11 != NULL) {
                    *(uint32_u *)(v11 + (v61 << 2)) = v59;
                }
                v14 = (uint32_t)v14 + 1;
            }
        }
    }
    if (local_97 != 0) {
        v63 = (uint32_t)sub_14188ec20(a1, *(uint32_u *)(a1->f0x1d8_64 + 20) + 1 + (uint32_t)v25);
        if (v63 != -1) {
            v64 = (struct s_14188f0c0_32 *)a1->f0x1d8_64;
            v65 = (uint32_t)v14;
            v66 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)((v64->f0x14_32 + 1 + (uint32_t)v25) * v64->f0x1c_32 + v64->f0x20_64))) * a1->f0x1e0_f32;
            v67 = (float)(int64_t)(uint64_t)(shadow_2 + 1) * a1->f0x1e8_f32;
            v68 = (void *)v12 + v65 * 12;
            *(float_u *)v68 = (float)(int64_t)(uint64_t)(shadow_1 + 1) * a1->f0x1e4_f32;
            *(float_u *)(v68 + 4) = v66;
            *(float_u *)(v68 + 8) = v67;
            if (v11 != NULL) {
                *(uint32_u *)(v11 + (v65 << 2)) = v63;
            }
            v14 = (uint32_t)v14 + 1;
        }
    }
    if (local_96 == 0) {
        return v14;
    }
    v69 = v49 + 1;
    v70 = (uint32_t)sub_14188eb10(a1, v69);
    if (v70 == -1) {
        return v14;
    }
    v71 = as_f32((uint32_t)sub_14188f6c0(a1, v69, shadow_3, &local_90));
    if (v71 > 0.0f && !(v71 >= 1.0f)) {
        v72 = local_8c;
        v73 = (uint32_t)v14;
        v74 = (void *)v12 + v73 * 12;
        *(uint32_u *)v74 = local_90;
        *(uint32_u *)(v74 + 8) = local_88;
        *(uint32_u *)(v74 + 4) = v72;
        if (v11 != NULL) {
            *(uint32_u *)(v11 + (v73 << 2)) = v70;
        }
        return v14 + 1;
    }
    return v14;
}
