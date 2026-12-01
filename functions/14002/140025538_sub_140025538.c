/* sub_140025538 @ 0x140025538
 * 15 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14002553a
 * interface:
 *   signature: ? sub_140025538(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rax, rdx, rbx, rdi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140025538 sub_140025538 (15 bytes)
void sub_140025538(uint64_t a1, uint32_t a2)
{
    void *rbx; // = rbx at entry
    uint64_t rax; // = rax at entry
    uint64_t rdi; // = rdi at entry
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
    uint32_t v1;
    int64_t v2;

    v1 = (rax & 0xffffffffffffff00) | *(uint8_t *)(rbx + (uint8_t)rax);
    __unknown("unlifted ficomp mem=read", /*rdi*/ rdi, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    v2 = (int64_t)(((uint64_t)a2 << 32) | v1) / *(int32_u *)((uint64_t)rbx + 0x3e894c5b);
    if ((int32_t)v2 != v2) __trap("de");
    __trap("bp");
}
