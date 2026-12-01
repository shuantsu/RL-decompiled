/* sub_14004f7f5 @ 0x14004f7f5
 * 37 bytes, 1 blocks, 13 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14004f817
 *   warning[unproven-stack] at 0x14004f819: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_14004f7f5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, rbx, rsi, r12, gs_base}; writes {rax, rdi, r12}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14004f7f5 sub_14004f7f5 (37 bytes)
// likely: the result (heuristic)
uint64_t sub_14004f7f5(void *a1, uint64_t a2)
{
    uint64_t rsi; // = rsi at entry
    void *rbx; // = rbx at entry
    uint64_t rax; // = rax at entry
    uint8_t v1;
    uint32_t v2;
    uint64_t local_10;
    uint64_t local_8;

    *(uint32_u *)a1 = *(uint32_u *)a1 ^ (uint32_t)rsi;
    local_8 = (uint64_t)rbx;
    v1 = *(uint8_t *)0x1552f3713;
    v2 = (uint32_t)rax + 0x404083f + ((uint8_t)a2 < v1);
    local_10 = (a2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)a2 - v1);
    __unknown("unlifted popfq mem=read", /*rsp*/ &local_10);
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((((uint8_t)v2 | 8) + 4) | 0x95);
}
