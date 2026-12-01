/* class_14201e078::class_14201e078 @ 0x1414d3f30
 * name: class_14201e078::class_14201e078 (vtable); C name class_14201e078__ctor
 * 649 bytes, 19 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d3f4e class_14201a758::class_14201a758 (5)
 *   0x1414d3f7e sub_1414fd840
 *   0x1414d3f8c sub_14152f950
 *   0x1414d3fbe sub_1414dd280
 *   0x1414d3fc9 sub_141508b10
 *   0x1414d3ffb sub_14152ae20
 *   0x1414d400a sub_1414e77a0
 *   0x1414d403c sub_14152ae20
 *   0x1414d404b sub_1414e77a0
 *   0x1414d4078 sub_1413c4ca0
 *   0x1414d409e (indirect)
 *   0x1414d40ab sub_1413c5580
 *   0x1414d40ba sub_1414e77a0
 *   0x1414d40e7 sub_1413c4ca0
 *   0x1414d410d (indirect)
 *   0x1414d411a sub_1413c5580
 *   0x1414d4129 sub_1414e77a0
 *   0x1414d415a sub_1413c4ca0
 *   0x1414d4180 (indirect)
 *   0x1414d418d sub_1413c5580
 *   0x1414d419c sub_1414e77a0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022c40 "scaleMode"
 *   0x142022c4c "align"
 *   0x142022c58 "showMenu"
 * globals:
 *   0x142016f50 g_142016f50 arg
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 *   0x14201e078 g_14201e078 stored
 *   0x14201e100 g_14201e100 addr|stored
 * constructor candidate of class_14201e078 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201e078__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d3f30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d3f30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3f30_1) == 8, "");

struct class_14201e078; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

struct s_1414d3f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d3f30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3f30_32) == 48, "");

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_1414d3f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d3f30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3f30_33) == 32, "");

struct s_1414d3f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3f30_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d3f30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3f30_35) == 28, "");

struct s_1414d3f30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3f30_36) == 28, "");

struct s_1414d3f30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3f30_37) == 28, "");

struct s_1414d3f30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3f30_38) == 28, "");

struct s_1414d3f30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3f30_39) == 28, "");

struct s_1414d3f30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3f30_40) == 28, "");

// 0x1414d3f30 class_14201e078__ctor (649 bytes)
// likely: the result (heuristic)
struct class_14201e078 *class_14201e078__ctor(struct class_14201e078 *this, struct s_1414d3f30_1 *a2, uint64_t a3)
{
    void *v1;
    struct s_1414d3f30_32 *v2, *v3, *v4, *v8, *v12;
    struct s_1414d3f30_35 *v5;
    struct s_1414d3f30_36 *v6;
    uint32_t v7, v11, v15;
    struct s_1414d3f30_37 *v9;
    struct s_1414d3f30_38 *v10;
    struct s_1414d3f30_39 *v13;
    struct s_1414d3f30_40 *v14;
    uint8_t local_38;
    uint8_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201a978;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201aa00;
    this->f0x68_64 = (uint64_t)sub_141501050;
    sub_14152f950((struct class_14201a6b0 *)v1, a2, sub_1414fd840(a2->f0x0_64, 7));
    this->f0x70_64 = a3;
    this->vt = (void *)&g_14201e078;
    *(ptr_u *)v1 = (void *)&g_14201e100;
    if ((uint64_t)this != 0xffffffffffffffe0) {
        sub_1414dd280(v1, a2, &g_142016f50, 1);
    }
    sub_141508b10(a2, v1);
    v2 = (struct s_1414d3f30_32 *)a2->f0x0_64;
    shadow_0 = 0;
    local_38 = 10;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, *(uint64_u *)(v2->f0x28_64 + 24) + 1320, &local_38, &shadow_0);
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v3 = (struct s_1414d3f30_32 *)a2->f0x0_64;
    shadow_0 = 0;
    local_38 = 10;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, *(uint64_u *)(v3->f0x28_64 + 24) + 1328, &local_38, &shadow_0);
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v4 = (struct s_1414d3f30_32 *)a2->f0x0_64;
    local_38 = 10;
    shadow_0 = 0;
    v5 = (struct s_1414d3f30_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v4->f0x28_64 + 24) + 1560), "scaleMode", 9, 0);
    shadow_1 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    VCALL(v1, 10)(v1, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v6 = (struct s_1414d3f30_36 *)shadow_1;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v8 = (struct s_1414d3f30_32 *)a2->f0x0_64;
    local_38 = 10;
    shadow_0 = 0;
    v9 = (struct s_1414d3f30_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v8->f0x28_64 + 24) + 1560), "align", 5, 0);
    shadow_1 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    VCALL(v1, 10)(v1, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v10 = (struct s_1414d3f30_38 *)shadow_1;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v12 = (struct s_1414d3f30_32 *)a2->f0x0_64;
    local_38 = 2;
    local_30 = 1;
    shadow_0 = 0;
    v13 = (struct s_1414d3f30_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v12->f0x28_64 + 24) + 1560), "showMenu", 8, 0);
    shadow_1 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    VCALL(v1, 10)(v1, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v14 = (struct s_1414d3f30_40 *)shadow_1;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return this;
}
