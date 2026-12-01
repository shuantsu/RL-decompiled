/* sub_14175cbb0 @ 0x14175cbb0
 * 35 bytes, 5 blocks, 13 instructions; found by GapScan (Low confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14175cbb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14175cbb0 sub_14175cbb0 (35 bytes)
// likely: the result (heuristic)
int32_t sub_14175cbb0(uint64_t a1, void *a2)
{
    void *v1;
    int64_t v2;

    v1 = a2;
    v2 = 0;
    while (*(uint32_u *)(v1 + (a1 - (uint64_t)a2)) == *(uint32_u *)v1) {
        v2 = v2 + 1;
        if (v2 >= 3) {
            return 1;
        }
        v1 = v1 + 4;
    }
    return 0;
}
