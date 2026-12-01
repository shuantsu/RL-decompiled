/* sub_1412d2e30 @ 0x1412d2e30
 * 335 bytes, 16 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412d2e30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412d2e30 sub_1412d2e30 (335 bytes)
// likely: that there is no result (heuristic)
void sub_1412d2e30(void *a1, void *a2)
{
    void *v1, *v2, *v23, *v25, *v26, *v28;
    int32_t v3, v5, v6, v9, v10, v14, v15, v18, v19, v22;
    uint32_t v4, v8, v12, v13, v17, v21, v24, v27, v29;
    uint64_t v7, v11, v16, v20;

    v1 = a1 + 192;
    v2 = a2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)v1;
        if (v4 != 0) {
            v5 = 0x10001;
            v6 = v4;
            v7 = 1;
            v8 = 0;
            for (;;) {
                v9 = v5 % v6;
                v10 = (v5 - v9) / v6;
                if (v9 == 0) break;
                v5 = v6;
                v6 = v9;
                v11 = v8 - v10 * (uint32_t)v7;
                v8 = v7;
                v7 = v11;
            }
            v12 = (int32_t)v7 > -1 ? (uint32_t)v7 : (uint32_t)(v7 + 0x10001);
        } else {
            v12 = 0;
        }
        *(uint32_u *)v2 = v12;
        *(uint32_u *)(v2 + 4) = (uint16_t)-*(uint32_u *)(v1 + 8);
        *(uint32_u *)(v2 + 8) = (uint16_t)-*(uint32_u *)(v1 + 4);
        v13 = *(uint32_u *)(v1 + 12);
        if (v13 != 0) {
            v14 = 0x10001;
            v15 = v13;
            v16 = 1;
            v17 = 0;
            for (;;) {
                v18 = v14 % v15;
                v19 = (v14 - v18) / v15;
                if (v18 == 0) break;
                v14 = v15;
                v15 = v18;
                v20 = v17 - v19 * (uint32_t)v16;
                v17 = v16;
                v16 = v20;
            }
            v21 = (int32_t)v16 > -1 ? (uint32_t)v16 : (uint32_t)(v16 + 0x10001);
        } else {
            v21 = 0;
        }
        *(uint32_u *)(v2 + 12) = v21;
        if (v3 == 8) break;
        *(uint32_u *)(v2 + 16) = *(uint32_u *)(v1 - 8);
        v22 = v3 + 1;
        *(uint32_u *)(v2 + 20) = *(uint32_u *)(v1 - 4);
        v1 = v1 - 24;
        v2 = v2 + 24;
        v3 = v22;
    } while (v3 < 9);
    v23 = a2 + 4;
    v24 = *(uint32_u *)v23;
    v25 = a2 + 8;
    *(uint32_u *)v23 = *(uint32_u *)v25;
    v26 = a2 + 200;
    v27 = *(uint32_u *)v26;
    *(uint32_u *)v25 = v24;
    v28 = a2 + 196;
    v29 = *(uint32_u *)v28;
    *(uint32_u *)v28 = v27;
    *(uint32_u *)v26 = v29;
    return;
}
