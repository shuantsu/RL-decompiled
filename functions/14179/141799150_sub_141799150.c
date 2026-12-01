/* sub_141799150 @ 0x141799150
 * 47 bytes, 3 blocks, 16 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141799150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141799150 sub_141799150 (47 bytes)
// likely: the result (heuristic)
uint64_t sub_141799150(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)a1;
    v2 = v1 / a2;
    v3 = v1 % a2;
    if (v3 != 0) {
        *(uint64_u *)a1 = v1 - v3 + a2;
    }
    *(uint64_u *)a1 = *(uint64_u *)a1 + (v1 != 0 ? a3 : a3 + 1) * a2;
    return v2;
}
