/* sub_141813ff0 @ 0x141813ff0
 * 383 bytes, 8 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141813ff0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141813ff0 sub_141813ff0 (383 bytes)
// likely: the result (heuristic)
int32_t sub_141813ff0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;
    uint64_t v5;
    void *v10;

    v1 = a2;
    if (a2 < 3) {
        v2 = 0;
        v3 = 0x9e3779b9;
        v4 = 0x9e3779b9;
    } else {
        v5 = a2 / 3;
        v2 = 0;
        v6 = 0x9e3779b9;
        v7 = 0x9e3779b9;
        for (;;) {
            v8 = v2 + *(uint32_u *)(a1 + 8);
            v1 = v1 - 3;
            v9 = v6 + *(uint32_u *)(a1 + 4);
            v10 = a1 + 12;
            v11 = (v7 + (*(uint32_u *)a1 - v8 - v9)) ^ (v8 >> 13);
            v12 = (v9 - v8 - v11) ^ (v11 << 8);
            v13 = (v8 - v12 - v11) ^ (v12 >> 13);
            v14 = (v11 - v13 - v12) ^ (v13 >> 12);
            v15 = (v12 - v13 - v14) ^ (v14 << 16);
            v16 = (v13 - v15 - v14) ^ (v15 >> 5);
            v17 = (v14 - v16 - v15) ^ (v16 >> 3);
            v18 = (v15 - v16 - v17) ^ (v17 << 10);
            v2 = (v16 - v18 - v17) ^ (v18 >> 15);
            if (v5 != 1) {
                a1 = v10;
                v6 = v18;
                v7 = v17;
                v5 = v5 - 1;
            } else {
                v3 = v18;
                a1 = v10;
                v4 = v17;
                break;
            }
        }
    }
    v19 = v2 + a2;
    if (v1 == 1) {
        v4 = v4 + *(uint32_u *)a1;
    } else if (v1 == 2) {
        v3 = v3 + *(uint32_u *)(a1 + 4);
        v4 = v4 + *(uint32_u *)a1;
    }
    v20 = (v4 - v19 - v3) ^ (v19 >> 13);
    v21 = (v3 - v19 - v20) ^ (v20 << 8);
    v22 = (v19 - v21 - v20) ^ (v21 >> 13);
    v23 = (v20 - v22 - v21) ^ (v22 >> 12);
    v24 = (v21 - v22 - v23) ^ (v23 << 16);
    v25 = (v22 - v24 - v23) ^ (v24 >> 5);
    v26 = (v23 - v25 - v24) ^ (v25 >> 3);
    v27 = (v24 - v25 - v26) ^ (v26 << 10);
    return (v25 - v27 - v26) ^ (v27 >> 15);
}
