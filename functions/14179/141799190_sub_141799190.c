/* sub_141799190 @ 0x141799190
 * 42 bytes, 3 blocks, 15 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141799190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141799190 sub_141799190 (42 bytes)
// likely: that there is no result (heuristic)
void sub_141799190(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a1;
    v2 = v1 % a2;
    if (v2 != 0) {
        *(uint64_u *)a1 = v1 - v2 + a2;
    }
    *(uint64_u *)a1 = a2 * a3 + *(uint64_u *)a1;
    return;
}
