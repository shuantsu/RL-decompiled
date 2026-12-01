/* sub_140437a00 @ 0x140437a00
 * 228 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140437a09 sub_140437af0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140437a00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140437a00_0 (likely: the first parameter of 12 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140437a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[2];
    uint16_t f0x1ba_16;
    uint8_t _pad_0x1bc[4];
    uint16_t f0x1c0_16;
    uint8_t _pad_0x1c2[4];
    uint16_t f0x1c6_16;
    uint8_t _pad_0x1c8[2];
    uint64_t f0x1ca_64;
    uint64_t f0x1d2_64;
    uint16_t f0x1da_16;
    uint8_t _pad_0x1dc[2];
    uint16_t f0x1de_16;
    uint8_t _pad_0x1e0[2];
    uint64_t f0x1e2_64;
    uint64_t f0x1ea_64;
    uint64_t f0x1f2_64;
    uint64_t f0x1fa_64;
    uint64_t f0x202_64;
    uint64_t f0x20a_64;
    uint64_t f0x212_64;
    uint64_t f0x21a_64;
    uint16_t f0x222_16;
    uint8_t _pad_0x224[2];
    uint16_t f0x226_16;
    uint8_t _pad_0x228[4];
    uint16_t f0x22c_16;
    uint8_t _pad_0x22e[4];
    uint16_t f0x232_16;
    uint8_t _pad_0x234[4];
    uint16_t f0x238_16;
    uint8_t _pad_0x23a[4];
    uint16_t f0x23e_16;
    uint8_t _pad_0x240[2];
    uint64_t f0x242_64;
    uint64_t f0x24a_64;
    uint64_t f0x252_64;
    uint64_t f0x25a_64;
    uint64_t f0x262_64;
    uint64_t f0x26a_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140437a00_0) == 626, "");

// 0x140437a00 sub_140437a00 (228 bytes)
// likely: the result (heuristic)
struct s_140437a00_0 *sub_140437a00(struct s_140437a00_0 *a1)
{
    sub_140437af0(a1);
    a1->f0x1a8_64 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1ba_16 = 0;
    a1->f0x1c0_16 = 0;
    a1->f0x1c6_16 = 0;
    a1->f0x1ca_64 = 0;
    a1->f0x1d2_64 = 0;
    a1->f0x1da_16 = 0;
    a1->f0x1de_16 = 0;
    a1->f0x1e2_64 = 0;
    a1->f0x1ea_64 = 0;
    a1->f0x1f2_64 = 0;
    a1->f0x1fa_64 = 0;
    a1->f0x202_64 = 0;
    a1->f0x20a_64 = 0;
    a1->f0x212_64 = 0;
    a1->f0x21a_64 = 0;
    a1->f0x222_16 = 0;
    a1->f0x226_16 = 0;
    a1->f0x22c_16 = 0;
    a1->f0x232_16 = 0;
    a1->f0x238_16 = 0;
    a1->f0x23e_16 = 0;
    a1->f0x242_64 = 0;
    a1->f0x24a_64 = 0;
    a1->f0x252_64 = 0;
    a1->f0x25a_64 = 0;
    a1->f0x262_64 = 0;
    a1->f0x26a_64 = 0;
    return a1;
}
