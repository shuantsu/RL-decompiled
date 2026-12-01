/* sub_141571eb0 @ 0x141571eb0
 * 78 bytes, 1 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141571eb0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141571eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64; /* struct s_141571eb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571eb0_0) == 256, "");

struct s_141571eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141571eb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571eb0_32) == 152, "");

struct s_141571eb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[40];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571eb0_33) == 352, "");

struct s_141571eb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571eb0_34) == 12, "");

struct s_141571eb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571eb0_35) == 28, "");

struct s_141571eb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571eb0_36) == 8, "");

// 0x141571eb0 sub_141571eb0 (78 bytes)
// likely: the result (heuristic)
void *sub_141571eb0(struct s_141571eb0_0 *a1)
{
    struct s_141571eb0_33 *v1;

    v1 = *(ptr_u *)(a1->f0xf8_64 + 144);
    return (void *)(((int64_t)*(int32_u *)(*(uint64_u *)(v1->f0xe0_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v1->f0x158_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v1->f0xe0_64 + ((int64_t)(int32_t)a1->f0xf0_32 << 3)) + 8) << 3)) + 24) << 3)) + 4) << 4) + v1->f0xb0_64);
}
