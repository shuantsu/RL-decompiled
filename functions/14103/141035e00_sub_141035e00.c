/* sub_141035e00 @ 0x141035e00
 * 637 bytes, 13 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141035e00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410356e0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141035e00 sub_141035e00 (637 bytes)
// likely: the result (heuristic)
int8_t sub_141035e00(void *a1, void *a2, int32_t a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v10, v11;
    void *v2, *v4, *v5, *v6, *v14, *v17, *v19;
    float v3, v7, v15, v16, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34;
    uint32_t v8, v35;
    bool v9;
    uint8_t v12, v36;
    uint64_t v13;

    v1 = a5;
    v2 = a2 + ((int64_t)a3 << 3);
    v3 = *(float_u *)v2;
    v4 = a2 + ((int64_t)v1 << 3);
    v5 = a2 + ((int64_t)a4 << 3);
    v6 = v2 + 4;
    v7 = (*(float_u *)(v4 + 4) - *(float_u *)v6) * (*(float_u *)v5 - v3) - (*(float_u *)(v5 + 4) - *(float_u *)v6) * (*(float_u *)v4 - v3);
    if (f32_lessgreater(v7, 0.0f)) {
        v8 = *(uint32_u *)a1;
        v9 = v7 >= 0.0f;
        v10 = v9 ? a4 : v1;
        v11 = v9 ? v1 : a4;
        v12 = 0;
        if (v8 == 0) {
            return v12;
        }
        v13 = 0;
        while (v12 == 0) {
            if ((uint32_t)v13 != (uint32_t)a3 && (uint32_t)v13 != (uint32_t)v10 && (uint32_t)v13 != (uint32_t)v11) {
                v14 = a2 + (v13 << 3);
                v15 = *(float_u *)v14;
                v16 = *(float_u *)(v14 + 4);
                v17 = a2 + ((int64_t)v10 << 3);
                v18 = *(float_u *)v17;
                v19 = a2 + ((int64_t)v11 << 3);
                v20 = *(float_u *)v19;
                v21 = *(float_u *)(v17 + 4);
                v22 = *(float_u *)(v19 + 4);
                v23 = v15 * v15;
                v24 = v21 - v16;
                v25 = v18 - v15;
                v26 = v22 - v16;
                v27 = v16 * v16;
                v28 = v20 - v15;
                v29 = *(float_u *)v6;
                v30 = v3 - v15;
                v31 = v29 - v16;
                v32 = v18 * v18 - v23 + v21 * v21 - v27;
                v33 = v20 * v20 - v23 + v22 * v22 - v27;
                v34 = v3 * v3 - v23 + v29 * v29 - v27;
                v12 = v31 * v32 * v28 + v24 * v30 * v33 + v25 * v34 * v26 - (v34 * v24 * v28 + v25 * v31 * v33 + v32 * v30 * v26) > 0.01f;
            }
            v35 = (uint32_t)v13 + 1;
            if (v35 >= v8) break;
            v13 = v35;
        }
        v36 = v12;
    } else {
        v36 = 1;
    }
    return v36;
}
