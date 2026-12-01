/* class_14201dd58::class_14201dd58 (2) @ 0x1414d3870
 * name: class_14201dd58::class_14201dd58 (2) (vtable); C name class_14201dd58__ctor_2
 * 241 bytes, 5 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d3885 class_14201dd58::class_14201dd58
 *   0x1414d38c9 sub_141508580
 *   0x1414d3900 sub_1413c4ca0
 *   0x1414d3928 sub_14152ae20
 *   0x1414d3938 sub_1413c5580
 *   0x1414d3949 sub_1414e77a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a15c "length"
 * globals:
 *   0x142017ac0 g_142017ac0 arg
 *   0x14201dd58 g_14201dd58 stored
 *   0x14201dda0 g_14201dda0 stored
 *   0x14201de48 g_14201de48 stored
 * constructor candidate of class_14201dd58 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201dd58__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d3870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d3870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3870_1) == 8, "");

struct class_14201dd58; /* likely: a class, its layout is in types.h */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_141506b40_3; /* likely: accessed elsewhere (types.h) */

struct s_1414d3870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d3870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3870_32) == 48, "");

struct s_1414d3870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d3870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3870_33) == 32, "");

struct s_1414d3870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3870_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d3870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3870_35) == 28, "");

struct s_1414d3870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d3870_36) == 28, "");

// 0x1414d3870 class_14201dd58__ctor_2 (241 bytes)
// likely: the result (heuristic)
struct class_14201dd58 *class_14201dd58__ctor_2(struct class_14201dd58 *this, struct s_1414d3870_1 *a2, struct s_14152f950_2 *a3, struct s_141506b40_3 *a4)
{
    void *v1;
    struct s_1414d3870_32 *v2;
    struct s_1414d3870_35 *v3;
    struct s_1414d3870_36 *v4;
    uint32_t v5;
    uint8_t local_28;
    uint32_t local_20;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_14201dd58__ctor(this, a2, a3, a4);
    shadow_0 = 6;
    this->vt = (void *)&g_14201dd58;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201dda0;
    this->class_14201b088_base.vt = (void *)&g_14201de48;
    sub_141508580(__noarg, this, a2, &g_142017ac0, &shadow_0);
    v2 = (struct s_1414d3870_32 *)a2->f0x0_64;
    shadow_0 = 2;
    local_28 = 4;
    local_20 = 0;
    v3 = (struct s_1414d3870_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 24) + 1560), "length", 6, 0);
    shadow_1 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_28, &shadow_0);
    v4 = (struct s_1414d3870_36 *)shadow_1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return this;
}
