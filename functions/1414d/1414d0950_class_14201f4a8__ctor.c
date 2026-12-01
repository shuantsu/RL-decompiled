/* class_14201f4a8::class_14201f4a8 @ 0x1414d0950
 * name: class_14201f4a8::class_14201f4a8 (vtable); C name class_14201f4a8__ctor
 * 270 bytes, 5 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d0965 class_14201a758::class_14201a758 (5)
 *   0x1414d0992 sub_1414fd840
 *   0x1414d09a1 sub_14152f950
 *   0x1414d09e5 sub_1413c4ca0
 *   0x1414d0a11 (indirect)
 *   0x1414d0a1f sub_1413c5580
 *   0x1414d0a30 sub_1414e77a0
 *   0x1414d0a46 sub_1414dd280
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420220a8 "available"
 * globals:
 *   0x142017bb0 g_142017bb0 arg
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 *   0x14201f4a8 g_14201f4a8 stored
 *   0x14201f530 g_14201f530 stored
 * constructor candidate of class_14201f4a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201f4a8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201f4a8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1414d0950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d0950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0950_32) == 48, "");

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_1414d0950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d0950_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0950_33) == 32, "");

struct s_1414d0950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0950_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d0950_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0950_35) == 28, "");

struct s_1414d0950_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0950_36) == 28, "");

// 0x1414d0950 class_14201f4a8__ctor (270 bytes)
// likely: the result (heuristic)
struct class_14201f4a8 *class_14201f4a8__ctor(struct class_14201f4a8 *this, void *a2)
{
    void *v1;
    struct s_1414d0950_35 *v2;
    struct s_1414d0950_36 *v3;
    uint32_t v4;
    uint8_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201a978;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201aa00;
    this->f0x68_64 = (uint64_t)sub_141503990;
    sub_14152f950((struct class_14201a6b0 *)v1, a2, sub_1414fd840(*(uint64_u *)a2, 7));
    local_28 = 10;
    this->vt = (void *)&g_14201f4a8;
    shadow_0 = 0;
    *(ptr_u *)v1 = (void *)&g_14201f530;
    v2 = (struct s_1414d0950_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560), "available", 9, 0);
    shadow_1 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    VCALL(v1, 10)(v1, a2, &shadow_1, &local_28, &shadow_0) /* likely */;
    v3 = (struct s_1414d0950_36 *)shadow_1;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    sub_1414dd280(v1, a2, &g_142017bb0, 7);
    return this;
}
