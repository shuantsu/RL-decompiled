/* sub_1419b32f0 @ 0x1419b32f0
 * 639 bytes, 16 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1419b32f0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419b32f0 sub_1419b32f0 (639 bytes)
// likely: the result (heuristic)
uint64_t sub_1419b32f0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5, v6, v8, v32;
    void *v2, *v3, *v4, *v7, *v9, *v10, *v12, *v16, *v18, *v33, *v35;
    float v11, v13, v14, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34,
        v36, v37, v38;
    uint32_t v39;

    v1 = a7;
    v2 = (void *)a5;
    v3 = (void *)a8;
    v4 = (void *)a6;
    v5 = a1;
    v6 = v5 << 2;
    v7 = a4 + v6;
    v8 = (uint64_t)a2 << 2;
    v9 = a4 + v8;
    v10 = v4 + v8;
    v11 = *(float_u *)v10;
    v12 = v4 + v6;
    v13 = *(float_u *)v12;
    v14 = *(float_u *)v9 - v11;
    v15 = *(float_u *)v7 - v13;
    v16 = v2 + v6;
    v17 = v14 * *(float_u *)v16;
    v18 = v2 + v8;
    v19 = v15 * *(float_u *)v18;
    if (!(v19 >= v17)) {
        *(float_u *)v9 = v11;
        v20 = *(float_u *)v7 + *(float_u *)v12;
        v21 = *(float_u *)v18;
        v22 = v17 - v21 * v20;
        if (!(v22 >= 0.0f)) {
            if (v1 != 0) {
                v23 = 1.0f / v21;
                *(float_u *)v7 = *(float_u *)v7 - v23 * v17;
                *(uint32_u *)v1 = as_u32(v23 * v14) ^ 0x80000000;
            }
        } else {
            v24 = *(float_u *)v16;
            v25 = 1.0f / (v21 * v21 + v24 * v24);
            *(float_u *)v3 = v22 * v22 * v25 + *(float_u *)v3;
            if (v1 != 0) {
                *(uint32_u *)v7 = *(uint32_u *)v12 ^ 0x80000000;
                *(uint32_u *)v1 = as_u32((v14 * *(float_u *)v18 + v20 * *(float_u *)v16) * v25) ^ 0x80000000;
            }
        }
    } else {
        *(float_u *)v7 = v13;
        v26 = *(float_u *)v9 + *(float_u *)v10;
        v27 = *(float_u *)v16;
        v28 = v19 - v27 * v26;
        if (!(v28 >= 0.0f)) {
            if (v1 == 0) {
                v5 = v1;
            } else {
                v29 = 1.0f / v27;
                *(float_u *)v9 = *(float_u *)v9 - v29 * v19;
                *(uint32_u *)v1 = as_u32(v29 * v15) ^ 0x80000000;
                v5 = v1;
            }
        } else {
            v30 = *(float_u *)v18;
            v31 = 1.0f / (v27 * v27 + v30 * v30);
            *(float_u *)v3 = v28 * v28 * v31 + *(float_u *)v3;
            if (v1 != 0) {
                *(uint32_u *)v9 = *(uint32_u *)v10 ^ 0x80000000;
                *(uint32_u *)v1 = as_u32((v26 * *(float_u *)v18 + v15 * *(float_u *)v16) * v31) ^ 0x80000000;
            }
        }
    }
    v32 = (uint64_t)a3 << 2;
    v33 = v4 + v32;
    v34 = *(float_u *)v33;
    v35 = a4 + v32;
    v36 = *(float_u *)v35;
    if (!(v36 >= as_f32((uint32_t)((uint128_t)as_u32(v34) ^ 0x80000000)))) {
        v37 = v36 + v34;
        *(float_u *)v3 = v37 * v37 + *(float_u *)v3;
        *(uint32_u *)v35 = (uint128_t)*(uint32_u *)v33 ^ 0x80000000;
        return v5;
    }
    if (v36 > v34) {
        v38 = v36 - v34;
        *(float_u *)v3 = v38 * v38 + *(float_u *)v3;
        v39 = *(uint32_u *)v33;
        *(uint32_u *)v35 = v39;
        v5 = v39;
    }
    return v5;
}
