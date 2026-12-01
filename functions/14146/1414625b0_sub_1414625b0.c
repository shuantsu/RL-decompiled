/* sub_1414625b0 @ 0x1414625b0
 * 960 bytes, 22 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146275b sqrtf (import)
 *   0x14146283a sub_141462970
 *   0x14146285c sub_141462970
 *   0x141462878 sub_141462970
 *   0x141462895 sub_141462970
 *   0x141462904 sub_141462b60
 *   0x14146291a __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1414625b0(v128 a0@xmm0, v128 a1@xmm1, v128 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414625b0 sub_1414625b0 (960 bytes)
// likely: that there is no result (heuristic)
void sub_1414625b0(uint128_t a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21;
    uint64_t v3, v30, v31;
    uint128_t v19, v20, v22, v27, v29;
    uint32_t v23, v24, v25, v26, v28;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[32];
    uint8_t local_d8[32];

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = a9;
    local_140 = a1;
    v4 = v1 * 3.0f;
    v5 = as_f32((uint32_t)a3) * 3.0f;
    local_144 = a2;
    v6 = as_f32((uint32_t)a1) * 3.0f;
    v7 = a4 * 3.0f;
    local_13c = a3;
    v8 = v2 * 3.0f;
    v9 = v5 - v6;
    v10 = as_f32((uint32_t)a2) * 3.0f;
    v11 = v7 - v10;
    v12 = v5 - as_f32((uint32_t)a1) - v4 + as_f32(a7);
    v13 = v6 - as_f32((uint32_t)a3) * 6.0f + v4;
    local_148 = as_u32(v13);
    v14 = v10 - a4 * 6.0f + v8;
    v15 = v7 - as_f32((uint32_t)a2) - v8 + as_f32(a8);
    v16 = v13 * v15 - v14 * v12;
    if (f32_unordered(v16, 0.0f) || f32_lessgreater(v16, 0.0f)) {
        v17 = (v9 * v15 - v11 * v12) * -0.5f / v16;
        v18 = v16 * 3.0f;
        v19 = sqrtf(insert128(a3, as_u32(v17 * v17 - (v9 * v14 - v11 * as_f32(local_148)) / v18), 0, 32), insert128(a1, as_u32(v18), 0, 32), insert128(a2, as_u32(v10), 0, 32), insert128(a1, as_u32(v6), 0, 32)) /* likely */;
        v20 = insert128(v19, as_u32(as_f32((uint32_t)v19) + v17), 0, 32);
        v21 = as_f32(local_144);
        v22 = insert128(a3, as_u32(v17 - as_f32((uint32_t)v19)), 0, 32);
    } else {
        v20 = 0xbf800000;
        v21 = as_f32((uint32_t)a2);
        v22 = 0xbf800000;
    }
    *(uint32_u *)local_138 = local_140;
    *(uint32_u *)&local_138[8] = local_13c;
    *(uint32_u *)local_128 = a5;
    *(uint32_u *)&local_128[4] = a6;
    *(uint32_u *)&local_128[8] = a7;
    v23 = a8;
    *(float_u *)&local_138[4] = v21;
    *(uint32_u *)&local_128[12] = v23;
    *(float_u *)&local_138[12] = a4;
    if (!(as_f32((uint32_t)v20) > 0.0f)) {
        v24 = 0;
    } else if (1.0f > as_f32((uint32_t)v20)) {
        v24 = 2;
    } else {
        v24 = 0;
    }
    if (!(as_f32((uint32_t)v22) > 0.0f) || !(1.0f > as_f32((uint32_t)v22))) {
        v25 = 0;
    } else {
        v25 = 1;
    }
    v26 = v24 + v25;
    if (v26 == 0) {
        v27 = *(uint128_u *)local_128;
        local_118 = *(uint128_u *)local_138;
        *(uint128_u *)local_108 = v27;
        v28 = 1;
    } else if (v26 == 1) {
        sub_141462970(local_138, v22, &local_118, local_f8);
        v28 = 2;
    } else if (v26 == 2) {
        sub_141462970(local_138, v20, &local_118, local_f8);
        v28 = 2;
    } else if (v26 != 3) {
        v28 = 1;
    } else {
        if (as_f32((uint32_t)v22) > as_f32((uint32_t)v20)) {
            v29 = v20;
            v20 = v22;
            v22 = v29;
        }
        sub_141462970(local_138, v22, &local_118, local_f8);
        sub_141462970(local_f8, (as_f32((uint32_t)v20) - as_f32((uint32_t)v22)) / (1.0f - as_f32((uint32_t)v22)), local_f8, local_d8);
        v28 = 3;
    }
    v30 = (uint64_t)&local_108[8];
    v31 = v28;
    do {
        sub_141462b60(*(uint32_u *)(v30 - 24), *(uint32_u *)(v30 - 20), *(uint32_u *)(v30 - 16), *(uint32_u *)(v30 - 12), *(uint32_u *)(v30 - 8), *(uint32_u *)(v30 - 4), *(uint32_u *)v30, *(uint32_u *)(v30 + 4), v3);
        v30 = v30 + 32;
        v31 = v31 - 1;
    } while (v31 != 0);
    return;
}
