/* sub_141143e20 @ 0x141143e20
 * 279 bytes, 7 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141143e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141143e20 sub_141143e20 (279 bytes)
// likely: that there is no result (heuristic)
void sub_141143e20(void *a1, void *a2, uint64_t a3, int64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    int32_t v2;
    void *v3, *v5, *v13, *v16;
    uint8_t v4, v6, v15;
    uint64_t v7, v8, v9, v10, v11, v12, v14, v17, v18, v19, v20, v21, v22;

    v1 = a6;
    v2 = a5;
    if (a4 == 0) {
        return;
    }
    *(uint32_u *)a1 = *(uint32_u *)a1 + (uint32_t)a4;
    v3 = a2 + a3;
    v4 = *(uint8_t *)v3;
    v5 = a2 - v2;
    v6 = v4 - *(uint8_t *)(v5 + a3);
    v7 = (uint64_t)a1 + ((uint64_t)v4 << 2) + 4;
    *(uint32_u *)v7 = *(uint32_u *)v7 + v1;
    v8 = (uint64_t)a1 + ((uint64_t)v6 << 2) + 1028;
    *(uint32_u *)v8 = *(uint32_u *)v8 + v1;
    v9 = (uint64_t)a1 + ((((uint64_t)((uint32_t)a3 & 3) << 8) + v6) << 2) + 0x4c04;
    *(uint32_u *)v9 = *(uint32_u *)v9 + v1;
    v10 = a3 + 1;
    v11 = (uint64_t)a1 + ((((uint64_t)((uint32_t)a3 & 0xf) << 8) + v6) << 2) + 0x5c04;
    *(uint32_u *)v11 = *(uint32_u *)v11 + v1;
    v12 = (uint64_t)a1 + ((((uint64_t)*(uint8_t *)(v3 - 1) >> 4 << 8) + v4) << 2) + 3076;
    *(uint32_u *)v12 = *(uint32_u *)v12 + v1;
    if (a4 >= 2) {
        v13 = v5 + v10;
        v14 = a4 - 1;
        do {
            v15 = *(uint8_t *)(v13 + v2);
            v16 = v13 + 1;
            v17 = (uint64_t)a1 + ((uint64_t)v15 << 2) + 4;
            *(uint32_u *)v17 = *(uint32_u *)v17 + v1;
            v18 = (uint8_t)(v15 - *(uint8_t *)v13);
            v19 = (uint64_t)a1 + (v18 << 2) + 2052;
            *(uint32_u *)v19 = *(uint32_u *)v19 + v1;
            v20 = (uint64_t)a1 + ((((uint64_t)((uint32_t)v10 & 3) << 8) + v18) << 2) + 0x4c04;
            *(uint32_u *)v20 = *(uint32_u *)v20 + v1;
            v21 = (uint64_t)a1 + ((((uint64_t)((uint32_t)v10 & 0xf) << 8) + v18) << 2) + 0x5c04;
            *(uint32_u *)v21 = *(uint32_u *)v21 + v1;
            v22 = (uint64_t)a1 + ((((uint64_t)*(uint8_t *)(v16 + v2 - 2) >> 4 << 8) + v15) << 2) + 3076;
            *(uint32_u *)v22 = *(uint32_u *)v22 + v1;
            v13 = v16;
            v10 = v10 + 1;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    return;
}
