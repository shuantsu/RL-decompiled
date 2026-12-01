/* sub_140022a40 @ 0x140022a40
 * 12 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140022a40
 *   warning[unlifted-instruction] at 0x140022a42
 *   warning[unlifted-instruction] at 0x140022a45
 *   warning[unproven-stack] at 0x140022a4b: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140022a40()  [parameters proven; result proven]
 *   summary: reads {rsi, r10, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rax, rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140022a40 sub_140022a40 (12 bytes)
void sub_140022a40(void)
{
    uint64_t r10; // = r10 at entry
    uint128_t fpr0; // = fpr0 at entry
    uint128_t fpr1; // = fpr1 at entry
    uint128_t fpr2; // = fpr2 at entry
    uint128_t fpr3; // = fpr3 at entry
    uint128_t fpr4; // = fpr4 at entry
    uint128_t fpr5; // = fpr5 at entry
    uint128_t fpr6; // = fpr6 at entry
    uint128_t fpr7; // = fpr7 at entry
    uint16_t fpcw; // = fpcw at entry
    uint16_t fpsw; // = fpsw at entry
    uint16_t fptw; // = fptw at entry
    uint64_t rsi; // = rsi at entry
    uint16_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    __unknown("unlifted popfq mem=read", /*rsp*/ ret_addr);
    __unknown("unlifted fsub mem=read", /*r10*/ r10, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw, /*out fptw*/ &v1, /*out fpsw*/ &v2, /*out fpcw*/ &v3, /*out fpr7*/ &v4, /*out fpr6*/ &v5, /*out fpr5*/ &v6, /*out fpr4*/ &v7, /*out fpr3*/ &v8, /*out fpr2*/ &v9, /*out fpr1*/ &v10, /*out fpr0*/ &v11);
    __unknown("unlifted fidivr mem=read", /*rsi*/ rsi, /*fpr0*/ v11, /*fpr1*/ v10, /*fpr2*/ v9, /*fpr3*/ v8, /*fpr4*/ v7, /*fpr5*/ v6, /*fpr6*/ v5, /*fpr7*/ v4, /*fpcw*/ v3, /*fpsw*/ v2, /*fptw*/ v1);
    return;
}
