/* sub_1408301e0 @ 0x1408301e0
 * 100 bytes, 9 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i16@rax sub_1408301e0(i64 a0@rcx (unused), i16 a1@rdx, i16 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1408301e0 sub_1408301e0 (100 bytes)
// likely: the result (heuristic)
uint16_t sub_1408301e0(uint64_t a1, uint16_t a2, uint16_t a3, int32_t a4)
{
    int32_t v1, v2, v5, v6, v7, v10;
    uint32_t v3, v4, v8, v9;

    if (a4 == 0) {
        return a2;
    }
    v1 = -a4;
    v2 = v1 < 0 ? a4 : v1;
    if (a2 <= a3) {
        v3 = a3;
        v4 = a2;
        v5 = v3 - v4;
        if (v5 < 32768) {
            v6 = v5;
            return a2 + (uint32_t)(v6 <= v2 ? v6 : v2);
        }
        v7 = v4 - v3 + 0x10000;
    } else {
        v8 = a2;
        v9 = a3;
        v10 = v8 - v9;
        if (v10 >= 32768) {
            v6 = v9 - v8 + 0x10000;
            return a2 + (uint32_t)(v6 <= v2 ? v6 : v2);
        }
        v7 = v10;
    }
    return a2 - (uint32_t)(v7 <= v2 ? v7 : v2);
}
