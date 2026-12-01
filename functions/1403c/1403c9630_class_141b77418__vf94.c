/* class_141b77418::vf94 @ 0x1403c9630
 * name: class_141b77418::vf94 (vtable); C name class_141b77418__vf94
 * 912 bytes, 60 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c97eb sub_1403a6150
 *   0x1403c9840 sub_1403a6150
 *   0x1403c9867 sub_1403bda10
 *   0x1403c9884 sub_1403b1610
 *   0x1403c98c5 sub_1403b9410
 *   0x1403c98eb (indirect)
 * structure: 29 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423b0de8 g_1423b0de8 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b77418 (slot 94, overrides class_141a8bc00::vf94; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 94 of 0x141b77418 vtable_141b77418 [code]
 *   slot 94 of 0x141b77788 vtable_141b77788 [code]
 *   slot 94 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: void class_141b77418__vf94(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf95 at 0x1402ea55a, through class_141a8bc00::vf94
 */
struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32 */

struct s_1403c9630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9630_32) == 40, "");

struct s_1403c9630_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_1403c9630_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9630_33) == 72, "");

struct s_1403c9630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403c9630_34 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403b1610_2 * */
    uint64_t f0x58_64; /* struct s_1403c9630_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9630_34) == 96, "");

struct s_1403b1610_2; /* likely: accessed elsewhere (types.h) */

struct s_1403c9630_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403c9630_35 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403c9630_40 * */
    uint64_t f0x58_64; /* struct s_1403c9630_35 * */
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9630_35) == 112, "");

struct s_1403c9630_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9630_36) == 8, "");

struct s_1403c9630_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9630_37) == 8, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403c9630_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403c9630_39 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9630_38) == 112, "");

struct s_1403c9630_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9630_39) == 492, "");

struct s_1403c9630_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9630_40) == 492, "");

// 0x1403c9630 class_141b77418__vf94 (912 bytes)
// likely: that there is no result (heuristic)
void class_141b77418__vf94(struct class_141b77418 *this, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1403c9630_32 *v1;
    int32_t v2, v25;
    uint64_t v3, v4, v5, v10, v17;
    struct s_1403c9630_33 *v6;
    uint32_t v7, v12, v14, v15;
    bool v8;
    struct s_1403c9630_34 *v9, *v13;
    struct s_1403b1610_2 *v11;
    struct s_1403c9630_35 *v16, *v21;
    struct s_1403c9630_37 *v18;
    int64_t v19;
    struct s_1403c9630_36 *v20, *v22, *v23;
    struct s_1403c9630_38 *v24;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    local_78 = 0;
    if ((int32_t)this->f0x70_32 < 1) {
        return;
    }
    v1 = (struct s_1403c9630_32 *)a6;
    v2 = 0;
    do {
        v3 = (int32_t)(v2 * this->f0x74_32);
        v4 = v3 + (uint64_t)a3;
        v5 = v3 + (uint64_t)a2;
        if ((this->f0x78_32 >> 22) & 1) {
            v6 = (struct s_1403c9630_33 *)a5;
            if (v6 != NULL) {
                v7 = *(uint32_u *)&g_1423b0de8;
                if (((uint8_t)v7 & 1) == 0) {
                    v8 = v1 == NULL;
                    if (v8 || v1->f0x20_32 != 0) {
                        v9 = *(ptr_u *)v4;
                        if (v9 == NULL) {
                            *(uint64_u *)v5 = 0;
                        } else {
                            v10 = v6->f0x10_64;
                            v11 = (struct s_1403b1610_2 *)v9->f0x50_64;
                            if ((v10 >> 10) & 1) {
                                if ((v9->f0x10_32 >> 25) & 1) {
                                    v12 = 0;
                                } else {
                                    v13 = v9;
                                    while (((uint64_t)v13->f0x10_32 & 0x600) == 0) {
                                        v13 = (struct s_1403c9630_34 *)v13->f0x40_64;
                                        if (v13 == NULL) {
                                            v12 = 1;
                                            goto L_b15;
                                        }
                                    }
                                    v12 = 0;
                                }
                            } else {
                                v12 = 0;
                            }
                        L_b15:
                            v14 = v7 & 4;
                            if (v8) {
                                v15 = v14 != 0;
                            } else {
                                if (v12 == 0 || v1->f0x14_32 == 0 || v1->f0x24_32 != 0) {
                                    v12 = 0;
                                } else {
                                    v12 = 1;
                                }
                                if (v14 == 0 || v1->f0x18_32 == 0) {
                                    v15 = 0;
                                } else {
                                    v15 = 1;
                                }
                            }
                            local_70 = 0;
                            if (v12 != 1) {
                                if (!((v10 >> 25) & 1)) {
                                    while (((uint64_t)v6->f0x10_32 & 0x600) == 0) {
                                        v6 = (struct s_1403c9630_33 *)v6->f0x40_64;
                                        if (v6 == NULL) {
                                            v16 = NULL;
                                            v17 = local_70;
                                            goto L_b45;
                                        }
                                    }
                                }
                                if (v9->f0x38_32 == -1) {
                                    v18 = (struct s_1403c9630_37 *)sub_1403a6150(local_60, u"<uninitialized>", 1);
                                } else {
                                    v18 = (void *)v9 + 72;
                                }
                                v17 = v18->f0x0_64;
                                v19 = a5;
                                local_70 = v17;
                                if (sub_1403bda10(v11, v19, v17, 0, 0, 0) == 0) {
                                    v16 = NULL;
                                } else {
                                    v20 = (struct s_1403c9630_36 *)sub_1403b1610(local_58, a5, v11, v17);
                                    v16 = NULL;
                                    v17 = v20->f0x0_64;
                                    local_70 = v17;
                                }
                            } else {
                                v16 = (struct s_1403c9630_35 *)v9->f0x58_64;
                                if (v15 != v12) {
                                    v17 = local_70;
                                } else {
                                    v21 = v16;
                                    while (v21 != NULL) {
                                        if ((v21->f0x10_32 >> 9) & 1) {
                                            v17 = local_70;
                                            goto L_b45;
                                        }
                                        v21 = (struct s_1403c9630_35 *)v21->f0x40_64;
                                    }
                                    if (v16->f0x38_32 == -1) {
                                        v22 = (struct s_1403c9630_36 *)sub_1403a6150(local_68, u"<uninitialized>", 1);
                                        v16 = (struct s_1403c9630_35 *)v16->f0x58_64;
                                        v17 = v22->f0x0_64;
                                        local_70 = v17;
                                    } else {
                                        v23 = (void *)v16 + 72;
                                        v16 = (struct s_1403c9630_35 *)v16->f0x58_64;
                                        v17 = v23->f0x0_64;
                                        local_70 = v17;
                                    }
                                }
                            }
                        L_b45:
                            v24 = (struct s_1403c9630_38 *)sub_1403b9410(v11, a5, v17, v10 & 0x502000400, v9, *(uint64_u *)&g_1423b8e68, shadow_3, v1);
                            *(ptr_u *)v5 = v24;
                            if (v12 != 0) {
                                VCALL(v24, 65)(v24, v16, 0, 0) /* likely */;
                                if (v24 != NULL) {
                                    if ((*(uint32_u *)(v24->f0x50_64 + 488) & 0x1000000) != 0) {
                                        if (v16 == NULL || (*(uint32_u *)(v16->f0x50_64 + 488) & 0x1000000) == 0) {
                                            v16 = NULL;
                                        }
                                        v24->f0x60_64 = v16->f0x60_64;
                                        v24->f0x68_64 = v16->f0x68_64;
                                    }
                                }
                            }
                            a2 = (void *)shadow_1;
                        }
                        this = (struct class_141b77418 *)shadow_0;
                        goto continue_b54;
                    }
                }
                this = (struct class_141b77418 *)shadow_0;
            }
        }
        *(uint64_u *)v5 = *(uint64_u *)v4;
    continue_b54:
        a3 = (void *)shadow_2;
        v25 = local_78 + 1;
        local_78 = v25;
        v2 = v25;
    } while (v2 < (int32_t)this->f0x70_32);
    return;
}
