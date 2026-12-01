/* sub_141793dc0 @ 0x141793dc0
 * 24 bytes, 3 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141793dc0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141793dc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141793dc0_32 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793dc0_0) == 36, "");

struct s_141793dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793dc0_32) == 52, "");

// 0x141793dc0 sub_141793dc0 (24 bytes)
// likely: the result (heuristic)
int32_t sub_141793dc0(struct s_141793dc0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x20_32 * 56;
    if (a1->f0x0_64 == 0) {
        return v1;
    }
    return v1 + ((uint64_t)*(uint32_u *)(a1->f0x8_64 + 48) << 2);
}
