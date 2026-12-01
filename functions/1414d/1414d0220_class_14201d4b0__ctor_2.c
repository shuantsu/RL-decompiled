/* class_14201d4b0::class_14201d4b0 (2) @ 0x1414d0220
 * name: class_14201d4b0::class_14201d4b0 (2) (vtable); C name class_14201d4b0__ctor_2
 * 1163 bytes, 37 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d023b class_14201d4b0::class_14201d4b0
 *   0x1414d0280 sub_141508580
 *   0x1414d02b4 sub_1413c4ca0
 *   0x1414d02d8 sub_14152ae20
 *   0x1414d02e7 sub_1413c5580
 *   0x1414d02f6 sub_1414e77a0
 *   0x1414d0327 sub_1413c4ca0
 *   0x1414d034b sub_14152ae20
 *   0x1414d035a sub_1413c5580
 *   0x1414d0369 sub_1414e77a0
 *   0x1414d039a sub_1413c4ca0
 *   0x1414d03be sub_14152ae20
 *   0x1414d03cd sub_1413c5580
 *   0x1414d03dc sub_1414e77a0
 *   0x1414d040d sub_1413c4ca0
 *   0x1414d0431 sub_14152ae20
 *   0x1414d0440 sub_1413c5580
 *   0x1414d044f sub_1414e77a0
 *   0x1414d0480 sub_1413c4ca0
 *   0x1414d04a4 sub_14152ae20
 *   0x1414d04b3 sub_1413c5580
 *   0x1414d04c2 sub_1414e77a0
 *   0x1414d04f3 sub_1413c4ca0
 *   0x1414d0517 sub_14152ae20
 *   0x1414d0526 sub_1413c5580
 *   0x1414d0535 sub_1414e77a0
 *   0x1414d0566 sub_1413c4ca0
 *   0x1414d058a sub_14152ae20
 *   0x1414d0599 sub_1413c5580
 *   0x1414d05a8 sub_1414e77a0
 *   0x1414d05d9 sub_1413c4ca0
 *   0x1414d05fd sub_14152ae20
 *   0x1414d060c sub_1413c5580
 *   0x1414d061b sub_1414e77a0
 *   0x1414d064c sub_1413c4ca0
 *   0x1414d0670 sub_14152ae20
 *   0x1414d067f sub_1413c5580
 *   0x1414d068e sub_1414e77a0
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021f28 "redMultiplier"
 *   0x142021f38 "greenMultiplier"
 *   0x142021f48 "blueMultiplier"
 *   0x142021f58 "alphaMultiplier"
 *   0x142021f68 "redOffset"
 *   0x142021f78 "greenOffset"
 *   0x142021f88 "blueOffset"
 *   0x142021f98 "alphaOffset"
 *   0x142021fa4 "rgb"
 * globals:
 *   0x142017b40 g_142017b40 arg
 *   0x14201d4b0 g_14201d4b0 stored
 *   0x14201d4f8 g_14201d4f8 stored
 *   0x14201d5a0 g_14201d5a0 stored
 * constructor candidate of class_14201d4b0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201d4b0__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d0220_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d0220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_1) == 8, "");

struct class_14201d4b0; /* likely: a class, its layout is in types.h */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_141506b40_3; /* likely: accessed elsewhere (types.h) */

struct s_1414d0220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d0220_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_32) == 48, "");

struct s_1414d0220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d0220_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_33) == 32, "");

struct s_1414d0220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d0220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_35) == 28, "");

struct s_1414d0220_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_36) == 28, "");

struct s_1414d0220_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_37) == 28, "");

struct s_1414d0220_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_38) == 28, "");

struct s_1414d0220_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_39) == 28, "");

struct s_1414d0220_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_40) == 28, "");

struct s_1414d0220_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_41) == 28, "");

struct s_1414d0220_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_42) == 28, "");

struct s_1414d0220_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_43) == 28, "");

struct s_1414d0220_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_44) == 28, "");

struct s_1414d0220_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_45) == 28, "");

struct s_1414d0220_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_46) == 28, "");

struct s_1414d0220_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_47) == 28, "");

struct s_1414d0220_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_48) == 28, "");

struct s_1414d0220_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_49) == 28, "");

struct s_1414d0220_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_50) == 28, "");

struct s_1414d0220_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_51) == 28, "");

struct s_1414d0220_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0220_52) == 28, "");

// 0x1414d0220 class_14201d4b0__ctor_2 (1163 bytes)
// likely: the result (heuristic)
struct class_14201d4b0 *class_14201d4b0__ctor_2(struct class_14201d4b0 *this, struct s_1414d0220_1 *a2, struct s_14152f950_2 *a3, struct s_141506b40_3 *a4)
{
    void *v1;
    struct s_1414d0220_32 *v2, *v6, *v10, *v14, *v18, *v22, *v26, *v30, *v34;
    struct s_1414d0220_35 *v3;
    struct s_1414d0220_36 *v4;
    uint32_t v5, v9, v13, v17, v21, v25, v29, v33, v37;
    struct s_1414d0220_37 *v7;
    struct s_1414d0220_38 *v8;
    struct s_1414d0220_39 *v11;
    struct s_1414d0220_40 *v12;
    struct s_1414d0220_41 *v15;
    struct s_1414d0220_42 *v16;
    struct s_1414d0220_43 *v19;
    struct s_1414d0220_44 *v20;
    struct s_1414d0220_45 *v23;
    struct s_1414d0220_46 *v24;
    struct s_1414d0220_47 *v27;
    struct s_1414d0220_48 *v28;
    struct s_1414d0220_49 *v31;
    struct s_1414d0220_50 *v32;
    struct s_1414d0220_51 *v35;
    struct s_1414d0220_52 *v36;
    uint8_t local_38;
    uint32_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_14201d4b0__ctor(this, a2, a3, a4);
    shadow_0 = 6;
    this->vt = (void *)&g_14201d4b0;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201d4f8;
    this->class_14201b088_base.vt = (void *)&g_14201d5a0;
    sub_141508580(__noarg, this, a2, &g_142017b40, &shadow_0);
    v2 = (struct s_1414d0220_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v3 = (struct s_1414d0220_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 24) + 1560), "redMultiplier", 13, 0);
    shadow_1 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v4 = (struct s_1414d0220_36 *)shadow_1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v6 = (struct s_1414d0220_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v7 = (struct s_1414d0220_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v6->f0x28_64 + 24) + 1560), "greenMultiplier", 15, 0);
    shadow_1 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v8 = (struct s_1414d0220_38 *)shadow_1;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v10 = (struct s_1414d0220_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v11 = (struct s_1414d0220_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v10->f0x28_64 + 24) + 1560), "blueMultiplier", 14, 0);
    shadow_1 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v12 = (struct s_1414d0220_40 *)shadow_1;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v14 = (struct s_1414d0220_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v15 = (struct s_1414d0220_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v14->f0x28_64 + 24) + 1560), "alphaMultiplier", 15, 0);
    shadow_1 = (uint64_t)v15;
    v15->f0x18_32 = v15->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v16 = (struct s_1414d0220_42 *)shadow_1;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v16);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v18 = (struct s_1414d0220_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v19 = (struct s_1414d0220_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v18->f0x28_64 + 24) + 1560), "redOffset", 9, 0);
    shadow_1 = (uint64_t)v19;
    v19->f0x18_32 = v19->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v20 = (struct s_1414d0220_44 *)shadow_1;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v22 = (struct s_1414d0220_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v23 = (struct s_1414d0220_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v22->f0x28_64 + 24) + 1560), "greenOffset", 11, 0);
    shadow_1 = (uint64_t)v23;
    v23->f0x18_32 = v23->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v24 = (struct s_1414d0220_46 *)shadow_1;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v26 = (struct s_1414d0220_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v27 = (struct s_1414d0220_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v26->f0x28_64 + 24) + 1560), "blueOffset", 10, 0);
    shadow_1 = (uint64_t)v27;
    v27->f0x18_32 = v27->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v28 = (struct s_1414d0220_48 *)shadow_1;
    v29 = v28->f0x18_32;
    v28->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_1413c5580(v28);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v30 = (struct s_1414d0220_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v31 = (struct s_1414d0220_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v30->f0x28_64 + 24) + 1560), "alphaOffset", 11, 0);
    shadow_1 = (uint64_t)v31;
    v31->f0x18_32 = v31->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v32 = (struct s_1414d0220_50 *)shadow_1;
    v33 = v32->f0x18_32;
    v32->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_1413c5580(v32);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v34 = (struct s_1414d0220_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v35 = (struct s_1414d0220_51 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v34->f0x28_64 + 24) + 1560), "rgb", 3, 0);
    shadow_1 = (uint64_t)v35;
    v35->f0x18_32 = v35->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v36 = (struct s_1414d0220_52 *)shadow_1;
    v37 = v36->f0x18_32;
    v36->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_1413c5580(v36);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return this;
}
