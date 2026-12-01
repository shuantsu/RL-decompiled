/* class_14201bb98::class_14201bb98 @ 0x1414d23b0
 * name: class_14201bb98::class_14201bb98 (vtable); C name class_14201bb98__ctor
 * 472 bytes, 13 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d23c3 class_14201a758::class_14201a758 (7)
 *   0x1414d23ef sub_1414fd840
 *   0x1414d23fd sub_14152f950
 *   0x1414d2417 sub_1414dd280
 *   0x1414d2422 sub_141508b10
 *   0x1414d2442 sub_1414ddd30
 *   0x1414d246c sub_1413c4ca0
 *   0x1414d24a2 sub_1413c4ca0
 *   0x1414d24c9 sub_14152ae20
 *   0x1414d24d9 sub_1413c5580
 *   0x1414d24ea sub_1414e77a0
 *   0x1414d24f8 sub_1413c5580
 *   0x1414d2527 sub_1413c4ca0
 *   0x1414d254e sub_14152ae20
 *   0x1414d255e sub_1413c5580
 *   0x1414d256f sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022480 "application/x-www-form-urlencoded"
 *   0x1420224a8 "contentType"
 *   0x1420224b4 "loaded"
 * globals:
 *   0x142016f50 g_142016f50 arg
 *   0x14201bb98 g_14201bb98 stored
 *   0x14201bbe0 g_14201bbe0 stored
 * constructor candidate of class_14201bb98 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201bb98__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d23b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414d23b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d23b0_1) == 240, "");

struct class_14201bb98; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x70_64 */

struct s_1414d23b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d23b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d23b0_32) == 48, "");

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_1414d23b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d23b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d23b0_33) == 32, "");

struct s_1414d23b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d23b0_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d23b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d23b0_35) == 28, "");

struct s_1414d23b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d23b0_36) == 28, "");

struct s_1414d23b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d23b0_37) == 28, "");

struct s_1414d23b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d23b0_38) == 28, "");

struct s_1414d23b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d23b0_39) == 28, "");

// 0x1414d23b0 class_14201bb98__ctor (472 bytes)
// likely: the result (heuristic)
struct class_14201bb98 *class_14201bb98__ctor(struct class_14201bb98 *this, struct s_1414d23b0_1 *a2)
{
    struct s_1414d23b0_32 *v1, *v7;
    struct s_1414d23b0_35 *v2;
    struct s_1414d23b0_36 *v3;
    struct s_1414d23b0_37 *v4;
    uint32_t v5, v6, v10;
    struct s_1414d23b0_38 *v8;
    struct s_1414d23b0_39 *v9;
    uint8_t local_38;
    uint64_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201bb98;
    this->f0x20_64 = (uint64_t)&g_14201bbe0;
    sub_14152f950((struct class_14201a6b0 *)&this->f0x20_64, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 31));
    if ((uint64_t)this != 0xffffffffffffffe0) {
        sub_1414dd280((void *)this + 32, (void *)a2 + 232, &g_142016f50, 1);
    }
    sub_141508b10((void *)a2 + 232, (void *)this + 32);
    this->f0x68_64 = 0xbff0000000000000;
    this->f0x70_64 = 0xbff0000000000000;
    sub_1414ddd30(a2, (void *)this + 32, (void *)this + 32);
    v1 = (struct s_1414d23b0_32 *)a2->f0xe8_64;
    shadow_0 = 1;
    v2 = (struct s_1414d23b0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 24) + 1560), "application/x-www-form-urlencoded", 33, 0);
    local_30 = (uint64_t)v2;
    local_38 = 5;
    v2->f0x18_32 = v2->f0x18_32 + 2;
    v3 = (struct s_1414d23b0_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "contentType", 11, 0);
    shadow_1 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)&this->f0x20_64, (void *)a2 + 232, &shadow_1, &local_38, &shadow_0);
    v4 = (struct s_1414d23b0_37 *)shadow_1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v2);
    }
    v7 = (struct s_1414d23b0_32 *)a2->f0xe8_64;
    shadow_0 = 1;
    local_38 = 0;
    v8 = (struct s_1414d23b0_38 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v7->f0x28_64 + 24) + 1560), "loaded", 6, 0);
    shadow_1 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)&this->f0x20_64, (void *)a2 + 232, &shadow_1, &local_38, &shadow_0);
    v9 = (struct s_1414d23b0_39 *)shadow_1;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return this;
}
