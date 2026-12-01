/* class_14201c170::vf47 @ 0x14152f290
 * name: class_14201c170::vf47 (vtable); C name class_14201c170__vf47
 * 763 bytes, 49 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152f343 (indirect)
 *   0x14152f365 sub_1413c4da0
 *   0x14152f39b sub_1414ff7c0
 *   0x14152f3b3 sub_141533150
 *   0x14152f3c8 (indirect)
 *   0x14152f3e9 sub_1415206f0
 *   0x14152f418 (indirect)
 *   0x14152f460 (indirect)
 *   0x14152f46c class_14201e418::class_14201e418 (2)
 *   0x14152f48b sub_1415206f0
 *   0x14152f49d sub_141522040
 *   0x14152f4e6 (indirect)
 *   0x14152f504 sub_14152e8a0
 *   0x14152f52c sub_1414def60
 *   0x14152f53d sub_1414e77a0
 *   0x14152f54e sub_1414e77a0
 *   0x14152f56a sub_14151f780
 *   0x14152f57d sub_1413c5580
 * structure: 24 ifs, 0 switches, 4 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 47, introduced)
 * vtable slots:
 *   slot 47 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: i8@rax class_14201c170__vf47(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14152f290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* struct s_14152f290_32 * */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f290_32) == 104, "");

struct s_14152f290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f290_33) == 110, "");

struct s_14152f290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14152f290_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f290_34) == 240, "");

struct s_14152f290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152f290_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f290_35) == 48, "");

struct s_14152f290_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152f290_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f290_36) == 32, "");

struct s_14152f290_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f290_37) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152f290_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f290_38) == 28, "");

struct s_14152f290_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[80];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f290_39) == 124, "");

struct class_14201e418; /* likely: a class, its layout is in types.h */

struct s_14152f290_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f290_40) == 110, "");

struct s_1414ce2f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14152f290_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f290_41) == 110, "");

struct s_14152e8a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152f290_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f290_42) == 28, "");

// 0x14152f290 class_14201c170__vf47 (763 bytes)
// likely: the result (heuristic)
int8_t class_14201c170__vf47(struct class_14201c170 *this, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rax; // = rax at entry
    struct s_14152f290_32 *v1, *v4, *v16, *v22;
    uint64_t v2, v6, v17, v18, v19, v23, v25;
    bool v3;
    uint32_t v5, v7, v26, v29, v31;
    struct s_14152f290_33 *v8;
    void *v9, *v14, *v21, *v27;
    struct s_14152f290_34 *v10;
    struct s_14152f290_38 *v11;
    struct s_14152f290_39 *v12;
    uint8_t v13, v28;
    struct class_14201e418 *v15;
    struct s_14152f290_40 *v20;
    struct s_14152f290_41 *v24;
    struct s_14152f290_42 *v30;
    uint8_t local_58;
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14152f290_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    v3 = v2 == 0;
    if (v3) {
        return 0;
    }
    v4 = (struct s_14152f290_32 *)v1->f0x58_64;
    rax = 0;
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)v4 + (rax << 4)) == 0) break;
        rax = v5 + 1;
        if (rax >= v2) {
            return 0;
        }
        v5 = rax;
    }
    rax = (uint64_t)v5 << 4;
    if (*(uint64_u *)((void *)v4 + rax + 8) == 0) {
        return 0;
    }
    if (!v3) {
        v6 = 0;
        v7 = 0;
        do {
            if (*(uint32_u *)((void *)v4 + (v6 << 4)) == 0) {
                v8 = *(ptr_u *)((void *)v4 + ((uint64_t)v7 << 4) + 8);
                goto L_b12;
            }
            v6 = v7 + 1;
            v7 = v6;
        } while (v6 < v2);
    }
    v8 = NULL;
L_b12:
    v9 = (void *)v8 + ((uint64_t)v8->f0x6d_8 << 2);
    v10 = (struct s_14152f290_34 *)VCALL(v9, 30)(v9) /* likely */;
    v11 = (struct s_14152f290_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v10->f0xe8_64 + 40) + 24) + 1560), a2);
    shadow_0 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    local_38 = 0;
    if ((uint8_t)sub_1414ff7c0(v10, &shadow_0, &local_38, 0, 0, 0, 0) != 0 && local_38 == 6) {
        v12 = (struct s_14152f290_39 *)sub_141533150(&local_38, v10);
        if (v12 != NULL) {
            if ((uint32_t)VCALL(&v12->f0x20_64, 2)((void *)v12 + 32) /* likely */ == 7) {
                v12->f0x18_32 = (v12->f0x18_32 + 1) & 0x8fffffff;
                if (a3 != v12->f0x78_32) {
                    sub_1415206f0(v12, a3);
                }
                v13 = 1;
                goto L_b41;
            }
        }
    }
    v14 = *(ptr_u *)(this->f0x10_64 + 64);
    v15 = (struct class_14201e418 *)VCALL(v14, 10)(v14, 152, 0) /* likely */;
    if (v15 == NULL) {
        v12 = NULL;
    } else {
        v16 = (struct s_14152f290_32 *)this->f0x10_64;
        v17 = v16->f0x60_64;
        if (v17 == 0) {
            v18 = 0;
        } else {
            v16 = (struct s_14152f290_32 *)v16->f0x58_64;
            v18 = 0;
            v19 = 0;
            do {
                if (*(uint32_u *)((void *)v16 + (v18 << 4)) == 0) {
                    v20 = *(ptr_u *)((void *)v16 + ((uint64_t)(uint32_t)v19 << 4) + 8);
                    v18 = v19;
                    goto L_b26;
                }
                v18 = (uint32_t)v19 + 1;
                v19 = v18;
            } while (v19 < v17);
        }
        v20 = NULL;
    L_b26:
        v21 = (void *)v20 + ((uint64_t)v20->f0x6d_8 << 2);
        v12 = (struct s_14152f290_39 *)class_14201e418__ctor_2(v15, VCALL(v21, 30)(v21, v18, v17, v16) /* likely */);
    }
    sub_1415206f0(v12, a3);
    local_58 = 0;
    sub_141522040(&local_58, v12);
    v22 = (struct s_14152f290_32 *)this->f0x10_64;
    v23 = v22->f0x60_64;
    if (v23 == 0) {
        v24 = NULL;
    } else {
        v22 = (struct s_14152f290_32 *)v22->f0x58_64;
        v25 = 0;
        v26 = 0;
        while (*(uint32_u *)((void *)v22 + (v25 << 4)) != 0) {
            v25 = v26 + 1;
            if (v25 >= v23) {
                v24 = NULL;
                goto L_b35;
            }
            v26 = v25;
        }
        v24 = *(ptr_u *)((void *)v22 + ((uint64_t)v26 << 4) + 8);
    }
L_b35:
    v27 = (void *)v24 + ((uint64_t)v24->f0x6d_8 << 2);
    v28 = (uint8_t)sub_14152e8a0(VCALL(v27, 30)(v27, v22, v23) /* likely */, &shadow_0, &local_58, 0, a4 == 0);
    if ((v28 == 0 && a4 != 0) || a4 == 2) {
        sub_1414def60(this, &shadow_0, &local_58, a4);
    }
    if (local_58 < 5) {
        v13 = v28;
    } else {
        sub_1414e77a0(&local_58);
        v13 = v28;
    }
L_b41:
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    if (v12 != NULL) {
        v29 = v12->f0x18_32;
        if ((v29 & 0x3ffffff) != 0) {
            v12->f0x18_32 = v29 - 1;
            sub_14151f780(v12);
        }
    }
    v30 = (struct s_14152f290_42 *)shadow_0;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_1413c5580(v30);
    }
    return v13;
}
