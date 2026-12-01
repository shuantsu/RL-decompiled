/* sub_14152ae20 @ 0x14152ae20
 * 936 bytes, 66 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152ae72 sub_141533150
 *   0x14152ae84 (indirect)
 *   0x14152aec6 sub_141533150
 *   0x14152aed4 (indirect)
 *   0x14152af11 sub_141532ca0
 *   0x14152af1d sub_1414e0210
 *   0x14152af44 sub_14151f780
 *   0x14152af71 sub_14151f780
 *   0x14152afba sub_1414cc7a0
 *   0x14152afcb sub_1413c5610
 *   0x14152affd sub_141533150
 *   0x14152b00b (indirect)
 *   0x14152b04c sub_141532ca0
 *   0x14152b058 sub_1414e0210
 *   0x14152b07f sub_14151f780
 *   0x14152b0ac sub_14151f780
 *   0x14152b0e1 sub_1413c5610
 *   0x14152b106 sub_1414cc4d0
 *   0x14152b16b sub_1414d8df0
 *   0x14152b190 sub_1414d64f0
 *   0x14152b1a2 sub_141521670
 *   0x14152b1b1 sub_1414e77a0
 * structure: 39 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a2ee0 g_1423a2ee0 addr
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 10, class_14201a978 slot 10, class_14201b188 slot 10, class_14201b9f0 slot 10, class_14201bc88 slot 10, class_14201bf30 slot 10, class_14201c6e8 slot 10, class_14201c868 slot 10, … (37 in all)
 * vtable slots:
 *   slot 10 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 10 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 10 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 10 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 10 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 10 of 0x14201c730 vtable_14201c730 [code]
 *   slot 10 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 10 of 0x14201d060 vtable_14201d060 [code]
 *   slot 10 of 0x14201d288 vtable_14201d288 [code]
 *   slot 10 of 0x14201d4f8 vtable_14201d4f8 [code]
 *   slot 10 of 0x14201d720 vtable_14201d720 [code]
 *   slot 10 of 0x14201d8a0 vtable_14201d8a0 [code]
 *   slot 10 of 0x14201d990 vtable_14201d990 [code]
 *   slot 10 of 0x14201dda0 vtable_14201dda0 [code]
 *   slot 10 of 0x14201dfc8 vtable_14201dfc8 [code]
 *   slot 10 of 0x14201e2e0 vtable_14201e2e0 [code]
 * interface:
 *   signature: i8@rax sub_14152ae20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201f4a8::class_14201f4a8 at 0x1414d0a11, through class_14201f4a8::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201f1e8::class_14201f1e8 at 0x1414d1ac3, through class_14201f1e8::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201f1e8::class_14201f1e8 at 0x1414d1b39, through class_14201f1e8::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201f1e8::class_14201f1e8 at 0x1414d1baf, through class_14201f1e8::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201f1e8::class_14201f1e8 at 0x1414d1c25, through class_14201f1e8::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201f1e8::class_14201f1e8 at 0x1414d1c9b, through class_14201f1e8::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201f1e8::class_14201f1e8 at 0x1414d1d11, through class_14201f1e8::vf10_off32 (vf10__purecall)
 * virtual caller (likely): class_14201f1e8::class_14201f1e8 at 0x1414d1d87, through class_14201f1e8::vf10_off32 (vf10__purecall)
 * virtual callers: 65 more (xrefs --function)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_14152ae20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14152ae20_32 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_1) == 9, "");

struct s_14152ae20_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_3) == 1, "");

struct s_14152ae20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152ae20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_32) == 48, "");

struct s_14152ae20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152ae20_34 * */
    uint8_t _pad_0x20[17184];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_33) == 17220, "");

struct s_14152ae20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64; /* struct s_14152ae20_37 * */
    uint8_t _pad_0x3b0[16];
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64; /* struct s_14152ae20_38 * */
    uint8_t _pad_0x3d0[152];
    uint64_t f0x468_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_34) == 1136, "");

struct s_14152ae20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_35) == 40, "");

struct s_14152ae20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_36) == 32, "");

struct s_14152ae20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_37) == 24, "");

struct s_14152ae20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_38) == 24, "");

struct s_1414e0210_1; /* likely: accessed elsewhere (types.h) */

struct s_14152ae20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_39) == 28, "");

struct s_14152ae20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_40) == 28, "");

struct s_14152ae20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_41) == 16, "");

struct s_14152ae20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_42) == 28, "");

struct s_14152ae20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_43) == 28, "");

struct s_14152ae20_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ae20_44) == 16, "");

// 0x14152ae20 sub_14152ae20 (936 bytes)
// likely: the result (heuristic)
int8_t sub_14152ae20(struct class_14201a6b0 *this, struct s_14152ae20_1 *a2, void *a3, struct s_14152ae20_3 *a4, uint64_t a5)
{
    void *v1, *v16, *v20, *v33, *v38;
    struct s_14152ae20_35 *v2;
    struct s_14152ae20_36 *v3, *v5, *v19;
    struct s_14152ae20_32 *v4, *v17, *v24, *v34;
    struct s_14152ae20_33 *v6, *v25;
    uint64_t v7, v18, v35;
    struct s_14152ae20_34 *v8, *v26;
    struct s_14152ae20_3 *v9;
    uint8_t v10, v11, v27, v28, v37, v41;
    struct s_14152ae20_42 *v12;
    uint32_t v13, v15, v30, v32;
    struct s_14152ae20_43 *v14;
    struct s_14152ae20_41 *v21, *v36;
    uint128_t v22;
    int64_t v23, v40;
    struct s_14152ae20_39 *v29;
    struct s_14152ae20_40 *v31;
    struct s_14152ae20_44 *v39;
    uint8_t local_48[16];
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 65;
    if (*(uint8_t *)v1 == 0 && a4->f0x0_8 == 6) {
        if (*(uint64_u *)a3 == *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24) + 960)) {
            v2 = (struct s_14152ae20_35 *)sub_141533150(a4, 0);
            if (v2 != NULL) {
                if ((uint32_t)VCALL(&v2->f0x20_64, 2)((void *)v2 + 32) /* likely */ == 7) {
                    *(uint8_t *)v1 = 1;
                }
            }
        }
    }
    v3 = *(ptr_u *)a3;
    if (a2->f0x8_8 < 7) {
        if (v3->f0x10_64 == 0) {
            sub_1413c5610(v3);
        }
        v4 = (struct s_14152ae20_32 *)a2->f0x0_64;
        v5 = *(ptr_u *)a3;
        v6 = (struct s_14152ae20_33 *)v4->f0x28_64;
        v7 = v5->f0x10_64;
        v8 = (struct s_14152ae20_34 *)v6->f0x18_64;
        if (*(uint64_u *)(v8->f0x3a8_64 + 16) != v7) {
            if (*(uint64_u *)(v8->f0x3c8_64 + 16) != v7) {
                if ((uint64_t)v5 != v8->f0x468_64 || v4 == NULL) {
                    v9 = a4;
                } else {
                    v6->f0x4340_32 = v6->f0x4340_32 | 0x80000;
                    v9 = a4;
                }
            } else {
                if (a4->f0x0_8 != 10) {
                    sub_1414e0210((void *)this + 32, sub_141532ca0(a4, local_48, 0));
                    v10 = local_38;
                    if ((v10 & 2) != 0) {
                        v11 = v10;
                    } else {
                        v12 = *(ptr_u *)local_48;
                        if (v12 == NULL) {
                            v11 = v10;
                        } else {
                            v13 = v12->f0x18_32;
                            if ((v13 & 0x3ffffff) == 0) {
                                v11 = v10;
                            } else {
                                v12->f0x18_32 = v13 - 1;
                                sub_14151f780(v12);
                                v11 = local_38;
                            }
                        }
                    }
                    *(uint64_u *)local_48 = 0;
                    if ((v11 & 1) == 0) {
                        v14 = *(ptr_u *)&local_48[8];
                        if (v14 != NULL) {
                            v15 = v14->f0x18_32;
                            if ((v15 & 0x3ffffff) != 0) {
                                v14->f0x18_32 = v15 - 1;
                                sub_14151f780(v14);
                            }
                        }
                    }
                }
                v9 = (struct s_14152ae20_3 *)&g_1423a2ee0;
            }
        } else {
            if (a4->f0x0_8 != 10) {
                v16 = (void *)(uint64_t)this->vt;
                sub_141533150(a4, 0);
                ((struct class_14201a6b0_vtbl *)v16)->vf13__purecall(this) /* likely */;
                v17 = (struct s_14152ae20_32 *)a2->f0x0_64;
                if (v17 != NULL) {
                    v18 = v17->f0x28_64 + 0x4340;
                    *(uint32_u *)v18 = *(uint32_u *)v18 | 0x80000;
                }
            }
            v9 = (struct s_14152ae20_3 *)&g_1423a2ee0;
        }
        v19 = *(ptr_u *)a3;
        shadow_0 = (uint64_t)a3;
        if (v19->f0x10_64 == 0) {
            sub_1413c5610(v19);
        }
        v20 = (void *)this + 24;
        v21 = *(ptr_u *)v20;
        if (v21 == NULL) {
            v22 = 0;
            goto L_b56;
        }
        v23 = sub_1414cc4d0(v20, &shadow_0, *(uint32_u *)(*(uint64_u *)a3 + 28) & v21->f0x8_64);
    } else {
        v24 = (struct s_14152ae20_32 *)a2->f0x0_64;
        v25 = (struct s_14152ae20_33 *)v24->f0x28_64;
        v26 = (struct s_14152ae20_34 *)v25->f0x18_64;
        if ((uint64_t)v3 != v26->f0x3a8_64) {
            if ((uint64_t)v3 != v26->f0x3c8_64) {
                if ((uint64_t)v3 != v26->f0x468_64 || v24 == NULL) {
                    v9 = a4;
                } else {
                    v25->f0x4340_32 = v25->f0x4340_32 | 0x80000;
                    v9 = a4;
                }
            } else {
                if (a4->f0x0_8 != 10) {
                    sub_1414e0210((void *)this + 32, sub_141532ca0(a4, local_48, 0));
                    v27 = local_38;
                    if ((v27 & 2) != 0) {
                        v28 = v27;
                    } else {
                        v29 = *(ptr_u *)local_48;
                        if (v29 == NULL) {
                            v28 = v27;
                        } else {
                            v30 = v29->f0x18_32;
                            if ((v30 & 0x3ffffff) == 0) {
                                v28 = v27;
                            } else {
                                v29->f0x18_32 = v30 - 1;
                                sub_14151f780(v29);
                                v28 = local_38;
                            }
                        }
                    }
                    *(uint64_u *)local_48 = 0;
                    if ((v28 & 1) == 0) {
                        v31 = *(ptr_u *)&local_48[8];
                        if (v31 != NULL) {
                            v32 = v31->f0x18_32;
                            if ((v32 & 0x3ffffff) != 0) {
                                v31->f0x18_32 = v32 - 1;
                                sub_14151f780(v31);
                            }
                        }
                    }
                }
                v9 = (struct s_14152ae20_3 *)&g_1423a2ee0;
            }
        } else {
            if (a4->f0x0_8 != 10) {
                v33 = (void *)(uint64_t)this->vt;
                sub_141533150(a4, 0);
                ((struct class_14201a6b0_vtbl *)v33)->vf13__purecall(this) /* likely */;
                v34 = (struct s_14152ae20_32 *)a2->f0x0_64;
                if (v34 != NULL) {
                    v35 = v34->f0x28_64 + 0x4340;
                    *(uint32_u *)v35 = *(uint32_u *)v35 | 0x80000;
                }
            }
            v9 = (struct s_14152ae20_3 *)&g_1423a2ee0;
        }
        v20 = (void *)this + 24;
        v36 = *(ptr_u *)v20;
        if (v36 == NULL) {
            v22 = 0;
            goto L_b56;
        }
        v23 = sub_1414cc7a0(v20, a3, *(uint32_u *)(*(uint64_u *)a3 + 28) & v36->f0x8_64);
    }
    if (v23 < 0) {
        v22 = 0;
    } else {
        *(ptr_u *)local_48 = v20;
        *(uint64_u *)&local_48[8] = v23;
        v22 = *(uint128_u *)local_48;
    }
L_b56:
    v37 = a4->f0x0_8;
    *(uint128_u *)local_48 = v22;
    if (v37 == 9) {
        *(uint8_t *)((void *)this + 64) = 1;
    }
    v38 = *(ptr_u *)local_48;
    if (v38 != NULL) {
        v39 = *(ptr_u *)v38;
        if (v39 != NULL) {
            v40 = *(uint64_u *)&local_48[8];
            if (v40 <= (int64_t)v39->f0x8_64) {
                sub_1414d8df0((void *)v39 + 32 + v40 * 48, v9);
                return 1;
            }
        }
    }
    v41 = *(uint8_t *)a5;
    sub_1414d64f0(local_48, v9);
    *(uint8_t *)&local_48[1] = v41;
    sub_141521670(v20, a3, local_48);
    if (*(uint8_t *)local_48 >= 5) {
        sub_1414e77a0(local_48);
    }
    return 1;
}
