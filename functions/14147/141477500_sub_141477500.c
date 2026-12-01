/* sub_141477500 @ 0x141477500
 * 78 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141477540 sub_141477600
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141477500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141477500_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477500_1) == 81, "");

// 0x141477500 sub_141477500 (78 bytes)
// likely: the result (heuristic)
struct s_141477500_1 *sub_141477500(uint64_t a1, struct s_141477500_1 *a2, uint64_t a3, uint64_t a4)
{
    a2->f0x0_64 = a1;
    a2->f0x8_64 = a3;
    a2->f0x10_64 = a4;
    a2->f0x20_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 0;
    a2->f0x40_64 = 0;
    a2->f0x18_64 = 0xffffffffffffffff;
    a2->f0x28_64 = 0xffffffffffffffff;
    a2->f0x48_64 = 0;
    a2->f0x50_8 = 0;
    sub_141477600(a2);
    return a2;
}
