/* class_141c9e590::vf78 @ 0x140793a70
 * name: class_141c9e590::vf78 (vtable); C name class_141c9e590__vf78
 * 1266 bytes, 58 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140793b4d sub_140788670
 *   0x140793c25 sub_1402d7bd0
 *   0x140793c47 sub_140324c10
 *   0x140793c9d sub_1402d7bd0
 *   0x140793cbe sub_140324c10
 *   0x140793d09 sub_1402d7bd0
 *   0x140793d1e sub_1402dae00
 *   0x140793dbb sub_140494f90
 *   0x140793e4b sub_14077d010
 *   0x140793e94 sub_140324820
 *   0x140793eb1 sub_140324820
 *   0x140793edc sub_140324c10
 *   0x140793f04 sub_1402dae00
 *   0x140793f16 sub_140324820
 *   0x140793f33 sub_140324820
 *   0x140793f42 __security_check_cookie
 * structure: 30 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141c9e590 (slot 78, overrides class_141c9dd98::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9e590 vtable_141c9e590 [code]
 * interface:
 *   signature: i8@rax class_141c9e590__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9e590; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32 */

struct s_140793a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793a70_32) == 48, "");

struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

struct s_140793a70_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793a70_33) == 24, "");

struct s_14077d010_0; /* likely: accessed elsewhere (types.h) */

// 0x140793a70 class_141c9e590__vf78 (1266 bytes)
// likely: the result (heuristic)
int8_t class_141c9e590__vf78(struct class_141c9e590 *this, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140793a70_32 *v1;
    uint32_t v2, v3, v15, v18, v19, v22, v29, v38, v50;
    uint64_t v4, v5, v7, v9, v10, v14, v27, v32, v33, v39, v40, v41, v43, v44, v47, v49, v52, v53, v55;
    void *v6, *v17, *v21, *v26, *v45;
    int32_t v8, v12, v16, v20, v23, v24, v25, v28, v30, v31, v34, v35, v36, v37, v42, v48, v51, v54;
    struct s_1407d0620_0 *v11;
    bool v13;
    struct s_140793a70_33 *v46;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];

    local_f8 = a4;
    local_d8 = a2;
    local_d0 = a5;
    v1 = (struct s_140793a70_32 *)a6;
    local_e0 = (uint64_t)v1;
    local_f0 = (uint64_t)&local_a8;
    local_a8 = 0;
    *(uint32_u *)local_a0 = 0;
    *(uint32_u *)&local_a0[4] = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    *(uint64_u *)local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    if ((int32_t)this->f0xa8_32 < 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
    } else {
        v7 = 0;
        v8 = 0;
        do {
            v9 = this->f0xa0_64 + v7;
            local_c8 = *(uint64_u *)v9;
            local_c0 = *(uint32_u *)(v9 + 8);
            local_f0 = 0;
            local_e8 = 0;
            v10 = sub_140788670(&local_c8, v1->f0x2c_32, &local_f0, &local_e8, 0);
            v6 = (void *)local_a8;
            v5 = local_68;
            if ((uint32_t)v10 == 0) goto continue_b41;
            v11 = (struct s_1407d0620_0 *)local_e8;
            v12 = local_60;
            v13 = v12 == 0;
            if (!v13) {
                v14 = ((v5 != 0 ? 0 : (uint64_t)local_70) | v5) + ((((int64_t)v12 - 1) & (int32_t)(uint64_t)v11) << 2);
                v15 = *(uint32_u *)v14;
                v16 = v15;
                while (v16 != -1) {
                    v17 = v6 + (int64_t)v16 * 24;
                    if (*(uint64_u *)v17 == (uint64_t)v11) goto continue_b41;
                    v18 = *(uint32_u *)(v17 + 16);
                    v16 = v18;
                }
                if (!v13) {
                    v19 = *(uint32_u *)v14;
                    v20 = v19;
                    while (v20 != -1) {
                        v21 = v6 + (int64_t)v20 * 24;
                        if (*(uint64_u *)v21 == (uint64_t)v11) {
                            if ((v21 == NULL ? 0 : (uint64_t)v21 + 8) != 0) goto L_b40;
                            break;
                        }
                        v22 = *(uint32_u *)(v21 + 16);
                        v20 = v22;
                    }
                }
            }
            v23 = *(uint32_u *)local_50;
            v24 = v23 + 1;
            *(uint32_u *)local_50 = v24;
            v25 = *(uint32_u *)&local_50[4];
            if (v24 <= v25) {
                v26 = (void *)local_58;
            } else {
                v27 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 8);
                *(uint32_u *)&local_50[4] = v27;
                v26 = (void *)local_58;
                if (v26 != NULL || (int32_t)v27 >= 1) {
                    v26 = (void *)sub_140324c10(v26, (uint32_t)(v27 << 3), 8) /* likely */;
                    local_58 = (uint64_t)v26;
                }
            }
            *(ptr_u *)(v26 + ((int64_t)v23 << 3)) = v11;
            *(ptr_u *)local_b8 = v11;
            *(uint32_u *)&local_b8[8] = v23;
            v28 = *(uint32_u *)&local_78[4];
            if (v28 < 1) {
                v29 = *(uint32_u *)local_a0;
                v30 = v29 + 1;
                *(uint32_u *)local_a0 = v30;
                v31 = *(uint32_u *)&local_a0[4];
                if (v30 > v31) {
                    v32 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 24);
                    *(uint32_u *)&local_a0[4] = v32;
                    v33 = local_a8;
                    if (v33 != 0 || (int32_t)v32 >= 1) {
                        local_a8 = sub_140324c10(v33, (uint32_t)(v32 * 3) << 3, 8) /* likely */;
                    }
                }
                v34 = *(uint32_u *)local_80;
                v35 = v34 + 1;
                *(uint32_u *)local_80 = v35;
                v36 = *(uint32_u *)&local_80[4];
                if (v35 > v36) {
                    v37 = (v36 + 31) / 32;
                    v38 = (v34 + 32) / 32;
                    if (v38 > 4) {
                        v39 = sub_1402d7bd0(v38, (uint32_t)v37, 4);
                        v40 = *(uint32_u *)local_80;
                    } else {
                        v39 = 4;
                        v40 = (uint32_t)v35;
                    }
                    *(uint32_u *)&local_80[4] = (uint32_t)v39 << 5;
                    sub_1402dae00(local_98, (uint32_t)(v40 - 1));
                }
                v41 = local_88;
                if (v34 > -1) {
                    v42 = v34;
                } else {
                    v42 = v34 + 31;
                }
                v43 = ((v41 != 0 ? 0 : (uint64_t)local_98) | v41) + ((int64_t)(v42 >> 5) << 2);
                *(uint32_u *)v43 = *(uint32_u *)v43 | shl32(1, (uint8_t)((uint32_t)v34 & 0x1f));
                v44 = v29;
                v45 = (void *)local_a8;
            } else {
                v44 = *(int32_u *)local_78;
                v45 = (void *)local_a8;
                *(uint32_u *)local_78 = *(uint32_u *)(v45 + v44 * 24);
                *(uint32_u *)&local_78[4] = v28 - 1;
            }
            v46 = v45 + (int64_t)(int32_t)v44 * 24;
            v47 = local_88;
            if ((int32_t)v44 > -1) {
                v48 = v44;
            } else {
                v48 = v44 + 31;
            }
            v49 = ((v47 != 0 ? 0 : (uint64_t)local_98) | v47) + ((int64_t)(v48 >> 5) << 2);
            *(uint32_u *)v49 = *(uint32_u *)v49 | ((uint32_t)1 << ((uint8_t)v44 & 0x1f));
            if (v46 != NULL) {
                *(uint128_u *)v46 = *(uint128_u *)local_b8;
                v46->f0x10_32 = 0xffffffff;
            }
            v50 = v46->f0x0_32;
            if ((uint32_t)sub_140494f90(&local_a8, *(uint32_u *)local_a0 - *(uint32_u *)&local_78[4], 0) == 0) {
                v51 = (local_60 - 1) & v50;
                v46->f0x14_32 = v51;
                v52 = local_68;
                v46->f0x10_32 = *(uint32_u *)(((v52 != 0 ? 0 : (uint64_t)local_70) | v52) + ((((int64_t)(int32_t)local_60 - 1) & v51) << 2));
                v53 = local_68;
                *(uint32_u *)(((v53 != 0 ? 0 : (uint64_t)local_70) | v53) + ((((int64_t)(int32_t)local_60 - 1) & v51) << 2)) = v44;
            }
        L_b40:
            sub_14077d010(local_d0, v11, local_e0, 0, local_f8, local_d8, 0, 0);
            v5 = local_68;
            v6 = (void *)local_a8;
        continue_b41:
            v54 = v8 + 1;
            v7 = v7 + 12;
            v1 = (struct s_140793a70_32 *)local_e0;
            v8 = v54;
        } while (v8 < (int32_t)this->f0xa8_32);
        v2 = *(uint32_u *)local_a0;
        v3 = *(uint32_u *)&local_78[4];
        v4 = local_58;
    }
    *(uint64_u *)local_50 = 0;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_58 = 0;
        v5 = local_68;
        v6 = (void *)local_a8;
    }
    local_60 = 0;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_68 = 0;
        v6 = (void *)local_a8;
    }
    *(uint32_u *)local_a0 = 0;
    if (*(uint32_u *)&local_a0[4] != 0) {
        *(uint32_u *)&local_a0[4] = 0;
        if (v6 != NULL) {
            v6 = (void *)sub_140324c10(v6, 0, 8) /* likely */;
            local_a8 = (uint64_t)v6;
        }
    }
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)local_80 = 0;
    if (*(uint32_u *)&local_80[4] != 0) {
        *(uint32_u *)&local_80[4] = 0;
        sub_1402dae00(local_98, 0);
        v6 = (void *)local_a8;
    }
    v55 = local_88;
    if (v55 != 0) {
        sub_140324820(v55) /* likely */;
        local_88 = 0;
        v6 = (void *)local_a8;
    }
    *(uint64_u *)local_a0 = 0;
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    return (int32_t)(v2 - v3) > 0;
}
