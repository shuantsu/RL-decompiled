/* class_14201e870::class_14201e870 @ 0x1414d32b0
 * name: class_14201e870::class_14201e870 (vtable); C name class_14201e870__ctor
 * 360 bytes, 11 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d32c0 class_14201a758::class_14201a758 (5)
 *   0x1414d32ed sub_1414fd840
 *   0x1414d32fc sub_14152f950
 *   0x1414d334c (indirect)
 *   0x1414d3384 sub_1413c4ca0
 *   0x1414d33b9 (indirect)
 *   0x1414d33ca sub_1413c5580
 *   0x1414d33db sub_1414e77a0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142016f90 g_142016f90 read|addr|indexed 8
 *   0x142016f98 g_142016f98 read|addr|indexed 8
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 *   0x14201e870 g_14201e870 stored
 * constructor candidate of class_14201e870 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201e870__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201e870; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1414d32b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d32b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d32b0_32) == 48, "");

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_1414d32b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d32b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d32b0_33) == 32, "");

struct s_1414d32b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d32b0_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d32b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d32b0_35) == 28, "");

struct s_1414d32b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d32b0_36) == 28, "");

// 0x1414d32b0 class_14201e870__ctor (360 bytes)
// likely: the result (heuristic)
struct class_14201e870 *class_14201e870__ctor(struct class_14201e870 *this, void *a2)
{
    void *v1, *v3, *v7;
    uint64_t v2, v4, v9;
    uint128_t v5;
    struct s_1414d32b0_32 *v6;
    struct s_1414d32b0_34 *v8;
    struct s_1414d32b0_35 *v10;
    struct s_1414d32b0_36 *v11;
    uint32_t v12;
    uint8_t local_48;
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201a978;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201aa00;
    this->f0x68_64 = (uint64_t)sub_141504690;
    sub_14152f950((struct class_14201a6b0 *)v1, a2, sub_1414fd840(*(uint64_u *)a2, 7));
    this->vt = (void *)&g_14201e870;
    *(ptr_u *)v1 = (void *)&g_14201aa00;
    v2 = 0;
    v3 = (void *)g_142016f90;
    v4 = 0;
    do {
        shadow_0 = 7;
        v5 = ((fn_t)*(uint64_u *)(g_142016f98 + v2))() /* likely */;
        v6 = *(ptr_u *)a2;
        v7 = *(ptr_u *)v3;
        local_40 = v5;
        local_48 = 3;
        v8 = *(ptr_u *)(v6->f0x28_64 + 24);
        v9 = 0xffffffffffffffff;
        do {
            v9 = v9 + 1;
        } while (*(uint8_t *)(v7 + v9) != 0);
        v10 = (struct s_1414d32b0_35 *)sub_1413c4ca0(v8->f0x618_64, v7, v9, 0);
        shadow_1 = (uint64_t)v10;
        v10->f0x18_32 = v10->f0x18_32 + 1;
        VCALL(v1, 10)(v1, a2, &shadow_1, &local_48, &shadow_0) /* likely */;
        v11 = (struct s_1414d32b0_36 *)shadow_1;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v11);
        }
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
        v4 = v4 + 1;
        v2 = v4 << 4;
        v3 = (void *)g_142016f90 + v2;
    } while (*(uint64_u *)v3 != 0);
    return this;
}
