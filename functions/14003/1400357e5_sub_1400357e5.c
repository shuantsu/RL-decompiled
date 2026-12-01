/* sub_1400357e5 @ 0x1400357e5
 * 5 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1400357e5
 * interface:
 *   signature: ? sub_1400357e5()  [parameters proven; result undecided]
 *   summary: reads {}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400357e5 sub_1400357e5 (5 bytes)
void sub_1400357e5(void)
{
    bool cf; // = cf at entry
    bool pf; // = pf at entry
    bool af; // = af at entry
    bool zf; // = zf at entry
    bool sf; // = sf at entry
    bool of; // = of at entry
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    __unknown("unlifted pushfq mem=rw", /*rsp*/ ret_addr, /*cf*/ cf, /*pf*/ pf, /*af*/ af, /*zf*/ zf, /*sf*/ sf, /*of*/ of, /*df*/ 0);
    __trap("bp");
}
