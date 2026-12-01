/* sub_1400803f5 @ 0x1400803f5
 * 11 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400803f5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400803f5 sub_1400803f5 (11 bytes)
// likely: that there is no result (heuristic)
void sub_1400803f5(uint64_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *rax; // = rax at entry
    void *v1;

    v1 = (void *)((uint64_t)rax + 0xffffffff90909090);
    *(uint8_t *)v1 = *(uint8_t *)v1 + (uint8_t)a2;
    sub_140080400(a1, a2, a3, a4); return;
}
