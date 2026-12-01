/* sub_140017081 @ 0x140017081
 * 5 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140017081(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140017081 sub_140017081 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140017081(uint64_t a1, void *a2)
{
    uint64_t rax; // = rax at entry
    int64_t v1;

    v1 = (int64_t)(((uint64_t)(uint32_t)(uint64_t)a2 << 32) | (uint32_t)((rax & 0xffffffffffffff00) | ((uint8_t)rax ^ 0x2e))) / *(int32_u *)a2;
    if ((int32_t)v1 != v1) __trap("de");
    return;
}
