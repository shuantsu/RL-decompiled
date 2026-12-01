/* sub_14002816b @ 0x14002816b
 * 36 bytes, 1 blocks, 10 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140028171
 *   warning[unproven-stack] at 0x14002818c: stack pointer at exit not proven balanced
 * interface:
 *   signature: i8@rax sub_14002816b(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, rbx, rsi, rdi, r14, fpr4}; writes {rax, rbx, rsi, fpr4, fpsw, fptw}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr5, fpr6, fpr7, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002816b sub_14002816b (36 bytes)
// likely: the result (heuristic)
int8_t sub_14002816b(uint32_t a1, void *a2)
{
    void *rsi; // = rsi at entry
    bool cf; // = cf at entry
    uint64_t rax; // = rax at entry
    uint128_t fpr4; // = fpr4 at entry
    void *rdi; // = rdi at entry
    void *r14; // = r14 at entry
    void *v1;
    uint64_t v2;

    v1 = (void *)((uint64_t)rsi + 0x1441c214);
    *(uint32_u *)v1 = *(uint32_u *)v1 + a1 + cf;
    __unknown("unlifted psadbw mem=read", /*rax*/ rax, /*fpr4*/ fpr4);
    *(uint32_u *)rdi = *(uint32_u *)rdi ^ a1;
    v2 = (uint64_t)r14 + ((uint64_t)a2 << 3) + 46;
    *(uint64_u *)v2 = *(uint64_u *)v2 - 126;
    return 235;
}
