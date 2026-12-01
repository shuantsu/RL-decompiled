/* class_141a8c8f8::vf5 @ 0x1402f35e0
 * name: class_141a8c8f8::vf5 (vtable); C name class_141a8c8f8__vf5
 * 1394 bytes, 89 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f3614 sub_1402ec580
 *   0x1402f3636 wcslen (import)
 *   0x1402f3663 sub_140324c10
 *   0x1402f3680 memcpy (import)
 *   0x1402f3697 sub_1402d9420
 *   0x1402f36eb _wcsicmp (import)
 *   0x1402f371b sub_140324820
 *   0x1402f3765 sub_1402d86e0
 *   0x1402f37a6 sub_1403a7030
 *   0x1402f37d1 wcslen (import)
 *   0x1402f3812 sub_140324c10
 *   0x1402f382f memcpy (import)
 *   0x1402f384a sub_1402d9420
 *   0x1402f38b4 _wcsicmp (import)
 *   0x1402f38f5 sub_140324820
 *   0x1402f392e wcslen (import)
 *   0x1402f395f sub_140324c10
 *   0x1402f3977 memcpy (import)
 *   0x1402f39bd sub_1402e55d0
 *   0x1402f39e9 sub_140324820
 *   0x1402f3a0c sub_140324820
 *   0x1402f3a26 sub_140324820
 *   0x1402f3a5b sub_1403a7030
 *   0x1402f3a8b sub_1402d7bd0
 *   0x1402f3aaa sub_140324c10
 *   0x1402f3adc sub_140324c10
 *   0x1402f3afa memcpy (import)
 *   0x1402f3b10 sub_1402d86e0
 *   0x1402f3b31 sub_1402f5580
 * structure: 43 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141a8c8f8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141a8c8f8 vtable_141a8c8f8 [code]
 * interface:
 *   signature: void class_141a8c8f8__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c8f8; /* likely: a class, its layout is in types.h */

struct s_1402f35e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f35e0_32) == 76, "");

struct s_1402f35e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f35e0_33) == 76, "");

struct s_1402f35e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f35e0_34) == 44, "");

struct s_1402f35e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f35e0_35) == 16, "");

struct s_1402f35e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f35e0_36) == 28, "");

struct s_1402f5580_0; /* likely: accessed elsewhere (types.h) */

// 0x1402f35e0 class_141a8c8f8__vf5 (1394 bytes)
// likely: that there is no result (heuristic)
void class_141a8c8f8__vf5(struct class_141a8c8f8 *this, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1402f35e0_32 *v1;
    struct s_1402f35e0_33 *v2;
    uint64_t v3, v4, v5, v7, v8, v11, v12, v13, v19, v20, v27, v28, v32, v35, v36, v37, v40, v43, v44,
        v45, v46, v49, v51, v52, v54, v55, v56, v57, v58, v59;
    int32_t v6, v10, v16, v23, v24, v25, v26, v30, v33, v38, v42, v53;
    uint32_t v9, v14, v41, v48;
    struct s_1402f35e0_34 *v15, *v17;
    struct s_1402f35e0_35 *v18;
    void *v21, *v22, *v29, *v31, *v34, *v39, *v47, *v50;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    v1 = (struct s_1402f35e0_32 *)a5;
    v2 = (struct s_1402f35e0_33 *)sub_1402ec580(this, a6, 0);
    if (v2 == NULL) {
        return;
    }
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_f8 = 0;
    *(uint32_u *)local_f0 = v3;
    *(uint32_u *)&local_f0[4] = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_f8 = v4;
        v5 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, a2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    v6 = v2->f0x48_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = v2->f0x40_64;
        v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)v2 + 56 : 0) | v8) + (((int32_t)sub_1402d9420(&local_f8) & ((int64_t)v6 - 1)) << 2));
        if (v9 == -1) {
            v7 = 0;
        } else {
            v10 = v9;
            do {
                v11 = (int64_t)v10 * 104;
                v12 = v11 + v2->f0x0_64;
                if (*(uint32_u *)(v12 + 8) == 0) {
                    v13 = (uint64_t)&g_141a682c0;
                } else {
                    v13 = *(uint64_u *)v12;
                }
                if ((uint32_t)_wcsicmp(v13, (uint32_t)v3 != 0 ? v5 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                    v7 = v2->f0x0_64 + v11;
                    goto L_b18;
                }
                v14 = *(uint32_u *)(v11 + v2->f0x0_64 + 96);
                v10 = v14;
            } while (v10 != -1);
            v7 = 0;
        }
    }
L_b18:
    v15 = (struct s_1402f35e0_34 *)(v7 == 0 ? 0 : v7 + 16);
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    if (v15 == NULL) {
        return;
    }
    local_98 = (uint64_t)v15;
    local_90 = 0;
    local_8c = 1;
    local_88 = (uint64_t)v15 + 16;
    local_80 = 0xffffffff;
    local_7c = 0;
    local_78 = 0;
    if (v15->f0x28_32 == 0) {
        v16 = 0;
        v17 = v15;
    } else {
        sub_1402d86e0(&local_90);
        v16 = local_7c;
        v17 = (struct s_1402f35e0_34 *)local_98;
    }
    local_70 = (uint64_t)v15;
    local_68 = (uint64_t)v15;
    *(uint64_u *)local_60 = 0;
    v18 = NULL;
    for (;;) {
        if (v16 < 0) break;
        if (v16 >= *(int32_u *)(local_88 + 24)) break;
        v19 = (int64_t)v16 << 5;
        v20 = sub_1403a7030(v17->f0x0_64 + v19, shadow_2);
        v21 = (void *)(v17->f0x0_64 + v19);
        if ((uint32_t)v20 == 0) {
            if ((uint32_t)sub_1403a7030(v21, shadow_3) == 0 || v18 == NULL) {
                v18 = NULL;
            } else {
                v22 = (void *)v17->f0x0_64;
                v23 = v18->f0x8_32;
                v24 = v23 + 1;
                v18->f0x8_32 = v24;
                v25 = v18->f0xc_32;
                if (v24 > v25) {
                    v26 = (uint32_t)sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 16);
                    v18->f0xc_32 = v26;
                    v27 = v18->f0x0_64;
                    if (v27 != 0 || v26 >= 1) {
                        v18->f0x0_64 = sub_140324c10(v27, (uint32_t)(v26 << 4), 8) /* likely */;
                    }
                }
                v28 = ((int64_t)v23 << 4) + v18->f0x0_64;
                local_58 = v28;
                v29 = v22 + v19;
                v30 = *(uint32_u *)(v29 + 16);
                *(uint64_u *)v28 = 0;
                v31 = (void *)(v28 + 8);
                *(uint32_u *)v31 = v30;
                *(uint32_u *)(v28 + 12) = v30;
                if (v30 < 1) {
                    v32 = 0;
                } else {
                    v32 = sub_140324c10(0, (uint32_t)(v30 << 1), 8) /* likely */;
                    *(uint64_u *)v28 = v32;
                }
                v33 = *(uint32_u *)v31;
                if (v33 != 0) {
                    memcpy(v32, *(uint64_u *)(v29 + 8), (int64_t)v33 << 1) /* likely */;
                }
            }
        } else {
            if (*(uint32_u *)(v21 + 16) == 0) {
                v34 = (void *)&g_141a682c0;
                v35 = 0;
            } else {
                v34 = *(ptr_u *)(v21 + 8);
                if (v34 == NULL) {
                    v35 = 0;
                } else if (*(uint16_u *)v34 == 0) {
                    v35 = 0;
                } else {
                    v35 = (uint32_t)(wcslen(v34) /* likely */ + 1);
                }
            }
            local_e0 = 0;
            *(uint32_u *)local_d8 = v35;
            *(uint32_u *)&local_d8[4] = v35;
            if ((int32_t)v35 < 1) {
                v36 = 0;
                v37 = 0;
            } else {
                v36 = sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
                local_e0 = v36;
                v37 = v36;
            }
            if ((uint32_t)v35 != 0) {
                memcpy(v36, v34, (int64_t)(int32_t)v35 << 1) /* likely */;
            }
            v38 = v1->f0x48_32;
            if (v38 == 0) {
                v39 = NULL;
            } else {
                v40 = v1->f0x40_64;
                v41 = *(uint32_u *)(((v40 == 0 ? (uint64_t)v1 + 56 : 0) | v40) + (((int32_t)sub_1402d9420(&local_e0) & ((int64_t)v38 - 1)) << 2));
                if (v41 == -1) {
                    v39 = NULL;
                } else {
                    v42 = v41;
                    do {
                        v43 = (int64_t)v42 * 40;
                        v44 = v43 + v1->f0x0_64;
                        if (*(uint32_u *)(v44 + 8) == 0) {
                            v45 = (uint64_t)&g_141a682c0;
                        } else {
                            v45 = *(uint64_u *)v44;
                        }
                        v46 = _wcsicmp(v45, (uint32_t)v35 != 0 ? v37 : (uint64_t)&g_141a682c0) /* likely */;
                        v47 = (void *)v1->f0x0_64;
                        if ((uint32_t)v46 == 0) {
                            v39 = v47 + v43;
                            goto L_b50;
                        }
                        v48 = *(uint32_u *)(v47 + v43 + 32);
                        v42 = v48;
                    } while (v42 != -1);
                    v39 = NULL;
                }
            }
        L_b50:
            v18 = (struct s_1402f35e0_35 *)(v39 == NULL ? 0 : (uint64_t)v39 + 16);
            *(uint64_u *)local_d8 = 0;
            if (v37 != 0) {
                sub_140324820(v37) /* likely */;
                local_e0 = 0;
            }
            if (v18 != NULL) goto continue_b84;
            local_f8 = 0;
            *(ptr_u *)local_f0 = v18;
            v49 = v17->f0x0_64 + v19;
            if (*(uint32_u *)(v49 + 16) == (uint32_t)(uint64_t)v18) {
                v50 = (void *)&g_141a682c0;
                v51 = 0;
            } else {
                v50 = *(ptr_u *)(v49 + 8);
                if (v50 == NULL) {
                    v51 = 0;
                } else if (*(uint16_u *)v50 == (uint16_t)(uint64_t)v18) {
                    v51 = 0;
                } else {
                    v51 = (uint32_t)(wcslen(v50) /* likely */ + 1);
                }
            }
            local_d0 = 0;
            *(uint32_u *)local_c8 = v51;
            *(uint32_u *)&local_c8[4] = v51;
            if ((int32_t)v51 < 1) {
                v52 = 0;
            } else {
                v52 = sub_140324c10(0, (uint32_t)(v51 << 1), 8) /* likely */;
            }
            if ((uint32_t)v51 != 0) {
                memcpy(v52, v50, (int64_t)(int32_t)v51 << 1) /* likely */;
            }
            local_c0 = v52;
            local_d0 = 0;
            *(uint32_u *)local_b8 = v51;
            *(uint32_u *)&local_b8[4] = v51;
            *(uint64_u *)local_c8 = 0;
            local_b0 = 0;
            local_f8 = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)local_f0 = 0;
            sub_1402e55d0(v1, &local_e8, &local_c0, 0);
            v53 = *(uint32_u *)local_a8;
            if (v53 >= 1) {
                v54 = 0;
                v55 = v53;
                do {
                    v56 = v54 + local_b0;
                    *(uint32_u *)(v56 + 12) = 0;
                    *(uint32_u *)(v56 + 8) = 0;
                    v57 = *(uint64_u *)v56;
                    if (v57 != 0) {
                        sub_140324820(v57) /* likely */;
                        *(uint64_u *)v56 = 0;
                    }
                    v54 = v54 + 16;
                    v55 = v55 - 1;
                } while (v55 != 0);
            }
            *(uint64_u *)local_a8 = 0;
            v58 = local_b0;
            if (v58 != 0) {
                sub_140324820(v58) /* likely */;
                local_b0 = 0;
            }
            *(uint64_u *)local_b8 = 0;
            v59 = local_c0;
            if (v59 != 0) {
                sub_140324820(v59) /* likely */;
            }
            v18 = (struct s_1402f35e0_35 *)(v1->f0x0_64 + (((int64_t)(int32_t)local_e8 * 5 + 2) << 3));
            *(uint64_u *)local_c8 = 0;
            *(uint64_u *)local_f0 = 0;
        }
    continue_b84:
        local_80 = local_80 & ~local_8c;
        sub_1402d86e0(&local_90);
        v16 = local_7c;
        v17 = (struct s_1402f35e0_34 *)local_98;
    }
    if (*(uint32_u *)local_60 != 0 && *(uint32_u *)&local_60[4] != 0) {
        sub_1402f5580(local_68);
    }
    return;
}
