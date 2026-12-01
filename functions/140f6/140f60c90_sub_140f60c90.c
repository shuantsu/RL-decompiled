/* sub_140f60c90 @ 0x140f60c90
 * 1992 bytes, 76 blocks, 473 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f98f0
 * calls:
 *   0x140f60cee (indirect)
 *   0x140f60d1a sub_140e9cec0
 *   0x140f60d54 sub_140f53200
 *   0x140f60d6f sub_1403c3700
 *   0x140f60d8a sub_1403ada40
 *   0x140f60db6 sub_1403b9410
 *   0x140f60de0 sub_140324c10
 *   0x140f60dff memcpy (import)
 *   0x140f60e14 sub_140393430
 *   0x140f60e24 sub_1402d3fe0
 *   0x140f60e37 sub_140324820
 *   0x140f60e4f sub_140324820
 *   0x140f60e5e sub_14038f5c0
 *   0x140f60e9c sub_140324c10
 *   0x140f60ebb memcpy (import)
 *   0x140f60ee0 class_141ededc0::class_141ededc0
 *   0x140f60f19 sub_140324820
 *   0x140f60f2e (indirect)
 *   0x140f60f52 sub_1402d7bd0
 *   0x140f60f75 sub_140324c10
 *   0x140f60fa5 sub_14030ad50
 *   0x140f60fb3 sub_140303d60
 *   0x140f60fc7 (indirect)
 *   0x140f60fec sub_1402d7bd0
 *   0x140f61015 sub_140324c10
 *   0x140f61064 (indirect)
 *   0x140f6107a sub_1402ea820
 *   0x140f610a6 (indirect)
 *   0x140f610d6 memmove (import)
 *   0x140f610f6 sub_1402d7bd0
 *   0x140f61128 sub_140324c10
 *   0x140f61143 sub_14030ad50
 *   0x140f611ae (indirect)
 *   0x140f61290 (indirect)
 *   0x140f612a8 sub_1402ea820
 *   0x140f612c7 sub_140e9cec0
 *   0x140f612e2 (indirect)
 *   0x140f61321 (indirect)
 *   0x140f61354 (indirect)
 *   0x140f61372 (indirect)
 *   0x140f6139d memmove (import)
 *   0x140f613bd sub_1402d7bd0
 *   0x140f613ef sub_140324c10
 *   0x140f61409 sub_14030ad50
 * structure: 40 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b559f0 g_141b559f0 stored
 *   0x141ededf8 g_141ededf8 stored
 *   0x141ef02e0 g_141ef02e0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x142515728 g_142515728 read 8
 *   0x142517500 g_142517500 read 8
 * interface:
 *   signature: i32@rax sub_140f60c90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f12700_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f60c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[40];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60c90_0) == 232, "");

struct s_140f60c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_1402ea820_0 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60c90_32) == 68, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct class_141ef02e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64, f0x58_64, f0x60_64 */

struct s_140f60c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60c90_33) == 136, "");

struct s_140f60c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60c90_34) == 48, "");

// 0x140f60c90 sub_140f60c90 (1992 bytes)
// likely: the result (heuristic)
int32_t sub_140f60c90(struct s_140f60c90_0 *a1)
{
    uint64_t v1, v15, v16, v17, v21, v22, v26, v27, v28, v29, v30, v35, v36, v40, v41, v42, v48, v55,
        v60, v61, v62;
    int32_t v2, v3, v13, v14, v19, v20, v23, v24, v25, v32, v33, v34, v39, v43, v45, v49, v50, v59, v63,
        v64;
    void *v4, *v9, *v12, *v31, *v37, *v38, *v51, *v53, *v56, *v57, *v58;
    struct s_140f60c90_32 *v5;
    struct s_1402ea820_0 *v6;
    uint32_t v7, v44, v46, v47;
    bool v8;
    struct s_1403b9410_0 *v10;
    struct s_1403b9410_1 *v11;
    struct class_141ef02e0 *v18;
    struct s_140f60c90_34 *v52;
    struct s_1402ea820_0 *v54;
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_dc;
    uint64_t local_d4;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_bc;
    uint64_t local_b4;
    uint64_t local_ac;
    uint64_t local_a4;
    uint64_t local_9c;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((int32_t)a1->f0x98_32 >= 1) {
        *(uint32_u *)shadow_0 = 1;
        shadow_3 = 0;
        v1 = 0;
        v2 = 1;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + a1->f0x90_64);
            if ((uint32_t)VCALL(v4, 9)(v4) /* likely */ == 0) goto continue_b47;
            v5 = *(ptr_u *)(v1 + a1->f0x90_64);
            sub_140e9cec0(a1, &local_150, (void *)a1 + 216, (void *)v5 + 8);
            v6 = (struct s_1402ea820_0 *)v5->f0x28_64;
            if (v6 == NULL) {
                v7 = v5->f0x40_32;
                v8 = v7 == 0;
                if ((v8 ? (uint32_t)(uint64_t)v6 : v7 - 1) != 0) {
                    if (v8) {
                        v9 = (void *)&g_141a682c0;
                    } else {
                        v9 = (void *)v5->f0x38_64;
                    }
                    v10 = (struct s_1403b9410_0 *)sub_1403c3700(sub_140f53200(), 0, v9, 0, 0, 0);
                    if (v10 != NULL) {
                        shadow_1 = 0;
                        v11 = (struct s_1403b9410_1 *)sub_1403ada40();
                        v12 = (void *)sub_1403b9410(v10, v11, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                        v13 = v5->f0x20_32;
                        local_168 = 0;
                        *(uint32_u *)local_160 = v13;
                        *(uint32_u *)&local_160[4] = v13;
                        if (v13 < 1) {
                            v14 = v13;
                            v15 = 0;
                        } else {
                            v15 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                            local_168 = v15;
                            v14 = *(uint32_u *)local_160;
                        }
                        if (v14 != 0) {
                            memcpy(v15, v5->f0x18_64, (int64_t)v14 << 1) /* likely */;
                        }
                        sub_1402d3fe0(v12 + 232, sub_140393430(&local_168, &local_130, 1));
                        local_128 = 0;
                        v16 = local_130;
                        if (v16 != 0) {
                            sub_140324820(v16) /* likely */;
                            local_130 = 0;
                        }
                        *(uint64_u *)local_160 = 0;
                        v17 = local_168;
                        if (v17 != 0) {
                            sub_140324820(v17) /* likely */;
                            local_168 = 0;
                        }
                        v18 = (struct class_141ef02e0 *)sub_14038f5c0(104) /* likely */;
                        local_58 = (uint64_t)v18;
                        if (v18 != NULL) {
                            local_158 = (uint64_t)&local_178;
                            v19 = v5->f0x20_32;
                            local_178 = 0;
                            *(uint32_u *)local_170 = v19;
                            *(uint32_u *)&local_170[4] = v19;
                            if (v19 < 1) {
                                v20 = v19;
                                v21 = 0;
                            } else {
                                v21 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
                                local_178 = v21;
                                v20 = *(uint32_u *)local_170;
                            }
                            if (v20 != 0) {
                                memcpy(v21, v5->f0x18_64, (int64_t)v20 << 1) /* likely */;
                            }
                            local_158 = (uint64_t)&local_178;
                            v18->vt = (void *)&g_141ef02e0;
                            class_141ededc0__ctor((struct class_141ededc0 *)&v18->f0x8_64, v12, &local_178);
                            v18->f0x8_64 = (uint64_t)&g_141ededf8;
                            v18->f0x38_64 = 0;
                            v18->f0x40_64 = 0;
                            v18->f0x48_32 = 0;
                            v18->f0x60_64 = 0;
                            v18->f0x50_64 = 0;
                            v18->f0x58_64 = 0;
                            *(uint64_u *)local_170 = 0;
                            v22 = local_178;
                            if (v22 != 0) {
                                sub_140324820(v22) /* likely */;
                                local_178 = 0;
                            }
                        }
                        local_158 = v18->vt->vf13(v18) /* likely */;
                        v23 = a1->f0xe0_32;
                        v24 = v23 + 1;
                        a1->f0xe0_32 = v24;
                        v25 = a1->f0xe4_32;
                        if (v24 > v25) {
                            v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 40);
                            a1->f0xe4_32 = v26;
                            v27 = a1->f0xd8_64;
                            if (v27 != 0 || (int32_t)v26 >= 1) {
                                a1->f0xd8_64 = sub_140324c10(v27, (uint32_t)(v26 * 5) << 3, 8) /* likely */;
                            }
                        }
                        v28 = (int64_t)v23 * 40;
                        v29 = a1->f0xd8_64 + v28;
                        *(uint128_u *)v29 = 0;
                        *(uint128_u *)(v29 + 16) = 0;
                        *(uint64_u *)(v29 + 32) = 0;
                        v30 = a1->f0xd8_64 + v28;
                        v31 = (void *)(v30 + 8);
                        sub_14030ad50(v31);
                        sub_140303d60(v31, &local_150);
                        *(uint64_u *)v30 = local_158;
                        v18->vt->vf5(v18) /* likely */;
                        v32 = a1->f0xa8_32;
                        v33 = v32 + 1;
                        a1->f0xa8_32 = v33;
                        v34 = a1->f0xac_32;
                        if (v33 > v34) {
                            v35 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 8);
                            a1->f0xac_32 = v35;
                            v36 = a1->f0xa0_64;
                            if (v36 != 0 || (int32_t)v35 >= 1) {
                                a1->f0xa0_64 = sub_140324c10(v36, (uint32_t)(v35 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(a1->f0xa0_64 + ((int64_t)v32 << 3)) = v18;
                        v2 = *(uint32_u *)shadow_0;
                        v1 = shadow_3;
                        goto L_b40;
                    }
                }
                v6 = *(ptr_u *)(*(uint64_u *)&g_142515728 + 128);
                if (v6 == NULL) goto L_b40;
            }
            if (local_148 != 0) {
                v37 = (void *)local_150;
                if (v37 != NULL) {
                    if ((uint32_t)VCALL(v37, 14)(v37) /* likely */ == 0) {
                        local_118 = (uint64_t)a1;
                        local_108 = sub_1402ea820(v6, 0, 0xffffffff);
                        local_110 = 0;
                        shadow_2 = 0;
                        v38 = (void *)local_150;
                        VCALL(v38, 69)(v38, 0, &local_150, &local_118, 0) /* likely */;
                    }
                }
            }
        L_b40:
            v39 = ~v3 + a1->f0x98_32;
            if (v39 != 0) {
                v40 = a1->f0x90_64;
                memmove(v40 + ((int64_t)v3 << 3), v40 + ((int64_t)v2 << 3), (int64_t)v39 << 3) /* likely */;
            }
            a1->f0x98_32 = a1->f0x98_32 - 1;
            v41 = sub_1402d7bd0(a1->f0x98_32, a1->f0x9c_32, 8);
            if ((uint32_t)v41 != a1->f0x9c_32) {
                a1->f0x9c_32 = v41;
                v42 = a1->f0x90_64;
                if (v42 != 0 || (int32_t)v41 >= 1) {
                    a1->f0x90_64 = sub_140324c10(v42, (uint32_t)(v41 << 3), 8) /* likely */;
                }
            }
            sub_14030ad50(&local_150);
            v3 = v3 - 1;
            v2 = v2 - 1;
            v1 = v1 - 8;
        continue_b47:
            v43 = v3 + 1;
            v44 = v2 + 1;
            *(uint32_u *)shadow_0 = v44;
            v1 = v1 + 8;
            shadow_3 = v1;
            v2 = v44;
            v3 = v43;
        } while (v3 < (int32_t)a1->f0x98_32);
    }
    v45 = a1->f0xa8_32;
    if (v45 == 0 || v45 < 1) {
        v46 = v45;
        if (a1->f0x98_32 != 0 || v46 != 0) {
            v47 = 1;
        } else {
            v47 = 0;
        }
        return v47;
    }
    v48 = 0;
    v49 = 0;
    v50 = 1;
    do {
        v51 = *(ptr_u *)(v48 + a1->f0xa0_64);
        if ((uint32_t)VCALL(v51, 9)(v51) /* likely */ == 0) goto continue_b71;
        v52 = *(ptr_u *)(v48 + a1->f0xa0_64);
        if (v52->f0x28_64 == 0) {
            local_f0 = *(uint32_u *)&g_1422b5170;
            local_ec = 0;
            local_e8 = *(uint32_u *)&g_1422b5178;
            local_e4 = *(uint32_u *)&g_1424f20d8;
            local_dc = 0;
            local_d4 = 0;
            local_bc = 0;
            local_c8 = 1;
            local_c4 = 1;
            local_c0 = 1;
            local_b4 = 0;
            local_ac = 0;
            local_a4 = 0;
            local_9c = 0;
            local_94 = 1;
            local_8c = 0;
            local_84 = 0;
            local_7c = 0;
            local_74 = 0;
            local_68 = 0;
            local_60 = (uint64_t)v52 + 56;
            local_f8 = (uint64_t)&g_141b559f0;
            local_e0 = 1;
            local_cc = 1;
            v53 = (void *)v52->f0x10_64;
            VCALL(v53, 79)(v53, &local_f8) /* likely */;
        }
        v54 = (struct s_1402ea820_0 *)v52->f0x28_64;
        if (v54 == NULL) {
            v55 = 0;
        } else {
            v55 = sub_1402ea820(v54, 0, 0xffffffff);
        }
        sub_140e9cec0(a1, &local_150, (void *)a1 + 216, (void *)v52 + 8);
        if (local_148 != 0) {
            v56 = (void *)local_150;
            if (v56 != NULL) {
                if ((uint32_t)VCALL(v56, 14)(v56) /* likely */ == 0) {
                    local_118 = (uint64_t)a1;
                    local_108 = v55;
                    local_110 = v52->f0x10_64;
                    *(uint64_u *)shadow_0 = 0;
                    v57 = (void *)local_150;
                    VCALL(v57, 69)(v57, *(uint64_u *)shadow_0, &local_150, &local_118, 0) /* likely */;
                }
            }
        }
        local_130 = (uint64_t)a1;
        local_128 = v52->f0x10_64;
        local_120 = v55;
        VCALL(a1, 69)(a1, *(uint64_u *)&g_142517500, (void *)a1 + 400, &local_130, 0) /* likely */;
        v58 = *(ptr_u *)(v48 + a1->f0xa0_64);
        if (v58 != NULL) {
            VCALL(v58, 0)(v58, 1) /* likely */;
        }
        v59 = ~v49 + a1->f0xa8_32;
        if (v59 != 0) {
            v60 = a1->f0xa0_64;
            memmove(v60 + ((int64_t)v49 << 3), v60 + ((int64_t)v50 << 3), (int64_t)v59 << 3) /* likely */;
        }
        a1->f0xa8_32 = a1->f0xa8_32 - 1;
        v61 = sub_1402d7bd0(a1->f0xa8_32, a1->f0xac_32, 8);
        if ((uint32_t)v61 != a1->f0xac_32) {
            a1->f0xac_32 = v61;
            v62 = a1->f0xa0_64;
            if (v62 != 0 || (int32_t)v61 >= 1) {
                a1->f0xa0_64 = sub_140324c10(v62, (uint32_t)(v61 << 3), 8) /* likely */;
            }
        }
        sub_14030ad50(&local_150);
        v49 = v49 - 1;
        v50 = v50 - 1;
        v48 = v48 - 8;
    continue_b71:
        v63 = v49 + 1;
        v64 = a1->f0xa8_32;
        v48 = v48 + 8;
        v49 = v63;
        v50 = v50 + 1;
    } while (v49 < v64);
    v46 = v64;
    if (a1->f0x98_32 != 0 || v46 != 0) {
        v47 = 1;
    } else {
        v47 = 0;
    }
    return v47;
}
