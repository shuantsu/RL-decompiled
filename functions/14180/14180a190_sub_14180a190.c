/* sub_14180a190 @ 0x14180a190
 * 124 bytes, 1 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14180a190(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180a0c0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14180a190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a190_0) == 64, "");

struct s_14180a190_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a190_1) == 40, "");

// 0x14180a190 sub_14180a190 (124 bytes)
// likely: the result (heuristic)
struct s_14180a190_1 *sub_14180a190(struct s_14180a190_0 *a1, struct s_14180a190_1 *a2)
{
    uint64_t v1;
    int64_t v2, v3;
    uint32_t v4;

    v1 = a1->f0x0_64;
    v2 = a1->f0x20_64 - a1->f0x18_64;
    v3 = a1->f0x38_64 - a1->f0x30_64;
    a2->f0x0_32 = (uint32_t)((a1->f0x8_64 - v1) >> 4);
    a2->f0x10_64 = v1;
    a2->f0x4_32 = v2 / 28;
    v4 = v3 / 40;
    a2->f0x18_64 = a1->f0x18_64;
    a2->f0x20_64 = a1->f0x30_64;
    a2->f0x8_32 = v4;
    return a2;
}
