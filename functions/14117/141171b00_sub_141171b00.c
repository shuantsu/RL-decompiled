/* sub_141171b00 @ 0x141171b00
 * 49 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141171b00(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141171b00_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141171b00_0) == 28, "");

// 0x141171b00 sub_141171b00 (49 bytes)
void sub_141171b00(struct s_141171b00_0 *a1)
{
    a1->f0x0_32 = 0x53800000;
    a1->f0x4_32 = 0x53800000;
    a1->f0x8_32 = 0x53800000;
    a1->f0xc_32 = 0x53800000;
    a1->f0x10_32 = 0x53800000;
    a1->f0x14_32 = 0x53800000;
    a1->f0x18_32 = 0x53800000;
    return;
}
