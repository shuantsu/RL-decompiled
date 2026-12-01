/* sub_141963a50 @ 0x141963a50
 * 641 bytes, 12 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141963a50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141963a50 sub_141963a50 (641 bytes)
// likely: the result (heuristic)
float sub_141963a50(uint64_t a1, void *a2, void *a3, int32_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2, v17, v19, v23, v25;
    void *v3, *v4, *v5, *v11, *v13, *v29, *v31, *v33, *v35, *v37, *v39;
    float v6, v7, v8, v9, v10, v12, v14, v15, v16, v18, v20, v21, v22, v24, v26, v27, v28, v30, v32, v34,
        v36, v38, v40, v41;

    v1 = a5;
    v2 = a4;
    v3 = a2 + (v2 << 4);
    v4 = a2 + ((int64_t)v1 << 4);
    v5 = a2 + ((v1 + (v2 << 1) + v2) << 2);
    v6 = *(float_u *)v5;
    v7 = (*(float_u *)v3 - *(float_u *)v4) / (v6 + v6);
    v8 = 1.0f / (f32_sqrt(v7 * v7 + 1.0f) + as_f32(as_u32(v7) & 0x7fffffff));
    if (!(v7 >= 0.0f)) {
        v8 = as_f32(as_u32(v8) ^ 0x80000000);
    }
    *(float_u *)v3 = v6 * v8 + *(float_u *)v3;
    v9 = 1.0f / f32_sqrt(v8 * v8 + 1.0f);
    v10 = v9 * v8;
    *(float_u *)v4 = *(float_u *)v4 - v8 * *(float_u *)v5;
    *(uint32_u *)(a2 + ((v2 + ((int64_t)v1 << 1) + v1) << 2)) = 0;
    *(uint32_u *)v5 = 0;
    if (a4 != 0 && v1 != 0) {
        v11 = a2 + ((int64_t)v1 << 2);
        v12 = *(float_u *)v11;
        v13 = a2 + (v2 << 2);
        v14 = *(float_u *)v13;
        v15 = v14 * v9 + v12 * v10;
        v16 = v12 * v9 - v14 * v10;
        *(float_u *)(a2 + v2 * 12) = v15;
        *(float_u *)v13 = v15;
        *(float_u *)(a2 + (int64_t)v1 * 12) = v16;
        *(float_u *)v11 = v16;
    }
    if (a4 != 1 && v1 != 1) {
        v17 = (uint64_t)a2 + ((int64_t)v1 << 2) + 12;
        v18 = *(float_u *)v17;
        v19 = (uint64_t)a2 + (v2 << 2) + 12;
        v20 = *(float_u *)v19;
        v21 = v20 * v9 + v18 * v10;
        v22 = v18 * v9 - v20 * v10;
        *(float_u *)(a2 + v2 * 12 + 4) = v21;
        *(float_u *)v19 = v21;
        *(float_u *)(a2 + (int64_t)v1 * 12 + 4) = v22;
        *(float_u *)v17 = v22;
    }
    if (a4 != 2 && v1 != 2) {
        v23 = (uint64_t)a2 + ((int64_t)v1 << 2) + 24;
        v24 = *(float_u *)v23;
        v25 = (uint64_t)a2 + (v2 << 2) + 24;
        v26 = *(float_u *)v25;
        v27 = v24 * v10 + v26 * v9;
        v28 = v24 * v9 - v26 * v10;
        *(float_u *)(a2 + v2 * 12 + 8) = v27;
        *(float_u *)v25 = v27;
        *(float_u *)(a2 + (int64_t)v1 * 12 + 8) = v28;
        *(float_u *)v23 = v28;
    }
    v29 = a3 + ((int64_t)v1 << 2);
    v30 = *(float_u *)v29;
    v31 = a3 + (v2 << 2);
    v32 = *(float_u *)v31;
    *(float_u *)v31 = v32 * v9 + v30 * v10;
    v33 = v29 + 12;
    v34 = *(float_u *)v33;
    *(float_u *)v29 = v30 * v9 - v32 * v10;
    v35 = v31 + 12;
    v36 = *(float_u *)v35;
    *(float_u *)v35 = v36 * v9 + v34 * v10;
    v37 = v29 + 24;
    v38 = *(float_u *)v37;
    *(float_u *)v33 = v34 * v9 - v36 * v10;
    v39 = v31 + 24;
    v40 = *(float_u *)v39;
    v41 = v38 * v10;
    *(float_u *)v39 = v40 * v9 + v41;
    *(float_u *)v37 = v38 * v9 - v40 * v10;
    return v41;
}
