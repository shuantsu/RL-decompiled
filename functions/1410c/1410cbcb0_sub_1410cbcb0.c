/* sub_1410cbcb0 @ 0x1410cbcb0
 * 577 bytes, 15 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410cbcb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410cbcb0 sub_1410cbcb0 (577 bytes)
// likely: that there is no result (heuristic)
void sub_1410cbcb0(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24,
        v25, v26, v27, v28, v30, v31;
    uint64_t v7, v34;
    void *v17, *v23, *v29, *v32, *v33, *v35;

    v1 = a10;
    v2 = as_f32(a5);
    v3 = as_f32(a9);
    v4 = as_f32(a7);
    v5 = as_f32(a6);
    v6 = as_f32(a8);
    if (f32_lessgreater(v2, as_f32((uint32_t)a4)) || f32_lessgreater(v4, v5) || f32_lessgreater(v3, v6)) {
        v7 = (uint64_t)a1 + ((uint64_t)v1 << 2);
        v8 = 1.0f / (float)(int64_t)(uint64_t)v1;
        v9 = (v2 - as_f32((uint32_t)a4)) * v8;
        v10 = (v4 - v5) * v8;
        v11 = (v3 - v6) * v8;
        if ((uint64_t)a1 >= v7) {
            return;
        }
        if (v1 < 4) {
            v12 = v5;
            v13 = v6;
        } else {
            v12 = v5;
            v13 = v6;
            do {
                v14 = as_f32((uint32_t)a4) + v9;
                v15 = v12 + v10;
                v16 = v13 + v11;
                v17 = a1 + 4;
                v18 = v14 * *(float_u *)v17;
                v19 = v14 + v9;
                v20 = v16 * *(float_u *)(a3 + 4);
                v21 = v16 + v11;
                *(float_u *)a1 = as_f32((uint32_t)a4) * *(float_u *)a1 + v12 * *(float_u *)a2 + v13 * *(float_u *)a3;
                v22 = v15 + v10;
                v23 = a1 + 8;
                v24 = v19 * *(float_u *)v23;
                v25 = v19 + v9;
                v26 = v21 * *(float_u *)(a3 + 8);
                v27 = v21 + v11;
                *(float_u *)v17 = v15 * *(float_u *)(a2 + 4) + v18 + v20;
                v28 = v22 + v10;
                v29 = a1 + 12;
                v30 = v25 * *(float_u *)v29;
                a4 = insert128(a4, as_u32(v25 + v9), 0, 32);
                v31 = v27 * *(float_u *)(a3 + 12);
                v13 = v27 + v11;
                a3 = a3 + 16;
                *(float_u *)v23 = v22 * *(float_u *)(a2 + 8) + v24 + v26;
                v12 = v28 + v10;
                v32 = a2 + 16;
                *(float_u *)v29 = v28 * *(float_u *)(a2 + 12) + v30 + v31;
                a1 = a1 + 16;
                a2 = v32;
            } while ((uint64_t)a1 < v7 - 12);
            if ((uint64_t)a1 >= v7) {
                return;
            }
            a2 = v32;
        }
        v33 = a3;
        do {
            *(float_u *)a1 = v12 * *(float_u *)(a2 - (uint64_t)a3 + (uint64_t)v33) + as_f32((uint32_t)a4) * *(float_u *)a1 + v13 * *(float_u *)v33;
            a1 = a1 + 4;
            v12 = v12 + v10;
            a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) + v9), 0, 32);
            v33 = v33 + 4;
            v13 = v13 + v11;
        } while ((uint64_t)a1 < v7);
    } else {
        v34 = (uint64_t)a1 + ((uint64_t)v1 << 2);
        if ((uint64_t)a1 < v34) {
            v35 = a1;
            do {
                *(uint128_u *)v35 = v_fadd32x4(v_fadd32x4(v_fmul32x4(*(uint128_u *)(a2 - (uint64_t)a1 + (uint64_t)v35), ((uint128_t)as_u32(v5) << 96) | (((uint128_t)as_u32(v5) << 64) | (((uint64_t)as_u32(v5) << 32) | as_u32(v5)))), v_fmul32x4(*(uint128_u *)v35, v_shuffle32x4(a4, a4, 0, 0, 4, 4))), v_fmul32x4(*(uint128_u *)(a3 - (uint64_t)a1 + (uint64_t)v35), ((uint128_t)as_u32(v6) << 96) | (((uint128_t)as_u32(v6) << 64) | (((uint64_t)as_u32(v6) << 32) | as_u32(v6)))));
                v35 = v35 + 16;
            } while ((uint64_t)v35 < v34);
            return;
        }
    }
    return;
}
