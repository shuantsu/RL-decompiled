/* sub_140025850 @ 0x140025850
 * 19 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140025857
 * interface:
 *   signature: void sub_140025850(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140025850 sub_140025850 (19 bytes)
// likely: that there is no result; parameter a1, a2 (heuristic)
void sub_140025850(uint64_t a1, uint64_t a2)
{
    uint64_t rax; // = rax at entry
    bool cf; // = cf at entry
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
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    __unknown("unlifted fbstp mem=rw", /*rbx*/ rbx, /*rsp*/ ret_addr, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    ((fn_t)*(uint64_u *)rbx)(a1, (uint8_t)((uint8_t)a2 + (uint8_t)(rax >> 8) + cf)) /* likely */; return;
}
