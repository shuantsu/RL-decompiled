/* sub_1416ba660 @ 0x1416ba660
 * 2004 bytes, 104 blocks, 497 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ba6df (indirect)
 *   0x1416ba700 (indirect)
 *   0x1416ba845 sub_141373d40
 *   0x1416ba8a7 sub_141373d40
 *   0x1416baa18 memcpy (import)
 *   0x1416baa31 sub_141398710
 *   0x1416baa50 (indirect)
 *   0x1416baa62 sub_141397ea0
 *   0x1416baa77 (indirect)
 *   0x1416baa9e sub_1413f5cd0
 *   0x1416baadc sub_1416b90e0
 *   0x1416bab39 (indirect)
 *   0x1416bab59 (indirect)
 *   0x1416bab85 sub_1416b90e0
 *   0x1416babe2 (indirect)
 *   0x1416bac02 (indirect)
 *   0x1416bac2e sub_1416b90e0
 *   0x1416bac8b (indirect)
 *   0x1416bacab (indirect)
 *   0x1416bacdc sub_1416b90e0
 *   0x1416bad39 (indirect)
 *   0x1416bad59 (indirect)
 *   0x1416bad86 (indirect)
 *   0x1416bada3 (indirect)
 *   0x1416badb4 sub_1414e6e50
 *   0x1416badcb (indirect)
 *   0x1416bade0 (indirect)
 *   0x1416badeb sub_14135f700
 *   0x1416bae09 (indirect)
 *   0x1416bae13 __security_check_cookie
 * structure: 62 ifs, 1 switches, 7 loops, 28 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205c570 "RemoveInputWindow"
 *   0x14205c588 "DisplayInputWindow"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1416ba660(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x40_64, f0x64_32, f0x98_32, f0xa8_64, f0xb8_64, f0xd0_32, f0xd8_16, f0x5ac_32 */

struct s_1416ba660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ba660_32) == 32, "");

struct s_1416ba660_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ba660_33) == 4, "");

struct s_1416ba660_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ba660_34) == 10, "");

struct s_1416ba660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ba660_35) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1416ba660 sub_1416ba660 (2004 bytes)
// likely: the result (heuristic)
uint64_t sub_1416ba660(struct class_14205c5a0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v4, *v27, *v28, *v29, *v33, *v34, *v35, *v37, *v38, *v41, *v42, *v43, *v45, *v46,
        *v49, *v50, *v51, *v53, *v54, *v57, *v58, *v59, *v60, *v62, *v63, *v64, *v65, *v66, *v67, *v70;
    uint16_t v3, v5;
    struct s_1416ba660_33 *v6, *v22;
    uint64_t v7, v8, v10, v14, v15, v18, v19, v20, v21, v23, v24, v25, v32, v36, v40, v44, v48, v52, v56,
        v61, v69;
    int32_t v9, v16;
    uint32_t v11, v13, v26, v31, v68;
    int64_t v12;
    struct s_1416ba660_34 *v17;
    struct s_14135f700_0 *v30;
    uint128_t v39, v47;
    float v55;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_90[16];
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (void *)a5;
    local_80 = 0;
    local_78 = 0;
    local_b0 = 0;
    local_a8 = 0;
    v2 = *(ptr_u *)(a1->f0xa8_64 + 24);
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        VCALL(v2, 15)(v2, "RemoveInputWindow", local_c0, 0, 0) /* likely */;
        v3 = local_a8;
        v4 = (void *)local_b0;
    }
    if (((uint8_t)(v3 >> 6) & 1) != 0) {
        VCALL(v4, 2)(v4, local_c0, local_a0) /* likely */;
    }
    v5 = a1->f0xd8_16;
    if (v5 != 27) {
        v6 = (struct s_1416ba660_33 *)a1->f0x40_64;
        v7 = 0xffffffffffffffff;
        for (;;) {
            v8 = v7 + 1;
            if (*(uint16_u *)((void *)v6 + (v8 << 1)) != 0) {
                v7 = v8;
            } else {
                break;
            }
        }
        v9 = a1->f0x98_32;
        if (v9 > 65536) {
            if (v9 > 589824) {
                if (v9 > 10551296) {
                    if (v9 == 11599872 || (uint32_t)(v9 + -13631489) <= 1) goto L_1416baa01;
                    goto L_b70;
                }
                if (v9 == 10551296) goto L_1416baa01;
                if (v9 != 655360) {
                    if (v9 != 1114112) goto L_b70;
                    if (v5 == 8) goto L_1416ba9a1;
                    if ((uint16_t)(v5 - 97) > 25) goto L_b70;
                    *(uint16_u *)((void *)v6 + ((int64_t)(int32_t)v8 << 1)) = v5;
                    v10 = (int32_t)(v7 + 2);
                    goto L_b69;
                }
            } else if (v9 != 589824) {
                if (v9 > 327680) {
                    if (v9 == 393216) goto L_1416baa01;
                    if (v9 != 458752) goto L_b70;
                } else if (v9 != 327680) {
                    if (((uint32_t)(v9 + -131072) & 0xfffeffff) == 0) goto L_1416baa01;
                    if (v9 != 262144) goto L_b70;
                }
            }
            if (a2 != 0x3000) {
                v6->f0x0_16 = 0;
                goto L_b70;
            }
            if (v5 != 8) {
                if (v5 == 13 || v5 == 32) goto L_b70;
                if (a3 < 1) {
                    v11 = 0;
                } else {
                    v12 = 0;
                    v11 = 0;
                    while (*(uint8_t *)(a4 + v12) != 1) {
                        v11 = v11 + 1;
                        v12 = v12 + 1;
                        if (v12 >= a3) break;
                    }
                }
                if (v11 == (uint32_t)a3) goto L_b101;
                if (a1->f0x5ac_32 != v11) {
                    a1->f0x5ac_32 = v11;
                    v6->f0x0_16 = v5;
                    *(uint16_u *)(a1->f0x40_64 + 2) = 0;
                    goto L_b70;
                }
                *(uint16_u *)((void *)v6 + ((int64_t)(int32_t)v8 << 1)) = v5;
                v10 = (int32_t)(v7 + 2);
                goto L_b69;
            }
        L_1416ba9a1:
            if ((int32_t)v8 < 1) goto L_b70;
            *(uint16_u *)((void *)v6 + ((int64_t)(int32_t)v7 << 1)) = 0;
            goto L_b70;
        }
        if (v9 != 65536) {
            v13 = v9 - 1;
            if (v13 > 9) goto L_b70;
            switch ((int64_t)(int32_t)v13) {
            case 0: case 2: case 4: case 6:
                v14 = 0xffffffffffffffff;
                for (;;) {
                    v15 = v14 + 1;
                    if (*(uint16_u *)(v1 + (v15 << 1)) != 0) {
                        v14 = v15;
                    } else {
                        break;
                    }
                }
                sub_141373d40(v6, v14 + 2) /* likely */;
                goto L_b70;
            case 1:
                v16 = a1->f0xd0_32;
                if (v16 > 4) goto L_b101;
                if (a2 != 0x3000) {
                    *(uint16_u *)a1->f0xb8_64 = 32;
                    *(uint16_u *)(a1->f0xb8_64 + 2) = 32;
                    *(uint16_u *)(a1->f0xb8_64 + 4) = 32;
                    *(uint16_u *)(a1->f0xb8_64 + 6) = 32;
                    *(uint16_u *)(a1->f0xb8_64 + 8) = 0;
                    goto L_b101;
                }
                *(uint16_u *)(a1->f0xb8_64 + ((int64_t)v16 << 1)) = v5;
                v17 = (struct s_1416ba660_34 *)a1->f0xb8_64;
                v18 = 0xffffffffffffffff;
                for (;;) {
                    v19 = v18 + 1;
                    if (*(uint16_u *)((void *)v17 + (v19 << 1)) != 0) {
                        v18 = v19;
                    } else {
                        break;
                    }
                }
                sub_141373d40(a1->f0x40_64, v18 + 2) /* likely */;
                goto L_b70;
            case 3: case 9:
                if (a2 != 0x3000) {
                    v6->f0x0_16 = 0;
                    goto L_b101;
                }
                if (v5 > 32 || !(((uint64_t)0x100002100 >> ((uint64_t)v5 & 0x3f)) & 1)) {
                    v20 = 0xffffffffffffffff;
                    for (;;) {
                        v21 = v20 + 1;
                        if (*(uint16_u *)((void *)v6 + (v21 << 1)) != 0) {
                            v20 = v21;
                        } else {
                            break;
                        }
                    }
                    if ((int32_t)v21 <= 4) {
                        *(uint16_u *)((void *)v6 + ((int64_t)(int32_t)v21 << 1)) = v5;
                        *(uint16_u *)(a1->f0x40_64 + ((int64_t)(int32_t)(v20 + 2) << 1)) = 0;
                    }
                }
                if (a1->f0xd8_16 != 8) goto L_b70;
                v22 = (struct s_1416ba660_33 *)a1->f0x40_64;
                v23 = 0xffffffffffffffff;
                do {
                    v23 = v23 + 1;
                } while (*(uint16_u *)((void *)v22 + (v23 << 1)) != 0);
                if ((int32_t)v23 < 1) goto L_b70;
                *(uint16_u *)((void *)v22 + ((int64_t)(int32_t)((uint32_t)v23 - 1) << 1)) = 0;
                goto L_b70;
            case 5: case 7: case 8:
                goto L_b70;
            default:
                __unreachable();
            }
        }
    L_1416baa01:
        v24 = 0xffffffffffffffff;
        do {
            v24 = v24 + 1;
            v25 = v24 << 1;
        } while (*(uint16_u *)(v1 + v25) != 0);
        memcpy(v6, v1, (int64_t)(int32_t)v25) /* likely */;
        v10 = (int32_t)v24;
    L_b69:
        *(uint16_u *)(a1->f0x40_64 + (v10 << 1)) = 0;
    L_b70:
        v26 = (uint32_t)sub_141398710(a1->f0x40_64, 0xffffffffffffffff);
        if (v26 != 0) {
            v27 = *(ptr_u *)&g_14251f348;
            v28 = (void *)VCALL(v27, 10)(v27, (int64_t)(int32_t)(v26 + 1), 0) /* likely */;
            sub_141397ea0(v28, a1->f0x40_64, 0xffffffffffffffff);
            v29 = (void *)(a1->f0x8_64 + 16);
            v30 = (struct s_14135f700_0 *)VCALL(v29, 3)(v29, 24) /* likely */;
            v31 = a1->f0x64_32;
            local_48 = 0;
            *(uint128_u *)local_58 = 0;
            sub_1413f5cd0(v30, &local_48, local_58, -v31);
            local_d8 = 0;
            local_d0 = 0;
            local_c8 = 0;
            local_b0 = 0;
            local_a8 = 0;
            local_f8 = 0;
            local_f0 = 6;
            local_e8 = (uint64_t)v28;
            sub_1416b90e0(&local_d8, &local_d8, 1);
            v32 = local_d0;
            v33 = (void *)(local_d8 - 48 + v32 * 48);
            if (v33 != NULL) {
                v34 = v33 + 16;
                *(uint64_u *)v34 = 0;
                *(uint32_u *)(v33 + 24) = local_f0;
                v35 = v33 + 32;
                *(uint64_u *)v35 = local_e8;
                *(uint64_u *)(v33 + 40) = local_e0;
                if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                    v36 = *(uint64_u *)v35;
                    *(uint64_u *)v34 = local_f8;
                    v37 = (void *)local_f8;
                    VCALL(v37, 1)(v37, v33, v36) /* likely */;
                }
            }
            if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                v38 = (void *)local_f8;
                VCALL(v38, 2)(v38, local_108, local_e8) /* likely */;
            }
            v39 = v_fconvert32to64x2((uint64_t)*(uint32_u *)local_58);
            local_f8 = 0;
            local_f0 = 5;
            local_e8 = v39;
            sub_1416b90e0(&local_d8, &local_d8, v32 + 1);
            v40 = local_d0;
            v41 = (void *)(local_d8 - 48 + v40 * 48);
            if (v41 != NULL) {
                v42 = v41 + 16;
                *(uint64_u *)v42 = 0;
                *(uint32_u *)(v41 + 24) = local_f0;
                v43 = v41 + 32;
                *(uint64_u *)v43 = local_e8;
                *(uint64_u *)(v41 + 40) = local_e0;
                if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                    v44 = *(uint64_u *)v43;
                    *(uint64_u *)v42 = local_f8;
                    v45 = (void *)local_f8;
                    VCALL(v45, 1)(v45, v41, v44) /* likely */;
                }
            }
            if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                v46 = (void *)local_f8;
                VCALL(v46, 2)(v46, local_108, local_e8) /* likely */;
            }
            v47 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_58[12]);
            local_f8 = 0;
            local_f0 = 5;
            local_e8 = v47;
            sub_1416b90e0(&local_d8, &local_d8, v40 + 1);
            v48 = local_d0;
            v49 = (void *)(local_d8 - 48 + v48 * 48);
            if (v49 != NULL) {
                v50 = v49 + 16;
                *(uint64_u *)v50 = 0;
                *(uint32_u *)(v49 + 24) = local_f0;
                v51 = v49 + 32;
                *(uint64_u *)v51 = local_e8;
                *(uint64_u *)(v49 + 40) = local_e0;
                if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                    v52 = *(uint64_u *)v51;
                    *(uint64_u *)v50 = local_f8;
                    v53 = (void *)local_f8;
                    VCALL(v53, 1)(v53, v49, v52) /* likely */;
                }
            }
            if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                v54 = (void *)local_f8;
                VCALL(v54, 2)(v54, local_108, local_e8) /* likely */;
            }
            v55 = *(float_u *)&local_58[12] - *(float_u *)&local_58[4];
            local_f8 = 0;
            local_f0 = 5;
            local_e8 = v_fconvert32to64x2((uint64_t)as_u32(v55));
            sub_1416b90e0(&local_d8, &local_d8, v48 + 1);
            v56 = local_d0;
            v57 = (void *)local_d8;
            v58 = v57 - 48 + v56 * 48;
            if (v58 != NULL) {
                v59 = v58 + 16;
                *(uint64_u *)v59 = 0;
                *(uint32_u *)(v58 + 24) = local_f0;
                v60 = v58 + 32;
                *(uint64_u *)v60 = local_e8;
                *(uint64_u *)(v58 + 40) = local_e0;
                if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                    v61 = *(uint64_u *)v60;
                    *(uint64_u *)v59 = local_f8;
                    v62 = (void *)local_f8;
                    VCALL(v62, 1)(v62, v58, v61) /* likely */;
                }
            }
            if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                v63 = (void *)local_f8;
                VCALL(v63, 2)(v63, local_108, local_e8) /* likely */;
            }
            v64 = *(ptr_u *)(a1->f0xa8_64 + 24);
            if (v64 != NULL) {
                VCALL(v64, 15)(v64, "DisplayInputWindow", local_c0, v57, 4) /* likely */;
            }
            if (((uint8_t)(local_a8 >> 6) & 1) != 0) {
                v65 = (void *)local_b0;
                VCALL(v65, 2)(v65, local_c0, local_a0) /* likely */;
                local_b0 = 0;
            }
            local_a8 = 0;
            sub_1414e6e50(v57, v56);
            if (v57 != NULL) {
                v66 = *(ptr_u *)&g_14251f348;
                VCALL(v66, 12)(v66, v57) /* likely */;
            }
            if (v28 != NULL) {
                v67 = *(ptr_u *)&g_14251f348;
                VCALL(v67, 12)(v67, v28) /* likely */;
            }
            if (v30 != NULL) {
                sub_14135f700(v30);
            }
        }
    } else {
        *(uint16_u *)a1->f0x40_64 = 0;
    }
L_b101:
    v68 = local_78;
    if (((uint8_t)(v68 >> 6) & 1) == 0) {
        v69 = v68 >> 6;
    } else {
        v70 = (void *)local_80;
        v69 = VCALL(v70, 2)(v70, local_90, local_70) /* likely */;
    }
    return v69;
}
