/* sub_14173d1f0 @ 0x14173d1f0
 * 75 bytes, 6 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14173d1f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14173d1f0 sub_14173d1f0 (75 bytes)
// likely: that there is no result (heuristic)
void sub_14173d1f0(void *a1, void *a2)
{
    uint32_t v1, v2, v5, v6;
    void *v3;
    uint8_t v4;

    v1 = 0;
    v2 = 0;
    for (;;) {
        *(uint32_u *)a2 = v1 << 7;
        v3 = *(ptr_u *)a1;
        v4 = *(uint8_t *)v3;
        *(ptr_u *)a1 = v3 + 1;
        v5 = ((uint32_t)v4 & 0x7f) | *(uint32_u *)a2;
        *(uint32_u *)a2 = v5;
        if (v4 < 128) break;
        v6 = v2 + 1;
        if (v6 >= 4) {
            if (v2 != 3) break;
            *(uint32_u *)a2 = 0xffffffff;
            break;
        }
        v1 = v5;
        v2 = v6;
    }
    return;
}
