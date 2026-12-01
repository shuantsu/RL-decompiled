/* sub_1412b0cf0 @ 0x1412b0cf0
 * 306 bytes, 18 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * interface:
 *   signature: void sub_1412b0cf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412b0cf0 sub_1412b0cf0 (306 bytes)
// likely: that there is no result (heuristic)
void sub_1412b0cf0(void *a1, uint64_t a2)
{
    int64_t v1;
    int32_t v2, v3, v7, v14, v15, v16;
    void *v4, *v9;
    uint64_t v5, v6;
    bool v8;
    int8_t v10, v11;
    uint8_t v12;
    uint32_t v13;

    v1 = 0;
    v2 = 0;
    do {
        v3 = v2 + 1;
        *(uint8_t *)(a1 + v1) = (*(uint8_t *)((v1 >> 3) + a2) >> ((uint8_t)v2 & 7)) & 1;
        v1 = v1 + 1;
        v2 = v3;
    } while (v2 < 256);
    v4 = a1;
    v5 = 0;
    do {
        if (*(uint8_t *)v4 == 0) goto continue_b16;
        v6 = 1;
        do {
            v7 = v6 + v5;
            v8 = v7 > 255;
            if (v8) break;
            v9 = a1 + v7;
            v10 = *(uint8_t *)v9;
            if (v10 == 0) goto continue_b15;
            v11 = *(uint8_t *)v4;
            v12 = (uint8_t)v6 & 0x1f;
            v13 = shl32((uint32_t)v10, v12);
            if ((int32_t)(v11 + v13) > 15) {
                if ((int32_t)(v11 - v13) < -15) break;
                *(uint8_t *)v4 = v11 - shl8((uint8_t)v10, v12);
                if (v8) goto continue_b15;
                v14 = v7;
                while (*(uint8_t *)v9 != 0) {
                    *(uint8_t *)v9 = 0;
                    v9 = v9 + 1;
                    if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= 256) goto continue_b15;
                    v14 = v14 + 1;
                }
                *(uint8_t *)(a1 + v14) = 1;
            } else {
                *(uint8_t *)v4 = shl8((uint8_t)v10, v12) + v11;
                *(uint8_t *)v9 = 0;
            }
        continue_b15:
            v15 = (uint32_t)v6 + 1;
            v6 = (uint32_t)v15;
        } while (v15 < 7);
    continue_b16:
        v16 = (uint32_t)v5 + 1;
        v4 = v4 + 1;
        v5 = (uint32_t)v16;
    } while (v16 < 256);
    return;
}
