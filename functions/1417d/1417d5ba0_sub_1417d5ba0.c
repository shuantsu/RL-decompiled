/* sub_1417d5ba0 @ 0x1417d5ba0
 * 152 bytes, 3 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417d5ba0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d5ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint64_t f0xa4_64;
    uint64_t f0xac_64;
    uint64_t f0xb4_64;
    uint64_t f0xbc_64;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d5ba0_0) == 200, "");

struct s_1417d5ba0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d5ba0_32) == 16, "");

// 0x1417d5ba0 sub_1417d5ba0 (152 bytes)
// likely: the result (heuristic)
struct s_1417d5ba0_0 *sub_1417d5ba0(struct s_1417d5ba0_0 *a1)
{
    struct s_1417d5ba0_32 *v1;
    uint64_t v2;

    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    v1 = (void *)a1 + 104;
    v2 = 3;
    do {
        v1->f0x4_64 = 0;
        v1->f0xc_32 = 0x7f7fffff;
        v1->f0x0_32 = 0;
        v1 = (void *)v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    a1->f0x9c_64 = 0;
    a1->f0xa4_64 = 0x7f7fffff;
    a1->f0x98_32 = 0;
    a1->f0xac_64 = 0;
    a1->f0xb4_64 = 0x7f7fffff;
    a1->f0xbc_64 = 0;
    a1->f0xc4_32 = 0x7f7fffff;
    return a1;
}
