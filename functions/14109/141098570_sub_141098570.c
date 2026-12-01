/* sub_141098570 @ 0x141098570
 * 30 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141098570(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141098570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141098570_0) == 300, "");

// 0x141098570 sub_141098570 (30 bytes)
// likely: the result (heuristic)
int32_t sub_141098570(struct s_141098570_0 *a1)
{
    return a1->f0x128_32 - *(uint32_u *)(((uint64_t)a1->f0x120_32 << 4) + a1->f0x118_64 - 12);
}
