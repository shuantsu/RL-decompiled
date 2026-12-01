/* class_14201abf8::vf37 @ 0x1414ec8a0
 * name: class_14201abf8::vf37 (vtable); C name class_14201abf8__vf37
 * 2239 bytes, 168 blocks, 628 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ec8d8 (indirect)
 *   0x1414ec93c sub_1413c4110
 *   0x1414ec94f sub_141505e80
 *   0x1414ec967 sub_14150aaf0
 *   0x1414ec991 sub_1414e0ba0
 *   0x1414ec9f6 (indirect)
 *   0x1414eca19 sub_1414fd6f0
 *   0x1414eca26 sub_1414d8df0
 *   0x1414eca35 sub_1414e77a0
 *   0x1414eca8f sub_141521110
 *   0x1414ecaed (indirect)
 *   0x1414ecb20 sub_14151f780
 *   0x1414ecb42 sub_14151f780
 *   0x1414ecb86 sub_1413caf30
 *   0x1414ecbc4 sub_141521110
 *   0x1414ecc34 sub_14150d1f0
 *   0x1414ecc56 sub_14151f780
 *   0x1414ecc78 sub_14151f780
 *   0x1414eccc9 sub_141517940
 *   0x1414eccdb sub_1414d64f0
 *   0x1414eccea sub_1414e77a0
 *   0x1414ecd73 sub_141517940
 *   0x1414ecd85 sub_1414d64f0
 *   0x1414ecd94 sub_1414e77a0
 *   0x1414ecdc5 sub_141517940
 *   0x1414ecdd7 sub_1414d64f0
 *   0x1414ecde6 sub_1414e77a0
 *   0x1414ece29 sub_1414f2130
 *   0x1414ece3a sub_1414e77a0
 *   0x1414ece4f sub_1415147e0
 *   0x1414ecec2 sub_1413caf30
 *   0x1414ecefc sub_141521110
 *   0x1414ecf67 sub_14150d1f0
 *   0x1414ecf89 sub_14151f780
 *   0x1414ecfab sub_14151f780
 *   0x1414ecfe6 sub_1414f2130
 *   0x1414ed019 sub_1413caf30
 *   0x1414ed051 sub_141521110
 *   0x1414ed0b9 sub_14150d1f0
 *   0x1414ed0db sub_14151f780
 *   0x1414ed0ff sub_14151f780
 *   0x1414ed119 sub_1413c5580
 *   0x1414ed128 sub_1414e77a0
 *   0x1414ed136 sub_14135f720
 *   0x1414ed143 sub_14135f720
 * structure: 83 ifs, 0 switches, 1 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420213d0 "\n!!! ExecuteEvent started '%s' = %p for %s\n"
 *   0x142021400 "!!! ExecuteEvent finished '%s' = %p for %s\n\n"
 * globals:
 *   0x1420228b0 g_1420228b0 read|addr|indexed 4
 * class: class_14201abf8 (slot 37, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 37 of 0x14201abf8 vtable_14201abf8 [code]
 *   slot 37 of 0x14201c340 vtable_14201c340 [code]
 *   slot 37 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: i8@rax class_14201abf8__vf37(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64 */

struct s_1414ec8a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_1) == 18, "");

struct s_1414ec8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64; /* struct s_1414ec8a0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_32) == 120, "");

struct s_1414ec8a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ec8a0_47 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414ec8a0_34 * */
    uint64_t f0xe8_64; /* struct s_1414ec8a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_33) == 240, "");

struct s_1414ec8a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_1414ec8a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_34) == 40, "");

struct s_1414ec8a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414ec8a0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_35) == 24, "");

struct s_1413c4110_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ec8a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ec8a0_37 * */
    uint8_t _pad_0x30[56];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_36) == 105, "");

struct s_1414ec8a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414ec8a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_37) == 32, "");

struct s_1414ec8a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_38) == 28, "");

struct s_1414ec8a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_39) == 28, "");

struct s_1414ec8a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_40) == 36, "");

struct s_1414ec8a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_41) == 28, "");

struct s_1414ec8a0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_42) == 28, "");

struct s_1414ec8a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_43) == 17220, "");

struct s_1414ec8a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_44) == 32, "");

struct s_1414ec8a0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_45) == 28, "");

struct s_1414ec8a0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_46) == 28, "");

struct s_1414ec8a0_47 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_47) == 1, "");

struct s_1414ec8a0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ec8a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_48) == 40, "");

struct s_1414ec8a0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_49) == 28, "");

struct s_1414ec8a0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_50) == 28, "");

struct s_1414ec8a0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_51) == 28, "");

struct s_1414ec8a0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec8a0_52) == 28, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ec8a0 class_14201abf8__vf37 (2239 bytes)
// likely: the result (heuristic)
int8_t class_14201abf8__vf37(struct class_14201abf8 *this, struct s_1414ec8a0_1 *a2)
{
    struct s_1414ec8a0_32 *v1, *v16, *v25, *v34;
    struct s_1414ec8a0_33 *v2;
    struct s_1414ec8a0_34 *v3, *v14, *v33;
    uint64_t v4, v9, v19, v30, v45, v50, v55;
    uint8_t v5, v13, v18, v21, v26, v36, v39, v56, v59;
    struct s_1413c4110_0 *v6;
    uint32_t v7, v23, v24, v31, v32, v41, v42, v43, v44, v47, v53, v61, v62, v65;
    struct s_1414ec8a0_38 *v8;
    int32_t v10;
    struct s_1414ec8a0_39 *v11;
    void *v12;
    struct class_14201abf8 *v15;
    struct s_1414ec8a0_44 *v17, *v35, *v54;
    struct s_1414ec8a0_49 *v20;
    bool v22, v29, v40, v60, v64;
    struct s_1414ec8a0_42 *v27;
    struct s_1414ec8a0_41 *v28;
    struct s_1414ec8a0_46 *v37;
    struct s_1414ec8a0_45 *v38;
    struct s_1414ec8a0_47 *v46, *v48, *v51, *v52;
    int8_t v49;
    struct s_1414ec8a0_50 *v57;
    struct s_1414ec8a0_51 *v58;
    struct s_1414ec8a0_52 *v63;
    struct s_14135f720_0 *v66;
    uint8_t local_a8[16];
    uint8_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = (struct s_1414ec8a0_32 *)this->f0x20_64;
    local_88 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    v2 = (struct s_1414ec8a0_33 *)this->vt->vf30(this) /* likely */;
    v3 = (struct s_1414ec8a0_34 *)v2->f0xe0_64;
    local_50 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    if (((a2->f0x0_32 - 64) & 0xffffffbf) == 0) {
        v4 = *(uint64_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16);
        if (v4 != 0) {
            v5 = a2->f0x11_8;
            if (v5 > 5) {
                v6 = NULL;
            } else {
                v6 = (struct s_1413c4110_0 *)((uint64_t)(uint32_t)(int8_t)v5 * 1672 + 5208 + v4);
            }
            sub_1413c4110(v6, a2) /* likely */;
        }
    }
    shadow_2 = 0;
    local_78 = 0;
    if ((uint8_t)sub_141505e80(this, a2) != 0 && a2->f0x10_8 == 0) {
        sub_14150aaf0(this, v2, a2);
        shadow_2 = 1;
    }
    v7 = a2->f0x0_32;
    v8 = *(ptr_u *)(*(uint64_u *)(v2->f0xe8_64 + 40) + 24);
    if (v7 > 0x800000) {
        v9 = v7 + 0xff000019;
    } else {
        v9 = (uint8_t)sub_1414e0ba0(v7);
    }
    if ((uint32_t)(v9 - 1) > 33) {
        v10 = 46;
    } else {
        v10 = *(uint32_u *)(g_1420228b0 + ((uint64_t)(uint32_t)v9 << 2));
    }
    v11 = *(ptr_u *)((void *)v8 + ((int64_t)v10 << 3) + 312);
    local_80 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    if (*(uint32_u *)(local_80 + 32) != 0) {
        v12 = (void *)this->f0x8_64;
        local_58 = (uint64_t)&this->f0x8_64;
        if ((uint8_t)VTCALL(v12, 11)((void *)this + 8, (void *)v2 + 232, &local_80, &local_78) /* likely */ != 0) {
            if (local_78 == 9) {
                *(uint8_t *)local_a8 = 0;
                sub_1414fd6f0(&local_78, v2, (void *)this + 8, local_a8);
                sub_1414d8df0(&local_78, local_a8);
                if (*(uint8_t *)local_a8 >= 5) {
                    sub_1414e77a0(local_a8);
                }
            }
            v13 = local_78;
            if (v13 != 1) {
                if (*(uint8_t *)(v2->f0xe8_64 + 104) != 1) {
                    if (a2->f0x10_8 != 0) goto L_b158;
                    v14 = (struct s_1414ec8a0_34 *)v2->f0xe0_64;
                    shadow_2 = shadow_2 + 1;
                    if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v14->f0x20_64 + 16) + 0x4340) >> 2) & 1) == 0) {
                        v15 = this;
                    } else {
                        v16 = (struct s_1414ec8a0_32 *)this->f0x20_64;
                        v17 = (struct s_1414ec8a0_44 *)v16->f0x70_64;
                        if (v17 == NULL) {
                            v17 = (struct s_1414ec8a0_44 *)sub_1413caf30(v16);
                        }
                        v18 = local_78;
                        v19 = *(uint64_u *)v17->f0x18_64;
                        if (v18 == 8) {
                            v20 = (struct s_1414ec8a0_49 *)local_70;
                            if (v20 != NULL) {
                                v20->f0x18_32 = v20->f0x18_32 + 1;
                                v20->f0x18_32 = v20->f0x18_32 & 0x8fffffff;
                            }
                            v8 = (struct s_1414ec8a0_38 *)local_68;
                            if (v8 == NULL) {
                                v21 = 0;
                                v8 = NULL;
                            } else {
                                v22 = (local_60 & 1) != 0;
                                v21 = v22;
                                if (!v22) {
                                    v8->f0x18_32 = v8->f0x18_32 + 1;
                                    v8->f0x18_32 = v8->f0x18_32 & 0x8fffffff;
                                }
                            }
                        } else if (v18 == 11) {
                            sub_141521110(&local_78, local_a8, v2);
                            v20 = *(ptr_u *)local_a8;
                            v21 = local_98;
                            v8 = *(ptr_u *)&local_a8[8];
                        } else {
                            *(uint128_u *)local_a8 = 0;
                            v20 = *(ptr_u *)local_a8;
                            v21 = 0;
                            v8 = *(ptr_u *)&local_a8[8];
                        }
                        sub_14150d1f0(v2, "\n!!! ExecuteEvent started '%s' = %p for %s\n", *(uint64_u *)local_80, v20, v19) /* likely */;
                        if ((v21 & 2) == 0 && v20 != NULL) {
                            v23 = v20->f0x18_32;
                            if ((v23 & 0x3ffffff) != 0) {
                                v20->f0x18_32 = v23 - 1;
                                sub_14151f780(v20);
                            }
                        }
                        if ((v21 & 1) == 0 && v8 != NULL) {
                            v24 = v8->f0x18_32;
                            if ((v24 & 0x3ffffff) != 0) {
                                v8->f0x18_32 = v24 - 1;
                                sub_14151f780(v8);
                            }
                        }
                        v15 = (struct class_14201abf8 *)shadow_0;
                    }
                    sub_1414f2130(&local_78, 0, (void *)this + 8, v2, 0, (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5) + ((v2->f0x30_32 << 5) - 31), 0);
                    if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16) + 0x4340) >> 2) & 1) == 0) goto L_b158;
                    v25 = (struct s_1414ec8a0_32 *)v15->f0x20_64;
                } else {
                    *(uint8_t *)shadow_3 = 1;
                    if (a2->f0x10_8 == 0) {
                        v26 = (uint8_t)(uint64_t)&this->f0x8_64;
                    } else {
                        if (v13 == 8) {
                            v27 = (struct s_1414ec8a0_42 *)local_70;
                            if (v27 != NULL) {
                                v27->f0x18_32 = v27->f0x18_32 + 1;
                                v27->f0x18_32 = v27->f0x18_32 & 0x8fffffff;
                            }
                            v28 = (struct s_1414ec8a0_41 *)local_68;
                            if (v28 == NULL) {
                                v26 = 0;
                                v28 = NULL;
                            } else {
                                v29 = (local_60 & 1) != 0;
                                v26 = v29;
                                if (!v29) {
                                    v28->f0x18_32 = v28->f0x18_32 + 1;
                                    v28->f0x18_32 = v28->f0x18_32 & 0x8fffffff;
                                }
                            }
                        } else {
                            if (v13 != 11) {
                                *(uint128_u *)local_a8 = 0;
                                v26 = 0;
                                v27 = *(ptr_u *)local_a8;
                                v28 = *(ptr_u *)&local_a8[8];
                                goto L_b38;
                            }
                            sub_141521110(&local_78, local_a8, v2);
                            v27 = *(ptr_u *)local_a8;
                            v26 = local_98;
                            v28 = *(ptr_u *)&local_a8[8];
                        }
                        if (v27 != NULL) {
                            v30 = VCALL(v27, 16)(v27) /* likely */;
                            *(uint32_u *)shadow_3 = (int32_t)v30 < 2 ? 0 : (uint32_t)(uint8_t)*(uint32_u *)shadow_3;
                        }
                    L_b38:
                        if ((v26 & 2) == 0 && v27 != NULL) {
                            v31 = v27->f0x18_32;
                            if ((v31 & 0x3ffffff) != 0) {
                                v27->f0x18_32 = v31 - 1;
                                sub_14151f780(v27);
                            }
                        }
                        if ((v26 & 1) == 0 && v28 != NULL) {
                            v32 = v28->f0x18_32;
                            if ((v32 & 0x3ffffff) != 0) {
                                v28->f0x18_32 = v32 - 1;
                                sub_14151f780(v28);
                            }
                        }
                        if (*(uint8_t *)shadow_3 == 0) goto L_b158;
                        this = (struct class_14201abf8 *)shadow_0;
                    }
                    v33 = (struct s_1414ec8a0_34 *)v2->f0xe0_64;
                    shadow_2 = shadow_2 + 1;
                    if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v33->f0x20_64 + 16) + 0x4340) >> 2) & 1) != 0) {
                        v34 = (struct s_1414ec8a0_32 *)this->f0x20_64;
                        v35 = (struct s_1414ec8a0_44 *)v34->f0x70_64;
                        if (v35 == NULL) {
                            v35 = (struct s_1414ec8a0_44 *)sub_1413caf30(v34);
                        }
                        *(uint64_u *)shadow_3 = *(uint64_u *)v35->f0x18_64;
                        v36 = local_78;
                        if (v36 == 8) {
                            v37 = (struct s_1414ec8a0_46 *)local_70;
                            if (v37 != NULL) {
                                v37->f0x18_32 = v37->f0x18_32 + 1;
                                v37->f0x18_32 = v37->f0x18_32 & 0x8fffffff;
                            }
                            v38 = (struct s_1414ec8a0_45 *)local_68;
                            if (v38 == NULL) {
                                v39 = 0;
                                v38 = NULL;
                            } else {
                                v40 = (local_60 & 1) != 0;
                                v39 = v40;
                                if (!v40) {
                                    v38->f0x18_32 = v38->f0x18_32 + 1;
                                    v38->f0x18_32 = v38->f0x18_32 & 0x8fffffff;
                                }
                            }
                        } else if (v36 == 11) {
                            sub_141521110(&local_78, local_a8, v2);
                            v37 = *(ptr_u *)local_a8;
                            v39 = local_98;
                            v38 = *(ptr_u *)&local_a8[8];
                        } else {
                            *(uint128_u *)local_a8 = 0;
                            v37 = *(ptr_u *)local_a8;
                            v39 = 0;
                            v38 = *(ptr_u *)&local_a8[8];
                        }
                        sub_14150d1f0(v2, "\n!!! ExecuteEvent started '%s' = %p for %s\n", *(uint64_u *)local_80, v37, *(uint64_u *)shadow_3) /* likely */;
                        if ((v39 & 2) == 0 && v37 != NULL) {
                            v41 = v37->f0x18_32;
                            if ((v41 & 0x3ffffff) != 0) {
                                v37->f0x18_32 = v41 - 1;
                                sub_14151f780(v37);
                            }
                        }
                        if ((v39 & 1) == 0 && v38 != NULL) {
                            v42 = v38->f0x18_32;
                            if ((v42 & 0x3ffffff) != 0) {
                                v38->f0x18_32 = v42 - 1;
                                sub_14151f780(v38);
                            }
                        }
                    }
                    v43 = a2->f0x0_32;
                    if ((v43 & 0xf80000) != 0 || v43 == 0x8000 || v43 == 0x10000 || v43 == 4096 || v43 == 2048 || v43 == 1024) {
                        v44 = a2->f0xc_8;
                        v2->f0x8_64 = v2->f0x8_64 + 32;
                        *(uint32_u *)&local_a8[8] = v44;
                        v45 = v2->f0x8_64;
                        *(uint8_t *)local_a8 = 4;
                        if (v45 >= v2->f0x18_64) {
                            sub_141517940((void *)v2 + 8);
                        }
                        v46 = (struct s_1414ec8a0_47 *)v2->f0x8_64;
                        if (v46 != NULL) {
                            sub_1414d64f0(v46, local_a8);
                            if (*(uint8_t *)local_a8 >= 5) {
                                sub_1414e77a0(local_a8);
                            }
                        }
                        v8 = (struct s_1414ec8a0_38 *)1;
                    } else {
                        v8 = NULL;
                    }
                    v47 = a2->f0x0_32;
                    if (v47 == 8192 || v47 == 0x4000 || v47 == 0x8000 || v47 == 0x10000 || v47 == 0x400000 || v47 == 0x800000) {
                        *(uint32_u *)&local_a8[8] = a2->f0x10_8;
                        *(uint8_t *)local_a8 = 4;
                    } else {
                        if (v47 != 1024 && v47 != 2048 && v47 != 0x80000 && v47 != 0x100000) goto L_b99;
                        *(uint8_t *)local_a8 = 4;
                        *(uint32_u *)&local_a8[8] = 0;
                        if (a2->f0x8_32 != 0) {
                            *(uint32_u *)&local_a8[8] = 0xffffffff;
                        }
                    }
                    v2->f0x8_64 = v2->f0x8_64 + 32;
                    if (v2->f0x8_64 >= v2->f0x18_64) {
                        sub_141517940((void *)v2 + 8);
                    }
                    v48 = (struct s_1414ec8a0_47 *)v2->f0x8_64;
                    if (v48 != NULL) {
                        sub_1414d64f0(v48, local_a8);
                        if (*(uint8_t *)local_a8 >= 5) {
                            sub_1414e77a0(local_a8);
                        }
                    }
                    v8 = (struct s_1414ec8a0_38 *)(uint64_t)((uint32_t)(uint64_t)v8 + 1);
                L_b99:
                    v49 = a2->f0x11_8;
                    if (v49 > -1 || (uint32_t)(uint64_t)v8 != 0) {
                        v2->f0x8_64 = v2->f0x8_64 + 32;
                        *(uint32_u *)&local_a8[8] = v49;
                        v50 = v2->f0x8_64;
                        *(uint8_t *)local_a8 = 4;
                        if (v50 >= v2->f0x18_64) {
                            sub_141517940((void *)v2 + 8);
                        }
                        v51 = (struct s_1414ec8a0_47 *)v2->f0x8_64;
                        if (v51 != NULL) {
                            sub_1414d64f0(v51, local_a8);
                            if (*(uint8_t *)local_a8 >= 5) {
                                sub_1414e77a0(local_a8);
                            }
                        }
                        v8 = (struct s_1414ec8a0_38 *)(uint64_t)((uint32_t)(uint64_t)v8 + 1);
                    }
                    sub_1414f2130(&local_78, 0, local_58, v2, (uint32_t)(uint64_t)v8, (v2->f0x30_32 << 5) + ((uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5) - 32), *(uint64_u *)local_80);
                    if ((uint32_t)(uint64_t)v8 != 0) {
                        for (;;) {
                            v52 = (struct s_1414ec8a0_47 *)v2->f0x8_64;
                            if (v52->f0x0_8 >= 5) {
                                sub_1414e77a0(v52);
                            }
                            v2->f0x8_64 = v2->f0x8_64 - 32;
                            if (v2->f0x8_64 < v2->f0x10_64) {
                                sub_1415147e0((void *)v2 + 8);
                            }
                            v53 = (uint32_t)(uint64_t)v8 - 1;
                            if ((uint32_t)(uint64_t)v8 != 1) {
                                v8 = (struct s_1414ec8a0_38 *)(uint64_t)v53;
                            } else {
                                v8 = (struct s_1414ec8a0_38 *)(uint64_t)v53;
                                break;
                            }
                        }
                    }
                    if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16) + 0x4340) >> 2) & 1) == 0) goto L_b158;
                    v25 = *(ptr_u *)(shadow_0 + 32);
                }
                v54 = (struct s_1414ec8a0_44 *)v25->f0x70_64;
                if (v54 == NULL) {
                    v54 = (struct s_1414ec8a0_44 *)sub_1413caf30(v25);
                }
                v55 = *(uint64_u *)v54->f0x18_64;
                v56 = local_78;
                if (v56 == 8) {
                    v57 = (struct s_1414ec8a0_50 *)local_70;
                    if (v57 != NULL) {
                        v57->f0x18_32 = v57->f0x18_32 + 1;
                        v57->f0x18_32 = v57->f0x18_32 & 0x8fffffff;
                    }
                    v58 = (struct s_1414ec8a0_51 *)local_68;
                    if (v58 == NULL) {
                        v59 = 0;
                        v58 = NULL;
                    } else {
                        v60 = (local_60 & 1) != 0;
                        v59 = v60;
                        if (!v60) {
                            v58->f0x18_32 = v58->f0x18_32 + 1;
                            v58->f0x18_32 = v58->f0x18_32 & 0x8fffffff;
                        }
                    }
                } else if (v56 == 11) {
                    sub_141521110(&local_78, local_a8, v2);
                    v57 = *(ptr_u *)local_a8;
                    v59 = local_98;
                    v58 = *(ptr_u *)&local_a8[8];
                } else {
                    *(uint128_u *)local_a8 = 0;
                    v57 = *(ptr_u *)local_a8;
                    v59 = 0;
                    v58 = *(ptr_u *)&local_a8[8];
                }
                sub_14150d1f0(v2, "!!! ExecuteEvent finished '%s' = %p for %s\n\n", *(uint64_u *)local_80, v57, v55) /* likely */;
                if ((v59 & 2) == 0 && v57 != NULL) {
                    v61 = v57->f0x18_32;
                    if ((v61 & 0x3ffffff) != 0) {
                        v57->f0x18_32 = v61 - 1;
                        sub_14151f780(v57);
                    }
                }
                if ((v59 & 1) == 0 && v58 != NULL) {
                    v62 = v58->f0x18_32;
                    if ((v62 & 0x3ffffff) != 0) {
                        v58->f0x18_32 = v62 - 1;
                        sub_14151f780(v58);
                    }
                }
            }
        }
    L_b158:
        v1 = (struct s_1414ec8a0_32 *)local_88;
    }
    v63 = (struct s_1414ec8a0_52 *)local_80;
    v64 = shadow_2 != 0;
    v65 = v63->f0x18_32;
    v63->f0x18_32 = v65 - 1;
    if (v65 == 1) {
        sub_1413c5580(v63);
    }
    if (local_78 >= 5) {
        sub_1414e77a0(&local_78);
    }
    v66 = (struct s_14135f720_0 *)local_50;
    if (v66 != NULL) {
        sub_14135f720(v66);
    }
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    return v64;
}
