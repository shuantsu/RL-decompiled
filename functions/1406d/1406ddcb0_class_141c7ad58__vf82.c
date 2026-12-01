/* class_141c7ad58::vf82 @ 0x1406ddcb0
 * name: class_141c7ad58::vf82 (vtable); C name class_141c7ad58__vf82
 * 1213 bytes, 73 blocks, 338 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406dde9d sub_1402d86e0
 *   0x1406ddefb sub_1402d7bd0
 *   0x1406ddf1e sub_140324c10
 *   0x1406ddf40 sub_1403a7600
 *   0x1406ddf70 sub_140324c10
 *   0x1406ddf97 sub_1402dae00
 *   0x1406de036 sub_140447cb0
 *   0x1406de04d sub_140324820
 *   0x1406de0b1 sub_1402d7bd0
 *   0x1406de0d4 sub_140324c10
 *   0x1406de124 sub_1402d7bd0
 *   0x1406de147 sub_140324c10
 * tail calls:
 *   class_141b842f8::vf82
 * structure: 38 ifs, 0 switches, 8 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7ad58 (slot 82, overrides class_141b842f8::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: void class_141c7ad58__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ad58; /* likely: a class, its layout is in types.h; fields used here: f0x118_64, f0x120_32, f0x310_64, f0x318_32, f0x328_32 */

struct s_1406ddcb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1406ddcb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddcb0_32) == 16, "");

struct s_1406ddcb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddcb0_33) == 308, "");

struct s_1406ddcb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddcb0_34) == 28, "");

struct s_1406ddcb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[24];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[8];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ddcb0_35) == 340, "");

struct s_140447cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406ddcb0 class_141c7ad58__vf82 (1213 bytes)
// likely: that there is no result (heuristic)
void class_141c7ad58__vf82(struct class_141c7ad58 *this, uint32_t a2)
{
    uint32_t v1, v6, v12, v13, v14, v15, v19, v23, v24, v25, v28;
    uint64_t v2, v8, v16, v17, v20, v33, v38, v40, v45, v46, v56;
    int32_t v3, v11, v18, v21, v22, v26, v29, v30, v35, v36, v37, v42, v43, v44, v47, v48, v49, v50, v51,
        v53, v54, v55, v57;
    int64_t v4;
    void *v5, *v10, *v27, *v32, *v34, *v39, *v41, *v52, *v58;
    struct s_1406ddcb0_32 *v7;
    struct s_1406ddcb0_33 *v9;
    struct s_1406ddcb0_35 *v31;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = a2;
    if ((int32_t)this->f0x120_32 < 1) {
        class_141b842f8__vf82((struct class_141b842f8 *)this, v1); return;
    }
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    shadow_0 = 0;
    local_e8 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = NULL;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v2 + this->f0x118_64);
        local_e0 = (uint64_t)v7;
        if (v7 == NULL) goto continue_b47;
        v8 = v7->f0x0_64;
        if (v8 == 0) goto continue_b47;
        if (v1 != 0) {
            v9 = (struct s_1406ddcb0_33 *)v7->f0x8_64;
            local_80 = (uint64_t)v9;
            if (v9 != NULL && this->f0x328_32 == 0) {
                shadow_3 = 0;
                shadow_2 = 1;
                local_88 = (uint64_t)v9 + 264;
                v10 = (void *)v9 + 280;
                local_b8 = (uint64_t)v10;
                v11 = v9->f0x130_32;
                if (v11 == 0) {
                    v12 = 0;
                    v13 = 1;
                    v14 = 0;
                    v15 = 0;
                } else {
                    v16 = v9->f0x128_64;
                    v17 = (v16 == 0 ? (uint64_t)v10 : 0) | v16;
                    v18 = (v11 - 1) / 32;
                    v19 = *(uint32_u *)v17;
                    if (v19 != 0) {
                        v20 = v19;
                        v15 = 0;
                        v12 = 0;
                    } else {
                        v21 = 0;
                        v15 = 0;
                        do {
                            v22 = v21 + 1;
                            v15 = v15 + 32;
                            if (v22 > v18) {
                                v12 = v22;
                                v13 = 1;
                                v14 = v11;
                                goto L_b15;
                            }
                            v23 = *(uint32_u *)(v17 + ((int64_t)v21 << 2) + 4);
                            v21 = v22;
                        } while (v23 == 0);
                        v20 = v23;
                        v12 = v22;
                    }
                    v24 = ~(uint32_t)(v20 - 1) & (uint32_t)v20;
                    if (v24 != 0) {
                        v25 = 31 - (uint32_t)(v24 == 0 ? (uint64_t)(uint32_t)v18 : (uint64_t)(31 - clz32(v24)));
                    } else {
                        v25 = 32;
                    }
                    v26 = v15 - v25 + 31;
                    v13 = v24;
                    v14 = v26 > v11 ? v11 : v26;
                L_b15:
                    v10 = (void *)local_b8;
                }
                v27 = (void *)local_88;
                *(ptr_u *)local_b0 = v27;
                *(uint32_u *)&local_b0[8] = v12;
                *(uint32_u *)&local_b0[12] = v13;
                *(ptr_u *)local_a0 = v10;
                *(uint32_u *)&local_a0[8] = 0xffffffff;
                *(uint32_u *)&local_a0[12] = v14;
                *(uint32_u *)local_90 = v15;
                *(uint32_u *)&local_90[4] = local_bc;
                *(uint128_u *)local_78 = *(uint128_u *)local_b0;
                *(uint128_u *)local_68 = *(uint128_u *)local_a0;
                local_58 = *(uint64_u *)local_90;
                local_50 = (uint64_t)v27;
                v28 = shadow_3;
                for (;;) {
                    v29 = *(uint32_u *)&local_68[12];
                    if (v29 < 0 || v29 >= *(int32_u *)(*(uint64_u *)local_68 + 24)) break;
                    v30 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)local_78 + (int64_t)v29 * 12);
                    if (v30 < 0 || v30 >= (int32_t)this->f0x318_32 || *(uint8_t *)(v30 + this->f0x310_64) == 0) {
                        shadow_2 = 0;
                    } else {
                        v28 = 1;
                    }
                    *(uint32_u *)&local_68[8] = *(uint32_u *)&local_68[8] & ~*(uint32_u *)&local_78[12];
                    sub_1402d86e0(&local_78[8]);
                }
                v31 = (struct s_1406ddcb0_35 *)local_80;
                if (v28 == 0) {
                    v32 = (void *)local_e0;
                    if ((int32_t)v4 >= 1) {
                        v33 = *(uint64_u *)v32;
                        v34 = v5;
                        v35 = 0;
                        do {
                            if (*(uint64_u *)v34 == v33) goto L_b46;
                            v36 = v35 + 1;
                            v34 = v34 + 8;
                            v35 = v36;
                        } while (v35 < (int32_t)v4);
                    }
                    v37 = (uint32_t)v4 + 1;
                    *(uint32_u *)local_d0 = v37;
                    if (v37 > (int32_t)v6) {
                        v38 = sub_1402d7bd0((uint32_t)v37, v6, 8);
                        v6 = v38;
                        *(uint32_u *)&local_d0[4] = v38;
                        if (v5 != NULL || (int32_t)v38 >= 1) {
                            v5 = (void *)sub_140324c10(v5, (uint32_t)(v38 << 3), 8) /* likely */;
                            local_d8 = (uint64_t)v5;
                        }
                    }
                    *(uint64_u *)(v5 + ((int64_t)(int32_t)v4 << 3)) = *(uint64_u *)v32;
                    v4 = (uint32_t)v37;
                } else if (shadow_2 == 0) {
                    v39 = (void *)local_e0;
                    if ((int32_t)v4 >= 1) {
                        v40 = *(uint64_u *)v39;
                        v41 = v5;
                        v42 = 0;
                        do {
                            if (*(uint64_u *)v41 == v40) goto L_b37;
                            v43 = v42 + 1;
                            v41 = v41 + 8;
                            v42 = v43;
                        } while (v42 < (int32_t)v4);
                    }
                    v44 = (uint32_t)v4 + 1;
                    *(uint32_u *)local_d0 = v44;
                    if (v44 > (int32_t)v6) {
                        v45 = sub_1402d7bd0((uint32_t)v44, v6, 8);
                        *(uint32_u *)&local_d0[4] = v45;
                        if (v5 != NULL || (int32_t)v45 >= 1) {
                            v5 = (void *)sub_140324c10(v5, (uint32_t)(v45 << 3), 8) /* likely */;
                            local_d8 = (uint64_t)v5;
                        }
                        v39 = (void *)local_e0;
                        v6 = v45;
                    }
                    *(uint64_u *)(v5 + ((int64_t)(int32_t)v4 << 3)) = *(uint64_u *)v39;
                    v4 = (uint32_t)v44;
                L_b37:
                    sub_1403a7600((void *)this + 296, v39);
                    v31->f0x110_32 = 0;
                    if (v31->f0x114_32 != 0) {
                        v31->f0x114_32 = 0;
                        v46 = *(uint64_u *)v27;
                        if (v46 != 0) {
                            *(uint64_u *)v27 = sub_140324c10(v46, 0, 8) /* likely */;
                        }
                    }
                    v31->f0x138_64 = 0;
                    v31->f0x130_32 = 0;
                    if (v31->f0x134_32 != 0) {
                        v31->f0x134_32 = 0;
                        sub_1402dae00((void *)v31 + 280, 0);
                    }
                    v47 = v31->f0x150_32;
                    if (v47 != 0 && v47 >= 1) {
                        v48 = v47;
                        v49 = 0;
                        do {
                            *(uint32_u *)((((-1 - (int64_t)-(int32_t)(v31->f0x148_64 != 0)) & ((uint64_t)v31 + 320)) | v31->f0x148_64) + ((((int64_t)v48 - 1) & v49) << 2)) = 0xffffffff;
                            v50 = v49 + 1;
                            v51 = v31->f0x150_32;
                            v48 = v51;
                            v49 = v50;
                        } while (v49 < v48);
                    }
                }
            L_b46:
                v3 = shadow_0;
                v2 = local_e8;
                v1 = shadow_1;
                goto continue_b47;
            }
        }
        if ((int32_t)v4 >= 1) {
            v52 = v5;
            v53 = 0;
            do {
                if (*(uint64_u *)v52 == v8) goto continue_b47;
                v54 = v53 + 1;
                v52 = v52 + 8;
                v53 = v54;
            } while (v53 < (int32_t)v4);
        }
        v55 = (uint32_t)v4 + 1;
        *(uint32_u *)local_d0 = v55;
        if (v55 > (int32_t)v6) {
            v56 = sub_1402d7bd0((uint32_t)v55, v6, 8);
            *(uint32_u *)&local_d0[4] = v56;
            if (v5 != NULL || (int32_t)v56 >= 1) {
                v5 = (void *)sub_140324c10(v5, (uint32_t)(v56 << 3), 8) /* likely */;
                local_d8 = (uint64_t)v5;
            }
            v7 = (struct s_1406ddcb0_32 *)local_e0;
            v3 = shadow_0;
            v2 = local_e8;
            v6 = v56;
        }
        *(uint64_u *)(v5 + ((int64_t)(int32_t)v4 << 3)) = v7->f0x0_64;
        v4 = (uint32_t)v55;
    continue_b47:
        v57 = v3 + 1;
        shadow_0 = v57;
        v2 = v2 + 8;
        local_e8 = v2;
        v3 = v57;
    } while (v3 < (int32_t)this->f0x120_32);
    if ((int32_t)v4 >= 1) {
        v58 = v5;
        do {
            sub_140447cb0(*(uint64_u *)v58, this);
            v58 = v58 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    class_141b842f8__vf82((struct class_141b842f8 *)this, v1); return;
}
