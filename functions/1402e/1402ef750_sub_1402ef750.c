/* sub_1402ef750 @ 0x1402ef750
 * 31 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1402ef750(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r9}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ef750_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef750_1) == 4, "");

// 0x1402ef750 sub_1402ef750 (31 bytes)
// likely: the result (heuristic)
struct s_1402ef750_1 *sub_1402ef750(uint64_t a1, struct s_1402ef750_1 *a2, uint64_t a3, uint32_t a4)
{
    a2->f0x2_8 = a4 == 0 ? (uint32_t)255 : 32;
    a2->f0x0_16 = 0;
    a2->f0x3_8 = 255;
    return a2;
}
