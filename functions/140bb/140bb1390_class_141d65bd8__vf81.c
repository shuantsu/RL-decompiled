/* class_141d65bd8::vf81 @ 0x140bb1390
 * name: class_141d65bd8::vf81 (vtable); C name class_141d65bd8__vf81
 * 1179 bytes, 67 blocks, 303 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb13dc (indirect)
 *   0x140bb13f9 (indirect)
 *   0x140bb145e (indirect)
 *   0x140bb1475 (indirect)
 *   0x140bb14ac sub_140732d90
 *   0x140bb14b8 sub_1407352e0
 *   0x140bb1500 sub_14094d1d0
 *   0x140bb1594 sub_1403ab3f0
 *   0x140bb15d2 sub_140324c10
 *   0x140bb15f3 memcpy (import)
 *   0x140bb1601 sub_1403ab3f0
 *   0x140bb162b sub_140396550
 *   0x140bb163e sub_140324820
 *   0x140bb1654 sub_140324820
 *   0x140bb167d sub_1405b61e0
 *   0x140bb1689 sub_1405ba710
 *   0x140bb16dd (indirect)
 *   0x140bb1713 (indirect)
 *   0x140bb1727 sub_140307700
 *   0x140bb1754 (indirect)
 *   0x140bb1765 sub_14094eec0
 *   0x140bb177f (indirect)
 *   0x140bb17a1 (indirect)
 *   0x140bb17b4 (indirect)
 *   0x140bb17c1 (indirect)
 *   0x140bb17e4 (indirect)
 *   0x140bb17f6 (indirect)
 *   0x140bb1809 (indirect)
 * structure: 41 ifs, 0 switches, 5 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141d62260 u"Forged object: got %s, expecting %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fd9e0 g_1424fd9e0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d65bd8 (slot 81, overrides class_141eefd30::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141d65bd8 vtable_141d65bd8 [code]
 * interface:
 *   signature: i32@rax class_141d65bd8__vf81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb1390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1390_1) == 64, "");

struct class_141d65bd8; /* likely: a class, its layout is in types.h; fields used here: f0x118_64 */

struct class_141b91990; /* likely: a class, its layout is in types.h */

struct s_140bb1390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[15];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1390_32) == 176, "");

struct s_140bb1390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140bb1390_33 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140bb1390_34 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1390_33) == 249, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bb1390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bb1390_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1390_34) == 136, "");

struct s_140bb1390_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1390_35) == 144, "");

struct s_140bb1390_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1390_36) == 1164, "");

struct s_140bb1390_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1390_37) == 112, "");

struct s_140bb1390_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1390_38) == 205, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb1390_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1390_39) == 112, "");

struct s_14094eec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bb1390 class_141d65bd8__vf81 (1179 bytes)
// likely: the result (heuristic)
int32_t class_141d65bd8__vf81(struct class_141d65bd8 *this, struct s_140bb1390_1 *a2, struct s_1403ab3f0_0 *a3, void *a4)
{
    struct s_140bb1390_33 *v1, *v12, *v23, *v26;
    void *v2, *v13, *v18;
    struct s_140bb1390_34 *v3, *v14, *v24;
    struct s_140bb1390_39 *v4;
    uint32_t v5, v21, v27;
    struct class_141b91990 *v6;
    uint64_t v7, v8, v9, v10, v11, v25, v28, v30, v31;
    struct s_140bb1390_35 *v15;
    struct s_140bb1390_36 *v16;
    int32_t v17, v19, v29;
    int64_t v20;
    struct s_140bb1390_32 *v22;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[8];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    local_48 = 0;
    if (a2->f0x18_32 == 0) {
        v1 = *(ptr_u *)a4;
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_1424f7ea8;
            if (v2 == NULL) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
                v2 = *(ptr_u *)&g_1424f7ea8;
                if (v2 == NULL) goto L_b53;
            }
            v3 = (struct s_140bb1390_34 *)v1->f0x50_64;
            if (v3 == NULL) goto L_b50;
            while (v3 != v2) {
                v3 = (struct s_140bb1390_34 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b50;
            }
        L_b53:
            if (((uint64_t)v1->f0x10_32 & 0x600) == 0) {
                if ((v1->f0xf8_8 & 9) != 0) goto L_b58;
                shadow_1 = 1;
                VCALL(a2, 3)(a2, &shadow_1, 1) /* likely */;
                v4 = (struct s_140bb1390_39 *)sub_140307700(this->f0x118_64 + 0xb108, v1);
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    local_48 = v4->f0x6c_32;
                    v5 = v4->f0x68_32 & 1;
                }
                VCALL(a2, 4)(a2, &local_48, 2048) /* likely */;
                return v5;
            }
        }
    L_b50:
        if (*(uint64_u *)a4 != 0) {
        L_b58:
            if ((uint32_t)sub_14094eec0(*(uint64_u *)&g_1424ffc98) != 0) {
                v6 = (struct class_141b91990 *)this->f0x118_64;
                if ((uint32_t)v6->vt->vf97(v6, *(uint64_u *)a4) /* likely */ == 0) {
                    shadow_1 = 1;
                    VCALL(a2, 3)(a2, &shadow_1, 1) /* likely */;
                    VCALL(a2, 4)(a2, &local_48, 2048) /* likely */;
                    return 0;
                }
            }
        }
        v7 = *(uint64_u *)a4;
        if (v7 != 0) {
            v8 = this->vt->vf89(this, v7) /* likely */;
            v9 = *(uint64_u *)(a2->f0x0_64 + 24);
            if ((uint32_t)v8 != -1) {
                local_48 = v8;
                shadow_1 = 0;
                ((fn_t)v9)(a2, &shadow_1, 1) /* likely */;
                v10 = 0x80000000;
            } else {
                shadow_1 = 1;
                ((fn_t)v9)(a2, &shadow_1, 1) /* likely */;
                v10 = 2048;
            }
        } else {
            shadow_1 = 1;
            VCALL(a2, 3)(a2, &shadow_1, 1) /* likely */;
            v10 = 2048;
        }
        VCALL(a2, 4)(a2, &local_48, v10) /* likely */;
    } else {
        *(uint64_u *)a4 = 0;
        shadow_1 = 0;
        VCALL(a2, 3)(a2, &shadow_1, 1) /* likely */;
        v11 = *(uint64_u *)(a2->f0x0_64 + 32);
        if (shadow_1 == 0) {
            ((fn_t)v11)(a2, &local_48, 0x80000000) /* likely */;
            if (a2->f0x3c_32 == 0) {
                *(uint64_u *)a4 = this->vt->vf90(this, local_48, 1) /* likely */;
            }
            v12 = *(ptr_u *)a4;
            if (v12 != NULL) {
                if (*(uint64_u *)&g_1424ffc98 != 0) {
                    v13 = *(ptr_u *)&g_1424fd9e0;
                    for (;;) {
                        if (v13 == NULL) {
                            *(uint64_u *)&g_1424fd9e0 = sub_140732d90(u"Engine");
                            sub_1407352e0();
                            v13 = *(ptr_u *)&g_1424fd9e0;
                            if (v13 == NULL) break;
                        }
                        v14 = (struct s_140bb1390_34 *)v12->f0x50_64;
                        if (v14 == NULL) goto continue_140bb14e3;
                        do {
                            if (v14 == v13) goto break_b21;
                            v14 = (struct s_140bb1390_34 *)v14->f0x80_64;
                        } while (v14 != NULL);
                    continue_140bb14e3:
                        v12 = (struct s_140bb1390_33 *)v12->f0x40_64;
                        if (v12 == NULL) goto L_b29;
                    }
                break_b21:
                    v15 = *(ptr_u *)&g_1424ffc98;
                    if ((uint64_t)v12 != v15->f0x88_64) {
                        v16 = (struct s_140bb1390_36 *)sub_14094d1d0(v15, 0);
                        v17 = v16->f0x488_32;
                        if (v17 < 1) {
                            *(uint64_u *)a4 = 0;
                        } else {
                            v18 = (void *)v16->f0x480_64;
                            v19 = 0;
                            v20 = 0;
                            while (*(uint64_u *)(*(uint64_u *)v18 + 104) != (uint64_t)v12) {
                                v20 = v20 + 1;
                                if (v20 >= v17) {
                                    *(uint64_u *)a4 = 0;
                                    goto L_b29;
                                }
                                v18 = v18 + 8;
                                v19 = v19 + 1;
                            }
                            if ((*(uint8_t *)(*(uint64_u *)(v16->f0x480_64 + ((int64_t)v19 << 3)) + 204) & 1) == 0) {
                                *(uint64_u *)a4 = 0;
                            }
                        }
                    }
                }
            }
        } else {
            ((fn_t)v11)(a2, &local_48, 2048) /* likely */;
            v21 = local_48;
            if (v21 == 0) {
                *(uint64_u *)a4 = 0;
            } else if (a2->f0x3c_32 == 0 && v21 <= 2047) {
                v22 = *(ptr_u *)(this->f0x118_64 + ((uint64_t)v21 << 3) + 4296);
                if (v22 != NULL && v22->f0x78_32 == 2 && (v22->f0x68_8 & 2) == 0) {
                    *(uint64_u *)a4 = v22->f0xa8_64;
                }
            }
        }
    L_b29:
        v23 = *(ptr_u *)a4;
        if (v23 == NULL || a3 == NULL) {
            return 1;
        }
        v24 = (struct s_140bb1390_34 *)v23->f0x50_64;
        while (v24 != NULL) {
            if ((void *)v24 == a3) {
                return 1;
            }
            v24 = (struct s_140bb1390_34 *)v24->f0x80_64;
        }
        sub_1403ab3f0(a3, &local_30, 0);
        v25 = *(uint32_u *)local_28 != 0 ? local_30 : (uint64_t)&g_141a682c0;
        v26 = *(ptr_u *)a4;
        if (v26 != NULL) {
            sub_1403ab3f0(v26, &local_40, 0);
            v27 = *(uint32_u *)local_38;
        } else {
            local_40 = 0;
            *(uint32_u *)local_38 = 5;
            *(uint32_u *)&local_38[4] = 5;
            v28 = sub_140324c10(v26, 10, 8) /* likely */;
            local_40 = v28;
            v29 = *(uint32_u *)local_38;
            if (v29 == 0) {
                v27 = v29;
            } else {
                memcpy(v28, u"None", (int64_t)v29 << 1) /* likely */;
                v27 = *(uint32_u *)local_38;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Forged object: got %s, expecting %s", v27 != 0 ? local_40 : (uint64_t)&g_141a682c0, v25) /* likely */;
        *(uint64_u *)local_38 = 0;
        v30 = local_40;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            local_40 = 0;
        }
        *(uint64_u *)local_28 = 0;
        v31 = local_30;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
        }
        *(uint64_u *)a4 = 0;
    }
    return 1;
}
