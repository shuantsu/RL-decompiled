/* sub_140026d0a @ 0x140026d0a
 * 6 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140026d0a
 *   warning[unproven-stack] at 0x140026d0d: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_140026d0a(i64 a0@rcx (unused), i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140026d0a sub_140026d0a (6 bytes)
// likely: the result (heuristic)
int32_t sub_140026d0a(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    __unknown("unlifted popfq mem=read", /*rsp*/ ret_addr);
    return a3;
}
