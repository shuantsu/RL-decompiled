/* sub_141459120 @ 0x141459120
 * 11 bytes, 3 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141459120(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141459120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141459120_1) == 16, "");

// 0x141459120 sub_141459120 (11 bytes)
void sub_141459120(uint64_t a1, struct s_141459120_1 *a2, uint32_t a3)
{
    if (a3 != 1) {
        a2->f0x8_64 = a2->f0x8_64 + 1;
    }
    return;
}
