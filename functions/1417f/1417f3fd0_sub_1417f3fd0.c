/* sub_1417f3fd0 @ 0x1417f3fd0
 * 82 bytes, 1 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417f3fd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417f3fd0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417f3fd0_0) == 36, "");

struct s_1417f3fd0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3fd0_1) == 64, "");

// 0x1417f3fd0 sub_1417f3fd0 (82 bytes)
// likely: the result (heuristic)
struct s_1417f3fd0_1 *sub_1417f3fd0(struct s_1417f3fd0_0 *a1, struct s_1417f3fd0_1 *a2)
{
    a2->f0x0_32 = a1->f0x0_32;
    a2->f0x4_32 = a1->f0x4_32;
    a2->f0x8_32 = a1->f0x8_32;
    a2->f0x10_32 = a1->f0xc_32;
    a2->f0x14_32 = a1->f0x10_32;
    a2->f0x18_32 = a1->f0x14_32;
    a2->f0x20_32 = a1->f0x18_32;
    a2->f0x24_32 = a1->f0x1c_32;
    a2->f0x28_32 = a1->f0x20_32;
    a2->f0xc_32 = 0;
    a2->f0x1c_32 = 0;
    a2->f0x2c_64 = 0;
    a2->f0x34_64 = 0;
    a2->f0x3c_32 = 0x3f800000;
    return a2;
}
