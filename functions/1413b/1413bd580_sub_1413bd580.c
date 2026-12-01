/* sub_1413bd580 @ 0x1413bd580
 * 244 bytes, 26 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413bd580(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413bd580 sub_1413bd580 (244 bytes)
// likely: the result (heuristic)
int8_t sub_1413bd580(void *a1, void *a2)
{
    uint64_t v1, v2;
    int32_t v3, v4, v6, v7;
    bool v5;
    int64_t v8, v9;
    int8_t v10;
    uint8_t v11, v15;
    uint32_t v12, v13, v14;

    v1 = *(uint64_u *)a2 & 0xfffffffffffffffc;
    v2 = *(uint64_u *)a1 & 0xfffffffffffffffc;
    v3 = *(uint32_u *)v1 - 1;
    v4 = *(uint32_u *)v2 - 1;
    v5 = v4 < 0;
    if ((v5 || v3 <= -1) && v4 != v3) {
        return 0;
    }
    if (v5) {
        v6 = v3;
        v7 = v4;
    } else {
        v8 = v3;
        v9 = v4;
        v7 = v4;
        v6 = v3;
        while (v8 >= 0) {
            v10 = *(uint8_t *)(v2 + v9 + 12);
            if (v10 == 92 || v10 == 47) {
                v11 = *(uint8_t *)(v1 + v8 + 12);
                if (v11 == 92 || v11 == 47) {
                    return 1;
                }
            }
            if ((uint32_t)((int32_t)v10 - 65) > 25) {
                v12 = v10;
            } else {
                v12 = (int32_t)v10 + 32;
            }
            v13 = *(int8_t *)(v1 + v8 + 12);
            if (v13 - 65 > 25) {
                v14 = v13;
            } else {
                v14 = v13 + 32;
            }
            if (v12 != v14) {
                return 0;
            }
            v7 = v7 - 1;
            v6 = v6 - 1;
            v9 = v9 - 1;
            if (v9 <= -1) break;
            v8 = v8 - 1;
        }
    }
    if (v6 == v7) {
        return 1;
    }
    if (v6 >= v7) {
        v15 = *(uint8_t *)(v6 + v1 + 12);
    } else {
        v15 = *(uint8_t *)(v7 + v2 + 12);
    }
    if (v15 == 92 || v15 == 47) {
        return 1;
    }
    return 0;
}
