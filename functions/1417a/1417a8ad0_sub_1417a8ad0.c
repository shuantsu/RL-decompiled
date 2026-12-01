/* sub_1417a8ad0 @ 0x1417a8ad0
 * 20 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417a8ad0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a8ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8ad0_0) == 452, "");

// 0x1417a8ad0 sub_1417a8ad0 (20 bytes)
// likely: the result (heuristic)
uint64_t sub_1417a8ad0(struct s_1417a8ad0_0 *a1)
{
    return 0.0f > a1->f0x1c0_f32 ? 0 : (uint64_t)&a1->f0x1c0_32;
}
