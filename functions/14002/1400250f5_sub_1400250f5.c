/* sub_1400250f5 @ 0x1400250f5
 * 4 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1400250f5
 *   warning[unlifted-instruction] at 0x1400250f6
 *   warning[unproven-stack] at 0x1400250f8: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_1400250f5()  [parameters proven; result proven]
 *   summary: reads {}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400250f5 sub_1400250f5 (4 bytes)
void sub_1400250f5(void)
{
    bool v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    __unknown("unlifted popfq mem=read", /*rsp*/ ret_addr, /*out df*/ &v1, /*out of*/ &v2, /*out sf*/ &v3, /*out zf*/ &v4, /*out af*/ &v5, /*out pf*/ &v6, /*out cf*/ &v7, /*out rsp*/ &v8);
    __unknown("unlifted pushfq mem=rw", /*rsp*/ v8, /*cf*/ v7, /*pf*/ v6, /*af*/ v5, /*zf*/ v4, /*sf*/ v3, /*of*/ v2, /*df*/ v1);
    return;
}
