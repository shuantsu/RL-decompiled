/* sub_1417717c0 @ 0x1417717c0
 * 87 bytes, 3 blocks, 26 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1417717c0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, r8}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417717c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417717c0_0) == 52, "");

struct s_1417717c0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417717c0_2) == 28, "");

// 0x1417717c0 sub_1417717c0 (87 bytes)
// likely: the result (heuristic)
int8_t sub_1417717c0(struct s_1417717c0_0 *a1, uint64_t a2, struct s_1417717c0_2 *a3)
{
    uint64_t v1;

    if ((a1->f0x18_64 & 0xfffffffffffffffe) == 0) {
        v1 = a3->f0x8_64 + (uint64_t)a3->f0x0_32 * 24;
        *(uint128_u *)v1 = *(uint128_u *)a1;
        *(uint64_u *)(v1 + 16) = a1->f0x10_64;
        *(uint32_u *)(a3->f0x10_64 + ((uint64_t)a3->f0x0_32 << 2)) = ((((a1->f0x28_32 - a3->f0x18_32) << 2) ^ (a1->f0x30_32 - 1)) & 0xf) ^ ((a1->f0x28_32 - a3->f0x18_32) << 2);
        a3->f0x0_32 = a3->f0x0_32 + 1;
    }
    return 1;
}
