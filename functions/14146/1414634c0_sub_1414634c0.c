/* sub_1414634c0 @ 0x1414634c0
 * 620 bytes, 13 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141463529 sub_141463260
 *   0x141463692 sub_141463260
 *   0x1414636cc sub_141463260
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1414634c0(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414634c0 sub_1414634c0 (620 bytes)
// likely: the result (heuristic)
int8_t sub_1414634c0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t v15, v16;
    uint64_t v17, v18, v19;

    v1 = a7;
    v2 = a8;
    v3 = as_f32(a5);
    v4 = as_f32(a6);
    if (!(as_f32((uint32_t)a4) >= as_f32((uint32_t)a2)) || !(v4 >= as_f32((uint32_t)a4))) {
        v5 = as_f32((uint32_t)a4) + as_f32((uint32_t)a4) - as_f32((uint32_t)a2) - v4;
        if (f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) {
            v6 = (as_f32((uint32_t)a4) - as_f32((uint32_t)a2)) / v5;
        } else {
            v6 = -1.0f;
        }
        v7 = (as_f32((uint32_t)a3) - as_f32((uint32_t)a1)) * v6 + as_f32((uint32_t)a1);
        v8 = (v3 - as_f32((uint32_t)a3)) * v6 + as_f32((uint32_t)a3);
        v9 = (as_f32((uint32_t)a4) - as_f32((uint32_t)a2)) * v6 + as_f32((uint32_t)a2);
        v10 = (v4 - as_f32((uint32_t)a4)) * v6 + as_f32((uint32_t)a4);
        v11 = (v8 - v7) * v6 + v7;
        v12 = (v10 - v9) * v6 + v9;
        if (!(as_f32((uint32_t)a2) > v12)) {
            v13 = v11;
            v14 = v12;
        } else {
            v13 = as_f32((uint32_t)a1);
            v14 = as_f32((uint32_t)a2);
            a2 = (uint128_t)as_u32(v12);
            a1 = (uint128_t)as_u32(v11);
        }
        if (!(v12 > v4)) {
            v15 = (uint128_t)as_u32(v12);
            v16 = (uint128_t)as_u32(v11);
        } else {
            v15 = (uint128_t)as_u32(v4);
            v4 = v12;
            v16 = (uint128_t)as_u32(v3);
            v3 = v11;
        }
        v17 = sub_141463260(v16, v15, v8, v10, v3, v4, v1, v2);
        v18 = sub_141463260(a1, a2, v7, insert128(a4, as_u32(v9), 0, 32), v13, v14, v1, v2);
        v19 = (v18 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v18 != (uint8_t)v17);
    } else {
        v19 = sub_141463260(a1, a2, a3, a4, v3, v4, v1, v2);
    }
    return v19;
}
