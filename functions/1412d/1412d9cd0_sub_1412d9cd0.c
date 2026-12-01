/* sub_1412d9cd0 @ 0x1412d9cd0
 * 183 bytes, 1 blocks, 62 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412d9cd0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412d9cd0 sub_1412d9cd0 (183 bytes)
// likely: that there is no result (heuristic)
void sub_1412d9cd0(void *a1)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28;
    uint16_t v30;

    v1 = a1 + 15;
    v2 = (uint32_t)*(uint8_t *)v1 + 1;
    *(uint8_t *)v1 = v2;
    v3 = a1 + 14;
    v4 = (v2 >> 8) + *(uint8_t *)v3;
    *(uint8_t *)v3 = v4;
    v5 = a1 + 13;
    v6 = (v4 >> 8) + *(uint8_t *)v5;
    *(uint8_t *)v5 = v6;
    v7 = a1 + 12;
    v8 = (v6 >> 8) + *(uint8_t *)v7;
    *(uint8_t *)v7 = v8;
    v9 = a1 + 11;
    v10 = (v8 >> 8) + *(uint8_t *)v9;
    *(uint8_t *)v9 = v10;
    v11 = a1 + 10;
    v12 = (v10 >> 8) + *(uint8_t *)v11;
    *(uint8_t *)v11 = v12;
    v13 = a1 + 9;
    v14 = (v12 >> 8) + *(uint8_t *)v13;
    *(uint8_t *)v13 = v14;
    v15 = a1 + 8;
    v16 = (v14 >> 8) + *(uint8_t *)v15;
    *(uint8_t *)v15 = v16;
    v17 = a1 + 7;
    v18 = (v16 >> 8) + *(uint8_t *)v17;
    *(uint8_t *)v17 = v18;
    v19 = a1 + 6;
    v20 = (v18 >> 8) + *(uint8_t *)v19;
    *(uint8_t *)v19 = v20;
    v21 = a1 + 5;
    v22 = (v20 >> 8) + *(uint8_t *)v21;
    *(uint8_t *)v21 = v22;
    v23 = a1 + 4;
    v24 = (v22 >> 8) + *(uint8_t *)v23;
    *(uint8_t *)v23 = v24;
    v25 = a1 + 3;
    v26 = (v24 >> 8) + *(uint8_t *)v25;
    *(uint8_t *)v25 = v26;
    v27 = a1 + 2;
    v28 = (v26 >> 8) + *(uint8_t *)v27;
    *(uint8_t *)v27 = v28;
    v29 = a1 + 1;
    v30 = (v28 >> 8) + *(uint8_t *)v29;
    *(uint8_t *)v29 = v30;
    *(uint8_t *)a1 = *(uint8_t *)a1 + (uint8_t)(v30 >> 8);
    return;
}
