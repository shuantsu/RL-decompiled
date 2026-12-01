/* sub_1417577d0 @ 0x1417577d0
 * 79 bytes, 1 blocks, 17 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417577d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417577d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417577d0_1) == 12, "");

struct s_1417577d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417577d0_0) == 64, "");

// 0x1417577d0 sub_1417577d0 (79 bytes)
// likely: the result (heuristic)
struct s_1417577d0_0 *sub_1417577d0(struct s_1417577d0_0 *a1, struct s_1417577d0_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a2->f0x8_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    a1->f0x8_64 = 0;
    a1->f0x0_64 = 0x3f800000;
    a1->f0x10_32 = 0;
    a1->f0x1c_64 = 0;
    a1->f0x14_64 = 0x3f800000;
    a1->f0x24_32 = 0;
    a1->f0x28_64 = 0x3f800000;
    a1->f0x30_32 = v3;
    a1->f0x34_32 = v2;
    a1->f0x38_32 = v1;
    a1->f0x3c_32 = 0x3f800000;
    return a1;
}
