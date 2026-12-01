/* class_141eb45c0::vf84 @ 0x140f23380
 * name: class_141eb45c0::vf84 (vtable); C name class_141eb45c0__vf84
 * 1793 bytes, 83 blocks, 482 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f233b7 sub_1403a6150
 *   0x140f233ec sub_140f4d920
 *   0x140f233ff (indirect)
 *   0x140f2342e sub_140ebee90
 *   0x140f23476 sub_140f02d60
 *   0x140f23486 (indirect)
 *   0x140f23492 (indirect)
 *   0x140f234a1 sub_140f01be0
 *   0x140f234c1 (indirect)
 *   0x140f23516 sub_140f225e0
 *   0x140f23546 sub_140f3f3c0
 *   0x140f23552 sub_140f41310
 *   0x140f23561 (indirect)
 *   0x140f2356b sub_140f3f4d0
 *   0x140f23598 sub_140f3f3c0
 *   0x140f235c5 sub_140f41310
 *   0x140f235f7 sub_140f4c950
 *   0x140f23601 sub_1403378d0
 *   0x140f23610 sub_140f13980
 *   0x140f2363e (indirect)
 *   0x140f2366b sub_1402d7bd0
 *   0x140f2368a sub_140324c10
 *   0x140f236a7 memset (import)
 *   0x140f236d0 sub_140f3f040
 *   0x140f23701 sub_140f41310
 *   0x140f2371f (indirect)
 *   0x140f23743 sub_1402d7bd0
 *   0x140f23763 sub_140324c10
 *   0x140f2378c memset (import)
 *   0x140f237b4 sub_140f3f780
 *   0x140f237e0 sub_140f3f780
 *   0x140f23814 sub_14038f7b0
 *   0x140f23827 (indirect)
 *   0x140f23858 (indirect)
 *   0x140f2387f (indirect)
 *   0x140f23898 (indirect)
 *   0x140f238a2 sub_14038f7b0
 *   0x140f238ae sub_14038f7b0
 *   0x140f238bf (indirect)
 *   0x140f238f4 sub_140f22af0
 *   0x140f23900 sub_140f22af0
 *   0x140f2391e sub_140f40560
 *   0x140f2394b sub_140f22b80
 *   0x140f23978 sub_140f40ef0
 *   0x140f239bf (indirect)
 *   0x140f239e1 sub_1402d7bd0
 *   0x140f23a01 sub_140324c10
 *   0x140f23a2a memset (import)
 *   0x140f23a51 sub_140469f40
 * tail calls:
 *   class_141e63a78::vf84
 * structure: 40 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x142515660 g_142515660 read|write 8
 *   0x142515a18 g_142515a18 read 8
 *   0x142516510 g_142516510 read 8
 *   0x142516518 g_142516518 read 8
 *   0x1425167c8 g_1425167c8 read 8
 *   0x1425168f0 g_1425168f0 read 8
 *   0x142516990 g_142516990 read 8
 *   0x142516a30 g_142516a30 read 8
 *   0x142516cc8 g_142516cc8 read 8
 *   0x142516f98 g_142516f98 read 8
 *   0x1425170e8 g_1425170e8 read 8
 *   0x142517170 g_142517170 read 8
 *   0x1425172a0 g_1425172a0 read 8
 *   0x142517318 g_142517318 read 8
 *   0x1425173e0 g_1425173e0 read 8
 * class: class_141eb45c0 (slot 84, overrides class_141e63a78::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: i32@rax class_141eb45c0__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f23380_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_1) == 60, "");

struct s_140f23380_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_2) == 84, "");

struct class_141eb45c0; /* likely: a class, its layout is in types.h */

struct s_140f23380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_32) == 8, "");

struct s_140f23380_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f23380_34 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_33) == 20, "");

struct s_140f23380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_34) == 204, "");

struct s_140f23380_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_35) == 156, "");

struct s_140f225e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f3f3c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f41310_1; /* likely: accessed elsewhere (types.h) */

struct s_140f23380_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_36) == 129, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f23380_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_37) == 16, "");

struct s_140f23380_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_38) == 16, "");

struct s_140f23380_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_39) == 68, "");

struct s_140f23380_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_40) == 8, "");

struct s_140f23380_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[224];
    uint8_t f0x168_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_41) == 361, "");

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f23380_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[224];
    uint8_t f0x168_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_42) == 361, "");

struct s_140f40560_1; /* likely: accessed elsewhere (types.h) */

struct s_140f22b80_0; /* likely: accessed elsewhere (types.h) */

struct s_140f40ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f23380_43 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23380_43) == 16, "");

// 0x140f23380 class_141eb45c0__vf84 (1793 bytes)
// likely: the result (heuristic)
int32_t class_141eb45c0__vf84(struct class_141eb45c0 *this, struct s_140f23380_1 *a2, struct s_140f23380_2 *a3, void *a4, uint64_t a5)
{
    struct s_140f23380_32 *v1;
    uint64_t v2, v8, v9, v18, v25, v26, v39, v43, v47, v49, v51;
    struct s_140f3f3c0_1 *v3;
    struct s_140f23380_43 *v4;
    uint8_t v5, v21, v23, v32, v33;
    int32_t v6, v7, v10, v11, v16, v17, v22, v24, v27, v28, v35, v36, v37, v38, v40, v41, v45, v46, v48,
        v53;
    struct s_140f23380_39 *v12;
    struct s_140f23380_40 *v13;
    struct s_140f23380_41 *v14;
    void *v15, *v50;
    struct s_140f23380_42 *v19;
    struct s_140f23380_38 *v20;
    struct s_140f23380_36 *v29;
    struct s_140f13980_0 *v30;
    uint32_t v31;
    struct s_140f23380_37 *v34;
    struct s_140f23380_33 *v42;
    struct s_140f23380_34 *v44;
    struct s_140f23380_35 *v52;
    uint64_t local_38;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    if (a2->f0x38_32 == -1) {
        v1 = (struct s_140f23380_32 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    v2 = v1->f0x0_64;
    if (v2 != *(uint64_u *)&g_142516510) {
        if (v2 == *(uint64_u *)&g_142516a30) {
            sub_140f225e0(a5, a3);
            return 1;
        }
        if (v2 == *(uint64_u *)&g_1425167c8) {
            v3 = (struct s_140f3f3c0_1 *)a5;
            sub_140f3f3c0(a3, v3);
            sub_140f41310(a3, (void *)v3 + 16);
            VCALL(a3, 8)(a3, (void *)v3 + 32) /* likely */;
            sub_140f3f4d0(a3, (void *)v3 + 48);
            return 1;
        }
        if (v2 == *(uint64_u *)&g_1425172a0) {
            sub_140f3f3c0(a3, a5);
            return 1;
        }
        if (v2 == *(uint64_u *)&g_1425168f0) {
            sub_140f41310(a3, a5);
            return 1;
        }
        if (v2 != *(uint64_u *)&g_142516f98) {
            if (v2 != *(uint64_u *)&g_142517170) {
                if (v2 == *(uint64_u *)&g_1425173e0) {
                    sub_140f3f780(a3, a4, a5);
                    return 1;
                }
                if (v2 != *(uint64_u *)&g_1425170e8) {
                    if (v2 == *(uint64_u *)&g_142516cc8) {
                        sub_140f40560(a3, a5);
                        return 1;
                    }
                    if (v2 == *(uint64_u *)&g_142516518) {
                        sub_140f22b80(a5, a3);
                        return 1;
                    }
                    if (v2 == *(uint64_u *)&g_142517318) {
                        sub_140f40ef0(a3, a5);
                        return 1;
                    }
                    if (v2 != *(uint64_u *)&g_142516990) {
                        return class_141e63a78__vf84((struct class_141e63a78 *)this, a2, a3, a4, a5);
                    }
                    v4 = (struct s_140f23380_43 *)a5;
                    *(uint8_t *)shadow_1 = v4->f0x8_8;
                    VCALL(a3, 1)(a3, shadow_1, 1) /* likely */;
                    v5 = *(uint8_t *)shadow_1;
                    v6 = v4->f0x8_32;
                    if (v6 < v5) {
                        v4->f0x8_32 = v5;
                        v7 = v4->f0xc_32;
                        if (v5 > v7) {
                            v8 = sub_1402d7bd0(v5, (uint32_t)v7, 72);
                            v4->f0xc_32 = v8;
                            v9 = v4->f0x0_64;
                            if (v9 != 0 || (int32_t)v8 >= 1) {
                                v4->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 * 9) << 3, 8) /* likely */;
                            }
                        }
                        memset(v4->f0x0_64 + (int64_t)v6 * 72, 0, (int64_t)(int32_t)(v5 - (uint32_t)v6) * 72) /* likely */;
                    }
                    if ((int32_t)v4->f0x8_32 >= 1) {
                        v10 = 0;
                        do {
                            sub_140469f40(a3, v4->f0x0_64 + (int64_t)v10 * 72);
                            v11 = v10 + 1;
                            v10 = v11;
                        } while (v10 < (int32_t)v4->f0x8_32);
                    }
                } else {
                    v12 = (struct s_140f23380_39 *)a5;
                    v13 = (struct s_140f23380_40 *)sub_14038f7b0(a3, v12);
                    VCALL(v13, 8)(v13, (void *)v12 + 16) /* likely */;
                    v14 = *(ptr_u *)&g_142515a18;
                    if (v14 == NULL || v14->f0x168_8 != 2 || (int32_t)v14->f0x84_32 >= 10) {
                        VCALL(a3, 1)(a3, (void *)v12 + 24, 1) /* likely */;
                    }
                    if (a3->f0x50_32 == 0) {
                        VCALL(a3, 1)(a3, (void *)v12 + 28, 4) /* likely */;
                    } else {
                        v15 = (void *)v12 + 31;
                        v16 = 3;
                        do {
                            VCALL(a3, 1)(a3, v15, 1) /* likely */;
                            v17 = v16 - 1;
                            v15 = v15 - 1;
                            v16 = v17;
                        } while (v16 > -1);
                    }
                    sub_14038f7b0(sub_14038f7b0(a3, (void *)v12 + 32), (void *)v12 + 48);
                    v18 = VCALL(a3, 2)(a3, v12->f0x40_32 & 1) /* likely */;
                    v12->f0x40_32 = v12->f0x40_32 ^ (((uint32_t)v18 ^ v12->f0x40_32) & 1);
                    v19 = *(ptr_u *)&g_142515a18;
                    if (v19 == NULL || v19->f0x168_8 != 2 || (int32_t)v19->f0x84_32 >= 11) {
                        sub_140f22af0((void *)v12 + 72, a3);
                        sub_140f22af0((void *)v12 + 104, a3);
                    }
                }
            } else {
                v20 = (struct s_140f23380_38 *)a5;
                sub_140f41310(a3, (void *)v20 + 16);
                *(uint8_t *)shadow_1 = v20->f0x8_8;
                VCALL(a3, 1)(a3, shadow_1, 1) /* likely */;
                v21 = *(uint8_t *)shadow_1;
                v22 = v20->f0x8_32;
                if (v22 >= v21) {
                    v23 = v21;
                } else {
                    v20->f0x8_32 = v21;
                    v24 = v20->f0xc_32;
                    if (v21 > v24) {
                        v25 = sub_1402d7bd0(v21, (uint32_t)v24, 40);
                        v20->f0xc_32 = v25;
                        v26 = v20->f0x0_64;
                        if (v26 != 0 || (int32_t)v25 >= 1) {
                            v20->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 * 5) << 3, 8) /* likely */;
                        }
                    }
                    memset(v20->f0x0_64 + (int64_t)v22 * 40, 0, (int64_t)(int32_t)(v21 - (uint32_t)v22) * 40) /* likely */;
                    v23 = *(uint8_t *)shadow_1;
                }
                if (v23 != 0) {
                    v27 = 0;
                    do {
                        sub_140f3f780(a3, a4, v20->f0x0_64 + (int64_t)v27 * 40);
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v27 < *(uint8_t *)shadow_1);
                }
            }
        } else {
            v29 = *(ptr_u *)&g_142515660;
            if (v29 == NULL) {
                v30 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
                *(ptr_u *)&g_142515660 = v30;
                sub_140f13980(v30);
                v29 = *(ptr_u *)&g_142515660;
            }
            v31 = a3->f0x2c_32;
            v32 = v29->f0x80_8;
            *(uint8_t *)shadow_1 = v32;
            if (v31 == 0) {
                v33 = v32;
            } else {
                VCALL(a3, 1)(a3, shadow_1, 1) /* likely */;
                v33 = *(uint8_t *)shadow_1;
            }
            v34 = (struct s_140f23380_37 *)a5;
            v35 = v33;
            v36 = v34->f0x8_32;
            if (v36 < v35) {
                v34->f0x8_32 = v35;
                v37 = v34->f0xc_32;
                if (v35 > v37) {
                    v38 = (uint32_t)sub_1402d7bd0(v33, (uint32_t)v37, 16);
                    v34->f0xc_32 = v38;
                    v39 = v34->f0x0_64;
                    if (v39 != 0 || v38 >= 1) {
                        v34->f0x0_64 = sub_140324c10(v39, (uint32_t)(v38 << 4), 8) /* likely */;
                    }
                }
                memset(((int64_t)v36 << 4) + v34->f0x0_64, 0, (int64_t)(v35 - v36) << 4) /* likely */;
                v33 = *(uint8_t *)shadow_1;
            }
            if (v33 != 0) {
                v40 = 0;
                do {
                    sub_140f3f040(a3, a4, ((int64_t)v40 << 4) + v34->f0x0_64);
                    v41 = v40 + 1;
                    v40 = v41;
                } while (v40 < *(uint8_t *)shadow_1);
            }
        }
    } else {
        v42 = (struct s_140f23380_33 *)a5;
        local_38 = v42->f0x0_64;
        v43 = *(uint64_u *)(*(uint64_u *)a4 + 648);
        ((fn_t)v43)(a4, a3, sub_140f4d920(), &local_38) /* likely */;
        v44 = (struct s_140f23380_34 *)local_38;
        v42->f0x0_64 = (uint64_t)v44;
        if (v44 == NULL) {
            return 1;
        }
        v45 = v44->f0xc8_32;
        v46 = v42->f0x10_32;
        if (v46 < v45) {
            sub_140ebee90((void *)v42 + 8, (uint32_t)(v45 - v46));
        }
        if (*(int32_u *)(v42->f0x0_64 + 200) < 1) {
            return 1;
        }
        v47 = 0;
        v48 = 0;
        do {
            v49 = v42->f0x8_64 + v47;
            v50 = (void *)(v49 + 40);
            *(uint32_u *)shadow_1 = *(uint32_u *)v50;
            v51 = *(uint64_u *)(a3->f0x0_64 + 32);
            ((fn_t)v51)(a3, shadow_1, (uint32_t)sub_140f02d60()) /* likely */;
            VCALL(a3, 8)(a3, v49 + 32) /* likely */;
            *(uint32_u *)v50 = *(uint32_u *)shadow_1;
            v52 = (struct s_140f23380_35 *)sub_140f01be0(*(uint32_u *)shadow_1);
            if (v52 != NULL) {
                VCALL(v52, 88)(v52, a3, a4, (int32_t)v52->f0x98_32 + v49) /* likely */;
            }
            v53 = v48 + 1;
            v47 = v47 + 48;
            v48 = v53;
        } while (v48 < *(int32_u *)(v42->f0x0_64 + 200));
    }
    return 1;
}
