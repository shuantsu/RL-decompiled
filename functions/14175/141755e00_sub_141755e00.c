/* sub_141755e00 @ 0x141755e00
 * 118 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141755e00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141755e00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755e00_1) == 36, "");

struct s_141755e00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755e00_0) == 36, "");

// 0x141755e00 sub_141755e00 (118 bytes)
// likely: the result (heuristic)
struct s_141755e00_0 *sub_141755e00(struct s_141755e00_0 *a1, struct s_141755e00_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = a2->f0x20_32;
    v2 = a2->f0x10_32;
    v3 = a2->f0x14_32;
    v4 = a2->f0x1c_32;
    v5 = a2->f0x18_32;
    a1->f0x0_64 = ((uint64_t)a2->f0xc_32 << 32) | a2->f0x0_32;
    a1->f0xc_64 = ((uint64_t)v2 << 32) | a2->f0x4_32;
    v6 = a2->f0x8_32;
    a1->f0x8_32 = v5;
    a1->f0x14_32 = v4;
    a1->f0x18_64 = ((uint64_t)v3 << 32) | v6;
    a1->f0x20_32 = v1;
    return a1;
}
