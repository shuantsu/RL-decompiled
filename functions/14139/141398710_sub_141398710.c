/* sub_141398710 @ 0x141398710
 * 133 bytes, 14 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141398710(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416ba660_33 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141398710 sub_141398710 (133 bytes)
// likely: the result (heuristic)
uint64_t sub_141398710(void *a1, int64_t a2)
{
    int32_t v1, v5;
    uint64_t v2, v4, v8, v9, v10;
    uint16_t v3, v6, v7, v11;

    if (a2 != -1) {
        if (a2 < 1) {
            return 0;
        }
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(uint16_u *)a1;
            if (v3 > 127) {
                v4 = (uint64_t)(v3 > 2047) + 2;
            } else {
                v4 = 1;
            }
            v5 = v1 + 1;
            v2 = v2 + v4;
            a1 = a1 + 2;
            v1 = v5;
        } while (v1 < a2);
        return v2;
    }
    v6 = *(uint16_u *)a1;
    if (v6 == 0) {
        return 0;
    }
    v7 = v6;
    v8 = 0;
    v9 = 0;
    do {
        if (v7 > 127) {
            v10 = (uint64_t)(v7 > 2047) + 2;
        } else {
            v10 = 1;
        }
        v8 = v8 + 1;
        v9 = v9 + v10;
        v11 = *(uint16_u *)(a1 + (v8 << 1));
        v7 = v11;
    } while (v7 != 0);
    return v9;
}
