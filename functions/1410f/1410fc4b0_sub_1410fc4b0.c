/* sub_1410fc4b0 @ 0x1410fc4b0
 * 605 bytes, 25 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410fc4b0(f32 a0@xmm0, f32 a1@xmm1, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1}; writes {rax, xmm0}; preserves {r8, r9, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410fc4b0 sub_1410fc4b0 (605 bytes)
// likely: that there is no result (heuristic)
void sub_1410fc4b0(float a1, float a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v14, *v17, *v22, *v27, *v31;
    uint32_t v2, v3, v4, v8, v9, v11, v12, v15, v16, v18, v19, v20, v21, v24, v26, v28, v30, v32, v33;
    bool v6;
    uint64_t v7, v10, v13, v23, v25, v29;

    v1 = (void *)a5;
    v2 = a3 + 7;
    v3 = v2 >> 3;
    v4 = 0;
    do {
        v5 = v1 + ((uint64_t)((v3 * v4) << 3) << 2);
        v6 = (uint32_t)a3 < 4;
        if (v6) {
            if ((uint32_t)a3 == 0) goto continue_b11;
            v7 = 0;
            v8 = v2 & 0xfffffff8;
            v9 = 0;
            v10 = v4;
        } else {
            v11 = a3 - 3;
            v10 = v4;
            v12 = v2 & 0xfffffff8;
            v13 = 2;
            v14 = v5 + 8;
            v15 = 0;
            do {
                v16 = v15 + 4;
                *(float_u *)(v14 - 8) = a1 * *(float_u *)(a4 + ((((v3 * v15) << 3) + v10) << 2));
                *(float_u *)(v14 - 4) = a1 * *(float_u *)(a4 + (((uint32_t)(v13 - 1) * v12 + v10) << 2));
                *(float_u *)v14 = a1 * *(float_u *)(a4 + ((v12 * (uint32_t)v13 + v10) << 2));
                *(float_u *)(v14 + 4) = a1 * *(float_u *)(a4 + (((uint32_t)(v13 + 1) * v12 + v10) << 2));
                v13 = (uint32_t)v13 + 4;
                v14 = v14 + 16;
                v15 = v16;
            } while (v15 < v11);
            if (v16 >= (uint32_t)a3) goto continue_b11;
            v7 = (uint64_t)(((v11 - 1) >> 2) + 1) << 2;
            v8 = v12;
            v9 = v16;
        }
        v17 = v5 + (v7 << 2);
        do {
            v18 = v9 + 1;
            *(float_u *)v17 = a1 * *(float_u *)(a4 + ((v8 * v9 + v10) << 2));
            v17 = v17 + 4;
            v9 = v18;
        } while (v9 < (uint32_t)a3);
    continue_b11:
        v19 = v4 + 1;
        v4 = v19;
    } while (v4 < ((uint32_t)a3 >> 1) + 1);
    v20 = v2 & 0xfffffff8;
    v21 = v19;
    do {
        v22 = v1 + ((uint64_t)(v20 * v21) << 2);
        if (v6) {
            if ((uint32_t)a3 == 0) goto continue_b23;
            v23 = 0;
            v24 = 0;
            v25 = v21;
        } else {
            v26 = a3 - 3;
            v25 = v21;
            v27 = v22 + 8;
            v28 = 0;
            v29 = 2;
            do {
                v30 = v28 + 4;
                *(float_u *)(v27 - 8) = a2 * *(float_u *)(a4 + ((v20 * v28 + v25) << 2));
                *(float_u *)(v27 - 4) = a2 * *(float_u *)(a4 + (((uint32_t)(v29 - 1) * v20 + v25) << 2));
                *(float_u *)v27 = a2 * *(float_u *)(a4 + ((v20 * (uint32_t)v29 + v25) << 2));
                *(float_u *)(v27 + 4) = a2 * *(float_u *)(a4 + (((uint32_t)(v29 + 1) * v20 + v25) << 2));
                v27 = v27 + 16;
                v28 = v30;
                v29 = (uint32_t)v29 + 4;
            } while (v28 < v26);
            if (v30 >= (uint32_t)a3) goto continue_b23;
            v23 = (uint64_t)(((v26 - 1) >> 2) + 1) << 2;
            v24 = v30;
        }
        v31 = v22 + (v23 << 2);
        do {
            v32 = v24 + 1;
            *(float_u *)v31 = a2 * *(float_u *)(a4 + ((v20 * v24 + v25) << 2));
            v31 = v31 + 4;
            v24 = v32;
        } while (v24 < (uint32_t)a3);
    continue_b23:
        v33 = v21 + 1;
        v21 = v33;
    } while (v21 < (uint32_t)a3);
    return;
}
