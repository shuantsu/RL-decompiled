/* class_141e6a488::vf1_off96 @ 0x140e675e0
 * name: class_141e6a488::vf1_off96 (vtable); C name class_141e6a488__vf1_off96
 * 1346 bytes, 72 blocks, 371 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6762b (indirect)
 *   0x140e67649 sub_140e329c0
 *   0x140e6769a sub_14030ad50
 *   0x140e676a7 sub_140303d60
 *   0x140e676cb sub_14030ad50
 *   0x140e676ff memmove (import)
 *   0x140e67713 sub_1402d7bd0
 *   0x140e67739 sub_140324c10
 *   0x140e6775c (indirect)
 *   0x140e67791 (indirect)
 *   0x140e677cd (indirect)
 *   0x140e677e8 (indirect)
 *   0x140e6780d memmove (import)
 *   0x140e67821 sub_1402d7bd0
 *   0x140e67848 sub_140324c10
 *   0x140e6785f sub_14030ad50
 *   0x140e678ab (indirect)
 *   0x140e678cf sub_1402ea820
 *   0x140e6792d sub_14030ad50
 *   0x140e6793a sub_140303d60
 *   0x140e67959 sub_14030ad50
 *   0x140e6798d memmove (import)
 *   0x140e679a1 sub_1402d7bd0
 *   0x140e679c7 sub_140324c10
 *   0x140e679ea (indirect)
 *   0x140e67a1f (indirect)
 *   0x140e67a5b (indirect)
 *   0x140e67a76 (indirect)
 *   0x140e67a9b memmove (import)
 *   0x140e67aaf sub_1402d7bd0
 *   0x140e67ad6 sub_140324c10
 *   0x140e67aed sub_14030ad50
 * structure: 35 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512988 g_142512988 read 8
 *   0x142512e40 g_142512e40 read 8
 * class: class_141e6a488 (slot 1 of its table at +0x60, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141e6a6f8 vtable_141e6a6f8 [code]
 * interface:
 *   signature: void class_141e6a488__vf1_off96(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_140e675e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e675e0_32) == 24, "");

struct s_140e675e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e675e0_33) == 64, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

// 0x140e675e0 class_141e6a488__vf1_off96 (1346 bytes)
// likely: that there is no result (heuristic)
void class_141e6a488__vf1_off96(struct class_141c070c0 *this)
{
    void *v1, *v6, *v7, *v9, *v10, *v12, *v13, *v14, *v21, *v27, *v28, *v31, *v35, *v40, *v41, *v44, *v45,
        *v47, *v48, *v49, *v54, *v60, *v61, *v64;
    int32_t v2, v4, v5, v11, v16, v18, v19, v24, v29, v34, v36, v38, v39, v46, v51, v52, v57, v62, v67;
    uint64_t v3, v15, v17, v20, v22, v23, v25, v26, v30, v32, v33, v37, v50, v53, v55, v56, v58, v59,
        v63, v65, v66;
    struct s_140e675e0_32 *v8;
    struct s_140e675e0_33 *v42;
    struct s_1402ea820_0 *v43;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)this + 16;
    v2 = *(uint32_u *)v1;
    if (v2 != 0) {
        if (v2 >= 1) {
            v3 = 0;
            v4 = 0;
            v5 = 1;
            do {
                v6 = (void *)this + 8;
                v7 = *(ptr_u *)(v3 + *(uint64_u *)v6);
                if ((uint32_t)VCALL(v7, 9)(v7) /* likely */ == 0) goto continue_b33;
                v8 = *(ptr_u *)(v3 + *(uint64_u *)v6);
                v9 = (void *)this - 96;
                shadow_2 = sub_140e329c0(__noarg, (void *)v8 + 8);
                local_58 = 0;
                local_50 = 0;
                local_48 = 0;
                local_40 = 0;
                v10 = (void *)this + 32;
                v11 = *(uint32_u *)v10 - 1;
                if (v11 < 0) {
                    v12 = NULL;
                } else {
                    v13 = (void *)this + 24;
                    v14 = (void *)(*(uint64_u *)v13 + (int64_t)v11 * 40);
                    v15 = (uint32_t)v11;
                    for (;;) {
                        if (*(uint64_u *)v14 != (uint64_t)v8) goto continue_140e67688;
                        sub_14030ad50(&local_58);
                        sub_140303d60(&local_58, v14 + 8);
                        v16 = v15 + 1;
                        *(uint32_u *)shadow_0 = v16;
                        v17 = (uint32_t)v15;
                        if ((int32_t)v15 >= v16) {
                            v18 = v16;
                        } else {
                            sub_14030ad50(*(uint64_u *)v13 + (((v15 << 2) + 1 + v17) << 3));
                            v18 = *(uint32_u *)shadow_0;
                        }
                        v19 = *(uint32_u *)v10 + ~(uint32_t)v15;
                        if (v19 != 0) {
                            v20 = *(uint64_u *)v13;
                            memmove(v20 + v17 * 40, v20 + (int64_t)v18 * 40, (int64_t)v19 * 40, v20) /* likely */;
                        }
                        *(uint32_u *)v10 = *(uint32_u *)v10 - 1;
                        v21 = (void *)this + 36;
                        v22 = sub_1402d7bd0(*(uint32_u *)v10, *(uint32_u *)v21, 40);
                        if ((uint32_t)v22 != *(uint32_u *)v21) {
                            *(uint32_u *)v21 = v22;
                            v23 = *(uint64_u *)v13;
                            if (v23 != 0 || (int32_t)v22 >= 1) {
                                *(uint64_u *)v13 = sub_140324c10(v23, (uint32_t)(v22 * 5) << 3, 8) /* likely */;
                            }
                        }
                        v12 = (void *)local_58;
                        break;
                    continue_140e67688:
                        v24 = (uint32_t)v15 - 1;
                        if (v24 <= -1) {
                            v12 = NULL;
                            break;
                        }
                        v14 = v14 - 40;
                        v15 = (uint32_t)v24;
                    }
                }
                if (local_50 == 0 || v12 == NULL) {
                    v25 = shadow_2;
                } else {
                    v26 = VCALL(v12, 14)(v12) /* likely */;
                    v25 = shadow_2;
                    if ((uint32_t)v26 == 0) {
                        local_88 = (uint64_t)v9;
                        local_80 = v8->f0x10_64;
                        local_78 = v25;
                        shadow_3 = 0;
                        v27 = (void *)local_58;
                        VCALL(v27, 69)(v27, 0, &local_58, &local_88, 0) /* likely */;
                    }
                }
                local_70 = (uint64_t)v9;
                local_68 = v8->f0x10_64;
                local_60 = v25;
                VCALL(v9, 69)(v9, *(uint64_u *)&g_142512988, (void *)this + 88, &local_70, 0) /* likely */;
                v28 = *(ptr_u *)(v3 + *(uint64_u *)v6);
                if (v28 != NULL) {
                    VCALL(v28, 0)(v28, 1) /* likely */;
                }
                v29 = ~v4 + *(uint32_u *)v1;
                if (v29 != 0) {
                    v30 = *(uint64_u *)v6;
                    memmove(v30 + ((int64_t)v4 << 3), v30 + ((int64_t)v5 << 3), (int64_t)v29 << 3) /* likely */;
                }
                *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
                v31 = (void *)this + 20;
                v32 = sub_1402d7bd0(*(uint32_u *)v1, *(uint32_u *)v31, 8);
                if ((uint32_t)v32 != *(uint32_u *)v31) {
                    *(uint32_u *)v31 = v32;
                    v33 = *(uint64_u *)v6;
                    if (v33 != 0 || (int32_t)v32 >= 1) {
                        *(uint64_u *)v6 = sub_140324c10(v33, (uint32_t)(v32 << 3), 8) /* likely */;
                    }
                }
                sub_14030ad50(&local_58);
                v4 = v4 - 1;
                v5 = v5 - 1;
                v3 = v3 - 8;
            continue_b33:
                v34 = v4 + 1;
                v3 = v3 + 8;
                v4 = v34;
                v5 = v5 + 1;
            } while (v4 < *(int32_u *)v1);
        }
    }
    v35 = (void *)this + 48;
    v36 = *(uint32_u *)v35;
    if (v36 == 0) {
        return;
    }
    if (v36 < 1) {
        return;
    }
    v37 = 0;
    v38 = 0;
    v39 = 1;
    do {
        v40 = (void *)this + 40;
        v41 = *(ptr_u *)(v37 + *(uint64_u *)v40);
        if ((uint32_t)VCALL(v41, 9)(v41) /* likely */ == 0) goto continue_b70;
        v42 = *(ptr_u *)(v37 + *(uint64_u *)v40);
        v43 = (struct s_1402ea820_0 *)v42->f0x38_64;
        if (v43 == NULL) {
            *(uint64_u *)shadow_0 = 0;
        } else {
            *(uint64_u *)shadow_0 = sub_1402ea820(v43, 0, 0xffffffff);
        }
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        v44 = (void *)this - 96;
        v45 = (void *)this + 64;
        v46 = *(uint32_u *)v45 - 1;
        if (v46 < 0) {
            v47 = NULL;
        } else {
            v48 = (void *)this + 56;
            v49 = (void *)(*(uint64_u *)v48 + (int64_t)v46 * 40);
            v50 = (uint32_t)v46;
            for (;;) {
                if (*(uint64_u *)v49 != (uint64_t)v42) goto continue_140e6791b;
                sub_14030ad50(&local_58);
                sub_140303d60(&local_58, v49 + 8);
                v51 = v50 + 1;
                if ((int32_t)v50 < v51) {
                    sub_14030ad50(*(uint64_u *)v48 + (((v50 << 2) + 1 + v50) << 3));
                }
                v52 = ~(uint32_t)v50 + *(uint32_u *)v45;
                if (v52 != 0) {
                    v53 = *(uint64_u *)v48;
                    memmove(v53 + v50 * 40, v53 + (int64_t)v51 * 40, (int64_t)v52 * 40, v53) /* likely */;
                }
                *(uint32_u *)v45 = *(uint32_u *)v45 - 1;
                v54 = (void *)this + 68;
                v55 = sub_1402d7bd0(*(uint32_u *)v45, *(uint32_u *)v54, 40);
                if ((uint32_t)v55 != *(uint32_u *)v54) {
                    *(uint32_u *)v54 = v55;
                    v56 = *(uint64_u *)v48;
                    if (v56 != 0 || (int32_t)v55 >= 1) {
                        *(uint64_u *)v48 = sub_140324c10(v56, (uint32_t)(v55 * 5) << 3, 8) /* likely */;
                    }
                }
                v47 = (void *)local_58;
                break;
            continue_140e6791b:
                v57 = (uint32_t)v50 - 1;
                if (v57 <= -1) {
                    v47 = NULL;
                    break;
                }
                v49 = v49 - 40;
                v50 = (uint32_t)v57;
            }
        }
        if (local_50 == 0 || v47 == NULL) {
            v58 = *(uint64_u *)shadow_0;
        } else {
            v59 = VCALL(v47, 14)(v47) /* likely */;
            v58 = *(uint64_u *)shadow_0;
            if ((uint32_t)v59 == 0) {
                local_70 = (uint64_t)v44;
                local_68 = v42->f0x10_64;
                local_60 = v58;
                shadow_2 = 0;
                v60 = (void *)local_58;
                VCALL(v60, 69)(v60, 0, &local_58, &local_70, 0) /* likely */;
            }
        }
        local_88 = (uint64_t)v44;
        local_80 = v42->f0x10_64;
        local_78 = v58;
        VCALL(v44, 69)(v44, *(uint64_u *)&g_142512e40, (void *)this + 120, &local_88, 0) /* likely */;
        v61 = *(ptr_u *)(v37 + *(uint64_u *)v40);
        if (v61 != NULL) {
            VCALL(v61, 0)(v61, 1) /* likely */;
        }
        v62 = ~v38 + *(uint32_u *)v35;
        if (v62 != 0) {
            v63 = *(uint64_u *)v40;
            memmove(v63 + ((int64_t)v38 << 3), v63 + ((int64_t)v39 << 3), (int64_t)v62 << 3) /* likely */;
        }
        *(uint32_u *)v35 = *(uint32_u *)v35 - 1;
        v64 = (void *)this + 52;
        v65 = sub_1402d7bd0(*(uint32_u *)v35, *(uint32_u *)v64, 8);
        if ((uint32_t)v65 != *(uint32_u *)v64) {
            *(uint32_u *)v64 = v65;
            v66 = *(uint64_u *)v40;
            if (v66 != 0 || (int32_t)v65 >= 1) {
                *(uint64_u *)v40 = sub_140324c10(v66, (uint32_t)(v65 << 3), 8) /* likely */;
            }
        }
        sub_14030ad50(&local_58);
        v38 = v38 - 1;
        v39 = v39 - 1;
        v37 = v37 - 8;
    continue_b70:
        v67 = v38 + 1;
        v37 = v37 + 8;
        v38 = v67;
        v39 = v39 + 1;
    } while (v38 < *(int32_u *)v35);
    return;
}
