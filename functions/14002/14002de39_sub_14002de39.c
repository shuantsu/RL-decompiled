/* sub_14002de39 @ 0x14002de39
 * 34 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14002de56: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14002de39(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002de39 sub_14002de39 (34 bytes)
// likely: the result (heuristic)
int32_t sub_14002de39(void *a1)
{
    uint64_t rax; // = rax at entry
    void *v1;

    *(uint32_u *)0xc2150ada31f6a29c = rax;
    *(uint8_t *)0xa57ab424794eb694 = rax;
    v1 = (void *)((uint64_t)a1 + 0x543a2a6f);
    *(uint8_t *)v1 = *(uint8_t *)v1 - 1;
    return (uint32_t)rax + 0xd83a43ab;
}
