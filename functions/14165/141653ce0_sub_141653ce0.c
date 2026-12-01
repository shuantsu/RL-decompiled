/* sub_141653ce0 @ 0x141653ce0
 * 14 bytes, 3 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a5ef0 g_1423a5ef0 read 1
 * interface:
 *   signature: void sub_141653ce0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141653ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653ce0_0) == 48, "");

// 0x141653ce0 sub_141653ce0 (14 bytes)
void sub_141653ce0(struct s_141653ce0_0 *a1, uint64_t a2)
{
    if (*(uint8_t *)&g_1423a5ef0 != 0) {
        a1->f0x28_64 = a2;
    }
    return;
}
