/* sub_14001669a @ 0x14001669a
 * 5 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14001669a()  [parameters proven; result proven]
 *   summary: reads {rax, rsi, rdi}; writes {rsi, rdi}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001669a sub_14001669a (5 bytes)
void sub_14001669a(void)
{
    void *rax; // = rax at entry
    bool cf; // = cf at entry
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    void *v1;

    v1 = rax - 105;
    *(uint32_u *)v1 = ror_w(((uint64_t)cf << 32) | *(uint32_u *)v1, 1, 33);
    *(uint32_u *)rdi = *(uint32_u *)rsi;
    return;
}
