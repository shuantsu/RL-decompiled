/* sub_140013b20 @ 0x140013b20
 * 47 bytes, 1 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140013b60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140013b20(i64 a0@rcx, f64 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rbp, rdi, xmm1}; writes {rax, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140013b20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013b20_32) == 32, "");

// 0x140013b20 sub_140013b20 (47 bytes)
// likely: that there is no result (heuristic)
void sub_140013b20(int64_t a1, double a2)
{
    sub_140013b60(a1 >> 5, a2, 0); return;
}
