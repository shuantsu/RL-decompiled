/* sub_141131f20 @ 0x141131f20
 * 103 bytes, 7 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141131f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141131f20 sub_141131f20 (103 bytes)
// likely: that there is no result (heuristic)
void sub_141131f20(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    void *v3, *v4;

    if ((int64_t)a3 >= 16) {
        v1 = a3 >> 4;
        v2 = v1;
        for (;;) {
            v3 = a2 + 16;
            *(uint128_u *)a1 = v_sub8x16(*(uint128_u *)a2, *(uint128_u *)(a2 - a4));
            a1 = a1 + 16;
            if (v2 != 1) {
                a2 = v3;
                v2 = v2 - 1;
            } else {
                a3 = a3 + (-v1 << 4);
                a2 = v3;
                break;
            }
        }
    }
    v4 = a2;
    while (a3 != 0) {
        *(uint8_t *)(a1 - (uint64_t)a2 + (uint64_t)v4) = *(uint8_t *)v4 - *(uint8_t *)(v4 - a4);
        v4 = v4 + 1;
        a3 = a3 - 1;
    }
    return;
}
