/* sub_140382a60 @ 0x140382a60
 * 828 bytes, 18 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140382bc0 sqrt (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140382a60(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140382a60 sub_140382a60 (828 bytes)
// likely: the result (heuristic)
float sub_140382a60(void *a1, void *a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v28;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v29, v30, v31, v32, v33, v34;
    double v13, v14;

    v1 = a9;
    v2 = as_f32(a6);
    *(float_u *)a1 = f32_min_x86(as_f32((uint32_t)a3), v2);
    v3 = f32_max_x86(as_f32((uint32_t)a3), v2);
    *(float_u *)a2 = v3;
    if (v1 == 0) {
        return v3;
    }
    v4 = v2 * 6.0f;
    v5 = as_f32(a5);
    v6 = as_f32(a8);
    v7 = v6 - v5;
    v8 = a4 * v7;
    v9 = v7 * as_f32(a7);
    a6 = as_u32(v9);
    v10 = v8 * 3.0f + as_f32((uint32_t)a3) * 6.0f + v9 * 3.0f - v4;
    v11 = as_f32((uint32_t)a3) * -6.0f - v8 * 4.0f - (v9 + v9) + v4;
    v12 = v11 * v11 - v10 * 4.0f * v8;
    if (!(v12 > 0.0f)) {
        return 0.0f;
    }
    v13 = (double)v12;
    if (0.0 > v13) {
        v14 = as_f64((uint64_t)sqrt(v13, v13, insert128(a3, as_u32(v12), 0, 32), v9) /* likely */);
    } else {
        v14 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v13)));
    }
    v15 = v10 + v10;
    v16 = (float)v14;
    v17 = (v16 - v11) / v15;
    v18 = v17 * v7 + v5;
    if (!(v18 > v5) || !(v6 > v18)) {
        v19 = 1.0f;
    } else {
        v20 = v17 * v17;
        v21 = v20 * v17;
        v22 = v20 * 3.0f;
        v23 = v21 + v21;
        v24 = (v21 - (v20 + v20) + v17) * v8 + (v23 - v22 + 1.0f) * as_f32((uint32_t)a3) + (v21 - v20) * as_f32(a6) + (v22 - v23) * v2;
        *(float_u *)a1 = f32_min_x86(*(float_u *)a1, v24);
        *(float_u *)a2 = f32_max_x86(*(float_u *)a2, v24);
        v19 = 1.0f;
    }
    v25 = as_f32((uint32_t)(insert128(a3, as_u32(v11), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v26 = (v25 - v16) / v15;
    v27 = v26 * v7 + v5;
    v28 = as_u32(v27);
    if (v27 > v5 && v6 > v27) {
        v29 = v26 * v26;
        v30 = v29 * v26;
        v31 = v29 * 3.0f;
        v32 = v30 + v30;
        v33 = (v30 - (v29 + v29) + v26) * v8 + (v32 - v31 + v19) * as_f32((uint32_t)a3) + (v30 - v29) * as_f32(a6) + (v31 - v32) * v2;
        v34 = f32_min_x86(*(float_u *)a1, v33);
        *(float_u *)a1 = v34;
        *(float_u *)a2 = f32_max_x86(*(float_u *)a2, v33);
        v28 = as_u32(v34);
    }
    return as_f32(v28);
}
