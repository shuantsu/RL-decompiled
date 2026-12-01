/* sub_14116b2c0 @ 0x14116b2c0
 * 43 bytes, 4 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14116b2c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14116b2c0 sub_14116b2c0 (43 bytes)
// likely: that there is no result (heuristic)
void sub_14116b2c0(void *a1, int64_t a2, void *a3, void *a4)
{
    int32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    if (a2 >= 1) {
        v1 = 0;
        do {
            v2 = v1 + 1;
            v3 = (uint64_t)*(uint8_t *)a1 << 2;
            v4 = a3 + v3;
            *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
            v5 = a4 + v3;
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
            a1 = a1 + 1;
            v1 = v2;
        } while (v1 < a2);
    }
    return;
}
