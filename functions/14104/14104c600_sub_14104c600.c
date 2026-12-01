/* sub_14104c600 @ 0x14104c600
 * 54 bytes, 1 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14104c600(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104c600_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c600_1) == 16, "");

struct s_14104c600_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c600_0) == 32, "");

// 0x14104c600 sub_14104c600 (54 bytes)
// likely: the result (heuristic)
struct s_14104c600_0 *sub_14104c600(struct s_14104c600_0 *a1, struct s_14104c600_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    a1->f0x4_32 = v2;
    a1->f0xc_32 = v2;
    a1->f0x0_32 = v1;
    a1->f0x8_32 = v1;
    a1->f0x18_64 = a2->f0x8_64;
    a1->f0x14_32 = 0;
    a1->f0x10_32 = (v2 * v1 + 31) >> 5;
    return a1;
}
