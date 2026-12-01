/* sub_141444d30 @ 0x141444d30
 * 440 bytes, 29 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141444d30(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414406e0_0 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141444d30 sub_141444d30 (440 bytes)
// likely: that there is no result (heuristic)
void sub_141444d30(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v6, v9, v10;
    float v5;
    uint64_t v7, v11, v23;
    void *v8, *v14, *v17, *v20;
    int32_t v12, v15, v18, v21, v24;
    uint8_t v13, v16, v19, v22, v25;

    v1 = a6;
    v2 = a5;
    v3 = a9;
    v4 = a7;
    v5 = as_f32(a8);
    if (!f32_unordered(v5, 1.0f) && !f32_lessgreater(v5, 1.0f)) {
        return;
    }
    if (v4 == 0) {
        return;
    }
    v6 = a3 * v2;
    v7 = v4;
    do {
        v8 = (void *)(v6 + (uint64_t)a4 + a2);
        if (v1 < 4) {
            v9 = 0;
        } else {
            v10 = ((v1 - 4) >> 2) + 1;
            v11 = v10;
            do {
                v12 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint8_t *)v8 - v3))) * v5 + 0.5f) + v3;
                if (v12 > -1) {
                    v13 = v12 > 255 ? 255 : v12;
                } else {
                    v13 = 0;
                }
                *(uint8_t *)v8 = v13;
                v14 = v8 + 1;
                v15 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint8_t *)v14 - v3))) * v5 + 0.5f) + v3;
                if (v15 > -1) {
                    v16 = v15 > 255 ? 255 : v15;
                } else {
                    v16 = 0;
                }
                *(uint8_t *)v14 = v16;
                v17 = v8 + 2;
                v18 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint8_t *)v17 - v3))) * v5 + 0.5f) + v3;
                if (v18 > -1) {
                    v19 = v18 > 255 ? 255 : v18;
                } else {
                    v19 = 0;
                }
                *(uint8_t *)v17 = v19;
                v20 = v8 + 3;
                v21 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint8_t *)v20 - v3))) * v5 + 0.5f) + v3;
                if (v21 > -1) {
                    v22 = v21 > 255 ? 255 : v21;
                } else {
                    v22 = 0;
                }
                *(uint8_t *)v20 = v22;
                v8 = v8 + 4;
                v11 = v11 - 1;
            } while (v11 != 0);
            v9 = v10 << 2;
        }
        if (v9 >= v1) goto continue_b25;
        v23 = v1 - v9;
        do {
            v24 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint8_t *)v8 - v3))) * v5 + 0.5f) + v3;
            if (v24 > -1) {
                v25 = v24 > 255 ? 255 : v24;
            } else {
                v25 = 0;
            }
            *(uint8_t *)v8 = v25;
            v8 = v8 + 1;
            v23 = v23 - 1;
        } while (v23 != 0);
    continue_b25:
        v6 = v6 + a3;
        v7 = v7 - 1;
    } while (v7 != 0);
    return;
}
