/* sub_14001f2cf @ 0x14001f2cf
 * 4 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001f2cf
 *   warning[unproven-stack] at 0x14001f2d0: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14001f2cf()  [parameters proven; result proven]
 *   summary: reads {}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001f2cf sub_14001f2cf (4 bytes)
void sub_14001f2cf(void)
{
    bool cf; // = cf at entry
    bool pf; // = pf at entry
    bool af; // = af at entry
    bool zf; // = zf at entry
    bool sf; // = sf at entry
    bool of; // = of at entry
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    __unknown("unlifted pushfq mem=rw", /*rsp*/ ret_addr, /*cf*/ cf, /*pf*/ pf, /*af*/ af, /*zf*/ zf, /*sf*/ sf, /*of*/ of, /*df*/ 0);
    return;
}
