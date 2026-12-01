/* sub_141001150 @ 0x141001150
 * 28 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141001150(i64 a0@rcx, i16 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141001150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001150_0) == 44, "");

// 0x141001150 sub_141001150 (28 bytes)
// likely: the result (heuristic)
struct s_141001150_0 *sub_141001150(struct s_141001150_0 *a1, uint16_t a2, uint8_t a3, uint8_t a4)
{
    a1->f0x10_16 = a2;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x12_8 = a3;
    a1->f0x13_8 = a4;
    return a1;
}
