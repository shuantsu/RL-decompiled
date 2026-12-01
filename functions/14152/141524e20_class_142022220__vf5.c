/* class_142022220::vf5 @ 0x141524e20
 * name: class_142022220::vf5 (vtable); C name class_142022220__vf5
 * 298 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141524e5c (indirect)
 *   0x141524e75 sub_1413cda30
 *   0x141524e8b (indirect)
 *   0x141524eb3 sub_141534a60
 *   0x141524ed9 sub_1413c4da0
 *   0x141524f06 (indirect)
 *   0x141524f17 sub_1413c5580
 *   0x141524f28 sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142022220::vf35 at 0x14152de3e, through class_142022220::vf5
 * virtual caller (likely): class_142022220::vf34 at 0x14152df5e, through class_142022220::vf5
 */
struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141534a60_1; /* likely: accessed elsewhere (types.h) */

struct s_141524e20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524e20_1) == 8, "");

struct s_141524e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141524e20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524e20_32) == 32, "");

struct s_141524e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141524e20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524e20_33) == 24, "");

struct s_141524e20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141524e20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524e20_34) == 88, "");

struct s_141524e20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524e20_35) == 110, "");

struct s_141524e20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[122];
    uint64_t f0xe8_64; /* struct s_141524e20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524e20_36) == 240, "");

struct s_141524e20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141524e20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524e20_37) == 48, "");

struct s_141524e20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141524e20_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524e20_38) == 32, "");

struct s_141524e20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524e20_39) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141524e20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524e20_40) == 28, "");

struct s_141524e20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524e20_41) == 28, "");

// 0x141524e20 class_142022220__vf5 (298 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf5(struct class_142022220 *this, struct s_141524e20_1 *a2, void *a3, struct s_141534a60_1 *a4, uint8_t a5)
{
    struct s_141524e20_32 *v1;
    struct s_141524e20_33 *v2;
    struct s_141524e20_35 *v3;
    void *v4, *v7;
    struct s_141524e20_36 *v5, *v6;
    struct s_141524e20_37 *v8;
    struct s_141524e20_40 *v9;
    uint64_t v10;
    struct s_141524e20_41 *v11;
    uint32_t v12;
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141524e20_32 *)this->f0x8_64;
    v2 = (struct s_141524e20_33 *)v1->f0x18_64;
    v3 = *(ptr_u *)(v2->f0x10_64 + 80);
    v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
    v5 = (struct s_141524e20_36 *)VCALL(v4, 30)(v4) /* likely */;
    if (a5 == 0) {
        v6 = v5;
    } else {
        v6 = (struct s_141524e20_36 *)sub_1413cda30(a2, v1);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
        v6 = (struct s_141524e20_36 *)VCALL(v7, 1)(v7) /* likely */;
        if (v6 == NULL) {
            return 0;
        }
        a2 = (void *)v6 + 8;
    }
    if (a2 == NULL) {
        return 0;
    }
    local_38 = 0;
    sub_141534a60(v2, a4, &local_38);
    v8 = (struct s_141524e20_37 *)v5->f0xe8_64;
    a5 = 0;
    v9 = (struct s_141524e20_40 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(v8->f0x28_64 + 24) + 1560), a3);
    shadow_0 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    v10 = VCALL(a2, 3)(a2, v5, &shadow_0, &local_38, &a5) /* likely */;
    v11 = (struct s_141524e20_41 *)shadow_0;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return v10;
}
