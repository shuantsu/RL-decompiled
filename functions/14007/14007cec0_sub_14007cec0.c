/* sub_14007cec0 @ 0x14007cec0
 * 109 bytes, 1 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14007cec0()  [parameters proven; result likely]
 *   summary: reads {rax, rbx, rbp, r11, r13, r14}; writes {rax, rbx, rbp, r14}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14007cec0 sub_14007cec0 (109 bytes)
// likely: the result (heuristic)
uint64_t sub_14007cec0(void)
{
    uint64_t r14; // = r14 at entry
    uint64_t rax; // = rax at entry
    uint64_t r11; // = r11 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t r13; // = r13 at entry
    uint64_t rbp; // = rbp at entry
    uint64_t v1, v2, v3, v4, v5;

    v1 = rax * r14;
    v2 = r11 * rbx;
    v3 = v1 + v2;
    v4 = rbp * r13;
    v5 = mulhi_u64(rax, r14) + mulhi_u64(r11, rbx) + add_carry_u64(v1, v2) + add_carry_u64(v3, v4) + rbp * r11 + add_carry_u64(mulhi_u64(r11, r14) + mulhi_u64(r13, rbx) + add_carry_u64(r11 * r14, r13 * rbx), v3 + v4);
    return (v5 & 0xfffffffffffffffc) + (v5 >> 2);
}
