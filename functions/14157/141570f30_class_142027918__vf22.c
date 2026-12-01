/* class_142027918::vf22 @ 0x141570f30
 * name: class_142027918::vf22 (vtable); C name class_142027918__vf22
 * 84 bytes, 1 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142027918 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x142027918 vtable_142027918 [code]
 * interface:
 *   signature: i32@rax class_142027918__vf22(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027918; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141570f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64; /* struct s_141570f30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570f30_32) == 256, "");

struct s_141570f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141570f30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570f30_33) == 152, "");

struct s_141570f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570f30_34) == 352, "");

struct s_141570f30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570f30_35) == 12, "");

struct s_141570f30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570f30_36) == 28, "");

struct s_141570f30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570f30_37) == 28, "");

// 0x141570f30 class_142027918__vf22 (84 bytes)
// likely: the result (heuristic)
int32_t class_142027918__vf22(struct class_142027918 *this)
{
    struct s_141570f30_32 *v1;
    struct s_141570f30_34 *v2;

    v1 = (struct s_141570f30_32 *)this->f0x28_64;
    v2 = *(ptr_u *)(v1->f0xf8_64 + 144);
    return *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0xf8_64 + 144) + 224) + ((int64_t)*(int32_u *)(*(uint64_u *)(v2->f0x158_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v2->f0xe0_64 + ((int64_t)(int32_t)v1->f0xf0_32 << 3)) + 8) << 3)) + 24) << 3)) + 24);
}
