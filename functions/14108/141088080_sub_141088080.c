/* sub_141088080 @ 0x141088080
 * 32 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141088080(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141088080_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint32_t f0xd_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088080_0) == 17, "");

// 0x141088080 sub_141088080 (32 bytes)
void sub_141088080(struct s_141088080_0 *a1)
{
    a1->f0x0_32 = 1;
    a1->f0x4_32 = 0x7fc00;
    a1->f0x8_32 = 1;
    a1->f0xd_32 = 0;
    a1->f0xc_8 = 0;
    return;
}
