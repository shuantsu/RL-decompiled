/* sub_14144b9b0 @ 0x14144b9b0
 * 358 bytes, 1 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144ba0a cos (import)
 *   0x14144ba4a cos (import)
 *   0x14144ba7b sub_14144bb20
 *   0x14144ba91 sub_14144bb20
 *   0x14144bab2 sub_14144bb20
 *   0x14144bac8 sub_14144bb20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14144b9b0(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144bb20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14144bb20_0; /* likely: accessed elsewhere (types.h) */

// 0x14144b9b0 sub_14144b9b0 (358 bytes)
// likely: the result (heuristic)
float sub_14144b9b0(struct s_14144bb20_0 *a1, uint128_t a2, float a3)
{
    int32_t v1, v2;
    float v3, v6, v7;
    uint128_t v4, v8, v10, v12, v13;
    uint64_t v5;
    uint32_t v9, v11;

    v1 = f32_to_i32_trunc(as_f32((uint32_t)a2));
    v2 = f32_to_i32_trunc(a3);
    v3 = (as_f32((uint32_t)a2) - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1))) * 3.1415927f;
    v4 = insert128(0x3ff0000000000000, as_u64((1.0 - as_f64((uint64_t)cos((double)v3, insert128(a2, as_u32(v3), 0, 32)) /* likely */)) * 0.5), 0, 64);
    v5 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64((1.0 - as_f64((uint64_t)cos((double)((a3 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v2))) * 3.1415927f), v4) /* likely */)) * 0.5), 0, 64));
    v6 = as_f32((uint32_t)v_fconvert64to32x2(v4));
    v7 = 1.0f - v6;
    sub_14144bb20(a1, (uint32_t)v1, (uint32_t)v2, /*out xmm0*/ &v8);
    v9 = v1 + 1;
    sub_14144bb20(a1, v9, (uint32_t)v2, /*out xmm0*/ &v10);
    v11 = v2 + 1;
    sub_14144bb20(a1, v9, v11, /*out xmm0*/ &v12);
    sub_14144bb20(a1, (uint32_t)v1, v11, /*out xmm0*/ &v13);
    return (as_f32((uint32_t)v8) * v7 + as_f32((uint32_t)v10) * v6) * (1.0f - as_f32((uint32_t)v5)) + (as_f32((uint32_t)v12) * v6 + as_f32((uint32_t)v13) * v7) * as_f32((uint32_t)v5);
}
