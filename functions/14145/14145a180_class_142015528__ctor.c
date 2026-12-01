/* class_142015528::class_142015528 @ 0x14145a180
 * name: class_142015528::class_142015528 (vtable); C name class_142015528__ctor
 * 580 bytes, 3 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145a351 sub_1413646c0
 *   0x14145a388 sub_1413646c0
 *   0x14145a395 sub_141360190
 *   0x14145a39d sub_14145c350
 *   0x14145a3ad __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015528 g_142015528 stored
 * constructor candidate of class_142015528 [likely: installs]
 * interface:
 *   signature: i64@rax class_142015528__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015528; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x10_64, f0x14_32, f0x18_32, f0x18_64, f0x1c_32, f0x20_32, f0x20_64, f0x24_32, f0x28_32, f0x28_64, f0x2c_32, f0x30_32, f0x34_32, f0x34_64, … (43 in all) */

struct s_14145a180_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145a180_1) == 16, "");

struct s_14145a180_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145a180_2) == 32, "");

struct s_14145a180_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145a180_3) == 32, "");

struct s_14145a180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145a180_32) == 32, "");

struct s_14145a180_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145a180_33) == 16, "");

// 0x14145a180 class_142015528__ctor (580 bytes)
// likely: the result (heuristic)
struct class_142015528 *class_142015528__ctor(struct class_142015528 *this, struct s_14145a180_1 *a2, struct s_14145a180_2 *a3, struct s_14145a180_3 *a4, uint64_t a5)
{
    struct s_14145a180_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v7, v8, v9;
    struct s_14145a180_33 *v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142015528;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0x3f800000;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x34_64 = 0x3f800000;
    this->f0x3c_32 = 0;
    this->f0x40_64 = 0x3f800000;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x54_64 = 0x3f800000;
    this->f0x5c_64 = 0;
    this->f0x64_64 = 0;
    this->f0x6c_64 = 0;
    this->f0x74_64 = 0;
    this->f0x7c_32 = 0;
    this->f0x80_64 = 0x3f800000;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x94_64 = 0x3f800000;
    this->f0x9c_32 = 0;
    v1 = (void *)this + 160;
    v2 = 9;
    do {
        v1->f0x0_64 = 0x3f800000;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_64 = 0x3f800000;
        v1->f0x1c_32 = 0;
        v1 = (void *)v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    v3 = a2->f0x0_32;
    v4 = a2->f0xc_32;
    v5 = a2->f0x8_32;
    this->f0x14_32 = a2->f0x4_32;
    this->f0x18_32 = v5;
    this->f0x10_32 = v3;
    this->f0x1c_32 = v4;
    this->f0x20_32 = a3->f0x0_32;
    this->f0x24_32 = a3->f0x4_32;
    this->f0x28_32 = a3->f0x8_32;
    this->f0x2c_32 = a3->f0xc_32;
    this->f0x30_32 = a3->f0x10_32;
    this->f0x34_32 = a3->f0x14_32;
    this->f0x38_32 = a3->f0x18_32;
    this->f0x3c_32 = a3->f0x1c_32;
    this->f0x40_32 = a4->f0x0_32;
    this->f0x44_32 = a4->f0x4_32;
    this->f0x48_32 = a4->f0x8_32;
    this->f0x4c_32 = a4->f0xc_32;
    this->f0x50_32 = a4->f0x10_32;
    this->f0x54_32 = a4->f0x14_32;
    this->f0x58_32 = a4->f0x18_32;
    this->f0x5c_32 = a4->f0x1c_32;
    v6 = (struct s_14145a180_33 *)a5;
    v7 = v6->f0x8_32;
    v8 = v6->f0xc_32;
    v9 = v6->f0x0_32;
    this->f0x64_32 = v6->f0x4_32;
    this->f0x68_32 = v7;
    local_58 = 0x3f800000;
    local_48 = 0x3f80000000000000;
    this->f0x6c_32 = v8;
    this->f0x60_32 = v9;
    sub_1413646c0(&local_58, (void *)this + 32);
    *(uint128_u *)&this->f0x80_64 = local_58;
    *(uint128_u *)&this->f0x90_32 = local_48;
    local_38 = 0x3f800000;
    local_28 = 0x3f80000000000000;
    sub_1413646c0(&local_38, (void *)this + 64);
    sub_141360190((void *)this + 128, &local_38);
    sub_14145c350(this, &local_38) /* likely */;
    return this;
}
