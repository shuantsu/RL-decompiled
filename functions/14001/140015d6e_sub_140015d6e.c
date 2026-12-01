/* sub_140015d6e @ 0x140015d6e
 * 21 bytes, 5 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_140015d0f
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140015df4: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_140015d6e(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rbx, rbp, rsi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, rsi, rdi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140015d6e sub_140015d6e (21 bytes)
// likely: the result (heuristic)
int32_t sub_140015d6e(uint64_t a1)
{
    bool zf; // = zf at entry
    uint64_t rbx; // = rbx at entry
    bool cf; // = cf at entry
    void *rsi; // = rsi at entry
    bool v1;

    v1 = !zf;
    if (!((a1 != 1) & v1)) {
        *(uint32_u *)0x17df3d51c = *(uint32_u *)0x17df3d51c - (uint32_t)rbx - cf;
        return sub_140015d0f(((a1 - 1) & 0xffffffffffffff00) | 54);
    }
    if (!((a1 != 2) & v1)) {
        rsi = rsi + 1;
    }
    return (uint64_t)rsi;
}
