/* class_14201d6d8::class_14201d6d8 (2) @ 0x1414d3a40
 * name: class_14201d6d8::class_14201d6d8 (2) (vtable); C name class_14201d6d8__ctor_2
 * 930 bytes, 29 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d3a5b class_14201d6d8::class_14201d6d8
 *   0x1414d3a9d sub_141508580
 *   0x1414d3ad1 sub_1413c4ca0
 *   0x1414d3af5 sub_14152ae20
 *   0x1414d3b04 sub_1413c5580
 *   0x1414d3b13 sub_1414e77a0
 *   0x1414d3b44 sub_1413c4ca0
 *   0x1414d3b68 sub_14152ae20
 *   0x1414d3b77 sub_1413c5580
 *   0x1414d3b86 sub_1414e77a0
 *   0x1414d3bb7 sub_1413c4ca0
 *   0x1414d3bdb sub_14152ae20
 *   0x1414d3bea sub_1413c5580
 *   0x1414d3bf9 sub_1414e77a0
 *   0x1414d3c2a sub_1413c4ca0
 *   0x1414d3c4e sub_14152ae20
 *   0x1414d3c5d sub_1413c5580
 *   0x1414d3c6c sub_1414e77a0
 *   0x1414d3c9d sub_1413c4ca0
 *   0x1414d3cc1 sub_14152ae20
 *   0x1414d3cd0 sub_1413c5580
 *   0x1414d3cdf sub_1414e77a0
 *   0x1414d3d10 sub_1413c4ca0
 *   0x1414d3d34 sub_14152ae20
 *   0x1414d3d43 sub_1413c5580
 *   0x1414d3d52 sub_1414e77a0
 *   0x1414d3d83 sub_1413c4ca0
 *   0x1414d3da7 sub_14152ae20
 *   0x1414d3db6 sub_1413c5580
 *   0x1414d3dc5 sub_1414e77a0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x14202177c "top"
 *   0x142021780 "bottom"
 *   0x1420229d8 "topLeft"
 *   0x1420229e0 "bottomRight"
 *   0x1420229ec "size"
 * globals:
 *   0x142017dc0 g_142017dc0 arg
 *   0x14201d6d8 g_14201d6d8 stored
 *   0x14201d720 g_14201d720 stored
 *   0x14201d7c8 g_14201d7c8 stored
 * constructor candidate of class_14201d6d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201d6d8__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d3a40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d3a40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_1) == 8, "");

struct class_14201d6d8; /* likely: a class, its layout is in types.h */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_141506b40_3; /* likely: accessed elsewhere (types.h) */

struct s_1414d3a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d3a40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_32) == 48, "");

struct s_1414d3a40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d3a40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_33) == 32, "");

struct s_1414d3a40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d3a40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_35) == 28, "");

struct s_1414d3a40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_36) == 28, "");

struct s_1414d3a40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_37) == 28, "");

struct s_1414d3a40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_38) == 28, "");

struct s_1414d3a40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_39) == 28, "");

struct s_1414d3a40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_40) == 28, "");

struct s_1414d3a40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_41) == 28, "");

struct s_1414d3a40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_42) == 28, "");

struct s_1414d3a40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_43) == 28, "");

struct s_1414d3a40_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_44) == 28, "");

struct s_1414d3a40_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_45) == 28, "");

struct s_1414d3a40_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_46) == 28, "");

struct s_1414d3a40_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_47) == 28, "");

struct s_1414d3a40_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3a40_48) == 28, "");

// 0x1414d3a40 class_14201d6d8__ctor_2 (930 bytes)
// likely: the result (heuristic)
struct class_14201d6d8 *class_14201d6d8__ctor_2(struct class_14201d6d8 *this, struct s_1414d3a40_1 *a2, struct s_14152f950_2 *a3, struct s_141506b40_3 *a4)
{
    void *v1;
    struct s_1414d3a40_32 *v2, *v6, *v10, *v14, *v18, *v22, *v26;
    struct s_1414d3a40_35 *v3;
    struct s_1414d3a40_36 *v4;
    uint32_t v5, v9, v13, v17, v21, v25, v29;
    struct s_1414d3a40_37 *v7;
    struct s_1414d3a40_38 *v8;
    struct s_1414d3a40_39 *v11;
    struct s_1414d3a40_40 *v12;
    struct s_1414d3a40_41 *v15;
    struct s_1414d3a40_42 *v16;
    struct s_1414d3a40_43 *v19;
    struct s_1414d3a40_44 *v20;
    struct s_1414d3a40_45 *v23;
    struct s_1414d3a40_46 *v24;
    struct s_1414d3a40_47 *v27;
    struct s_1414d3a40_48 *v28;
    uint8_t local_38;
    uint32_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_14201d6d8__ctor(this, a2, a3, a4);
    shadow_0 = 6;
    this->vt = (void *)&g_14201d6d8;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201d720;
    this->class_14201b088_base.vt = (void *)&g_14201d7c8;
    sub_141508580(__noarg, this, a2, &g_142017dc0, &shadow_0);
    v2 = (struct s_1414d3a40_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v3 = (struct s_1414d3a40_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 24) + 1560), "left", 4, 0);
    shadow_1 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v4 = (struct s_1414d3a40_36 *)shadow_1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v6 = (struct s_1414d3a40_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v7 = (struct s_1414d3a40_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v6->f0x28_64 + 24) + 1560), "top", 3, 0);
    shadow_1 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v8 = (struct s_1414d3a40_38 *)shadow_1;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v10 = (struct s_1414d3a40_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v11 = (struct s_1414d3a40_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v10->f0x28_64 + 24) + 1560), "right", 5, 0);
    shadow_1 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v12 = (struct s_1414d3a40_40 *)shadow_1;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v14 = (struct s_1414d3a40_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v15 = (struct s_1414d3a40_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v14->f0x28_64 + 24) + 1560), "bottom", 6, 0);
    shadow_1 = (uint64_t)v15;
    v15->f0x18_32 = v15->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v16 = (struct s_1414d3a40_42 *)shadow_1;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v16);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v18 = (struct s_1414d3a40_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v19 = (struct s_1414d3a40_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v18->f0x28_64 + 24) + 1560), "topLeft", 7, 0);
    shadow_1 = (uint64_t)v19;
    v19->f0x18_32 = v19->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v20 = (struct s_1414d3a40_44 *)shadow_1;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v22 = (struct s_1414d3a40_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v23 = (struct s_1414d3a40_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v22->f0x28_64 + 24) + 1560), "bottomRight", 11, 0);
    shadow_1 = (uint64_t)v23;
    v23->f0x18_32 = v23->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v24 = (struct s_1414d3a40_46 *)shadow_1;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v26 = (struct s_1414d3a40_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 4;
    local_30 = 0;
    v27 = (struct s_1414d3a40_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v26->f0x28_64 + 24) + 1560), "size", 4, 0);
    shadow_1 = (uint64_t)v27;
    v27->f0x18_32 = v27->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v28 = (struct s_1414d3a40_48 *)shadow_1;
    v29 = v28->f0x18_32;
    v28->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_1413c5580(v28);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return this;
}
