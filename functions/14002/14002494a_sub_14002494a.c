/* sub_14002494a @ 0x14002494a
 * 14 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14002494b
 *   warning[unproven-stack] at 0x140024954: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14002494a()  [parameters at least these (code the analysis does not follow may also read rcx); result proven]
 *   summary: reads {rcx, rbx, fpr2}; writes {rbx, fpr2, fpsw, fptw}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr3, fpr4, fpr5, fpr6, fpr7, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002494a sub_14002494a (14 bytes)
void sub_14002494a(void)
{
    uint64_t rbx; // = rbx at entry
    uint128_t fpr2; // = fpr2 at entry

    __unknown("unlifted punpckhwd mem=read", /*rbx*/ rbx, /*fpr2*/ fpr2);
    return;
}
