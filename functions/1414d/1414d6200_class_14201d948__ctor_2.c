/* class_14201d948::class_14201d948 (2) @ 0x1414d6200
 * name: class_14201d948::class_14201d948 (2) (vtable); C name class_14201d948__ctor_2
 * 593 bytes, 13 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d6215 class_14201d948::class_14201d948
 *   0x1414d625a sub_141508580
 *   0x1414d6287 sub_1413c4ca0
 *   0x1414d62ab sub_14152ae20
 *   0x1414d62ba sub_1413c5580
 *   0x1414d62e3 sub_1413c4ca0
 *   0x1414d6307 sub_14152ae20
 *   0x1414d6316 sub_1413c5580
 *   0x1414d633f sub_1413c4ca0
 *   0x1414d6363 sub_14152ae20
 *   0x1414d6372 sub_1413c5580
 *   0x1414d639b sub_1413c4ca0
 *   0x1414d63bf sub_14152ae20
 *   0x1414d63ce sub_1413c5580
 *   0x1414d63f7 sub_1413c4ca0
 *   0x1414d641b sub_14152ae20
 *   0x1414d642a sub_1413c5580
 *   0x1414d6439 sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021f20 "matrix"
 *   0x142023028 "pixelBounds"
 *   0x142023038 "colorTransform"
 *   0x142023048 "concatenatedColorTransform"
 *   0x142023068 "concatenatedMatrix"
 * globals:
 *   0x142017170 g_142017170 arg
 *   0x14201d948 g_14201d948 stored
 *   0x14201d990 g_14201d990 stored
 *   0x14201da38 g_14201da38 stored
 * constructor candidate of class_14201d948 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201d948__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d6200_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d6200_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_1) == 8, "");

struct class_14201d948; /* likely: a class, its layout is in types.h */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_141506b40_3; /* likely: accessed elsewhere (types.h) */

struct s_1414d6200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d6200_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_32) == 48, "");

struct s_1414d6200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d6200_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_33) == 32, "");

struct s_1414d6200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d6200_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_35) == 28, "");

struct s_1414d6200_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_36) == 28, "");

struct s_1414d6200_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_37) == 28, "");

struct s_1414d6200_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_38) == 28, "");

struct s_1414d6200_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_39) == 28, "");

struct s_1414d6200_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_40) == 28, "");

struct s_1414d6200_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_41) == 28, "");

struct s_1414d6200_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_42) == 28, "");

struct s_1414d6200_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_43) == 28, "");

struct s_1414d6200_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6200_44) == 28, "");

// 0x1414d6200 class_14201d948__ctor_2 (593 bytes)
// likely: the result (heuristic)
struct class_14201d948 *class_14201d948__ctor_2(struct class_14201d948 *this, struct s_1414d6200_1 *a2, struct s_14152f950_2 *a3, struct s_141506b40_3 *a4)
{
    void *v1;
    struct s_1414d6200_32 *v2, *v6, *v10, *v14, *v18;
    struct s_1414d6200_35 *v3;
    struct s_1414d6200_36 *v4;
    uint32_t v5, v9, v13, v17, v21;
    struct s_1414d6200_37 *v7;
    struct s_1414d6200_38 *v8;
    struct s_1414d6200_39 *v11;
    struct s_1414d6200_40 *v12;
    struct s_1414d6200_41 *v15;
    struct s_1414d6200_42 *v16;
    struct s_1414d6200_43 *v19;
    struct s_1414d6200_44 *v20;
    uint8_t local_38;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_14201d948__ctor(this, a2, a3, a4);
    shadow_0 = 6;
    this->vt = (void *)&g_14201d948;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201d990;
    this->class_14201b088_base.vt = (void *)&g_14201da38;
    sub_141508580(__noarg, this, a2, &g_142017170, &shadow_0);
    v2 = (struct s_1414d6200_32 *)a2->f0x0_64;
    local_38 = 0;
    shadow_0 = 2;
    v3 = (struct s_1414d6200_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 24) + 1560), "matrix", 6, 0);
    shadow_1 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v4 = (struct s_1414d6200_36 *)shadow_1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    v6 = (struct s_1414d6200_32 *)a2->f0x0_64;
    shadow_0 = 6;
    v7 = (struct s_1414d6200_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v6->f0x28_64 + 24) + 1560), "concatenatedMatrix", 18, 0);
    shadow_1 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v8 = (struct s_1414d6200_38 *)shadow_1;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    v10 = (struct s_1414d6200_32 *)a2->f0x0_64;
    shadow_0 = 2;
    v11 = (struct s_1414d6200_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v10->f0x28_64 + 24) + 1560), "colorTransform", 14, 0);
    shadow_1 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v12 = (struct s_1414d6200_40 *)shadow_1;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    v14 = (struct s_1414d6200_32 *)a2->f0x0_64;
    shadow_0 = 6;
    v15 = (struct s_1414d6200_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v14->f0x28_64 + 24) + 1560), "concatenatedColorTransform", 26, 0);
    shadow_1 = (uint64_t)v15;
    v15->f0x18_32 = v15->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v16 = (struct s_1414d6200_42 *)shadow_1;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v16);
    }
    v18 = (struct s_1414d6200_32 *)a2->f0x0_64;
    shadow_0 = 2;
    v19 = (struct s_1414d6200_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v18->f0x28_64 + 24) + 1560), "pixelBounds", 11, 0);
    shadow_1 = (uint64_t)v19;
    v19->f0x18_32 = v19->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v20 = (struct s_1414d6200_44 *)shadow_1;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return this;
}
