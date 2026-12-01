/* class_14201abf8::vf16 @ 0x141511330
 * name: class_14201abf8::vf16 (vtable); C name class_14201abf8__vf16
 * 992 bytes, 71 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141511367 (indirect)
 *   0x1415113be (indirect)
 *   0x141511485 sub_141517940
 *   0x1415114be sub_1413caf30
 *   0x1415114e4 sub_141517940
 *   0x1415114f6 sub_1414d64f0
 *   0x141511507 sub_1414e77a0
 *   0x141511523 sub_141517940
 *   0x141511572 sub_1413caf30
 *   0x14151159c class_14201a6a0::class_14201a6a0
 *   0x1415115b0 (indirect)
 *   0x1415115e0 sub_14151f780
 *   0x14151160d sub_14151f780
 *   0x14151162d sub_1414e77a0
 *   0x14151163a sub_1414e77a0
 *   0x14151164f sub_1415147e0
 *   0x14151166b sub_1414e77a0
 *   0x14151168d sub_14151f780
 *   0x1415116b9 sub_14151f780
 *   0x1415116d1 sub_1413c5580
 *   0x141511702 sub_1414e77a0
 * structure: 38 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c650 g_14200c650 stored
 *   0x14201a6a0 g_14201a6a0 stored
 * class: class_14201abf8 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x14201abf8 vtable_14201abf8 [code]
 * interface:
 *   signature: void class_14201abf8__vf16(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141511330_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_2) == 120, "");

struct s_141511330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141511330_38 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[200];
    uint64_t f0xe8_64; /* struct s_141511330_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_32) == 240, "");

struct s_141511330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141511330_34 * */
    uint8_t _pad_0x30[56];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_33) == 105, "");

struct s_141511330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_34) == 32, "");

struct s_141511330_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_35) == 28, "");

struct s_141511330_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_36) == 28, "");

struct s_141511330_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_37) == 28, "");

struct s_141511330_38 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_38) == 16, "");

struct s_141511330_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141511330_44 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_39) == 44, "");

struct s_141511330_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141511330_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_40) == 40, "");

struct s_141511330_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_41) == 120, "");

struct class_14201a6a0; /* likely: a class, its layout is in types.h */

struct s_141511330_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_42) == 28, "");

struct s_141511330_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_43) == 28, "");

struct s_141511330_44 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_44) == 1, "");

struct s_141511330_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511330_45) == 28, "");

// 0x141511330 class_14201abf8__vf16 (992 bytes)
// likely: that there is no result (heuristic)
void class_14201abf8__vf16(struct class_14201abf8 *this, uint32_t a2, struct s_141511330_2 *a3, uint32_t a4)
{
    void *v1;
    struct s_141511330_32 *v2;
    struct s_141511330_35 *v3;
    uint8_t v4, v21, v26;
    struct s_141511330_37 *v5;
    bool v6, v8;
    struct s_141511330_36 *v7;
    uint32_t v9, v16, v23, v25, v28, v29, v31;
    int64_t v10;
    struct s_141511330_38 *v11, *v12, *v15;
    struct s_141511330_39 *v13;
    uint64_t v14, v19;
    struct s_141511330_40 *v17;
    struct s_141511330_41 *v18;
    struct class_14201a6a0 *v20;
    struct s_141511330_42 *v22;
    struct s_141511330_43 *v24;
    struct s_141511330_44 *v27;
    struct s_141511330_45 *v30;
    uint8_t local_f0[16];
    uint64_t local_d0;
    uint8_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0;
    uint64_t local_a8;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_0 = (uint64_t)this;
    v1 = (void *)(uint64_t)this->vt;
    local_c8 = 0;
    v2 = (struct s_141511330_32 *)((struct class_14201abf8_vtbl *)v1)->vf30(this) /* likely */;
    if (v2 != NULL) {
        v3 = *(ptr_u *)((a2 == 1 ? (uint32_t)1016 : 1024) + *(uint64_u *)(*(uint64_u *)(v2->f0xe8_64 + 40) + 24));
        local_d0 = (uint64_t)v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        if ((uint8_t)VCALL(&this->f0x8_64, 11)((void *)this + 8, (void *)v2 + 232, &local_d0, &local_c8) /* likely */ != 0) {
            v4 = 0;
            if (local_c8 == 8) {
                v5 = (struct s_141511330_37 *)local_c0;
                v6 = v5 == NULL;
                if (!v6) {
                    v5->f0x18_32 = v5->f0x18_32 + 1;
                    v5->f0x18_32 = v5->f0x18_32 & 0x8fffffff;
                }
                v7 = (struct s_141511330_36 *)local_b8;
                if (v7 != NULL) {
                    v8 = (local_b0 & 1) != 0;
                    v4 = v8;
                    if (!v8) {
                        v7->f0x18_32 = v7->f0x18_32 + 1;
                        v7->f0x18_32 = v7->f0x18_32 & 0x8fffffff;
                    }
                }
                if (!v6) {
                    if (*(uint8_t *)(v2->f0xe8_64 + 104) != 1) {
                        v9 = 1;
                    } else {
                        v10 = shadow_3;
                        v2->f0x8_64 = v2->f0x8_64 + 32;
                        if (v2->f0x8_64 >= v2->f0x18_64) {
                            sub_141517940((void *)v2 + 8);
                        }
                        v11 = (struct s_141511330_38 *)v2->f0x8_64;
                        if (v11 != NULL) {
                            v11->f0x8_f64 = (double)v10;
                            v11->f0x0_8 = 3;
                        }
                        v9 = 2;
                    }
                    if (a3 == NULL) {
                        v2->f0x8_64 = v2->f0x8_64 + 32;
                        if (v2->f0x8_64 >= v2->f0x18_64) {
                            sub_141517940((void *)v2 + 8);
                        }
                        v12 = (struct s_141511330_38 *)v2->f0x8_64;
                        if (v12 == NULL) {
                            v13 = (void *)v2 + 8;
                        } else {
                            v12->f0x0_8 = 1;
                            v13 = (void *)v2 + 8;
                        }
                    } else {
                        v14 = a3->f0x70_64;
                        *(uint8_t *)local_f0 = 7;
                        if (v14 == 0) {
                            v14 = sub_1413caf30(a3);
                        }
                        *(uint64_u *)&local_f0[8] = v14;
                        if (v14 != 0) {
                            *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                        }
                        v2->f0x8_64 = v2->f0x8_64 + 32;
                        if (v2->f0x8_64 >= v2->f0x18_64) {
                            sub_141517940((void *)v2 + 8);
                        }
                        v15 = (struct s_141511330_38 *)v2->f0x8_64;
                        if (v15 == NULL) {
                            sub_1414e77a0(local_f0);
                            v13 = (void *)v2 + 8;
                        } else {
                            sub_1414d64f0(v15, local_f0);
                            if (*(uint8_t *)local_f0 < 5) {
                                v13 = (void *)v2 + 8;
                            } else {
                                sub_1414e77a0(local_f0);
                                v13 = (void *)v2 + 8;
                            }
                        }
                    }
                    v16 = (v13->f0x28_32 << 5) + ((uint32_t)((v13->f0x0_64 - v13->f0x8_64) >> 5) - 32);
                    local_68 = 0;
                    v17 = (struct s_141511330_40 *)shadow_0;
                    *(uint8_t *)local_f0 = 7;
                    v18 = (struct s_141511330_41 *)v17->f0x20_64;
                    if (v18 != NULL) {
                        v19 = v18->f0x70_64;
                        if (v19 == 0) {
                            v19 = sub_1413caf30(v18);
                        }
                        *(uint64_u *)&local_f0[8] = v19;
                        if (v19 != 0) {
                            *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                        }
                    } else {
                        *(ptr_u *)&local_f0[8] = v18;
                    }
                    v20 = (struct class_14201a6a0 *)class_14201a6a0__ctor((struct class_14201a6a0 *)&local_a8, &local_68, local_f0, v2, v9, v16);
                    VCALL(v5, 10)(v5, v20, v7, 0) /* likely */;
                    v21 = local_80;
                    local_a8 = (uint64_t)&g_14201a6a0;
                    if ((v21 & 2) == 0) {
                        v22 = (struct s_141511330_42 *)local_90;
                        if (v22 != NULL) {
                            v23 = v22->f0x18_32;
                            if ((v23 & 0x3ffffff) != 0) {
                                v22->f0x18_32 = v23 - 1;
                                sub_14151f780(v22);
                                v21 = local_80;
                            }
                        }
                    }
                    local_90 = 0;
                    if ((v21 & 1) == 0) {
                        v24 = (struct s_141511330_43 *)local_88;
                        if (v24 != NULL) {
                            v25 = v24->f0x18_32;
                            if ((v25 & 0x3ffffff) != 0) {
                                v24->f0x18_32 = v25 - 1;
                                sub_14151f780(v24);
                            }
                        }
                    }
                    v26 = *(uint8_t *)local_f0;
                    local_a8 = (uint64_t)&g_14200c650;
                    local_88 = 0;
                    if (v26 >= 5) {
                        sub_1414e77a0(local_f0);
                    }
                    do {
                        v27 = (struct s_141511330_44 *)v13->f0x0_64;
                        if (v27->f0x0_8 >= 5) {
                            sub_1414e77a0(v27);
                        }
                        v13->f0x0_64 = v13->f0x0_64 - 32;
                        if (v13->f0x0_64 < v13->f0x8_64) {
                            sub_1415147e0(v13);
                        }
                        v9 = v9 - 1;
                    } while (v9 != 0);
                    if (local_68 >= 5) {
                        sub_1414e77a0(&local_68);
                    }
                }
            } else {
                *(uint128_u *)local_f0 = 0;
                v5 = *(ptr_u *)local_f0;
                v7 = *(ptr_u *)&local_f0[8];
            }
            if ((v4 & 2) == 0 && v5 != NULL) {
                v28 = v5->f0x18_32;
                if ((v28 & 0x3ffffff) != 0) {
                    v5->f0x18_32 = v28 - 1;
                    sub_14151f780(v5);
                }
            }
            if ((v4 & 1) == 0 && v7 != NULL) {
                v29 = v7->f0x18_32;
                if ((v29 & 0x3ffffff) != 0) {
                    v7->f0x18_32 = v29 - 1;
                    sub_14151f780(v7);
                }
            }
        }
        v30 = (struct s_141511330_45 *)local_d0;
        v31 = v30->f0x18_32;
        v30->f0x18_32 = v31 - 1;
        if (v31 == 1) {
            sub_1413c5580(v30);
        }
    }
    if (local_c8 >= 5) {
        sub_1414e77a0(&local_c8);
    }
    return;
}
