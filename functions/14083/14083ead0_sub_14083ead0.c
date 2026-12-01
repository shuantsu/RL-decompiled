/* sub_14083ead0 @ 0x14083ead0
 * 24 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14083ead0(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083ead0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[300];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083ead0_0) == 312, "");

// 0x14083ead0 sub_14083ead0 (24 bytes)
void sub_14083ead0(struct s_14083ead0_0 *a1)
{
    a1->f0x4_32 = a1->f0x4_32 & 0xffffff00;
    a1->f0x134_32 = a1->f0x134_32 & 0xfffffe00;
    a1->f0x0_32 = 0;
    return;
}
