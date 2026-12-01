/* sub_141757600 @ 0x141757600
 * 280 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141757600(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141757600_1 { /* likely: the fields this function accesses */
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
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757600_1) == 64, "");

struct s_141757600_0 { /* likely: the fields this function accesses */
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
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757600_0) == 64, "");

// 0x141757600 sub_141757600 (280 bytes)
// likely: the result (heuristic)
struct s_141757600_0 *sub_141757600(struct s_141757600_0 *a1, struct s_141757600_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = a2->f0x30_32;
    v2 = a2->f0x20_32;
    v3 = a2->f0x10_32;
    v4 = a2->f0x24_32;
    v5 = a2->f0x14_32;
    v6 = a2->f0x4_32;
    v7 = a2->f0x34_32;
    v8 = a2->f0x8_32;
    v9 = a2->f0x18_32;
    v10 = a2->f0x28_32;
    v11 = a2->f0x38_32;
    v12 = a2->f0xc_32;
    v13 = a2->f0x1c_32;
    v14 = a2->f0x2c_32;
    v15 = a2->f0x3c_32;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = v3;
    a1->f0x8_32 = v2;
    a1->f0xc_32 = v1;
    a1->f0x1c_32 = v7;
    a1->f0x10_32 = v6;
    a1->f0x14_32 = v5;
    a1->f0x18_32 = v4;
    a1->f0x20_32 = v8;
    a1->f0x24_32 = v9;
    a1->f0x28_32 = v10;
    a1->f0x2c_32 = v11;
    a1->f0x30_32 = v12;
    a1->f0x34_32 = v13;
    a1->f0x38_32 = v14;
    a1->f0x3c_32 = v15;
    return a1;
}
