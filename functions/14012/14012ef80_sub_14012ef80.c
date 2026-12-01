/* sub_14012ef80 @ 0x14012ef80
 * 62 bytes, 1 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14012ef80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14012ef80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012ef80_0) == 184, "");

struct s_14012ef80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012ef80_32) == 24, "");

// 0x14012ef80 sub_14012ef80 (62 bytes)
// likely: the result (heuristic)
int32_t sub_14012ef80(struct s_14012ef80_0 *a1)
{
    uint64_t v1;
    struct s_14012ef80_32 *v2;

    v1 = a1->f0xb0_64;
    v2 = *(ptr_u *)*(uint64_u *)*(uint64_u *)*(uint64_u *)*(uint64_u *)a1->f0x98_64;
    return *(uint32_u *)(*(uint64_u *)(v2->f0x8_64 + (((v2->f0x10_64 - 1) & (v1 >> 2)) << 3)) + ((uint64_t)((uint32_t)v1 & 3) << 2));
}
