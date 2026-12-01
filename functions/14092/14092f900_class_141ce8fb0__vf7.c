/* class_141ce8fb0::vf7 @ 0x14092f900
 * name: class_141ce8fb0::vf7 (vtable); C name class_141ce8fb0__vf7
 * 1295 bytes, 73 blocks, 339 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0be0
 * calls:
 *   0x14092f956 sub_14093f4c0
 *   0x14092f980 sub_140754170
 *   0x14092f99d sub_14038f5c0
 *   0x14092f9ba class_141c950b0::class_141c950b0 (2)
 *   0x14092f9f1 (indirect)
 *   0x14092fa20 sub_140324c10
 *   0x14092fa47 sub_140324c10
 *   0x14092fa81 sub_1402d86e0
 *   0x14092fac7 sub_1408c04b0
 *   0x14092fad3 sub_1408c4080
 *   0x14092fb02 sub_1403b7ad0
 *   0x14092fb29 class_141cd73a0::class_141cd73a0
 *   0x14092fb4e sub_1402d7bd0
 *   0x14092fb70 sub_140324c10
 *   0x14092fba1 sub_140324820
 *   0x14092fbb1 sub_1417096b8
 *   0x14092fbc2 sub_1402d86e0
 *   0x14092fbff sub_140324c10
 *   0x14092fc4c sub_140383250
 *   0x14092fd78 sub_1402d7bd0
 *   0x14092fd9e sub_140324c10
 *   0x14092fdf5 (indirect)
 * structure: 37 ifs, 0 switches, 4 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424ff658 g_1424ff658 read|write 8
 * class: class_141ce8fb0 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141ce8fb0 vtable_141ce8fb0 [code]
 * interface:
 *   signature: void class_141ce8fb0__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14092f900_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f900_3) == 81, "");

struct class_141ce8fb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x30_64, f0x38_32 */

struct s_14092f900_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f900_2) == 56, "");

struct s_14092f900_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[387];
    uint8_t f0x18b_8;
    uint8_t _pad_0x18c[252];
    uint64_t f0x288_64; /* struct s_14092f900_33 * */
    uint8_t _pad_0x290[48];
    uint64_t f0x2c0_64; /* pointer */
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint64_t f0x2d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f900_32) == 728, "");

struct s_14092f900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f900_33) == 108, "");

struct s_140754170_0; /* likely: accessed elsewhere (types.h) */

struct s_14092f900_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f900_34) == 32, "");

struct class_141c950b0; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32 */

struct s_14092f900_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f900_35) == 28, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141cd73a0; /* likely: a class, its layout is in types.h */

struct s_1408a9710_2; /* likely: accessed elsewhere (types.h) */

struct s_14092f900_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f900_36) == 16, "");

struct s_14092f900_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f900_37) == 76, "");

struct s_14092f900_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f900_38) == 320, "");

struct s_14092f900_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f900_39) == 192, "");

// 0x14092f900 class_141ce8fb0__vf7 (1295 bytes)
// likely: that there is no result (heuristic)
void class_141ce8fb0__vf7(struct class_141ce8fb0 *this, uint64_t a2, struct s_14092f900_2 *a3, struct s_14092f900_3 *a4)
{
    struct s_14092f900_32 *v1, *v32, *v35, *v50;
    uint64_t v2, v14, v16, v19, v23, v27, v29, v31, v33, v36, v62;
    struct s_140754170_0 *v3;
    void *v4, *v8, *v11, *v12, *v13, *v15, *v28, *v39, *v47, *v56;
    struct s_14092f900_34 *v5;
    struct class_141c950b0 *v6;
    struct class_141c950b0 *v7;
    uint32_t v9, v40, v42, v43, v44, v45, v46, v52, v53, v54, v55, v57;
    int32_t v10, v17, v24, v25, v26, v37, v41, v51, v58, v59, v60, v61, v63;
    struct s_1403b7ad0_1 *v18;
    struct s_1403b7ad0_0 *v20;
    struct class_141cd73a0 *v21;
    struct class_141cd73a0 *v22;
    struct s_14092f900_36 *v30;
    struct s_14092f900_37 *v34;
    struct s_14092f900_38 *v38;
    int64_t v48;
    struct s_14092f900_39 *v49;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    if (a4 != NULL) {
        *(uint8_t *)(this->f0x30_64 + 395) = a4->f0x50_8;
    }
    v1 = (struct s_14092f900_32 *)this->f0x30_64;
    sub_14093f4c0(v1, this->f0x38_32 + 1, *(uint32_u *)(v1->f0x288_64 + 104));
    v2 = ((int64_t)(int32_t)this->f0x38_32 << 6) + *(uint64_u *)(this->f0x30_64 + 720);
    if (shadow_1 == 0) {
        v3 = (struct s_140754170_0 *)shadow_3;
        if (v3 != NULL) {
            if ((uint32_t)sub_140754170(v3) != 0) goto L_14092f998;
        }
        v4 = (void *)(v2 + 32);
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto L_b16;
        *(uint64_u *)v4 = 0;
        goto L_b14;
    }
L_14092f998:
    v6 = (struct class_141c950b0 *)sub_14038f5c0(336) /* likely */;
    *(ptr_u *)shadow_2 = v6;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct class_141c950b0 *)class_141c950b0__ctor_2(v6, this->f0x30_64, &shadow_1, &shadow_3);
    }
    v8 = (void *)(v2 + 32);
    v5 = *(ptr_u *)v8;
    if ((void *)v5 != v7) {
        *(ptr_u *)v8 = v7;
        if (v7 != NULL) {
            v7->f0x1c_32 = v7->f0x1c_32 + 1;
        }
        if (v5 == NULL) goto L_b16;
    L_b14:
        v9 = v5->f0x1c_32;
        v5->f0x1c_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v5, 10)(v5) /* likely */;
        }
    }
L_b16:
    v10 = a3->f0x8_32 - a3->f0x34_32;
    v11 = (void *)(v2 + 24);
    *(uint32_u *)v11 = 0;
    v12 = (void *)(v2 + 28);
    if (*(uint32_u *)v12 != (uint32_t)v10) {
        *(uint32_u *)v12 = v10;
        v13 = (void *)(v2 + 16);
        v14 = *(uint64_u *)v13;
        if (v14 != 0 || v10 >= 1) {
            *(uint64_u *)v13 = sub_140324c10(v14, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    }
    *(uint32_u *)(v2 + 8) = 0;
    v15 = (void *)(v2 + 12);
    if (*(uint32_u *)v15 != 0) {
        *(uint32_u *)v15 = 0;
        v16 = *(uint64_u *)v2;
        if (v16 != 0) {
            *(uint64_u *)v2 = sub_140324c10(v16, 0, 8) /* likely */;
        }
    }
    local_70 = (uint64_t)a3;
    local_68 = 0;
    local_64 = 1;
    local_60 = (uint64_t)a3 + 16;
    local_58 = 0xffffffff;
    local_54 = 0;
    local_50 = 0;
    if (a3->f0x28_32 == 0) {
        v17 = 0;
    } else {
        sub_1402d86e0(&local_68);
        v17 = local_54;
        a3 = (struct s_14092f900_2 *)local_70;
    }
    for (;;) {
        if (v17 < 0 || v17 >= *(int32_u *)(local_60 + 24)) break;
        *(uint64_u *)shadow_2 = 0;
        v18 = (struct s_1403b7ad0_1 *)this->f0x18_64;
        v19 = *(uint64_u *)&g_1423b8e68;
        v20 = *(ptr_u *)&g_1424ff658;
        if (v20 == NULL) {
            *(uint64_u *)&g_1424ff658 = sub_1408c04b0(u"Engine");
            sub_1408c4080();
            v20 = *(ptr_u *)&g_1424ff658;
        }
        v21 = (struct class_141cd73a0 *)sub_1403b7ad0(v20, v18, *(uint64_u *)shadow_2, 0, 0, v19, 0, 0, 0);
        if (v21 == NULL) {
            v22 = NULL;
        } else {
            v23 = a3->f0x0_64 + (int64_t)v17 * 24;
            v22 = (struct class_141cd73a0 *)class_141cd73a0__ctor(v21, *(uint64_u *)v23 + 304, *(uint64_u *)(v23 + 8));
        }
        v24 = *(uint32_u *)v11;
        v25 = v24 + 1;
        *(uint32_u *)v11 = v25;
        v26 = *(uint32_u *)v12;
        if (v25 > v26) {
            v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 8);
            *(uint32_u *)v12 = v27;
            v28 = (void *)(v2 + 16);
            v29 = *(uint64_u *)v28;
            if (v29 != 0 || (int32_t)v27 >= 1) {
                *(uint64_u *)v28 = sub_140324c10(v29, (uint32_t)(v27 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(*(uint64_u *)(v2 + 16) + ((int64_t)v24 << 3)) = v22;
        v30 = *(ptr_u *)(a3->f0x0_64 + (int64_t)v17 * 24 + 8);
        if (v30 != NULL) {
            v30->f0x8_64 = 0;
            v31 = v30->f0x0_64;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                v30->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        local_58 = local_58 & ~local_64;
        sub_1402d86e0(&local_68);
        this = (struct class_141ce8fb0 *)shadow_0;
        v17 = local_54;
        a3 = (struct s_14092f900_2 *)local_70;
    }
    v32 = (struct s_14092f900_32 *)this->f0x30_64;
    v32->f0x2c8_32 = 0;
    if (v32->f0x2cc_32 != 0) {
        v32->f0x2cc_32 = 0;
        v33 = v32->f0x2c0_64;
        if (v33 != 0) {
            v32->f0x2c0_64 = sub_140324c10(v33, 0, 8) /* likely */;
        }
    }
    *(uint32_u *)shadow_2 = 0;
    v34 = (struct s_14092f900_37 *)this->f0x10_64;
    if ((int32_t)v34->f0x48_32 < 1) {
        v35 = (struct s_14092f900_32 *)this->f0x30_64;
        VCALL(v35, 58)(v35, 1, 0) /* likely */;
        return;
    }
    local_78 = 0;
    v36 = 0;
    v37 = 0;
    do {
        v38 = *(ptr_u *)(v34->f0x40_64 + v36);
        v39 = *(ptr_u *)(v2 + 32);
        if (v39 == NULL) {
            v40 = 0;
        } else if ((uint32_t)sub_140383250(v39 + 8, (void *)v38 + 320) == -1) {
            v40 = 0;
        } else {
            v40 = 1;
        }
        v41 = *(uint32_u *)v11;
        if (v41 < 1) {
            v42 = 0;
        } else {
            v43 = v38->f0x134_32;
            v44 = v38->f0x138_32;
            v45 = v38->f0x13c_32;
            v46 = v38->f0x130_32;
            v47 = *(ptr_u *)(v2 + 16);
            v48 = 0;
            for (;;) {
                v49 = *(ptr_u *)v47;
                if (((v45 ^ v49->f0xbc_32) | (v44 ^ v49->f0xb8_32) | (v43 ^ v49->f0xb4_32) | (v46 ^ v49->f0xb0_32)) == 0) {
                    v42 = 1;
                    break;
                }
                v48 = v48 + 1;
                if (v48 >= v41) {
                    v42 = 0;
                    break;
                }
                v47 = v47 + 8;
            }
            this = (struct class_141ce8fb0 *)shadow_0;
            v37 = *(uint32_u *)shadow_2;
            v36 = local_78;
        }
        if (v40 != 0 || v42 != 0) goto continue_b71;
        v50 = (struct s_14092f900_32 *)this->f0x30_64;
        v51 = v50->f0x2c8_32;
        if (v51 >= 1) {
            v52 = v38->f0x130_32;
            v53 = v38->f0x134_32;
            v54 = v38->f0x138_32;
            v55 = v38->f0x13c_32;
            v56 = (void *)v50->f0x2c0_64;
            v57 = 0;
            while (((v55 ^ *(uint32_u *)(v56 + 12)) | (v54 ^ *(uint32_u *)(v56 + 8)) | (v53 ^ *(uint32_u *)(v56 + 4)) | (v52 ^ *(uint32_u *)v56)) != 0) {
                v58 = v57 + 1;
                if (v58 >= v51) {
                    this = (struct class_141ce8fb0 *)shadow_0;
                    goto L_b65;
                }
                v56 = v56 + 16;
                v57 = v58;
            }
            this = (struct class_141ce8fb0 *)shadow_0;
            goto continue_b71;
        }
    L_b65:
        v59 = v51 + 1;
        v50->f0x2c8_32 = v59;
        v60 = v50->f0x2cc_32;
        if (v59 > v60) {
            v61 = (uint32_t)sub_1402d7bd0((uint32_t)v59, (uint32_t)v60, 16);
            v50->f0x2cc_32 = v61;
            v62 = v50->f0x2c0_64;
            if (v62 != 0 || v61 >= 1) {
                v50->f0x2c0_64 = sub_140324c10(v62, (uint32_t)(v61 << 4), 8) /* likely */;
            }
        }
        *(uint128_u *)(v50->f0x2c0_64 + ((int64_t)v51 << 4)) = *(uint128_u *)&v38->f0x130_32;
    continue_b71:
        v63 = v37 + 1;
        *(uint32_u *)shadow_2 = v63;
        v36 = v36 + 8;
        local_78 = v36;
        v34 = (struct s_14092f900_37 *)this->f0x10_64;
        v37 = v63;
    } while (v37 < (int32_t)v34->f0x48_32);
    v35 = (struct s_14092f900_32 *)this->f0x30_64;
    VCALL(v35, 58)(v35, 1, 0) /* likely */;
    return;
}
