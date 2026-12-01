/* sub_141027bb0 @ 0x141027bb0
 * 11 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141027bb0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141027bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint16_t f0x140_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027bb0_0) == 322, "");

// 0x141027bb0 sub_141027bb0 (11 bytes)
// likely: the result (heuristic)
int8_t sub_141027bb0(struct s_141027bb0_0 *a1, uint8_t a2)
{
    a1->f0x140_16 = a2;
    return a2;
}
