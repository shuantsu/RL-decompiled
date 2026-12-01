/* sub_141479730 @ 0x141479730
 * 39 bytes, 3 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i16@rax sub_141479730(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141479730_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[22];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[10];
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479730_0) == 40, "");

// 0x141479730 sub_141479730 (39 bytes)
// likely: the result (heuristic)
int16_t sub_141479730(struct s_141479730_0 *a1)
{
    if ((uint8_t)(a1->f0x0_32 >> 31) == 0) {
        return a1->f0x26_16;
    }
    return a1->f0x1a_16;
}
