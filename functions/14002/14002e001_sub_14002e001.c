/* sub_14002e001 @ 0x14002e001
 * 32 bytes, 1 blocks, 12 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x14002e01e: stack pointer at exit not proven balanced
 * interface:
 *   signature: i8@rax sub_14002e001(i16 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, rsi, r8, r10}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002e001 sub_14002e001 (32 bytes)
// likely: the result (heuristic)
int8_t sub_14002e001(uint16_t a1, uint64_t a2, void *a3)
{
    void *rax; // = rax at entry
    void *rsi; // = rsi at entry
    uint64_t r10; // = r10 at entry
    void *v1, *v2;
    uint64_t v3;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = 102;
    local_10 = a2;
    v1 = (void *)((uint64_t)rax + 0xffffffffe6a9c3c2);
    *(uint32_u *)v1 = *(uint32_u *)v1 << 1;
    v2 = rsi - 53;
    *(uint8_t *)v2 = *(uint8_t *)v2 + (uint8_t)(a1 >> 8);
    v3 = (uint64_t)a3 + (r10 << 2) + 38;
    *(uint8_t *)v3 = *(uint8_t *)v3 | (uint8_t)(uint64_t)&local_10;
    return (uint8_t)(uint64_t)rax - 65;
}
