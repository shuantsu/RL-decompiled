/* sub_14002abed @ 0x14002abed
 * 12 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14002abed(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, rdi}; writes {rax, rbp}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14002abed_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[122];
    uint8_t f0x7a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002abed_0) == 123, "");

// 0x14002abed sub_14002abed (12 bytes)
// likely: the result (heuristic)
uint64_t sub_14002abed(struct s_14002abed_0 *a1, uint16_t a2)
{
    uint64_t rax; // = rax at entry
    void *rdi; // = rdi at entry
    int8_t v1;

    v1 = a1->f0x7a_8 & (uint8_t)(rax >> 8);
    a1->f0x7a_8 = v1;
    *(uint8_t *)rdi = (uint8_t)(a2 >> 8);
    return (rax & 0xffffffffffff00ff) | ((uint64_t)(uint8_t)((parity8((uint8_t)v1) << 2) | 2 | (__undef8() << 4) | ((v1 == 0) << 6) | ((v1 < 0) << 7)) << 8);
}
