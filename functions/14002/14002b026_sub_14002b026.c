/* sub_14002b026 @ 0x14002b026
 * 17 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14002b033
 * interface:
 *   signature: ? sub_14002b026()  [parameters proven; result undecided]
 *   summary: reads {rax, rbp, rdi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002b026 sub_14002b026 (17 bytes)
void sub_14002b026(void)
{
    void *rdi; // = rdi at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rax; // = rax at entry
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
    int32_t v1;

    v1 = *(uint32_u *)((uint64_t)rdi + (rbp << 2) + 0x7f6c1538);
    __unknown("unlifted fidiv mem=read", /*rax*/ (uint32_t)rax + 0x5b1fcc27 + (mulhi_s32((uint32_t)v1, 77) != (uint32_t)((v1 * 77) >> 31)), /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    __trap("bp");
}
