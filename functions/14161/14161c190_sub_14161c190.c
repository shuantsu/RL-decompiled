/* sub_14161c190 @ 0x14161c190
 * 1967 bytes, 144 blocks, 547 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161c1f9 (indirect)
 *   0x14161c24a (indirect)
 *   0x14161c46e (indirect)
 *   0x14161c4fe (indirect)
 *   0x14161c557 (indirect)
 *   0x14161c578 sub_141573f80
 *   0x14161c5b1 (indirect)
 *   0x14161c658 sub_1416257e0
 *   0x14161c6ab sub_1416257e0
 *   0x14161c75f sub_14163bcd0
 *   0x14161c7a0 sub_141622670
 *   0x14161c7b8 sub_141622590
 *   0x14161c82f sub_14163bcd0
 *   0x14161c866 sub_141622670
 *   0x14161c874 sub_141622590
 *   0x14161c886 sub_1416257e0
 *   0x14161c8bf sub_1416257e0
 *   0x14161c8f2 sub_14161c190
 *   0x14161c91e (indirect)
 *   0x14161c927 sub_141650390
 * structure: 75 ifs, 1 switches, 0 loops, 23 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14161c190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161c190_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[15];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64; /* struct s_14161c190_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161c190_32) == 64, "");

struct s_14161c190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_14161c190_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161c190_33) == 136, "");

struct s_14161c190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161c190_34) == 72, "");

struct s_14161c190_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[15];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64; /* struct s_14161c190_36 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161c190_35) == 64, "");

struct s_14161c190_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_14161c190_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161c190_36) == 136, "");

struct s_14161c190_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161c190_37) == 72, "");

// 0x14161c190 sub_14161c190 (1967 bytes)
// likely: the result (heuristic)
void *sub_14161c190(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v7, v8, v12, v13, v20, v22, v24, v25, v34, v36;
    bool v3, v28, v29, v41, v46, v47;
    struct s_14161c190_32 *v4, *v14, *v33, *v42, *v48, *v53;
    struct s_14161c190_33 *v5, *v15, *v49, *v54;
    void *v6, *v11, *v16, *v19, *v35, *v37, *v52, *v57;
    struct s_14161c190_35 *v9, *v17, *v32, *v43, *v50, *v55;
    struct s_14161c190_36 *v10, *v51, *v56;
    uint64_t v18, v44, v45;
    uint8_t v21, v23, v38;
    double v26, v27, v30, v31, v39, v40;
    uint8_t local_58[4];
    uint32_t local_54;
    uint8_t local_50[16];
    uint32_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    v1 = *(uint32_u *)a3 & 0x1f;
    v2 = v1 - 12;
    v3 = v2 > 3;
    if (!v3) {
        v4 = *(ptr_u *)(a3 + 16);
        if (v4 != NULL) {
            v5 = (struct s_14161c190_33 *)v4->f0x28_64;
            if (v5->f0x78_32 == 14 && (~(v5->f0x70_8 >> 5) & 1) != 0) {
                v6 = *(ptr_u *)(*(uint64_u *)(v4->f0x28_64 + 128) + 64);
                VCALL(v6, 5)(v6, a1, a2, v4, a4) /* likely */;
                return a1;
            }
        }
    }
    v7 = *(uint32_u *)a4 & 0x1f;
    v8 = v7 - 12;
    if (v8 <= 3) {
        v9 = *(ptr_u *)(a4 + 16);
        if (v9 != NULL) {
            v10 = (struct s_14161c190_36 *)v9->f0x28_64;
            if (v10->f0x78_32 == 14 && (~(v10->f0x70_8 >> 5) & 1) != 0) {
                v11 = *(ptr_u *)(*(uint64_u *)(v9->f0x28_64 + 128) + 64);
                VCALL(v11, 5)(v11, a1, a2, v9, a3) /* likely */;
                return a1;
            }
        }
    }
    v12 = v2 < 4 ? 12 : v1;
    *(uint32_u *)local_50 = v12;
    v13 = v8 < 4 ? 12 : v7;
    local_54 = v13;
    if (v12 != v13) {
        if (!v3) {
            v14 = *(ptr_u *)(a3 + 16);
            if (v14 != NULL) {
                v15 = (struct s_14161c190_33 *)v14->f0x28_64;
                if (v15->f0x78_32 == 13) {
                    if ((~(v15->f0x70_8 >> 5) & 1) != 0) {
                        v16 = *(ptr_u *)(*(uint64_u *)(v14->f0x28_64 + 128) + 64);
                        shadow_2 = 1;
                        if (*(uint8_t *)VCALL(v16, 3)(v16, local_58, &shadow_2, a2, v14, a4) /* likely */ == 0) {
                            *(uint8_t *)a1 = 0;
                            return a1;
                        }
                        if (shadow_2 == 0) goto L_b71;
                        *(uint8_t *)a1 = 1;
                        return a1;
                    }
                }
            }
        }
        if ((uint8_t)sub_141573f80(a4) == 0) {
        } else {
            v17 = *(ptr_u *)(a4 + 16);
            v18 = shadow_1;
            v19 = *(ptr_u *)(*(uint64_u *)(v17->f0x28_64 + 128) + 64);
            shadow_2 = 1;
            if (*(uint8_t *)VCALL(v19, 3)(v19, local_58, &shadow_2, v18, v17, a3) /* likely */ == 0) {
                *(uint8_t *)a1 = 0;
                return a1;
            }
            if (shadow_2 != 0) {
                *(uint8_t *)a1 = 1;
                return a1;
            }
        }
    L_b71:
        v20 = *(uint32_u *)a4 & 0x1f;
        if (v20 - 12 > 3) {
            v21 = 0;
        } else {
            v21 = *(uint64_u *)(a4 + 16) == 0;
        }
        v22 = *(uint32_u *)a3 & 0x1f;
        if (v22 - 12 > 3) {
            v23 = 0;
        } else {
            v23 = *(uint64_u *)(a3 + 16) == 0;
        }
        v24 = *(uint32_u *)local_50;
        v25 = local_54;
        if (v24 != 0) {
            if (v24 - 12 <= 3 && v25 == 0) {
                *(uint8_t *)shadow_1 = v23;
                *(uint8_t *)a1 = 1;
                return a1;
            }
            if (v24 != 4) {
                if (v24 != 10) {
                    if (v24 != 1 && v24 - 2 >= 2) goto L_14161c6da;
                    if (*(uint8_t *)sub_1416257e0(a3, &shadow_2, local_50) == 0) {
                        *(uint8_t *)a1 = 0;
                        return a1;
                    }
                    *(uint64_u *)local_30 = *(uint64_u *)local_50;
                    local_38 = 0;
                    goto L_b135;
                }
                if (v25 != 4) goto L_14161c6da;
                if (*(uint8_t *)sub_1416257e0(a3, &shadow_2, local_50) == 0) {
                    *(uint8_t *)a1 = 0;
                    return a1;
                }
                v26 = *(double_u *)local_50;
                v27 = *(double_u *)(a4 + 16);
                v28 = f64_unordered(v26, v27);
                v29 = !f64_lessgreater(v26, v27);
            } else {
                if (v25 != 10) goto L_14161c6da;
                if (*(uint8_t *)sub_1416257e0(a4, &shadow_2, local_50) == 0) {
                    *(uint8_t *)a1 = 0;
                    return a1;
                }
                v30 = *(double_u *)(a3 + 16);
                v31 = *(double_u *)local_50;
                v28 = f64_unordered(v30, v31);
                v29 = !f64_lessgreater(v30, v31);
            }
            if (v28 || !v29) {
                *(uint8_t *)shadow_1 = 0;
                *(uint8_t *)a1 = 1;
                return a1;
            }
            *(uint8_t *)shadow_1 = 1;
            *(uint8_t *)a1 = 1;
            return a1;
        }
        if (v25 - 12 <= 3) {
            *(uint8_t *)shadow_1 = v21;
            *(uint8_t *)a1 = 1;
            return a1;
        }
    L_14161c6da:
        if (v25 - 1 < 3) {
            if (*(uint8_t *)sub_1416257e0(a4, &shadow_2, local_50) == 0) {
                *(uint8_t *)a1 = 0;
                return a1;
            }
            *(uint64_u *)local_30 = *(uint64_u *)local_50;
            local_38 = 0;
            local_40 = 4;
            a4 = (uint64_t)&local_40;
            goto L_b137;
        }
        if ((v24 == 10 || v24 == 4) && v25 - 12 <= 3) {
            if (v21 == 0) {
                local_40 = 0;
                local_38 = 0;
                if (v20 >= 5 && v20 != 10) {
                    if (((v20 - 5) & 0xfffffffd) != 0) {
                        if (v20 == 11) {
                            sub_141622670(&local_40, *(uint64_u *)(a4 + 16) + 56);
                            a4 = (uint64_t)&local_40;
                            goto L_b137;
                        }
                        if (v20 - 16 >= 2) {
                            v32 = *(ptr_u *)(a4 + 16);
                            if (v32 != NULL) {
                                if (*(uint8_t *)sub_14163bcd0(v32, &shadow_2, &local_40, 0) != 0) goto L_b115;
                                *(uint8_t *)a1 = 0;
                                goto L_b138;
                            }
                        }
                    }
                    local_40 = 4;
                    *(uint64_u *)local_50 = 0;
                    *(uint128_u *)local_30 = *(uint128_u *)local_50;
                    a4 = (uint64_t)&local_40;
                    goto L_b137;
                }
                sub_141622590(&local_40, a4);
            L_b115:
                a4 = (uint64_t)&local_40;
                goto L_b137;
            }
        } else if (v24 - 12 <= 3 && (v25 == 10 || v25 == 4)) {
            if (v23 == 0) {
                local_40 = 0;
                local_38 = 0;
                if (v22 < 5 || v22 == 10) {
                    sub_141622590(&local_40, a3);
                    goto L_b136;
                }
                if (((v22 - 5) & 0xfffffffd) != 0) {
                    if (v22 == 11) {
                        sub_141622670(&local_40, *(uint64_u *)(a3 + 16) + 56);
                        goto L_b136;
                    }
                    if (v22 - 16 >= 2) {
                        v33 = *(ptr_u *)(a3 + 16);
                        if (v33 != NULL) {
                            if (*(uint8_t *)sub_14163bcd0(v33, &shadow_2, &local_40, 0) != 0) goto L_b136;
                            *(uint8_t *)a1 = 0;
                            goto L_b138;
                        }
                    }
                }
                *(uint64_u *)local_50 = 0;
                *(uint128_u *)local_30 = *(uint128_u *)local_50;
                goto L_b135;
            }
        }
        *(uint8_t *)shadow_1 = 0;
        *(uint8_t *)a1 = 1;
        return a1;
    L_b135:
        local_40 = 4;
    L_b136:
        a3 = (uint64_t)&local_40;
    L_b137:
        sub_14161c190(a1, shadow_1, a3, a4) /* likely */;
    L_b138:
        v34 = local_40;
        if ((uint8_t)(v34 & 0x1f) < 10) {
            return a1;
        }
        if (((uint8_t)(v34 >> 9) & 1) == 0) {
            sub_141650390(&local_40);
            return a1;
        }
        v35 = (void *)local_38;
        v36 = *(uint32_u *)v35;
        *(uint32_u *)v35 = v36 - 1;
        if (v36 != 1) {
            return a1;
        }
        v37 = *(ptr_u *)&g_14251f348;
        VCALL(v37, 12)(v37, v35) /* likely */;
        return a1;
    }
    if (v12 <= 17) {
        switch ((uint64_t)v12) {
        case 0:
            *(uint8_t *)a2 = 1;
            *(uint8_t *)a1 = 1;
            return a1;
        case 1:
            v38 = *(uint8_t *)(a4 + 16);
            if (*(uint8_t *)(a3 + 16) != 0) {
                if (v38 == 0) goto L_14161c330;
            } else if (v38 != 0) goto L_14161c330;
            *(uint8_t *)a2 = 1;
            *(uint8_t *)a1 = 1;
            return a1;
        case 2: case 3:
            *(uint8_t *)a2 = *(uint32_u *)(a3 + 16) == *(uint32_u *)(a4 + 16);
            *(uint8_t *)a1 = 1;
            return a1;
        case 4:
            v39 = *(double_u *)(a3 + 16);
            v40 = *(double_u *)(a4 + 16);
            if (f64_unordered(v39, v40)) goto L_b16;
            v41 = !f64_lessgreater(v39, v40);
            break;
        case 5: case 10:
            *(uint8_t *)a2 = *(uint64_u *)(a3 + 16) == *(uint64_u *)(a4 + 16);
            *(uint8_t *)a1 = 1;
            return a1;
        case 6: case 8: case 9: case 12: case 13: case 14: case 15:
            goto L_14161c3dc;
        case 7:
            if (*(uint32_u *)(a3 + 16) != *(uint32_u *)(a4 + 16)) goto L_b16;
            v41 = *(uint64_u *)(a3 + 24) == *(uint64_u *)(a4 + 24);
            break;
        case 11:
            v42 = *(ptr_u *)(a3 + 16);
            v43 = *(ptr_u *)(a4 + 16);
            if (v42 == NULL || v43 == NULL) {
                *(uint8_t *)a2 = 0;
                *(uint8_t *)a1 = 1;
                return a1;
            }
            if (v42->f0x38_64 != v43->f0x38_64 || ((v43->f0x28_8 ^ v42->f0x28_8) & 0xf) != 0) {
                *(uint8_t *)a2 = 0;
                *(uint8_t *)a1 = 1;
                return a1;
            }
            *(uint8_t *)a2 = 1;
            *(uint8_t *)a1 = 1;
            return a1;
        case 16:
            if (*(uint64_u *)(a3 + 24) != *(uint64_u *)(a4 + 24) || *(uint64_u *)(a3 + 16) != *(uint64_u *)(a4 + 16)) goto L_b16;
            *(uint8_t *)a2 = 1;
            *(uint8_t *)a1 = 1;
            return a1;
        case 17:
            if (*(uint64_u *)(a3 + 24) != *(uint64_u *)(a4 + 24) || *(uint32_u *)(a3 + 16) != *(uint32_u *)(a4 + 16)) goto L_b16;
            *(uint8_t *)a2 = 1;
            *(uint8_t *)a1 = 1;
            return a1;
        default:
            __unreachable();
        }
        if (v41) {
            *(uint8_t *)a2 = 1;
            *(uint8_t *)a1 = 1;
            return a1;
        }
    L_b16:
        *(uint8_t *)a2 = 0;
        *(uint8_t *)a1 = 1;
        return a1;
    }
L_14161c3dc:
    v44 = a3 + 16;
    v45 = a4 + 16;
    v46 = *(uint64_u *)v44 == *(uint64_u *)v45;
    *(uint8_t *)a2 = v46;
    if (v46) {
        *(uint8_t *)a1 = 1;
        return a1;
    }
    v47 = (*(uint32_u *)a3 & 0x1f) - 12 > 3;
    if (v47) {
        *(uint8_t *)a1 = 1;
        return a1;
    }
    v48 = *(ptr_u *)v44;
    if (v48 != NULL) {
        v49 = (struct s_14161c190_33 *)v48->f0x28_64;
        if (v49->f0x78_32 == 13) {
            if ((~(v49->f0x70_8 >> 5) & 1) != 0 && (*(uint32_u *)a4 & 0x1f) - 12 <= 3) {
                v50 = *(ptr_u *)v45;
                if (v50 != NULL) {
                    v51 = (struct s_14161c190_36 *)v50->f0x28_64;
                    if (v51->f0x78_32 == 13 && (~(v51->f0x70_8 >> 5) & 1) != 0) {
                        v52 = *(ptr_u *)(*(uint64_u *)(v50->f0x28_64 + 128) + 64);
                        VCALL(v52, 4)(v52, a1, a2, v48, v50) /* likely */;
                        return a1;
                    }
                }
            }
        }
    }
    if (v47) {
        *(uint8_t *)a1 = 1;
        return a1;
    }
    v53 = *(ptr_u *)v44;
    if (v53 == NULL) {
        *(uint8_t *)a1 = 1;
        return a1;
    }
    v54 = (struct s_14161c190_33 *)v53->f0x28_64;
    if (v54->f0x78_32 != 12) {
        *(uint8_t *)a1 = 1;
        return a1;
    }
    if ((~(v54->f0x70_8 >> 5) & 1) == 0 || (*(uint32_u *)a4 & 0x1f) - 12 > 3) {
        *(uint8_t *)a1 = 1;
        return a1;
    }
    v55 = *(ptr_u *)v45;
    if (v55 != NULL) {
        v56 = (struct s_14161c190_36 *)v55->f0x28_64;
        if (v56->f0x78_32 == 12 && (~(v56->f0x70_8 >> 5) & 1) != 0) {
            v57 = *(ptr_u *)(v56->f0x80_64 + 64);
            VCALL(v57, 6)(v57, a1, a2, v53, v55) /* likely */;
            return a1;
        }
    }
    *(uint8_t *)a1 = 1;
    return a1;
L_14161c330:
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a1 = 1;
    return a1;
}
