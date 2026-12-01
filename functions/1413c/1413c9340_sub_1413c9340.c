/* sub_1413c9340 @ 0x1413c9340
 * 176 bytes, 16 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i16@rax sub_1413c9340(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c9340 sub_1413c9340 (176 bytes)
// likely: the result (heuristic)
int16_t sub_1413c9340(uint64_t a1, void *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v4;
    uint16_t v2;
    int32_t v3, v8;
    uint8_t v5, v6, v7;

    v1 = *(uint64_u *)a2;
    if (a4 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint64_u *)a2;
            if (v4 >= a3) break;
            v5 = *(uint8_t *)v4;
            v6 = v5 - 48;
            if (v6 >= 10 && (uint8_t)(v5 - 65) >= 6 && (uint8_t)(v5 - 97) > 5) break;
            *(uint64_u *)a2 = v4 + 1;
            if (v6 > 9) {
                if ((uint8_t)(v5 - 65) > 5) {
                    if ((uint8_t)(v5 - 97) > 5) {
                        v7 = 0;
                    } else {
                        v7 = v5 - 87;
                    }
                } else {
                    v7 = v5 - 55;
                }
            } else {
                v7 = v6;
            }
            v8 = v3 + 1;
            v2 = (v2 << 4) | v7;
            v3 = v8;
        } while (v3 < a4);
    }
    if ((int64_t)(*(uint64_u *)a2 - v1) < a4) {
        *(uint64_u *)a2 = v1;
    }
    return v2;
}
