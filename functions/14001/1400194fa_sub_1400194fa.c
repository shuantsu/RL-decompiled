/* sub_1400194fa @ 0x1400194fa
 * 12 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1400194fa
 * interface:
 *   signature: ? sub_1400194fa(i8 a0@rcx, i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rax, rcx, rdx, fpr7}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400194fa sub_1400194fa (12 bytes)
void sub_1400194fa(uint8_t a1, uint64_t a2)
{
    uint128_t fpr7; // = fpr7 at entry
    void *rax; // = rax at entry
    bool cf; // = cf at entry
    void *v1;

    __unknown("unlifted paddd mem=read", /*rdx*/ a2, /*fpr7*/ fpr7);
    v1 = (void *)((uint64_t)rax + 0x4fb0fad2);
    *(uint32_u *)v1 = rol_w(((uint64_t)cf << 32) | *(uint32_u *)v1, a1 & 0x1f, 33);
    __trap("bp");
}
