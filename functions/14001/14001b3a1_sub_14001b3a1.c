/* sub_14001b3a1 @ 0x14001b3a1
 * 8 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14001b3a1(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rax, rcx, rbp}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001b3a1 sub_14001b3a1 (8 bytes)
void sub_14001b3a1(uint64_t a1)
{
    uint64_t rax; // = rax at entry
    uint64_t rbp; // = rbp at entry
    uint64_t v1;

    v1 = a1 + rax + 0xfffffffffef9666c;
    *(uint32_u *)v1 = *(uint32_u *)v1 ^ (uint32_t)rbp;
    return;
}
