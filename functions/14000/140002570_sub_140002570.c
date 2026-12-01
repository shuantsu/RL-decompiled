/* sub_140002570 @ 0x140002570
 * 40 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140002570(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140002570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140002570_0) == 44, "");

// 0x140002570 sub_140002570 (40 bytes)
// likely: that there is no result (heuristic)
void sub_140002570(struct s_140002570_0 *a1, uint16_t a2)
{
    *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = (uint8_t)(a2 >> 8);
    a1->f0x28_32 = a1->f0x28_32 + 1;
    *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a2;
    a1->f0x28_32 = a1->f0x28_32 + 1;
    return;
}
