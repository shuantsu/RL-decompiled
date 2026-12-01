/* class_14201bc88::class_14201bc88 (2) @ 0x1414d2590
 * name: class_14201bc88::class_14201bc88 (2) (vtable); C name class_14201bc88__ctor_2
 * 391 bytes, 10 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d25ae class_14201bc88::class_14201bc88
 *   0x1414d25f2 sub_141508580
 *   0x1414d2612 (indirect)
 *   0x1414d262b class_14201a758::class_14201a758 (5)
 *   0x1414d2658 sub_1414fd840
 *   0x1414d2667 sub_14152f950
 *   0x1414d26ab sub_1413c4ca0
 *   0x1414d26d7 (indirect)
 *   0x1414d26f7 sub_1413c5580
 *   0x1414d2708 sub_1414e77a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019ef4 "onData"
 * globals:
 *   0x142017d30 g_142017d30 arg
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 *   0x14201bc88 g_14201bc88 stored
 *   0x14201bcd0 g_14201bcd0 stored
 *   0x14201bd78 g_14201bd78 stored
 * constructor candidate of class_14201bc88 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201bc88__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201bc88; /* likely: a class, its layout is in types.h */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_141506b40_3; /* likely: accessed elsewhere (types.h) */

struct s_1414d2590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d2590_33 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2590_32) == 56, "");

struct class_14201a978; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1414d2590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d2590_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2590_33) == 32, "");

struct s_1414d2590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2590_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d2590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2590_35) == 28, "");

struct s_1414d2590_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2590_36) == 28, "");

// 0x1414d2590 class_14201bc88__ctor_2 (391 bytes)
// likely: the result (heuristic)
struct class_14201bc88 *class_14201bc88__ctor_2(struct class_14201bc88 *this, void *a2, struct s_14152f950_2 *a3, struct s_141506b40_3 *a4)
{
    void *v1, *v3, *v5;
    struct s_1414d2590_32 *v2, *v6;
    struct class_14201a978 *v4;
    struct s_1414d2590_35 *v7;
    struct s_1414d2590_36 *v8;
    uint32_t v9;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_14201bc88__ctor(this, a2, a3, a4);
    shadow_0 = 1;
    this->vt = (void *)&g_14201bc88;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201bcd0;
    this->class_14201b088_base.vt = (void *)&g_14201bd78;
    sub_141508580(__noarg, this, a2, &g_142017d30, &shadow_0);
    v2 = *(ptr_u *)a2;
    shadow_0 = 1;
    local_38 = 8;
    v3 = (void *)v2->f0x30_64;
    v4 = (struct class_14201a978 *)VCALL(v3, 10)(v3, 112, 0) /* likely */;
    if (v4 != NULL) {
        class_14201a758__ctor_5((struct class_14201a758 *)v4, a2);
        v4->vt = (void *)&g_14201a978;
        v5 = (void *)v4 + 32;
        *(ptr_u *)v5 = (void *)&g_14201aa00;
        v4->f0x68_64 = (uint64_t)sub_1414e6780;
        sub_14152f950((struct class_14201a6b0 *)v5, a2, sub_1414fd840(*(uint64_u *)a2, 7));
    }
    v6 = *(ptr_u *)a2;
    local_20 = 0;
    local_30 = (uint64_t)v4;
    local_28 = 0;
    v7 = (struct s_1414d2590_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v6->f0x28_64 + 24) + 1560), "onData", 6, 0);
    shadow_1 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    VCALL(v1, 10)(v1, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v8 = (struct s_1414d2590_36 *)shadow_1;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return this;
}
