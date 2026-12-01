/* sub_140397970 @ 0x140397970
 * 102 bytes, 12 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140397970(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140397970 sub_140397970 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140397970(void *a1)
{
    void *v1, *v3;
    uint16_t v2, v4;

    for (;;) {
        v1 = *(ptr_u *)a1;
        v2 = *(uint16_u *)v1;
        if (v2 == 32) {
            *(ptr_u *)a1 = v1 + 2;
        } else if (((v2 - 9) & 0xfffa) != 0 || v2 == 14) {
            if (v2 != 59) {
                return;
            }
            v3 = v1 + 2;
            for (;;) {
                v4 = *(uint16_u *)v1;
                if (v4 == 10 || v4 == 13) break;
                *(ptr_u *)a1 = v3;
                if (*(uint16_u *)v3 != 0) {
                    v1 = v1 + 2;
                    v3 = v3 + 2;
                } else {
                    break;
                }
            }
        } else {
            *(ptr_u *)a1 = v1 + 2;
        }
    }
}
