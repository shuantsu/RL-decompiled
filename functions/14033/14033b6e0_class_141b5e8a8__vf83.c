/* class_141b5e8a8::vf83 @ 0x14033b6e0
 * name: class_141b5e8a8::vf83 (vtable); C name class_141b5e8a8__vf83
 * 1802 bytes, 130 blocks, 443 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8f10, unwind sub_1419b8f40
 * calls:
 *   0x14033b70c class_141b5db10::vf83
 *   0x14033b749 sub_140324c10
 *   0x14033b799 sub_140324c10
 *   0x14033b80e sub_140324820
 *   0x14033b84e sub_140324820
 *   0x14033b862 sub_140324820
 *   0x14033b8fa sub_1402d7bd0
 *   0x14033b922 sub_140324c10
 *   0x14033b97a sub_1402d7bd0
 *   0x14033b99a sub_140324c10
 *   0x14033ba15 sub_1402d7bd0
 *   0x14033ba3d sub_140324c10
 *   0x14033ba60 sub_14033b4e0
 *   0x14033baa3 sub_140324c10
 *   0x14033babc sub_14032ab30
 *   0x14033bb30 (indirect)
 *   0x14033bb42 sub_14030bc60
 *   0x14033bb9c (indirect)
 *   0x14033bbc4 sub_140338d40
 *   0x14033bbe1 sub_14033b580
 *   0x14033bc3c (indirect)
 *   0x14033bc68 sub_140338d40
 *   0x14033bced (indirect)
 *   0x14033bd09 sub_1403ca700
 *   0x14033bd15 sub_1403cafb0
 *   0x14033bd34 (indirect)
 *   0x14033bd43 sub_14030bc60
 *   0x14033bd64 sub_14033b580
 *   0x14033bd83 sub_1403caf80
 *   0x14033bd95 sub_1403dddb0
 * structure: 69 ifs, 0 switches, 13 loops, 12 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0de8 g_1423b0de8 read 1
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141b5e8a8 (slot 83, overrides class_141b5db10::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: void class_141b5e8a8__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b5db10::vf13 at 0x140342f92, through class_141b5db10::vf83
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64, f0x110_64, f0x200_64, f0x208_16, f0x208_32, f0x20c_32, f0x210_64, f0x218_32, f0x21c_32, f0x350_32 */

struct s_14033be00_1; /* likely: accessed elsewhere (types.h) */

struct s_14033b6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b6e0_32) == 524, "");

struct s_14033b6e0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[56];
            uint64_t f0x40_64; /* pointer */
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64; /* struct s_14033b6e0_34 * */
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64; /* struct s_14033b6e0_33 * */
            uint8_t _pad_0x68[8];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[7];
            uint64_t f0x80_64;
            uint64_t f0x88_64; /* struct s_14033b6e0_35 * */
            uint32_t f0x90_32;
            uint8_t _pad_0x94[156];
            uint8_t f0x130_8;
            uint8_t _pad_0x131[3];
            uint8_t f0x134_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[130];
            uint16_t f0x82_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b6e0_33) == 309, "");

struct s_14033b6e0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[488];
            uint8_t f0x1e8_8;
            uint8_t _pad_0x1e9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[488];
            uint32_t f0x1e8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b6e0_34) == 492, "");

struct s_140338d40_0; /* likely: accessed elsewhere (types.h) */

struct s_14033b6e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14033b6e0_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14033b6e0_35 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b6e0_35) == 156, "");

struct s_14033b6e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b6e0_36) == 492, "");

// 0x14033b6e0 class_141b5e8a8__vf83 (1802 bytes)
// likely: that there is no result (heuristic)
void class_141b5e8a8__vf83(struct class_141b5e8a8 *this, struct s_14033be00_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v11, v15, v16, v23, v24, v28, v29, v35, v36, v39, v54;
    struct s_14033b6e0_32 *v2;
    uint32_t v3, v10, v17, v45, v48;
    void *v5, *v7, *v52, *v53;
    int32_t v8, v9, v12, v13, v14, v20, v21, v22, v25, v26, v27, v30, v31, v32, v33, v34, v37, v38;
    struct s_14033b6e0_33 *v18, *v42, *v43, *v46, *v51;
    bool v19, v40, v49;
    struct class_141b5e8a8 *v41, *v44, *v47;
    struct s_14033b6e0_35 *v50;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    class_141b5db10__vf83((struct class_141b5db10 *)this, a2, a3);
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        this->f0x218_32 = 0;
        if (this->f0x21c_32 != 0) {
            this->f0x21c_32 = 0;
            v1 = this->f0x210_64;
            if (v1 != 0) {
                this->f0x210_64 = sub_140324c10(v1, 0, 8) /* likely */;
            }
        }
        v2 = (struct s_14033b6e0_32 *)this->f0x80_64;
        if (v2 == NULL) {
            local_68 = 0;
            local_60 = 0;
            v3 = 2;
            v4 = (uint64_t)&local_68;
            v5 = NULL;
            v6 = 0;
            v7 = (void *)local_78;
        } else {
            local_78 = 0;
            *(uint64_u *)local_70 = 0;
            if ((void *)&local_78 == &v2->f0x200_64) {
                v5 = NULL;
            } else {
                v8 = v2->f0x208_32;
                *(uint32_u *)local_70 = 0;
                if (v8 < 1) {
                    v5 = NULL;
                } else {
                    *(uint32_u *)&local_70[4] = v8;
                    v5 = (void *)sub_140324c10(0, (uint32_t)(v8 << 4), 8) /* likely */;
                    local_78 = (uint64_t)v5;
                    v9 = v2->f0x208_32;
                    if (v9 < 1) {
                        v10 = v9;
                    } else {
                        v11 = 0;
                        v12 = 0;
                        do {
                            *(uint128_u *)(v5 + v11) = *(uint128_u *)(v2->f0x200_64 + v11);
                            v13 = v12 + 1;
                            v14 = v2->f0x208_32;
                            v11 = v11 + 16;
                            v12 = v13;
                        } while (v12 < v14);
                        v10 = v14;
                    }
                    *(uint32_u *)local_70 = v10;
                }
            }
            v3 = 1;
            v4 = (uint64_t)&local_78;
            v6 = local_68;
            v7 = v5;
        }
        shadow_2 = v3;
        if ((uint64_t)&this->f0x200_64 != v4) {
            v15 = this->f0x200_64;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
            this->f0x200_64 = (uint64_t)v5;
            *(uint64_u *)v4 = 0;
            v16 = v4 + 8;
            this->f0x208_32 = *(uint32_u *)v16;
            this->f0x20c_32 = *(uint32_u *)(v4 + 12);
            *(uint64_u *)v16 = 0;
            v6 = local_68;
            v7 = (void *)local_78;
        }
        if (((uint8_t)v3 & 2) != 0) {
            v17 = v3 & 0xfffffffd;
            shadow_2 = v17;
            if (v6 == 0) {
                v3 = v17;
            } else {
                sub_140324820(v6) /* likely */;
                v3 = v17;
            }
        }
        if (((uint8_t)v3 & 1) != 0 && v7 != NULL) {
            sub_140324820(v7) /* likely */;
        }
        v18 = (struct s_14033b6e0_33 *)this->f0x88_64;
        local_48 = 0;
        while (v18 != NULL) {
            if ((*(uint8_t *)(v18->f0x50_64 + 488) & 1) != 0) {
                local_58 = (uint64_t)this;
                goto L_b29;
            }
            v18 = (struct s_14033b6e0_33 *)v18->f0x60_64;
        }
        local_58 = 0;
    L_b29:
        v19 = v18 == NULL;
        if (!v19) {
            if (v19) {
            L_b59:
                local_50 = v18->f0x60_64;
                sub_14033b4e0(&local_58);
                v18 = (struct s_14033b6e0_33 *)local_50;
                if (v18 == NULL) goto L_b60;
            }
            if ((*(uint32_u *)(v18->f0x50_64 + 488) & 0x8000) == 0) {
                if (v18 == NULL || (*(uint32_u *)(v18->f0x50_64 + 488) & 0x80000) == 0 || (v18->f0x130_8 & 0x40) == 0 || v18->f0x80_64 != 0) goto L_b59;
                v20 = this->f0x218_32;
                v21 = v20 + 1;
                this->f0x218_32 = v21;
                v22 = this->f0x21c_32;
                if (v21 > v22) {
                    v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 8);
                    this->f0x21c_32 = v23;
                    v24 = this->f0x210_64;
                    if (v24 != 0 || (int32_t)v23 >= 1) {
                        this->f0x210_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(this->f0x210_64 + ((int64_t)v20 << 3)) = v18;
                goto L_b59;
            }
            if (v18 == NULL || (v18->f0x78_8 & 0x20) == 0) goto L_b59;
            v25 = this->f0x218_32;
            v26 = v25 + 1;
            this->f0x218_32 = v26;
            v27 = this->f0x21c_32;
            if (v26 > v27) {
                v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 8);
                this->f0x21c_32 = v28;
                v29 = this->f0x210_64;
                if (v29 != 0 || (int32_t)v28 >= 1) {
                    this->f0x210_64 = sub_140324c10(v29, (uint32_t)(v28 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(this->f0x210_64 + ((int64_t)v25 << 3)) = v18;
            if (v18->f0x40_64 != (uint64_t)this) goto L_b59;
            v18->f0x82_16 = this->f0x208_16;
            if ((int32_t)v18->f0x70_32 < 1) goto L_b59;
            v30 = 0;
            do {
                v31 = this->f0x208_32;
                v32 = v31 + 1;
                this->f0x208_32 = v32;
                v33 = this->f0x20c_32;
                if (v32 > v33) {
                    v34 = (uint32_t)sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 16);
                    this->f0x20c_32 = v34;
                    v35 = this->f0x200_64;
                    if (v35 != 0 || v34 >= 1) {
                        this->f0x200_64 = sub_140324c10(v35, (uint32_t)(v34 << 4), 8) /* likely */;
                    }
                }
                v36 = ((int64_t)v31 << 4) + this->f0x200_64;
                if (v36 != 0) {
                    *(ptr_u *)v36 = v18;
                    *(uint32_u *)(v36 + 8) = v30;
                }
                v37 = v30 + 1;
                v30 = v37;
            } while (v30 < (int32_t)v18->f0x70_32);
            goto L_b59;
        }
    L_b60:
        v38 = this->f0x218_32;
        if (this->f0x21c_32 != (uint32_t)v38) {
            this->f0x21c_32 = v38;
            v39 = this->f0x210_64;
            if (v39 != 0 || v38 >= 1) {
                this->f0x210_64 = sub_140324c10(v39, (uint32_t)(v38 << 3), 8) /* likely */;
            }
        }
        sub_14032ab30(this->f0x210_64, this->f0x218_32);
    }
    if ((uint32_t)a3 != 0) {
        local_48 = 0;
        v40 = this == NULL;
        if (v40) {
            v41 = this;
            v42 = NULL;
        } else {
            v42 = (struct s_14033b6e0_33 *)this->f0x88_64;
            while (v42 != NULL) {
                if ((*(uint32_u *)(v42->f0x50_64 + 488) & 0x8000) != 0) {
                    local_58 = (uint64_t)this;
                    goto L_b75;
                }
                v42 = (struct s_14033b6e0_33 *)v42->f0x60_64;
            }
            v41 = NULL;
        }
        local_58 = (uint64_t)v41;
    L_b75:
        while (v42 != NULL) {
            VCALL(v42, 107)(v42, (void *)this + 856, 0) /* likely */;
            local_50 = v42->f0x60_64;
            sub_14030bc60(&local_58);
            v42 = (struct s_14033b6e0_33 *)local_50;
        }
        local_58 = (uint64_t)this;
        local_48 = 1;
        if (v40) {
            v43 = NULL;
            v44 = this;
        } else {
            v43 = (struct s_14033b6e0_33 *)this->f0x88_64;
            v44 = this;
            for (;;) {
                while (v43 != NULL) {
                    if ((*(uint32_u *)(v43->f0x50_64 + 488) & 0x40000) != 0) goto break_b87;
                    v43 = (struct s_14033b6e0_33 *)v43->f0x60_64;
                }
                v44 = (struct class_141b5e8a8 *)v44->vt->vf82(v44) /* likely */;
                if (v44 == NULL) break;
                v43 = (struct s_14033b6e0_33 *)v44->f0x88_64;
            }
        }
    break_b87:
        local_58 = (uint64_t)v44;
        v45 = 0;
        while (v43 != NULL) {
            if (sub_140338d40(v43) != (uint64_t)this) {
                v45 = v45 + v43->f0x90_32;
            }
            local_50 = v43->f0x60_64;
            sub_14033b580(&local_58);
            v43 = (struct s_14033b6e0_33 *)local_50;
        }
        local_58 = (uint64_t)this;
        local_48 = 1;
        if (v40) {
            v46 = NULL;
            v47 = this;
        } else {
            v46 = (struct s_14033b6e0_33 *)this->f0x88_64;
            v47 = this;
            for (;;) {
                while (v46 != NULL) {
                    if ((*(uint32_u *)(v46->f0x50_64 + 488) & 0x40000) != 0) goto break_b100;
                    v46 = (struct s_14033b6e0_33 *)v46->f0x60_64;
                }
                v47 = (struct class_141b5e8a8 *)v47->vt->vf82(v47) /* likely */;
                if (v47 == NULL) break;
                v46 = (struct s_14033b6e0_33 *)v47->f0x88_64;
            }
        }
    break_b100:
        local_58 = (uint64_t)v47;
        if (v46 != NULL) {
            v48 = 0xffffffff;
            do {
                if (sub_140338d40(v46) != (uint64_t)this) break;
                if ((v46->f0x134_8 & 8) == 0) goto continue_b121;
                v49 = v46 == NULL;
                if (v49) {
                    v50 = NULL;
                } else {
                    v50 = (struct s_14033b6e0_35 *)v46->f0x88_64;
                }
                local_30 = 0;
                if (v49) {
                    v51 = v46;
                } else {
                    while (v50 != NULL) {
                        if ((*(uint32_u *)(v50->f0x50_64 + 488) & 0x8000) != 0) {
                            local_40 = (uint64_t)v46;
                            goto L_b113;
                        }
                        v50 = (struct s_14033b6e0_35 *)v50->f0x60_64;
                    }
                    v51 = NULL;
                }
                local_40 = (uint64_t)v51;
            L_b113:
                while (v50 != NULL) {
                    v50->f0x98_32 = v50->f0x98_32 + v45;
                    if ((uint32_t)VCALL(v50, 104)(v50) /* likely */ == 0) goto continue_b119;
                    if (v48 == -1) {
                        v52 = (void *)this + 856;
                        sub_1403ca700(v52, 2048);
                        v48 = (uint32_t)sub_1403cafb0(v52);
                    }
                    VCALL(v50, 107)(v50, (void *)this + 856, 0) /* likely */;
                continue_b119:
                    local_38 = v50->f0x60_64;
                    sub_14030bc60(&local_40);
                    v50 = (struct s_14033b6e0_35 *)local_38;
                }
                v45 = v45 + v46->f0x90_32;
            continue_b121:
                local_50 = v46->f0x60_64;
                sub_14033b580(&local_58);
                v46 = (struct s_14033b6e0_33 *)local_50;
            } while (v46 != NULL);
            if (v48 != -1) {
                v53 = (void *)this + 856;
                v54 = sub_1403caf80(v53);
                sub_1403dddb0(v53, v48, (uint32_t)v54);
            }
        }
    }
    if (this->f0x110_64 != 0 || (*(uint8_t *)&g_1423b0de8 & 2) != 0) {
        this->f0x350_32 = 0;
    } else {
        this->f0x350_32 = 1;
    }
    return;
}
