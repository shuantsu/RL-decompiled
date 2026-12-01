/* sub_140398900 @ 0x140398900
 * 110 bytes, 14 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_140398900(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140398900 sub_140398900 (110 bytes)
// likely: the result (heuristic)
void *sub_140398900(void *a1)
{
    uint16_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint16_u *)a1;
    if (v1 != 34) {
        v2 = v1;
    } else {
        a1 = a1 + 2;
        v3 = *(uint16_u *)a1;
        if (v3 != 0) {
            v4 = v3;
            while (v4 != 34) {
                a1 = a1 + 2;
                v5 = *(uint16_u *)a1;
                if (v5 == 0) break;
                v4 = v5;
            }
        }
        if (*(uint16_u *)a1 == 0) goto L_b10;
        a1 = a1 + 2;
        v2 = *(uint16_u *)a1;
    }
    if (v2 != 0) {
        v6 = *(uint16_u *)a1;
        while (v6 != 32) {
            a1 = a1 + 2;
            v7 = *(uint16_u *)a1;
            if (v7 == 0) break;
            v6 = v7;
        }
    }
L_b10:
    while (*(uint16_u *)a1 == 32) {
        a1 = a1 + 2;
    }
    return a1;
}
