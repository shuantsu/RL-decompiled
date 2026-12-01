/* class_14201a978::class_14201a978 (3) @ 0x1414d2720
 * name: class_14201a978::class_14201a978 (3) (vtable); C name class_14201a978__ctor_3
 * 1156 bytes, 33 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d2735 class_14201a758::class_14201a758 (5)
 *   0x1414d2762 sub_1414fd840
 *   0x1414d2771 sub_14152f950
 *   0x1414d27c0 sub_1413c4ca0
 *   0x1414d27e8 (indirect)
 *   0x1414d27f5 sub_1413c5580
 *   0x1414d2804 sub_1414e77a0
 *   0x1414d283e sub_1413c4ca0
 *   0x1414d2866 (indirect)
 *   0x1414d2873 sub_1413c5580
 *   0x1414d2882 sub_1414e77a0
 *   0x1414d28bc sub_1413c4ca0
 *   0x1414d28e4 (indirect)
 *   0x1414d28f1 sub_1413c5580
 *   0x1414d2900 sub_1414e77a0
 *   0x1414d293a sub_1413c4ca0
 *   0x1414d2962 (indirect)
 *   0x1414d296f sub_1413c5580
 *   0x1414d297e sub_1414e77a0
 *   0x1414d29b8 sub_1413c4ca0
 *   0x1414d29e0 (indirect)
 *   0x1414d29ed sub_1413c5580
 *   0x1414d29fc sub_1414e77a0
 *   0x1414d2a36 sub_1413c4ca0
 *   0x1414d2a5e (indirect)
 *   0x1414d2a6b sub_1413c5580
 *   0x1414d2a7a sub_1414e77a0
 *   0x1414d2ab4 sub_1413c4ca0
 *   0x1414d2adc (indirect)
 *   0x1414d2ae9 sub_1413c5580
 *   0x1414d2af8 sub_1414e77a0
 *   0x1414d2b32 sub_1413c4ca0
 *   0x1414d2b5a (indirect)
 *   0x1414d2b67 sub_1413c5580
 *   0x1414d2b76 sub_1414e77a0
 *   0x1414d2b8c sub_1414dd280
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x142022560 "LN2"
 *   0x142022564 "LOG2E"
 *   0x14202256c "LN10"
 *   0x142022574 "LOG10E"
 *   0x14202257c "PI"
 *   0x142022580 "SQRT1_2"
 *   0x142022588 "SQRT2"
 * globals:
 *   0x1420087b8 g_1420087b8 arg
 *   0x142017580 g_142017580 arg
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 * constructor candidate of class_14201a978 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a978__ctor_3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a978; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1414d2720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d2720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_32) == 48, "");

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_1414d2720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d2720_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_33) == 32, "");

struct s_1414d2720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d2720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_35) == 28, "");

struct s_1414d2720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_36) == 28, "");

struct s_1414d2720_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_37) == 28, "");

struct s_1414d2720_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_38) == 28, "");

struct s_1414d2720_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_39) == 28, "");

struct s_1414d2720_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_40) == 28, "");

struct s_1414d2720_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_41) == 28, "");

struct s_1414d2720_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_42) == 28, "");

struct s_1414d2720_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_43) == 28, "");

struct s_1414d2720_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_44) == 28, "");

struct s_1414d2720_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_45) == 28, "");

struct s_1414d2720_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_46) == 28, "");

struct s_1414d2720_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_47) == 28, "");

struct s_1414d2720_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_48) == 28, "");

struct s_1414d2720_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_49) == 28, "");

struct s_1414d2720_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2720_50) == 28, "");

// 0x1414d2720 class_14201a978__ctor_3 (1156 bytes)
// likely: the result (heuristic)
struct class_14201a978 *class_14201a978__ctor_3(struct class_14201a978 *this, void *a2)
{
    void *v1;
    struct s_1414d2720_32 *v2, *v6, *v10, *v14, *v18, *v22, *v26, *v30;
    struct s_1414d2720_35 *v3;
    struct s_1414d2720_36 *v4;
    uint32_t v5, v9, v13, v17, v21, v25, v29, v33;
    struct s_1414d2720_37 *v7;
    struct s_1414d2720_38 *v8;
    struct s_1414d2720_39 *v11;
    struct s_1414d2720_40 *v12;
    struct s_1414d2720_41 *v15;
    struct s_1414d2720_42 *v16;
    struct s_1414d2720_43 *v19;
    struct s_1414d2720_44 *v20;
    struct s_1414d2720_45 *v23;
    struct s_1414d2720_46 *v24;
    struct s_1414d2720_47 *v27;
    struct s_1414d2720_48 *v28;
    struct s_1414d2720_49 *v31;
    struct s_1414d2720_50 *v32;
    uint8_t local_38;
    uint64_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201a978;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201aa00;
    this->f0x68_64 = (uint64_t)sub_141501050;
    sub_14152f950((struct class_14201a6b0 *)v1, a2, sub_1414fd840(*(uint64_u *)a2, 7));
    this->vt = (void *)&g_14201a978;
    local_30 = 0x4005bf0a8b145769;
    *(ptr_u *)v1 = (void *)&g_14201aa00;
    v2 = *(ptr_u *)a2;
    local_38 = 3;
    shadow_0 = 0;
    v3 = (struct s_1414d2720_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 24) + 1560), &g_1420087b8, 1, 0);
    shadow_1 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    VCALL(v1, 10)(v1, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v4 = (struct s_1414d2720_36 *)shadow_1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v6 = *(ptr_u *)a2;
    local_30 = 0x3fe62e42fefa39ef;
    local_38 = 3;
    shadow_0 = 0;
    v7 = (struct s_1414d2720_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v6->f0x28_64 + 24) + 1560), "LN2", 3, 0);
    shadow_1 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    VCALL(v1, 10)(v1, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v8 = (struct s_1414d2720_38 *)shadow_1;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v10 = *(ptr_u *)a2;
    local_30 = 0x3ff71547652b82fe;
    local_38 = 3;
    shadow_0 = 0;
    v11 = (struct s_1414d2720_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v10->f0x28_64 + 24) + 1560), "LOG2E", 5, 0);
    shadow_1 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    VCALL(v1, 10)(v1, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v12 = (struct s_1414d2720_40 *)shadow_1;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v14 = *(ptr_u *)a2;
    local_30 = 0x40026bb1bbb55516;
    local_38 = 3;
    shadow_0 = 0;
    v15 = (struct s_1414d2720_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v14->f0x28_64 + 24) + 1560), "LN10", 4, 0);
    shadow_1 = (uint64_t)v15;
    v15->f0x18_32 = v15->f0x18_32 + 1;
    VCALL(v1, 10)(v1, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v16 = (struct s_1414d2720_42 *)shadow_1;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v16);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v18 = *(ptr_u *)a2;
    local_30 = 0x3fdbcb7b1526e50e;
    local_38 = 3;
    shadow_0 = 0;
    v19 = (struct s_1414d2720_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v18->f0x28_64 + 24) + 1560), "LOG10E", 6, 0);
    shadow_1 = (uint64_t)v19;
    v19->f0x18_32 = v19->f0x18_32 + 1;
    VCALL(v1, 10)(v1, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v20 = (struct s_1414d2720_44 *)shadow_1;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v22 = *(ptr_u *)a2;
    local_30 = 0x400921fb54442d18;
    local_38 = 3;
    shadow_0 = 0;
    v23 = (struct s_1414d2720_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v22->f0x28_64 + 24) + 1560), "PI", 2, 0);
    shadow_1 = (uint64_t)v23;
    v23->f0x18_32 = v23->f0x18_32 + 1;
    VCALL(v1, 10)(v1, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v24 = (struct s_1414d2720_46 *)shadow_1;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v26 = *(ptr_u *)a2;
    local_30 = 0x3fe6a09e667f3bcd;
    local_38 = 3;
    shadow_0 = 0;
    v27 = (struct s_1414d2720_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v26->f0x28_64 + 24) + 1560), "SQRT1_2", 7, 0);
    shadow_1 = (uint64_t)v27;
    v27->f0x18_32 = v27->f0x18_32 + 1;
    VCALL(v1, 10)(v1, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v28 = (struct s_1414d2720_48 *)shadow_1;
    v29 = v28->f0x18_32;
    v28->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_1413c5580(v28);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v30 = *(ptr_u *)a2;
    local_30 = 0x3ff6a09e667f3bcd;
    local_38 = 3;
    shadow_0 = 0;
    v31 = (struct s_1414d2720_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v30->f0x28_64 + 24) + 1560), "SQRT2", 5, 0);
    shadow_1 = (uint64_t)v31;
    v31->f0x18_32 = v31->f0x18_32 + 1;
    VCALL(v1, 10)(v1, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v32 = (struct s_1414d2720_50 *)shadow_1;
    v33 = v32->f0x18_32;
    v32->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_1413c5580(v32);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    sub_1414dd280(v1, a2, &g_142017580, 7);
    return this;
}
