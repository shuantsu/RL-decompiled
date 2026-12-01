/* sub_1410dc980 @ 0x1410dc980
 * 233 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1410dc980(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410dc980 sub_1410dc980 (233 bytes)
// likely: the result (heuristic)
int32_t sub_1410dc980(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v3, v13;

    v1 = a1 / 3;
    if (a1 != v1 * 3) {
        v2 = a1;
        v3 = 1;
        v4 = 0;
    } else {
        v5 = v1;
        v3 = 1;
        v4 = 0;
        for (;;) {
            v3 = (uint32_t)(v3 * 3);
            v4 = v4 + 1;
            v6 = v5 / 3;
            if (v5 == v6 * 3) {
                v5 = v6;
            } else {
                v2 = v5;
                break;
            }
        }
    }
    if (((uint8_t)v2 & 3) != 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            v7 = v7 + 1;
            v8 = v2 >> 2;
            v3 = (uint32_t)(v3 << 2);
            if (((uint8_t)(v2 >> 2) & 3) == 0) {
                v2 = v8;
            } else {
                v2 = v8;
                break;
            }
        }
    }
    v9 = v2 / 5;
    if (v2 != v9 * 5) {
        v10 = 0;
    } else {
        v11 = v9;
        v10 = 0;
        for (;;) {
            v3 = (uint32_t)(v3 * 5);
            v10 = v10 + 1;
            v12 = v11 / 5;
            if (v11 == v12 * 5) {
                v11 = v12;
            } else {
                v2 = v11;
                break;
            }
        }
    }
    if (((uint8_t)v2 & 1) != 0) {
        v13 = 0;
    } else if (v7 == 0) {
        v13 = 0;
    } else {
        v3 = (uint32_t)v3 << 1;
        v13 = 1;
        v7 = v7 - 1;
    }
    return (uint32_t)(((uint32_t)v3 != a1) + v13) + v10 + v7 + v4;
}
