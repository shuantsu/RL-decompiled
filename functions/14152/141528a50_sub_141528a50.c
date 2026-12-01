/* sub_141528a50 @ 0x141528a50
 * 1486 bytes, 97 blocks, 390 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141528ad1 sub_1414cc7a0
 *   0x141528ae6 sub_1413c5610
 *   0x141528b05 sub_1414cc4d0
 *   0x141528b91 sub_1414cc7a0
 *   0x141528bc5 sub_1413c5610
 *   0x141528be4 sub_1414cc4d0
 *   0x141528ca9 sub_1414d64f0
 *   0x141528cb9 (indirect)
 *   0x141528cd3 (indirect)
 *   0x141528ceb sub_14152c2b0
 *   0x141528cf3 sub_14135f720
 *   0x141528d0e sub_14152c2b0
 *   0x141528d1d sub_1414e77a0
 *   0x141528d5d sub_14150afb0
 *   0x141528d94 (indirect)
 *   0x141528df8 sub_141532ca0
 *   0x141528e04 sub_1414e0210
 *   0x141528e2b sub_14151f780
 *   0x141528e60 sub_14151f780
 *   0x141528e86 sub_1413c5610
 *   0x141528ec1 sub_141533150
 *   0x141528ed3 (indirect)
 *   0x141528f1d sub_141532ca0
 *   0x141528f29 sub_1414e0210
 *   0x141528f50 sub_14151f780
 *   0x141528f79 sub_14151f780
 *   0x141528fb4 sub_1414d8df0
 *   0x141528fc5 sub_1414e77a0
 *   0x141528fef sub_14170a484
 *   0x141529008 atexit
 *   0x141529014 sub_14170a418
 * structure: 57 ifs, 0 switches, 1 loops, 19 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a2fc8 g_1423a2fc8 addr
 *   0x142530748 g_142530748 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 3, class_14201b188 slot 3, class_14201b9f0 slot 3, class_14201bf30 slot 3, class_14201c6e8 slot 3, class_14201c868 slot 3, class_14201d018 slot 3, class_14201d240 slot 3, … (21 in all)
 * vtable slots:
 *   slot 3 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 3 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 3 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 3 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 3 of 0x14201c730 vtable_14201c730 [code]
 *   slot 3 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 3 of 0x14201d060 vtable_14201d060 [code]
 *   slot 3 of 0x14201d288 vtable_14201d288 [code]
 *   slot 3 of 0x14201dda0 vtable_14201dda0 [code]
 *   slot 3 of 0x14201dfc8 vtable_14201dfc8 [code]
 *   slot 3 of 0x14201e2e0 vtable_14201e2e0 [code]
 *   slot 3 of 0x14201e7c0 vtable_14201e7c0 [code]
 *   slot 3 of 0x14201ea30 vtable_14201ea30 [code]
 *   slot 3 of 0x14201eca0 vtable_14201eca0 [code]
 *   slot 3 of 0x14201ef10 vtable_14201ef10 [code]
 *   slot 3 of 0x14201f048 vtable_14201f048 [code]
 * interface:
 *   signature: i8@rax sub_141528a50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141528a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_32) == 96, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141528a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141528a50_47 * */
    uint64_t f0xe8_64; /* struct s_141528a50_41 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_1) == 241, "");

struct s_141528a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_33) == 100, "");

struct s_141528a50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_34) == 16, "");

struct s_141528a50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_35) == 32, "");

struct s_141528a50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_36) == 16, "");

struct s_141528a50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141528a50_37 * */
    uint64_t f0x38_64; /* struct s_141528a50_38 * */
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_37) == 97, "");

struct s_141528a50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_38) == 16, "");

struct s_141528a50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_39) == 16, "");

struct s_141528a50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[97];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_40) == 110, "");

struct s_141528a50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141528a50_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_41) == 48, "");

struct s_141528a50_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141528a50_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_42) == 32, "");

struct s_141528a50_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64; /* struct s_141528a50_46 * */
    uint8_t _pad_0x3b0[24];
    uint64_t f0x3c8_64; /* struct s_141528a50_50 * */
    uint8_t _pad_0x3d0[152];
    uint64_t f0x468_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_43) == 1136, "");

struct s_1414e0210_1; /* likely: accessed elsewhere (types.h) */

struct s_141528a50_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_44) == 28, "");

struct s_141528a50_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_45) == 28, "");

struct s_141528a50_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_46) == 24, "");

struct s_141528a50_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141528a50_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_47) == 40, "");

struct s_141528a50_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141528a50_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_48) == 24, "");

struct s_141528a50_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_49) == 17220, "");

struct s_141528a50_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_50) == 24, "");

struct s_141528a50_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_51) == 28, "");

struct s_141528a50_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528a50_52) == 28, "");

// 0x141528a50 sub_141528a50 (1486 bytes)
// likely: the result (heuristic)
int8_t sub_141528a50(struct class_14201a6b0 *this, struct s_141528a50_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    struct s_141528a50_32 *gs_base; // = gs_base at entry
    uint8_t v1, v23, v35, v36, v43, v44, v50;
    void *v2, *v24, *v26, *v51, *v59;
    struct s_141528a50_35 *v3, *v11, *v30, *v32;
    struct s_141528a50_34 *v4, *v6;
    int64_t v5, v14, v16, v19, v22;
    uint128_t v7, v17;
    struct s_141528a50_36 *v8, *v21;
    uint64_t v9, v13, v27, v28, v29, v33, v42, v49, v52, v54, v55, v56, v58;
    struct s_141528a50_37 *v10;
    struct s_141528a50_38 *v12, *v15;
    struct s_141528a50_39 *v18;
    struct s_1414d64f0_1 *v20;
    struct s_141528a50_40 *v25;
    struct s_141528a50_43 *v31, *v41;
    bool v34;
    struct s_141528a50_51 *v37;
    uint32_t v38, v40, v46, v48;
    struct s_141528a50_52 *v39;
    struct s_141528a50_44 *v45;
    struct s_141528a50_45 *v47;
    struct s_141528a50_47 *v53, *v57;
    uint64_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68;
    uint8_t local_58;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    if (*(int32_u *)&g_142530748 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142530748);
        if (*(uint32_u *)&g_142530748 == -1) {
            atexit(sub_141a4aa20);
            sub_14170a418(&g_142530748);
        }
    }
    v1 = a2->f0xf0_8;
    v2 = (void *)this + 24;
    shadow_0 = 0;
    if (v1 < 7) {
        v3 = *(ptr_u *)a3;
        shadow_1 = (uint64_t)a3;
        if (v3->f0x10_64 == 0) {
            sub_1413c5610(v3);
        }
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            *(uint128_u *)local_a8 = 0;
            goto L_b11;
        }
        v5 = sub_1414cc4d0(v2, &shadow_1, *(uint32_u *)(*(uint64_u *)a3 + 28) & v4->f0x8_64);
    } else {
        v6 = *(ptr_u *)v2;
        if (v6 == NULL) {
            *(uint128_u *)local_a8 = 0;
            goto L_b11;
        }
        v5 = sub_1414cc7a0(v2, a3, *(uint32_u *)(*(uint64_u *)a3 + 28) & v6->f0x8_64);
    }
    if (v5 < 0) {
        *(uint128_u *)local_a8 = 0;
    } else {
        *(ptr_u *)local_a8 = v2;
        *(uint64_u *)&local_a8[8] = v5;
    }
L_b11:
    v7 = *(uint128_u *)local_a8;
    *(uint128_u *)local_a8 = v7;
    if ((uint64_t)v7 != 0) {
        v8 = *(ptr_u *)(uint64_t)v7;
        if (v8 != NULL && *(int64_u *)&local_a8[8] <= (int64_t)v8->f0x8_64) {
            v9 = v7;
            goto L_b36;
        }
    }
    v10 = (struct s_141528a50_37 *)this->f0x10_64;
    if (v10 == NULL) {
        v9 = v7;
    } else {
        do {
            if (v10->f0x60_8 == 0) goto continue_b32;
            if (a2->f0xf0_8 < 7) {
                v11 = *(ptr_u *)a3;
                shadow_1 = (uint64_t)a3;
                if (v11->f0x10_64 == 0) {
                    sub_1413c5610(v11);
                }
                v12 = (struct s_141528a50_38 *)v10->f0x38_64;
                if (v12 == NULL) {
                    *(uint128_u *)local_88 = 0;
                    v13 = (uint64_t)local_88;
                } else {
                    v14 = sub_1414cc4d0((void *)v10 + 56, &shadow_1, *(uint32_u *)(*(uint64_u *)a3 + 28) & v12->f0x8_64);
                    if (v14 < 0) {
                        *(uint128_u *)local_88 = 0;
                    } else {
                        *(ptr_u *)local_88 = (void *)v10 + 56;
                        *(uint64_u *)&local_88[8] = v14;
                    }
                    v13 = (uint64_t)local_88;
                }
            } else {
                v15 = (struct s_141528a50_38 *)v10->f0x38_64;
                if (v15 == NULL) {
                    *(uint128_u *)local_98 = 0;
                    v13 = (uint64_t)local_98;
                } else {
                    v16 = sub_1414cc7a0((void *)v10 + 56, a3, *(uint32_u *)(*(uint64_u *)a3 + 28) & v15->f0x8_64);
                    if (v16 < 0) {
                        *(uint128_u *)local_98 = 0;
                        v13 = (uint64_t)local_98;
                    } else {
                        *(ptr_u *)local_98 = (void *)v10 + 56;
                        *(uint64_u *)&local_98[8] = v16;
                        v13 = (uint64_t)local_98;
                    }
                }
            }
            v17 = *(uint128_u *)v13;
            *(uint128_u *)local_78 = v17;
            if ((uint64_t)v17 == 0) goto continue_b32;
            v18 = *(ptr_u *)(uint64_t)v17;
            if (v18 == NULL) goto continue_b32;
            v19 = *(uint64_u *)&local_78[8];
            if (v19 > (int64_t)v18->f0x8_64) goto continue_b32;
            if (*(uint8_t *)((void *)v18 + v19 * 48 + 32) != 9) {
                v9 = v7;
                goto L_b36;
            }
            *(uint128_u *)local_a8 = v17;
            v9 = *(uint64_u *)local_a8;
            goto L_b36;
        continue_b32:
            v10 = (struct s_141528a50_37 *)v10->f0x30_64;
        } while (v10 != NULL);
        v9 = v7;
    }
L_b36:
    if (v9 == 0) {
        shadow_0 = *(uint8_t *)a5;
        v20 = NULL;
    } else {
        v21 = *(ptr_u *)v9;
        if (v21 == NULL) {
            shadow_0 = *(uint8_t *)a5;
            v20 = NULL;
        } else {
            v22 = *(uint64_u *)&local_a8[8];
            if (v22 > (int64_t)v21->f0x8_64) {
                shadow_0 = *(uint8_t *)a5;
                v20 = NULL;
            } else {
                v20 = (void *)v21 + (v22 * 48 + 32);
                v23 = *(uint8_t *)((void *)v20 + 1);
                shadow_0 = v23;
                if ((v23 & 4) != 0) {
                    return 0;
                }
                if (*(uint8_t *)v20 == 9) {
                    sub_1414d64f0(local_78, v20);
                    v24 = (void *)this - 32;
                    v25 = (struct s_141528a50_40 *)VCALL(v24, 7)(v24) /* likely */;
                    if (v25 == NULL) {
                        sub_14152c2b0(local_78, a2, (uint64_t)this == 32 ? 0 : (uint64_t)this, a4);
                    } else {
                        v25->f0x8_32 = v25->f0x8_32 + 1;
                        v26 = (void *)v25 + ((uint64_t)v25->f0x6d_8 << 2);
                        v27 = VCALL(v26, 1)(v26) /* likely */;
                        sub_14152c2b0(local_78, a2, v27 == 0 ? 0 : v27 + 8, a4);
                        sub_14135f720(v25);
                    }
                    if (*(uint8_t *)local_78 >= 5) {
                        sub_1414e77a0(local_78);
                    }
                    return 1;
                }
            }
        }
    }
    v28 = shadow_3;
    local_58 = 0;
    if (*(uint64_u *)((void *)this + 56) == 0) {
        v29 = v28;
    } else {
        v28 = (uint8_t)sub_14150afb0((void *)this - 32, a2, a3, v28, &local_58) == 0 ? v28 : (uint64_t)&local_58;
        v29 = shadow_3;
    }
    if (v20 != NULL) {
        if (*(uint8_t *)v29 == 9) {
            *(uint8_t *)((void *)this + 64) = 1;
        }
        if (a2->f0xf0_8 < 7) {
            v30 = *(ptr_u *)a3;
            if (v30->f0x10_64 == 0) {
                sub_1413c5610(v30);
                v29 = shadow_3;
            }
            v31 = *(ptr_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24);
            v32 = *(ptr_u *)a3;
            v33 = v32->f0x10_64;
            if (*(uint64_u *)(v31->f0x3a8_64 + 16) != v33) {
                if (*(uint64_u *)(v31->f0x3c8_64 + 16) != v33) {
                    v34 = (uint64_t)v32 == v31->f0x468_64;
                    goto L_b87;
                }
                if (*(uint8_t *)v29 == 10) goto L_b85;
                sub_1414e0210((void *)this + 32, sub_141532ca0(v29, local_78, a2));
                v35 = local_68;
                if ((v35 & 2) != 0) {
                    v36 = v35;
                } else {
                    v37 = *(ptr_u *)local_78;
                    if (v37 == NULL) {
                        v36 = v35;
                    } else {
                        v38 = v37->f0x18_32;
                        if ((v38 & 0x3ffffff) == 0) {
                            v36 = v35;
                        } else {
                            v37->f0x18_32 = v38 - 1;
                            sub_14151f780(v37);
                            v36 = local_68;
                        }
                    }
                }
                *(uint64_u *)local_78 = 0;
                if ((v36 & 1) != 0) goto L_b85;
                v39 = *(ptr_u *)&local_78[8];
                if (v39 == NULL) goto L_b85;
                v40 = v39->f0x18_32;
                if ((v40 & 0x3ffffff) == 0) goto L_b85;
                v39->f0x18_32 = v40 - 1;
                sub_14151f780(v39);
                goto L_b85;
            }
        } else {
            v41 = *(ptr_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24);
            v42 = *(uint64_u *)a3;
            if (v42 != v41->f0x3a8_64) {
                if (v42 != v41->f0x3c8_64) {
                    v34 = v42 == v41->f0x468_64;
                    goto L_b87;
                }
                if (*(uint8_t *)v29 == 10) goto L_b85;
                sub_1414e0210((void *)this + 32, sub_141532ca0(v29, local_78, a2));
                v43 = local_68;
                if ((v43 & 2) != 0) {
                    v44 = v43;
                } else {
                    v45 = *(ptr_u *)local_78;
                    if (v45 == NULL) {
                        v44 = v43;
                    } else {
                        v46 = v45->f0x18_32;
                        if ((v46 & 0x3ffffff) == 0) {
                            v44 = v43;
                        } else {
                            v45->f0x18_32 = v46 - 1;
                            sub_14151f780(v45);
                            v44 = local_68;
                        }
                    }
                }
                *(uint64_u *)local_78 = 0;
                if ((v44 & 1) != 0) goto L_b85;
                v47 = *(ptr_u *)&local_78[8];
                if (v47 == NULL) goto L_b85;
                v48 = v47->f0x18_32;
                if ((v48 & 0x3ffffff) == 0) goto L_b85;
                v47->f0x18_32 = v48 - 1;
                sub_14151f780(v47);
                v49 = (uint64_t)&g_1423a2fc8;
                sub_1414d8df0(v20, v49);
                v50 = 1;
                goto L_b91;
            }
        }
        if (*(uint8_t *)v29 != 10) {
            v51 = (void *)(uint64_t)this->vt;
            v52 = sub_141533150(v29, a2);
            ((struct class_14201a6b0_vtbl *)v51)->vf13__purecall(this, (void *)a2 + 232, v52) /* likely */;
            v53 = (struct s_141528a50_47 *)a2->f0xe0_64;
            if (v53 != NULL) {
                v54 = *(uint64_u *)(v53->f0x20_64 + 16) + 0x4340;
                *(uint32_u *)v54 = *(uint32_u *)v54 | 0x80000;
            }
        }
        v55 = (uint64_t)&g_1423a2fc8;
        sub_1414d8df0(v20, v55);
        v50 = 1;
        goto L_b91;
    L_b85:
        v56 = (uint64_t)&g_1423a2fc8;
        sub_1414d8df0(v20, v56);
        v50 = 1;
        goto L_b91;
    L_b87:
        if (v34) {
            v57 = (struct s_141528a50_47 *)a2->f0xe0_64;
            if (v57 == NULL) {
                sub_1414d8df0(v20, v28);
                v50 = 1;
            } else {
                v58 = *(uint64_u *)(v57->f0x20_64 + 16) + 0x4340;
                *(uint32_u *)v58 = *(uint32_u *)v58 | 0x80000;
                sub_1414d8df0(v20, v28);
                v50 = 1;
            }
        } else {
            sub_1414d8df0(v20, v28);
            v50 = 1;
        }
    } else {
        v59 = (void *)(uint64_t)this->vt;
        local_b8 = (uint64_t)&shadow_0;
        v50 = (uint8_t)((struct class_14201a6b0_vtbl *)v59)->vf10__purecall(this, (void *)a2 + 232) /* likely */;
    }
L_b91:
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    return v50;
}
