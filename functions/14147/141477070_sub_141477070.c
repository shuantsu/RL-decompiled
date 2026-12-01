/* sub_141477070 @ 0x141477070
 * 74 bytes, 1 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141477070(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141477070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477070_0) == 81, "");

struct s_141477070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477070_1) == 57, "");

// 0x141477070 sub_141477070 (74 bytes)
// likely: the result (heuristic)
struct s_141477070_1 *sub_141477070(struct s_141477070_0 *a1, struct s_141477070_1 *a2)
{
    a2->f0x0_64 = a1->f0x18_64;
    a2->f0x8_64 = a1->f0x20_64;
    a2->f0x10_64 = a1->f0x28_64;
    a2->f0x18_64 = a1->f0x30_64;
    a2->f0x20_64 = a1->f0x38_64;
    a2->f0x28_32 = a1->f0x40_32;
    a2->f0x2c_32 = a1->f0x44_32;
    a2->f0x30_32 = a1->f0x48_32;
    a2->f0x34_32 = a1->f0x4c_32;
    a2->f0x38_8 = a1->f0x50_8;
    return a2;
}
