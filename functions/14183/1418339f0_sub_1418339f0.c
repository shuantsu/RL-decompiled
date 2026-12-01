/* sub_1418339f0 @ 0x1418339f0
 * 17 bytes, 5 blocks, 8 instructions; found by GapScan (Low confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1418339f0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418339f0 sub_1418339f0 (17 bytes)
// likely: the result (heuristic)
int32_t sub_1418339f0(uint64_t a1)
{
    uint32_t v1, v2, v3;

    v1 = 0;
    for (;;) {
        v2 = (uint32_t)a1 >> 1;
        if (v2 == 0) break;
        v3 = v1 + 1;
        if (v3 >= 32) {
            v1 = 0xffffffff;
            break;
        }
        a1 = v2;
        v1 = v3;
    }
    return v1;
}
