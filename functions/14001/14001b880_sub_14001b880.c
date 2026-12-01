/* sub_14001b880 @ 0x14001b880
 * 31 bytes, 1 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001b892
 * interface:
 *   signature: void sub_14001b880(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rdx, rbx, rbp, rdi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, rbx, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001b880 sub_14001b880 (31 bytes)
// likely: that there is no result (heuristic)
void sub_14001b880(uint64_t a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    void *rbp; // = rbp at entry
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
    int64_t v1, v2, v3;

    v1 = ((uint64_t)a2 << 32) | (uint32_t)((rax & 0xffffffffffffff00) | *(uint8_t *)0x8e116eaf2bf4babd);
    v2 = *(int32_u *)((uint64_t)rbp + 0x26feab68);
    v3 = v1 / v2;
    if ((int32_t)v3 != v3) __trap("de");
    (void)(v1 % v2);
    __unknown("unlifted fidiv mem=read", /*rdi*/ rdi, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    return;
}
