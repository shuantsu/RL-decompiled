/* sub_1412d9060 @ 0x1412d9060
 * 546 bytes, 13 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d9072 __chkstk
 *   0x1412d9115 sub_1412d8b90
 *   0x1412d91ed sub_1412d8b90
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412d9060(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412d8b90_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d9060 sub_1412d9060 (546 bytes)
// likely: that there is no result (heuristic)
void sub_1412d9060(void *a1, void *a2, uint32_t a3, struct s_1412d8b90_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v4, *v5, *v6, *v8, *v9, *v10, *v12, *v13, *v21, *v22, *v23, *v25, *v26, *v27, *v29, *v30;
    uint32_t v2, v7, v11, v14, v16, v24, v28, v31, v33;
    int32_t v3;
    uint8_t v15, v17, v18, v20, v32, v34, v36;
    uint64_t v19, v35;

    __chkstk();
    v1 = (void *)a6;
    v2 = a3;
    v3 = *(uint32_u *)v1;
    if (a3 == 0) {
        *(uint32_u *)v1 = v3;
        return;
    }
    v4 = (void *)a5;
    if (a7 == 0) {
        for (;;) {
            if (v3 == 0) {
                v5 = v4 + 1;
                v6 = v4 + 4;
                v7 = (uint32_t)*(uint8_t *)v6 << 24;
                v8 = v4 + 2;
                v9 = v4 + 3;
                v10 = v4 + 5;
                v11 = *(uint8_t *)v10;
                *(uint32_u *)&a5 = ((((uint32_t)*(uint8_t *)v4 << 8) | *(uint8_t *)v5) << 16) | ((uint32_t)*(uint8_t *)v8 << 8) | *(uint8_t *)v9;
                v12 = v4 + 6;
                v13 = v4 + 7;
                *(uint32_u *)((uint8_t *)&a5 + 4) = ((uint32_t)*(uint8_t *)v12 << 8) | *(uint8_t *)v13 | (v7 | (v11 << 16));
                sub_1412d8b90(&a5, a4);
                v14 = a5;
                *(uint8_t *)v4 = (uint8_t)(v14 >> 24);
                *(uint8_t *)v5 = (uint8_t)(v14 >> 16);
                v15 = a5;
                *(uint8_t *)v8 = (uint8_t)(v14 >> 8);
                v16 = a5 >> 32;
                *(uint8_t *)v9 = v15;
                *(uint8_t *)v6 = (uint8_t)(v16 >> 24);
                *(uint8_t *)v10 = (uint8_t)(v16 >> 16);
                v17 = a5 >> 32;
                *(uint8_t *)v12 = (uint8_t)(v16 >> 8);
                *(uint8_t *)v13 = v17;
            }
            v18 = *(uint8_t *)a1;
            v19 = v3 + (uint64_t)v4;
            v20 = *(uint8_t *)v19;
            *(uint8_t *)v19 = v18;
            *(uint8_t *)a2 = v18 ^ v20;
            v3 = (uint32_t)(v3 + 1) & 7;
            if (v2 == 1) {
                *(uint32_u *)v1 = v3;
                return;
            }
            a1 = a1 + 1;
            a2 = a2 + 1;
            v2 = v2 - 1;
        }
    }
    v21 = a2;
    do {
        if (v3 == 0) {
            v22 = v4 + 1;
            v23 = v4 + 4;
            v24 = (uint32_t)*(uint8_t *)v23 << 24;
            v25 = v4 + 2;
            v26 = v4 + 3;
            v27 = v4 + 5;
            v28 = *(uint8_t *)v27;
            *(uint32_u *)&a5 = ((((uint32_t)*(uint8_t *)v4 << 8) | *(uint8_t *)v22) << 16) | ((uint32_t)*(uint8_t *)v25 << 8) | *(uint8_t *)v26;
            v29 = v4 + 6;
            v30 = v4 + 7;
            *(uint32_u *)((uint8_t *)&a5 + 4) = ((uint32_t)*(uint8_t *)v29 << 8) | *(uint8_t *)v30 | (v24 | (v28 << 16));
            sub_1412d8b90(&a5, a4);
            v31 = a5;
            *(uint8_t *)v4 = (uint8_t)(v31 >> 24);
            *(uint8_t *)v22 = (uint8_t)(v31 >> 16);
            v32 = a5;
            *(uint8_t *)v25 = (uint8_t)(v31 >> 8);
            v33 = a5 >> 32;
            *(uint8_t *)v26 = v32;
            *(uint8_t *)v23 = (uint8_t)(v33 >> 24);
            *(uint8_t *)v27 = (uint8_t)(v33 >> 16);
            v34 = a5 >> 32;
            *(uint8_t *)v29 = (uint8_t)(v33 >> 8);
            *(uint8_t *)v30 = v34;
        }
        v35 = v3 + (uint64_t)v4;
        v36 = *(uint8_t *)(a1 - (uint64_t)a2 + (uint64_t)v21) ^ *(uint8_t *)v35;
        *(uint8_t *)v21 = v36;
        *(uint8_t *)v35 = v36;
        v3 = (uint32_t)(v3 + 1) & 7;
        v21 = v21 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    *(uint32_u *)v1 = v3;
    return;
}
