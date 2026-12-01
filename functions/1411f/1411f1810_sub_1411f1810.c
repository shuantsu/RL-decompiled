/* sub_1411f1810 @ 0x1411f1810
 * 109 bytes, 6 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411f1810(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f1810 sub_1411f1810 (109 bytes)
// likely: the result (heuristic)
int32_t sub_1411f1810(void *a1)
{
    uint8_t v1, v8;
    uint32_t v2, v4, v5, v6, v7, v9;
    int8_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)a1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v1;
        v4 = 256;
        v5 = 0;
        do {
            a1 = a1 + 1;
            v6 = v3 | v4;
            v7 = ((v6 >> 2) ^ v6) & 0xf;
            v8 = *(uint8_t *)a1;
            v9 = ((uint32_t)lshr64((uint64_t)v5, (uint8_t)(32 - v7)) | shl32(v5, (uint8_t)v7)) ^ (v6 * v6);
            v3 = v8;
            v4 = v4 + 256;
            v5 = v9;
        } while (v3 != 0);
        v2 = v9 ^ (v9 >> 16);
    }
    return v2;
}
