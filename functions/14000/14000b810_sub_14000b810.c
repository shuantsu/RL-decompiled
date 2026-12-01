/* sub_14000b810 @ 0x14000b810
 * 70 bytes, 3 blocks, 22 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14000b810(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14000b810 sub_14000b810 (70 bytes)
// likely: the result (heuristic)
uint64_t sub_14000b810(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    rdtsc(&v1, (void *)0);
    *(uint32_u *)a1 = *(uint32_u *)a1;
    v2 = v1;
    v3 = a2;
    do {
        rdtsc(&v4, (void *)0);
        *(uint32_u *)a1 = *(uint32_u *)a1 + (v4 - v2);
        v2 = v4;
        a1 = a1 + 4;
        v3 = v3 - 1;
    } while (v3 != 0);
    return a2;
}
