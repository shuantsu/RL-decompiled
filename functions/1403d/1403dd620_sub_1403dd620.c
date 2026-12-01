/* sub_1403dd620 @ 0x1403dd620
 * 1675 bytes, 88 blocks, 464 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dd6dc (indirect)
 *   0x1403dd716 sub_1403d8fb0
 *   0x1403dd777 (indirect)
 *   0x1403dd7bc (indirect)
 *   0x1403dd827 (indirect)
 *   0x1403dd864 sub_1402d7bd0
 *   0x1403dd881 sub_140324c10
 *   0x1403dd8c3 sub_1402d7bd0
 *   0x1403dd8e0 sub_140324c10
 *   0x1403dd926 sub_140324c10
 *   0x1403dd947 memcpy (import)
 *   0x1403dd956 sub_1403c4d50
 *   0x1403dd98a sub_140398300
 *   0x1403dd9be sub_1402d7bd0
 *   0x1403dd9db sub_140324c10
 *   0x1403dd9fb memcpy (import)
 *   0x1403dda10 sub_140324820
 *   0x1403dda2a sub_140324820
 *   0x1403dda5d sub_140324c10
 *   0x1403dda7e memcpy (import)
 *   0x1403dda8d sub_1403c4d50
 *   0x1403ddac6 sub_140398300
 *   0x1403ddafa sub_1402d7bd0
 *   0x1403ddb17 sub_140324c10
 *   0x1403ddb37 memcpy (import)
 *   0x1403ddb4c sub_140324820
 *   0x1403ddb62 sub_140324820
 *   0x1403ddb99 sub_1402d7bd0
 *   0x1403ddbb6 sub_140324c10
 *   0x1403ddbd6 memcpy (import)
 *   0x1403ddbee sub_140324820
 *   0x1403ddc19 sub_14030bc60
 *   0x1403ddc56 sub_1402d7bd0
 *   0x1403ddc73 sub_140324c10
 * structure: 41 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b74308 u"%s%c"
 *   0x141b74318 u"%s[%i]%c"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1403dd620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403dd620_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dd620_1) == 16, "");

struct s_1403dd620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1403dd620_32 * */
    uint8_t _pad_0x90[176];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dd620_0) == 324, "");

struct s_1403dd620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1403dd620_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403dd620_32 * */
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dd620_32) == 156, "");

struct s_1403dd620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dd620_33) == 492, "");

// 0x1403dd620 sub_1403dd620 (1675 bytes)
// likely: that there is no result (heuristic)
void sub_1403dd620(struct s_1403dd620_0 *a1, struct s_1403dd620_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    bool v1, v22, v32, v45, v55, v66;
    uint32_t v2, v4, v7, v9, v10, v15, v27, v30, v40, v43, v53;
    uint64_t v3, v11, v12, v13, v14, v20, v21, v24, v25, v26, v28, v36, v37, v38, v39, v41, v49, v50,
        v51, v52, v60, v61, v63, v69, v70, v71;
    uint8_t v5, v8;
    struct s_1403dd620_32 *v6;
    int32_t v16, v17, v18, v19, v23, v29, v31, v33, v34, v35, v42, v44, v46, v47, v48, v54, v56, v57,
        v58, v59, v62, v64, v65, v67, v68;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    local_b8 = 0;
    v1 = a7 == 0;
    local_60 = v1 ? 40 : 123;
    local_5c = v1 ? 41 : 125;
    v2 = a1->f0x140_32;
    v3 = ((uint8_t)v2 & 0x10) == 0 ? a4 : a3;
    v4 = a6;
    v5 = ((uint8_t)(v2 & v4) & 0x40) != 0;
    shadow_0 = v5;
    local_58 = (uint64_t)a1;
    v6 = (struct s_1403dd620_32 *)a1->f0x88_64;
    local_50 = (uint64_t)v6;
    local_48 = 1;
    for (;;) {
        while (v6 != NULL) {
            if ((*(uint32_u *)(v6->f0x50_64 + 488) & 0x8000) != 0) {
                local_58 = (uint64_t)a1;
                goto break_b9;
            }
            v6 = (struct s_1403dd620_32 *)v6->f0x60_64;
        }
        a1 = (struct s_1403dd620_0 *)VCALL(a1, 82)(a1) /* likely */;
        if (a1 == NULL) {
            local_58 = (uint64_t)a1;
            break;
        }
        v6 = (struct s_1403dd620_32 *)a1->f0x88_64;
    }
break_b9:
    if (v6 == NULL) {
        return;
    }
    v7 = v4;
    v8 = v5;
    do {
        if ((uint32_t)sub_1403d8fb0(v6, v7) == 0 || (v8 != 0 && !((v6->f0x78_32 >> 14) & 1))) goto continue_b80;
        if ((int32_t)v6->f0x70_32 >= 1) {
            v9 = v7 | 2;
            v10 = 0;
            do {
                local_90 = 0;
                *(uint64_u *)local_88 = 0;
                if ((v9 & 0x80) != 0) {
                    if ((uint32_t)VCALL(v6, 100)(v6) /* likely */ == 0) goto L_b75;
                }
                v11 = shadow_2;
                if (v11 != v3) {
                    v12 = (int32_t)(v10 * v6->f0x74_32 + v6->f0x98_32);
                    if ((uint32_t)VCALL(v6, 86)(v6, v11 + v12, v3 == 0 ? 0 : v12 + v3, v9) /* likely */ != 0) goto L_b75;
                    v11 = shadow_2;
                }
                v13 = *(uint64_u *)(v6->f0x0_64 + 712);
                if (v3 == 0) {
                    v14 = 0;
                } else {
                    v14 = (int32_t)v6->f0x98_32 + ((int32_t)(v10 * v6->f0x74_32) + v3);
                }
                ((fn_t)v13)(v6, &local_90, (int32_t)v6->f0x98_32 + ((int32_t)(v10 * v6->f0x74_32) + v11), v14, a5, v9, a7) /* likely */;
                v15 = local_b8;
                local_b8 = v15 + 1;
                v16 = a2->f0x8_32;
                v17 = a2->f0xc_32;
                v18 = v16 - 1;
                if (v15 != 0) {
                    v19 = (int32_t)-(int32_t)(v16 != 0) + 2 + v16;
                    a2->f0x8_32 = v19;
                    if (v19 > v17) {
                        v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v17, 2);
                        a2->f0xc_32 = v20;
                        v21 = a2->f0x0_64;
                        if (v21 != 0 || (int32_t)v20 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 1), 8) /* likely */;
                        }
                    }
                    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v16 == 0 ? v16 : v18) << 1)) = 44;
                } else {
                    v22 = v16 < 1;
                    v23 = (uint32_t)((uint64_t)v22 + 1) + v16;
                    a2->f0x8_32 = v23;
                    if (v23 > v17) {
                        v24 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v17, 2);
                        a2->f0xc_32 = v24;
                        v25 = a2->f0x0_64;
                        if (v25 != 0 || (int32_t)v24 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 1), 8) /* likely */;
                        }
                    }
                    v26 = (int64_t)(v22 ? 0 : v18) << 1;
                    *(uint16_u *)(a2->f0x0_64 + v26) = local_60;
                    *(uint16_u *)(a2->f0x0_64 + v26 + 2) = 0;
                }
                if (v6->f0x70_32 != 1) {
                    if (v6->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v6 + 72, &local_a0);
                        v27 = *(uint32_u *)local_98;
                    } else {
                        local_a0 = 0;
                        *(uint32_u *)local_98 = 16;
                        *(uint32_u *)&local_98[4] = 16;
                        v28 = sub_140324c10(0, 32, 8) /* likely */;
                        local_a0 = v28;
                        v29 = *(uint32_u *)local_98;
                        if (v29 == 0) {
                            v27 = v29;
                        } else {
                            memcpy(v28, u"<uninitialized>", (int64_t)v29 << 1) /* likely */;
                            v27 = *(uint32_u *)local_98;
                        }
                    }
                    sub_140398300(&local_70, u"%s[%i]%c", v27 != 0 ? local_a0 : (uint64_t)&g_141a682c0, v10, a7 == 0 ? (uint32_t)61 : 58) /* likely */;
                    v30 = *(uint32_u *)local_68;
                    if (v30 != 0) {
                        v31 = a2->f0x8_32;
                        v32 = v31 == 0;
                        v33 = v31 + (v32 ? v30 : v30 - 1);
                        a2->f0x8_32 = v33;
                        v34 = a2->f0xc_32;
                        if (v33 <= v34) {
                            v35 = v30;
                        } else {
                            v36 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 2);
                            a2->f0xc_32 = v36;
                            v37 = a2->f0x0_64;
                            if (v37 != 0 || (int32_t)v36 >= 1) {
                                a2->f0x0_64 = sub_140324c10(v37, (uint32_t)(v36 << 1), 8) /* likely */;
                            }
                            v35 = *(uint32_u *)local_68;
                        }
                        memcpy(a2->f0x0_64 + ((int64_t)(v32 ? v31 : v31 - 1) << 1), local_70, (int64_t)v35 << 1) /* likely */;
                    }
                    *(uint64_u *)local_68 = 0;
                    v38 = local_70;
                    if (v38 != 0) {
                        sub_140324820(v38) /* likely */;
                        local_70 = 0;
                    }
                    *(uint64_u *)local_98 = 0;
                    v39 = local_a0;
                    if (v39 != 0) {
                        sub_140324820(v39) /* likely */;
                        local_a0 = 0;
                    }
                } else {
                    if (v6->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v6 + 72, &local_b0);
                        v40 = *(uint32_u *)local_a8;
                    } else {
                        local_b0 = 0;
                        *(uint32_u *)local_a8 = 16;
                        *(uint32_u *)&local_a8[4] = 16;
                        v41 = sub_140324c10(0, 32, 8) /* likely */;
                        local_b0 = v41;
                        v42 = *(uint32_u *)local_a8;
                        if (v42 == 0) {
                            v40 = v42;
                        } else {
                            memcpy(v41, u"<uninitialized>", (int64_t)v42 << 1) /* likely */;
                            v40 = *(uint32_u *)local_a8;
                        }
                    }
                    sub_140398300(&local_80, u"%s%c", v40 != 0 ? local_b0 : (uint64_t)&g_141a682c0, a7 == 0 ? (uint32_t)61 : 58) /* likely */;
                    v43 = *(uint32_u *)local_78;
                    if (v43 != 0) {
                        v44 = a2->f0x8_32;
                        v45 = v44 == 0;
                        v46 = v44 + (v45 ? v43 : v43 - 1);
                        a2->f0x8_32 = v46;
                        v47 = a2->f0xc_32;
                        if (v46 <= v47) {
                            v48 = v43;
                        } else {
                            v49 = sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 2);
                            a2->f0xc_32 = v49;
                            v50 = a2->f0x0_64;
                            if (v50 != 0 || (int32_t)v49 >= 1) {
                                a2->f0x0_64 = sub_140324c10(v50, (uint32_t)(v49 << 1), 8) /* likely */;
                            }
                            v48 = *(uint32_u *)local_78;
                        }
                        memcpy(a2->f0x0_64 + ((int64_t)(v45 ? v44 : v44 - 1) << 1), local_80, (int64_t)v48 << 1) /* likely */;
                    }
                    *(uint64_u *)local_78 = 0;
                    v51 = local_80;
                    if (v51 != 0) {
                        sub_140324820(v51) /* likely */;
                        local_80 = 0;
                    }
                    *(uint64_u *)local_a8 = 0;
                    v52 = local_b0;
                    if (v52 != 0) {
                        sub_140324820(v52) /* likely */;
                        local_b0 = 0;
                    }
                }
                v53 = *(uint32_u *)local_88;
                if (v53 != 0) {
                    v54 = a2->f0x8_32;
                    v55 = v54 == 0;
                    v56 = v55 ? v54 : v54 - 1;
                    v57 = v54 + (v55 ? v53 : v53 - 1);
                    a2->f0x8_32 = v57;
                    v58 = a2->f0xc_32;
                    if (v57 <= v58) {
                        v59 = v53;
                        memcpy(a2->f0x0_64 + ((int64_t)v56 << 1), local_90, (int64_t)v59 << 1) /* likely */;
                    } else {
                        v60 = sub_1402d7bd0((uint32_t)v57, (uint32_t)v58, 2);
                        a2->f0xc_32 = v60;
                        v61 = a2->f0x0_64;
                        if (v61 != 0 || (int32_t)v60 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v61, (uint32_t)(v60 << 1), 8) /* likely */;
                        }
                        v62 = *(uint32_u *)local_88;
                        memcpy(a2->f0x0_64 + ((int64_t)v56 << 1), local_90, (int64_t)v62 << 1) /* likely */;
                    }
                }
            L_b75:
                *(uint64_u *)local_88 = 0;
                v63 = local_90;
                if (v63 != 0) {
                    sub_140324820(v63) /* likely */;
                    local_90 = 0;
                }
                v64 = v10 + 1;
                v10 = v64;
            } while ((int32_t)v10 < (int32_t)v6->f0x70_32);
            v7 = a6;
        }
        v8 = shadow_0;
    continue_b80:
        local_50 = v6->f0x60_64;
        sub_14030bc60(&local_58);
        v6 = (struct s_1403dd620_32 *)local_50;
    } while (v6 != NULL);
    if ((int32_t)local_b8 < 1) {
        return;
    }
    v65 = a2->f0x8_32;
    v66 = v65 < 1;
    v67 = v65 + ((uint32_t)(((uint64_t)(uint32_t)(uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)v66) + 1);
    a2->f0x8_32 = v67;
    v68 = a2->f0xc_32;
    if (v67 > v68) {
        v69 = sub_1402d7bd0((uint32_t)v67, (uint32_t)v68, 2);
        a2->f0xc_32 = v69;
        v70 = a2->f0x0_64;
        if (v70 != 0 || (int32_t)v69 >= 1) {
            a2->f0x0_64 = sub_140324c10(v70, (uint32_t)(v69 << 1), 8) /* likely */;
        }
    }
    v71 = (int64_t)(int32_t)(v66 ? (uint32_t)(uint64_t)v6 : (uint32_t)(v65 - 1)) << 1;
    *(uint16_u *)(a2->f0x0_64 + v71) = local_5c;
    *(uint16_u *)(a2->f0x0_64 + v71 + 2) = (uint16_t)(uint64_t)v6;
    return;
}
