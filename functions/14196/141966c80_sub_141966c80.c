/* sub_141966c80 @ 0x141966c80
 * 1485 bytes, 104 blocks, 428 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141966dc3 sub_141967540
 *   0x141966e31 sub_141967540
 *   0x141966ea9 sub_141967260
 *   0x141966ec2 sub_1419667e0
 *   0x141966f23 sub_141966700
 *   0x141966f83 sub_141967260
 *   0x141966fac sub_1419667e0
 *   0x141966ffd sub_141966700
 *   0x141967014 sub_1419667e0
 *   0x141967075 sub_141967260
 *   0x141967095 sub_141966700
 *   0x1419670e4 sub_141967260
 *   0x1419670fa sub_141966700
 *   0x14196714a sub_1419667e0
 *   0x1419671d1 sub_141966700
 *   0x1419671ed sub_141967260
 * structure: 51 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141966c80(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141967540_2; /* likely: accessed elsewhere (types.h) */

struct s_141966c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141966c80_0) == 64, "");

struct s_141966c80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141966c80_32) == 12, "");

struct s_141967260_2; /* likely: accessed elsewhere (types.h) */

// 0x141966c80 sub_141966c80 (1485 bytes)
// likely: the result (heuristic)
int32_t sub_141966c80(struct s_141966c80_0 *a1, uint32_t a2, uint32_t a3, struct s_141967540_2 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint32_t v1, v3, v4, v7, v8, v10, v17, v21, v27, v28, v29, v32, v33, v36, v37, v38, v41, v46, v49,
        v50, v51, v53, v54, v57, v59, v60, v63, v69, v70, v72;
    uint8_t v2, v11, v14, v19;
    bool v5, v6, v26;
    void *v9, *v12, *v23, *v31, *v35, *v40, *v48, *v56, *v62, *v68, *v74;
    struct s_141966c80_32 *v13;
    uint64_t v15, v16, v20, v22, v25, v30, v34, v39, v43, v44, v45, v47, v55, v61, v65, v73;
    uint16_t v18;
    float v24, v42, v52, v58, v64, v67, v71;
    int64_t v66;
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

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = a2;
    v1 = a1->f0x28_32;
    v2 = a7;
    v3 = v1 * a2 + a3;
    local_7c = v3;
    local_74 = v3 * 3;
    v4 = a1->f0x24_32 - 2;
    v5 = a3 != v1 - 2;
    if (v5 || v2 == 0) {
        shadow_0 = 0;
    } else {
        shadow_0 = 1;
    }
    v6 = a2 != v4;
    if (v6) {
        a7 = 0;
    } else {
        a7 = 1;
        if (v2 == 0) {
            a7 = 0;
        }
    }
    if (v5) {
        local_98 = 0;
    } else {
        local_98 = 1;
        if (v2 == 0) {
            local_98 = 0;
        }
    }
    if (v6) {
        local_7f = 0;
    } else {
        local_7f = 1;
        if (v2 == 0) {
            local_7f = 0;
        }
    }
    if (v6) {
        local_97 = 0;
    } else if (v5) {
        local_97 = 0;
    } else {
        local_97 = 1;
        if (v2 == 0) {
            local_97 = 0;
        }
    }
    v7 = a1->f0x30_32;
    v8 = v3 << 1;
    v9 = (void *)a1->f0x38_64;
    v10 = v8 + 1;
    v11 = *(uint8_t *)(v9 + (v3 & 0x7fffffff) * v7 + 2) & 0x7f;
    v12 = (void *)a6;
    local_78 = *(uint8_t *)(v9 + (v10 >> 1) * v7 + 3) & 0x7f;
    v13 = (struct s_141966c80_32 *)a5;
    if ((uint16_t)v11 == a1->f0x16_16) {
        v14 = v2;
        v15 = 0;
    } else {
        sub_141967540(a1, v8, a4, &local_90, /*out rax*/ &v16);
        if ((uint8_t)v16 == 0) {
            v14 = v2;
            v15 = 0;
        } else {
            v17 = local_8c;
            v13->f0x0_32 = local_90;
            v13->f0x8_32 = local_88;
            v13->f0x4_32 = v17;
            if (v12 != NULL) {
                *(uint32_u *)v12 = v8;
            }
            a7 = 0;
            v14 = 0;
            v15 = 1;
        }
        a4 = (struct s_141967540_2 *)shadow_3;
    }
    v18 = local_78;
    local_80 = v14;
    local_96 = v14;
    if (v18 == a1->f0x16_16) {
        v19 = shadow_0;
    } else {
        local_96 = v14;
        sub_141967540(a1, v10, a4, &local_90, /*out rax*/ &v20);
        if ((uint8_t)v20 == 0) {
            v19 = shadow_0;
        } else {
            v21 = local_8c;
            v22 = (uint32_t)v15;
            v23 = (void *)v13 + v22 * 12;
            *(uint32_u *)v23 = local_90;
            *(uint32_u *)(v23 + 8) = local_88;
            *(uint32_u *)(v23 + 4) = v21;
            if (v12 != NULL) {
                *(uint32_u *)(v12 + (v22 << 2)) = v10;
            }
            local_98 = 0;
            local_97 = 0;
            local_96 = 0;
            v19 = 0;
            v15 = (uint32_t)v15 + 1;
        }
    }
    if (v14 != 0 || v2 != 0 || v19 != 0) {
        v24 = as_f32((uint32_t)sub_141967260(a1, local_74, shadow_3, &local_90));
        if (v24 > 0.0f) {
            if (v24 >= 1.0f) {
                if (v19 == 0) {
                    v25 = local_7c;
                    v26 = v14 == 0;
                } else {
                    v27 = local_7c;
                    v28 = (uint32_t)sub_1419667e0(a1, v27 + 1);
                    if (v28 == -1) {
                        v25 = v27;
                        v26 = v14 == 0;
                    } else {
                        v29 = local_8c;
                        v30 = (uint32_t)v15;
                        v31 = (void *)v13 + v30 * 12;
                        *(uint32_u *)v31 = local_90;
                        *(uint32_u *)(v31 + 8) = local_88;
                        *(uint32_u *)(v31 + 4) = v29;
                        if (v12 != NULL) {
                            *(uint32_u *)(v12 + (v30 << 2)) = v28;
                        }
                        v25 = v27;
                        v15 = (uint32_t)v15 + 1;
                        v26 = v14 == 0;
                    }
                }
            } else if (v2 == 0) {
                v25 = local_7c;
                v26 = v14 == 0;
            } else {
                v32 = (uint32_t)sub_141966700(a1, local_74);
                if (v32 == -1) {
                    v25 = local_7c;
                    v26 = v14 == 0;
                } else {
                    v33 = local_8c;
                    v34 = (uint32_t)v15;
                    v35 = (void *)v13 + v34 * 12;
                    *(uint32_u *)v35 = local_90;
                    *(uint32_u *)(v35 + 8) = local_88;
                    *(uint32_u *)(v35 + 4) = v33;
                    if (v12 != NULL) {
                        *(uint32_u *)(v12 + (v34 << 2)) = v32;
                    }
                    v15 = (uint32_t)v15 + 1;
                    v25 = local_7c;
                    v26 = v14 == 0;
                }
            }
        } else {
            v36 = local_7c;
            if (v14 == 0) {
                v26 = local_80 == 0;
                v25 = v36;
                v14 = 0;
            } else {
                v37 = (uint32_t)sub_1419667e0(a1, v36);
                if (v37 == -1) {
                    v26 = local_80 == 0;
                    v25 = v36;
                    v14 = 0;
                } else {
                    v38 = local_8c;
                    v39 = (uint32_t)v15;
                    v40 = (void *)v13 + v39 * 12;
                    *(uint32_u *)v40 = local_90;
                    *(uint32_u *)(v40 + 8) = local_88;
                    *(uint32_u *)(v40 + 4) = v38;
                    if (v12 != NULL) {
                        *(uint32_u *)(v12 + (v39 << 2)) = v37;
                    }
                    v15 = (uint32_t)v15 + 1;
                    v26 = local_80 == 0;
                    v25 = v36;
                    v14 = 0;
                }
            }
        }
    } else {
        v26 = local_80 == 0;
        v25 = local_7c;
    }
    if (!v26 || a7 != 0) {
        v41 = (uint32_t)(v25 * 3) + 2;
        v42 = as_f32((uint32_t)sub_141967260(a1, v41, shadow_3, &local_90));
        if (v42 > 0.0f) {
            if (v42 >= 1.0f) {
                if (a7 == 0) goto L_b70;
                v43 = a1->f0x28_32 + (uint32_t)v25;
                v44 = sub_1419667e0(a1, v43);
            } else {
                if (local_80 == 0) goto L_b70;
                v44 = sub_141966700(a1, v41);
            }
        } else {
            if (v14 == 0) goto L_b70;
            v45 = (uint32_t)v25;
            v44 = sub_1419667e0(a1, v45);
        }
        if ((uint32_t)v44 != -1) {
            v46 = local_8c;
            v47 = (uint32_t)v15;
            v48 = (void *)v13 + v47 * 12;
            *(uint32_u *)v48 = local_90;
            *(uint32_u *)(v48 + 8) = local_88;
            *(uint32_u *)(v48 + 4) = v46;
            if (v12 == NULL) {
                v15 = (uint32_t)v15 + 1;
            } else {
                *(uint32_u *)(v12 + (v47 << 2)) = v44;
                v15 = (uint32_t)v15 + 1;
            }
        }
    }
L_b70:
    v49 = v25 * 3;
    if (local_7f != 0) {
        v50 = a1->f0x28_32;
        v51 = (v50 << 1) + v49 + v50;
        v52 = as_f32((uint32_t)sub_141967260(a1, v51, shadow_3, &local_90));
        if (v52 > 0.0f && !(v52 >= 1.0f)) {
            v53 = (uint32_t)sub_141966700(a1, v51);
            if (v53 != -1) {
                v54 = local_8c;
                v55 = (uint32_t)v15;
                v56 = (void *)v13 + v55 * 12;
                *(uint32_u *)v56 = local_90;
                *(uint32_u *)(v56 + 8) = local_88;
                *(uint32_u *)(v56 + 4) = v54;
                if (v12 != NULL) {
                    *(uint32_u *)(v12 + (v55 << 2)) = v53;
                }
                v15 = (uint32_t)v15 + 1;
            }
        }
    }
    if (local_98 != 0) {
        v57 = v49 + 5;
        v58 = as_f32((uint32_t)sub_141967260(a1, v57, shadow_3, &local_90));
        if (v58 > 0.0f && !(v58 >= 1.0f)) {
            v59 = (uint32_t)sub_141966700(a1, v57);
            if (v59 != -1) {
                v60 = local_8c;
                v61 = (uint32_t)v15;
                v62 = (void *)v13 + v61 * 12;
                *(uint32_u *)v62 = local_90;
                *(uint32_u *)(v62 + 8) = local_88;
                *(uint32_u *)(v62 + 4) = v60;
                if (v12 != NULL) {
                    *(uint32_u *)(v12 + (v61 << 2)) = v59;
                }
                v15 = (uint32_t)v15 + 1;
            }
        }
    }
    if (local_97 != 0) {
        v63 = (uint32_t)sub_1419667e0(a1, a1->f0x28_32 + 1 + (uint32_t)v25);
        if (v63 != -1) {
            v64 = a1->f0x10_f32;
            v65 = (uint32_t)v15;
            v66 = shadow_2 + 1;
            v67 = (float)(int64_t)(uint64_t)(shadow_1 + 1) * a1->f0xc_f32;
            v68 = (void *)v13 + v65 * 12;
            *(float_u *)(v68 + 4) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)((a1->f0x28_32 + 1 + (uint32_t)v25) * a1->f0x30_32 + a1->f0x38_64))) * a1->f0x8_f32;
            *(float_u *)v68 = v67;
            *(float_u *)(v68 + 8) = (float)v66 * v64;
            if (v12 != NULL) {
                *(uint32_u *)(v12 + (v65 << 2)) = v63;
            }
            v15 = (uint32_t)v15 + 1;
        }
    }
    if (local_96 == 0) {
        return v15;
    }
    v69 = v49 + 1;
    v70 = (uint32_t)sub_141966700(a1, v69);
    if (v70 == -1) {
        return v15;
    }
    v71 = as_f32((uint32_t)sub_141967260(a1, v69, shadow_3, &local_90));
    if (v71 > 0.0f && !(v71 >= 1.0f)) {
        v72 = local_8c;
        v73 = (uint32_t)v15;
        v74 = (void *)v13 + v73 * 12;
        *(uint32_u *)v74 = local_90;
        *(uint32_u *)(v74 + 8) = local_88;
        *(uint32_u *)(v74 + 4) = v72;
        if (v12 != NULL) {
            *(uint32_u *)(v12 + (v73 << 2)) = v70;
        }
        return v15 + 1;
    }
    return v15;
}
