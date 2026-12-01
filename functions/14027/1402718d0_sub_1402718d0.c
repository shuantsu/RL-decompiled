/* sub_1402718d0 @ 0x1402718d0
 * 50 bytes, 7 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402718d0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402718d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[11];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402718d0_0) == 252, "");

// 0x1402718d0 sub_1402718d0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_1402718d0(struct s_1402718d0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 == 0 && (a1->f0xe8_8 & 3) != 0) {
        return;
    }
    v1 = a1->f0xf4_32;
    if (v1 != 4 && v1 != 5) {
        a1->f0xf4_32 = 1;
    }
    a1->f0xf8_32 = 0;
    return;
}
