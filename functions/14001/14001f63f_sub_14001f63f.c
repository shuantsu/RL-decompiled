/* sub_14001f63f @ 0x14001f63f
 * 23 bytes, 1 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001f64f
 * interface:
 *   signature: ? sub_14001f63f(i8 a0@rcx, i32 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx, rbx, rsi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001f63f sub_14001f63f (23 bytes)
void sub_14001f63f(uint8_t a1, uint32_t a2)
{
    void *rsi; // = rsi at entry
    void *rbx; // = rbx at entry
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
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    v1 = ~a2;
    v2 = *(uint32_u *)rsi;
    v3 = v1 + 0xffffffffe7c77328;
    *(uint32_u *)v3 = *(uint32_u *)v3 >> (a1 & 0x1f);
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(rbx + (uint8_t)v2);
    ret_addr = v1;
    __unknown("unlifted fcomp mem=read", /*rax*/ v4, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    __trap("bp");
}
