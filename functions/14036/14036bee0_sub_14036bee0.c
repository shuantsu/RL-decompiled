/* sub_14036bee0 @ 0x14036bee0
 * 70 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9370
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14036bee0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036bee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036bee0_0) == 140, "");

// 0x14036bee0 sub_14036bee0 (70 bytes)
// likely: the result (heuristic)
struct s_14036bee0_0 *sub_14036bee0(struct s_14036bee0_0 *a1, void *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    return a1;
}
