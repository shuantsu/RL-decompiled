/* sub_141497cb0 @ 0x141497cb0
 * 1252 bytes, 66 blocks, 334 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141497cef (indirect)
 *   0x141497d24 (indirect)
 *   0x141497d36 (indirect)
 *   0x141497d4b sub_141452550
 *   0x141497d94 sub_1414527f0
 *   0x141497dc7 (indirect)
 *   0x141497dd7 sub_141379dd0
 *   0x141497e14 sub_1414527f0
 *   0x141497e30 (indirect)
 *   0x141497e65 (indirect)
 *   0x141497e71 sub_141379dd0
 *   0x141497e8f sub_14148d880
 *   0x141497e9f sub_14135f720
 *   0x141497eae sub_141379dd0
 *   0x141497eb6 sub_14135f720
 *   0x141497eca (indirect)
 *   0x141497f1e (indirect)
 *   0x141497f69 (indirect)
 *   0x141497f9b (indirect)
 *   0x141497fd1 sub_14148d880
 *   0x141497ff1 sub_141452550
 *   0x141498002 sub_1414926b0
 *   0x141498028 sub_141375870
 *   0x141498044 sub_141496450
 *   0x14149808d sub_141373c80
 *   0x141498098 sub_141373be0
 *   0x1414980b7 sub_141496450
 *   0x14149810b sub_14148d880
 *   0x141498133 sub_14148d880
 *   0x14149816c (indirect)
 * structure: 38 ifs, 0 switches, 1 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c368 g_14200c368 addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141497cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141497cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141497cb0_33 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_141497cb0_35 * */
    uint8_t _pad_0x38[104];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497cb0_0) == 162, "");

struct s_141497cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497cb0_32) == 12, "");

struct s_141497cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141452550_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497cb0_33) == 40, "");

struct s_141497cb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497cb0_34) == 16, "");

struct s_141452550_0; /* likely: accessed elsewhere (types.h) */

struct s_141497cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497cb0_35) == 16, "");

// 0x141497cb0 sub_141497cb0 (1252 bytes)
// likely: the result (heuristic)
void *sub_141497cb0(struct s_141497cb0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v2, *v4, *v8, *v9, *v14, *v16, *v18, *v19, *v25, *v46, *v47, *v49;
    uint64_t v3, v6, v10, v11, v12, v13, v15, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32,
        v34, v36, v37, v41, v43;
    struct s_141497cb0_32 *v5;
    struct s_141497cb0_33 *v7, *v44, *v45;
    struct s_141497cb0_34 *v17;
    struct s_141497cb0_35 *v33, *v40;
    uint8_t v35, v42;
    uint32_t v38, v48;
    uint16_t v39;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint16_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    shadow_0 = 0xffffffffffffffff;
    if ((uint8_t)VTCALL(v1, 2)(a1) /* likely */ != 0) {
        return (void *)0xffffffffffffffff;
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        return (void *)0xffffffffffffffff;
    }
    if (a3 < a2) {
        v3 = a3;
        a3 = a2;
        a2 = v3;
    }
    if (a4 != 0) {
        if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ != 0) {
            v4 = (void *)a1->f0x18_64;
            v5 = (struct s_141497cb0_32 *)VCALL(v4, 2)(v4) /* likely */;
            if (v5 == NULL) {
                v6 = 0xffffffffffffffff;
                goto L_b33;
            }
            v5->f0x8_32 = v5->f0x8_32 + 1;
            if (sub_141452550(v5) == 0) {
                v6 = 0xffffffffffffffff;
            } else {
                a1->f0xa0_16 = a1->f0xa0_16 & 0xffbf;
                v7 = (struct s_141497cb0_33 *)a1->f0x10_64;
                if (a2 != a3) {
                    if (v7->f0x20_64 != 0) {
                        local_e8 = 0;
                        local_e0 = 0;
                        local_d8 = 0;
                        local_d0 = 0;
                        sub_1414527f0(v5, &local_e8);
                        v8 = *(ptr_u *)(a1->f0x10_64 + 32);
                        if ((uint8_t)VCALL(v8, 12)(v8, a1, a2, a3 - a2) /* likely */ != 0) {
                            v9 = *(ptr_u *)(a1->f0x10_64 + 32);
                            v10 = local_e8;
                            if ((uint8_t)VCALL(v9, 11)(v9, a1, a2, local_e0, v10 != 0 ? v10 : (uint64_t)&g_14200c368) /* likely */ != 0) {
                                sub_141379dd0(&local_e8);
                                goto L_b17;
                            }
                        }
                        v11 = (uint64_t)&local_e8;
                        goto L_b21;
                    }
                L_b17:
                    local_98 = a2;
                    local_90 = a3;
                    local_88 = (uint64_t)v5;
                    v12 = 7;
                    v13 = (uint64_t)&local_98;
                } else {
                    if (v7->f0x20_64 != 0) {
                        local_108 = 0;
                        local_100 = 0;
                        local_f8 = 0;
                        local_f0 = 0;
                        sub_1414527f0(v5, &local_108);
                        v14 = *(ptr_u *)(a1->f0x10_64 + 32);
                        v15 = local_108;
                        if ((uint8_t)VCALL(v14, 11)(v14, a1, a2, local_100, v15 != 0 ? v15 : (uint64_t)&g_14200c368) /* likely */ == 0) {
                            v11 = (uint64_t)&local_108;
                            goto L_b21;
                        }
                        sub_141379dd0(&local_108);
                    }
                    local_c8 = a2;
                    local_c0 = (uint64_t)v5;
                    v12 = 2;
                    v13 = (uint64_t)&local_c8;
                }
                v6 = a2 + sub_14148d880(a1->f0x10_64, v12, v13);
                shadow_0 = v6;
            }
            sub_14135f720(v5);
            goto L_b33;
        }
    }
    v16 = (void *)a1->f0x18_64;
    v17 = (struct s_141497cb0_34 *)VCALL(v16, 1)(v16) /* likely */;
    if (v17->f0x8_64 == 0) {
        v6 = 0xffffffffffffffff;
    } else {
        a1->f0xa0_16 = a1->f0xa0_16 & 0xffbf;
        if (a2 != a3) {
            v18 = *(ptr_u *)(a1->f0x10_64 + 32);
            if (v18 != NULL) {
                if ((uint8_t)VCALL(v18, 12)(v18, a1, a2, a3 - a2) /* likely */ == 0) {
                    return (void *)0xffffffffffffffff;
                }
                v19 = *(ptr_u *)(a1->f0x10_64 + 32);
                v20 = v17->f0x0_64;
                if ((uint8_t)VCALL(v19, 11)(v19, a1, a2, v17->f0x8_64, v20 != 0 ? v20 : (uint64_t)&g_14200c368) /* likely */ == 0) {
                    return (void *)0xffffffffffffffff;
                }
            }
            v21 = v17->f0x0_64;
            v22 = v17->f0x8_64;
            local_50 = a2;
            local_48 = a3;
            local_40 = v21 != 0 ? v21 : (uint64_t)&g_14200c368;
            local_38 = v22;
            v23 = 6;
            v24 = (uint64_t)&local_50;
        } else {
            v25 = *(ptr_u *)(a1->f0x10_64 + 32);
            if (v25 != NULL) {
                v26 = v17->f0x0_64;
                if ((uint8_t)VCALL(v25, 11)(v25, a1, a2, v17->f0x8_64, v26 != 0 ? v26 : (uint64_t)&g_14200c368) /* likely */ == 0) {
                    return (void *)0xffffffffffffffff;
                }
            }
            v27 = v17->f0x0_64;
            v28 = v17->f0x8_64;
            local_80 = a2;
            local_70 = v28;
            local_78 = v27 != 0 ? v27 : (uint64_t)&g_14200c368;
            v23 = 1;
            v24 = (uint64_t)&local_80;
        }
        v6 = a2 + sub_14148d880(a1->f0x10_64, v23, v24);
        shadow_0 = v6;
    }
L_b33:
    if (a1->f0x30_64 == 0) {
        return (void *)v6;
    }
    v29 = sub_141452550(*(uint64_u *)(a1->f0x10_64 + 16));
    sub_1414926b0(a1->f0x10_64, &local_110);
    if (v29 != 0) {
        v30 = 0;
        v31 = 0;
        do {
            v32 = sub_141375870(&local_110, v30);
            v33 = (struct s_141497cb0_35 *)a1->f0x30_64;
            if (v33 == NULL) goto continue_b60;
            v34 = sub_141496450(v33, (uint16_t)v32);
            if (v34 == -1) {
                v35 = 1;
            } else {
                if ((int64_t)v34 > -1) {
                    v36 = v33->f0x8_64;
                    if (v34 >= v36) {
                        v34 = v36 - 1;
                    }
                    local_b0 = v34;
                    if ((int64_t)v34 < 0) {
                        v35 = 1;
                        goto L_b46;
                    }
                } else {
                    local_b0 = 0;
                    v34 = 0;
                }
                if (v34 >= v33->f0x8_64) {
                    v35 = 1;
                } else {
                    v35 = 0;
                }
            }
        L_b46:
            if (v35 == 0) goto continue_b60;
            v37 = sub_141373c80((uint16_t)v32);
            v38 = (uint32_t)sub_141373be0((uint16_t)v32);
            v39 = (uint32_t)v32 != (uint32_t)v37 ? (uint32_t)v37 : v38;
            v40 = (struct s_141497cb0_35 *)a1->f0x30_64;
            if (v40 != NULL) {
                v41 = sub_141496450(v40, v39);
                if (v41 == -1) {
                    v42 = 1;
                } else {
                    if ((int64_t)v41 > -1) {
                        v43 = v40->f0x8_64;
                        if (v41 >= v43) {
                            v41 = v43 - 1;
                        }
                        local_a0 = v41;
                        if ((int64_t)v41 < 0) {
                            v42 = 1;
                            goto L_b57;
                        }
                    } else {
                        local_a0 = 0;
                        v41 = 0;
                    }
                    if (v41 >= v40->f0x8_64) {
                        v42 = 1;
                    } else {
                        v42 = 0;
                    }
                }
            L_b57:
                if (v42 != 0) {
                    v44 = (struct s_141497cb0_33 *)a1->f0x10_64;
                    local_118 = v31;
                    sub_14148d880(v44, 3, &local_118);
                    v31 = v31 - 1;
                    goto continue_b60;
                }
            }
            v45 = (struct s_141497cb0_33 *)a1->f0x10_64;
            local_60 = v31 + 1;
            local_68 = v31;
            local_58 = v39;
            sub_14148d880(v45, 5, &local_68);
        continue_b60:
            v30 = v30 + 1;
            v31 = v31 + 1;
        } while (v30 < v29);
        v6 = shadow_0;
    }
    v46 = (void *)(local_110 & 0xfffffffffffffffc);
    v47 = v46 + 8;
    v48 = *(uint32_u *)v47;
    *(uint32_u *)v47 = v48 - 1;
    if (v48 == 1) {
        v49 = *(ptr_u *)&g_14251f348;
        VCALL(v49, 12)(v49, v46) /* likely */;
    }
    return (void *)v6;
L_b21:
    sub_141379dd0(v11);
    sub_14135f720(v5);
    return (void *)0xffffffffffffffff;
}
