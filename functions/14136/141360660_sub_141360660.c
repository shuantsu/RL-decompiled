/* sub_141360660 @ 0x141360660
 * 181 bytes, 10 blocks, 52 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_141360660(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i16 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141360660 sub_141360660 (181 bytes)
// likely: the result (heuristic)
uint64_t sub_141360660(void *a1, void *a2, uint32_t a3, uint16_t a4)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4;

    v1 = a3 & 3;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) goto L_b6;
            *(uint16_u *)a1 = *(uint16_u *)a2 + a4;
            a2 = a2 + 2;
            a1 = a1 + 2;
        }
        *(uint16_u *)a1 = *(uint16_u *)a2 + a4;
        a2 = a2 + 2;
        a1 = a1 + 2;
    }
    *(uint16_u *)a1 = *(uint16_u *)a2 + a4;
    a2 = a2 + 2;
    a1 = a1 + 2;
L_b6:
    v2 = (void *)((uint64_t)a3 & 0xfffffffc);
    v3 = (uint64_t)a2 + ((uint64_t)v2 << 1);
    if ((uint64_t)a2 < v3) {
        v4 = (uint64_t)a2 - (uint64_t)a1 - 4;
        v5 = a1 + 4;
        v6 = a2 + 4;
        do {
            v2 = v5 + 8;
            *(uint16_u *)(v5 - 4) = *(uint16_u *)(v5 + v4) + a4;
            *(uint16_u *)(v5 - 2) = *(uint16_u *)(v6 - 2) + a4;
            *(uint16_u *)v5 = *(uint16_u *)v6 + a4;
            *(uint16_u *)(v5 + 2) = *(uint16_u *)(v6 + 2) + a4;
            v5 = v2;
            v6 = v6 + 8;
        } while (v4 + (uint64_t)v5 < v3);
    }
    return (uint64_t)v2;
}
