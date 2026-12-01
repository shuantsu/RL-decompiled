/* class_142051de0::vf5 @ 0x141646c80
 * name: class_142051de0::vf5 (vtable); C name class_142051de0__vf5
 * 370 bytes, 18 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141646cd7 sub_1413c4fb0
 *   0x141646d30 sub_1413c4b20
 *   0x141646d44 sub_1413c4fb0
 *   0x141646d5b sub_1413c4ac0
 *   0x141646d6b sub_1413c5580
 *   0x141646db1 sub_141640f40
 *   0x141646dc9 sub_141574e10
 *   0x141646dd9 sub_1413c5580
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142055040 g_142055040 arg
 * class: class_142051de0 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x142051de0 vtable_142051de0 [code]
 * interface:
 *   signature: i64@rax class_142051de0__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141646c80_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c80_2) == 8, "");

struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x90_64 */

struct s_141646c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c80_32) == 184, "");

struct s_141646c80_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c80_33) == 24, "");

struct s_141646c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141646c80_35 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141646c80_41 * */
    uint8_t _pad_0x1b8[48];
    uint64_t f0x1e8_64; /* struct s_141646c80_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c80_34) == 496, "");

struct s_141646c80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c80_35) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141646c80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c80_36) == 28, "");

struct s_141646c80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c80_37) == 24, "");

struct s_141646c80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c80_38) == 28, "");

struct s_141646c80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c80_39) == 28, "");

struct s_141646c80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c80_40) == 36, "");

struct s_141646c80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c80_41) == 36, "");

struct s_141646c80_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141574e10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646c80_42) == 208, "");

struct s_141574e10_0; /* likely: accessed elsewhere (types.h) */

// 0x141646c80 class_142051de0__vf5 (370 bytes)
// likely: the result (heuristic)
void *class_142051de0__vf5(struct class_142051de0 *this, void *a2, struct s_141646c80_2 *a3)
{
    int32_t v1, v6, v7;
    struct s_141646c80_32 *v2;
    struct s_141646c80_33 *v3;
    uint64_t v4, v16;
    struct s_141646c80_36 *v5;
    struct s_141646c80_37 *v8;
    struct s_141646c80_38 *v9;
    struct s_141646c80_39 *v10;
    uint32_t v11, v13, v18;
    struct s_141646c80_40 *v12;
    struct s_141646c80_34 *v14;
    struct s_141574e10_0 *v15;
    struct s_141646c80_41 *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a3->f0x0_32;
    v2 = (struct s_141646c80_32 *)this->f0x90_64;
    if (v1 != 0) {
        v3 = (struct s_141646c80_33 *)(v2->f0x80_64 + (int64_t)v1 * 24);
    } else {
        v3 = (void *)v2 + 200;
    }
    v4 = *(uint64_u *)(this->f0x28_64 + 16) + 504;
    v5 = (struct s_141646c80_36 *)sub_1413c4fb0(*(uint64_u *)v4, v3->f0x8_64, v3->f0x10_64);
    shadow_0 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v6 = a3->f0x4_32;
    if (v6 >= 0) {
        v7 = *(uint32_u *)(v2->f0xb0_64 + ((int64_t)v6 << 4));
        if (v7 != 0) {
            v8 = (struct s_141646c80_37 *)(v2->f0x80_64 + (int64_t)v7 * 24);
        } else {
            v8 = (void *)v2 + 200;
        }
        sub_1413c4b20(&shadow_0, &g_142055040, 1);
        v9 = (struct s_141646c80_38 *)sub_1413c4fb0(*(uint64_u *)v4, v8->f0x8_64, v8->f0x10_64);
        shadow_1 = (uint64_t)v9;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        sub_1413c4ac0(&shadow_0, &shadow_1);
        v10 = (struct s_141646c80_39 *)shadow_1;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
    }
    v12 = (struct s_141646c80_40 *)shadow_0;
    v13 = v3->f0x0_32;
    v14 = (struct s_141646c80_34 *)this->f0x28_64;
    if (v12->f0x20_32 != 0 || v13 != 0) {
        v15 = *(ptr_u *)(v14->f0x1e8_64 + 200);
        v16 = sub_141640f40();
        sub_141574e10(v15, a2, v13, &shadow_0, v16);
        v12 = (struct s_141646c80_40 *)shadow_0;
    } else {
        v17 = (struct s_141646c80_41 *)v14->f0x1b0_64;
        *(ptr_u *)a2 = v17;
        if (v17 != NULL) {
            v17->f0x20_32 = (v17->f0x20_32 + 1) & 0x8fbfffff;
            v12 = (struct s_141646c80_40 *)shadow_0;
        }
    }
    v18 = v12->f0x18_32;
    v12->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v12);
    }
    return a2;
}
