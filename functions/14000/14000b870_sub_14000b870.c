/* sub_14000b870 @ 0x14000b870
 * 107 bytes, 4 blocks, 33 instructions; found by GapScan (Low confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14000b870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14000b870 sub_14000b870 (107 bytes)
// likely: the result (heuristic)
uint64_t sub_14000b870(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8;
    uint64_t v6, v9, v10;

    rdtsc(&v1, (void *)0);
    *(uint32_u *)a1 = *(uint32_u *)a1;
    rdtsc(&v2, (void *)0);
    v3 = v2 - v1;
    v4 = v2;
    v5 = v3;
    v6 = a2;
    for (;;) {
        *(uint32_u *)a1 = *(uint32_u *)a1 + v3;
        if (a3 == 1) break;
        rdtsc(&v7, (void *)0);
        v8 = v7 - v4;
        v9 = v8 != v5;
        v10 = v6 - v9;
        if (v6 == v9) {
            v6 = v10;
            break;
        }
        a1 = a1 + (v9 << 2);
        v3 = v8;
        a3 = a3 - 1;
        v4 = v7;
        v5 = v8;
        v6 = v10;
    }
    return a2 - v6;
}
