/* class_14201e600::class_14201e600 @ 0x1414ce100
 * name: class_14201e600::class_14201e600 (vtable); C name class_14201e600__ctor
 * 334 bytes, 11 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ce10f class_14201a758::class_14201a758 (5)
 *   0x1414ce13c sub_1414fd840
 *   0x1414ce14b sub_14152f950
 *   0x1414ce1c9 sub_1413c4ca0
 *   0x1414ce1f5 (indirect)
 *   0x1414ce203 sub_1413c5580
 *   0x1414ce214 sub_1414e77a0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142018100 g_142018100 read|addr|indexed 8
 *   0x142018108 g_142018108 read|addr|indexed 4
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 *   0x14201e600 g_14201e600 stored
 * constructor candidate of class_14201e600 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201e600__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201e600; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1414ce100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ce100_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce100_32) == 48, "");

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_1414ce100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414ce100_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce100_33) == 32, "");

struct s_1414ce100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce100_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ce100_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce100_35) == 28, "");

struct s_1414ce100_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ce100_36) == 28, "");

// 0x1414ce100 class_14201e600__ctor (334 bytes)
// likely: the result (heuristic)
struct class_14201e600 *class_14201e600__ctor(struct class_14201e600 *this, void *a2)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v8;
    struct s_1414ce100_32 *v6;
    struct s_1414ce100_34 *v7;
    struct s_1414ce100_35 *v9;
    struct s_1414ce100_36 *v10;
    uint32_t v11;
    uint8_t local_38;
    uint32_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201a978;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201aa00;
    this->f0x68_64 = (uint64_t)sub_141501070;
    sub_14152f950((struct class_14201a6b0 *)v1, a2, sub_1414fd840(*(uint64_u *)a2, 7));
    this->vt = (void *)&g_14201e600;
    *(ptr_u *)v1 = (void *)&g_14201aa00;
    v2 = 0;
    v3 = (void *)g_142018100;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        local_30 = *(uint32_u *)(g_142018108 + v2);
        v6 = *(ptr_u *)a2;
        shadow_0 = 3;
        local_38 = 4;
        v7 = *(ptr_u *)(v6->f0x28_64 + 24);
        v8 = 0xffffffffffffffff;
        do {
            v8 = v8 + 1;
        } while (*(uint8_t *)(v5 + v8) != 0);
        v9 = (struct s_1414ce100_35 *)sub_1413c4ca0(v7->f0x618_64, v5, v8, 0);
        shadow_1 = (uint64_t)v9;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        VCALL(v1, 10)(v1, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
        v10 = (struct s_1414ce100_36 *)shadow_1;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
        if (local_38 >= 5) {
            sub_1414e77a0(&local_38);
        }
        v4 = v4 + 1;
        v2 = v4 << 4;
        v3 = (void *)g_142018100 + v2;
    } while (*(uint64_u *)v3 != 0);
    return this;
}
