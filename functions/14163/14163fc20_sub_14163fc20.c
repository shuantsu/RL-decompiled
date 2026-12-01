/* sub_14163fc20 @ 0x14163fc20
 * 103 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14163fc20(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14163fc20 sub_14163fc20 (103 bytes)
// likely: the result (heuristic)
uint64_t sub_14163fc20(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4, v7;
    void *v6;

    v1 = a2 + 1;
    if (v1 < 2) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v1 & 0xfffffffe;
        v6 = a1 + 40;
        v4 = 0;
        v3 = 0;
        v7 = (uint64_t)v1 >> 1;
        do {
            v4 = v4 + *(uint32_u *)(v6 - 16);
            v3 = v3 + *(uint32_u *)v6;
            v6 = v6 + 32;
            v7 = v7 - 1;
        } while (v7 != 0);
        if (v5 > (uint32_t)a2) {
            return v3 + v4 + 0;
        }
        v2 = v5;
    }
    return v3 + v4 + *(uint32_u *)(a1 + ((uint64_t)v2 << 4) + 24);
}
