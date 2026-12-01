/* sub_1410facb0 @ 0x1410facb0
 * 348 bytes, 13 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1410facb0(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0}; preserves {r9, r11, xmm4, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410facb0 sub_1410facb0 (348 bytes)
// likely: the result (heuristic)
float sub_1410facb0(void *a1, uint128_t a2, uint128_t a3, uint32_t a4)
{
    int64_t v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v8, v9, v10;
    void *v7;
    uint32_t v11;
    float v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = a4;
    v2 = (uint64_t)a1 + (v1 << 2);
    v3 = (uint64_t)a1 + (((uint64_t)v1 & 0xfffffffc) << 2);
    v4 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 4.0f), 0, 32);
    v5 = v_fadd32x4(insert128(v_shuffle32x4(0, a3, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(insert128(a3, as_u32(as_f32((uint32_t)a3) + as_f32((uint32_t)a3)), 0, 32), insert128(a3, as_u32(as_f32((uint32_t)a3) * 3.0f), 0, 32), 0, 4, 1, 5), 64, 64), v_shuffle32x4(a2, a2, 0, 0, 4, 4));
    if ((uint64_t)a1 >= v3) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            v7 = a1 + 16;
            v8 = v_fmul32x4(*(uint128_u *)a1, v5);
            v5 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 0, 4, 4));
            v6 = v_fadd32x4(v6, v_fmul32x4(v8, v8));
            if ((uint64_t)v7 < v3) {
                a1 = v7;
            } else {
                a1 = v7;
                break;
            }
        }
    }
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 1, 0, 7, 6), v6);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 3, 4, 5), v9);
    if ((uint64_t)a1 >= v2) {
        if (a4 == 0) {
            v11 = 0;
        } else {
            v11 = as_u32(as_f32((uint32_t)v10) / (float)v1);
        }
        return as_f32(v11);
    }
    if (((v2 - (uint64_t)a1 + 3) & 0xfffffffffffffffc) >= 16) {
        do {
            v12 = as_f32((uint32_t)v5) + as_f32((uint32_t)a3);
            v13 = as_f32((uint32_t)v5) * *(float_u *)a1;
            v14 = v12 * *(float_u *)(a1 + 4);
            v15 = v12 + as_f32((uint32_t)a3);
            v16 = v15 + as_f32((uint32_t)a3);
            v17 = v15 * *(float_u *)(a1 + 8);
            v18 = v16 * *(float_u *)(a1 + 12);
            v5 = insert128(v5, as_u32(v16 + as_f32((uint32_t)a3)), 0, 32);
            a1 = a1 + 16;
            v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + v13 * v13 + v14 * v14 + v17 * v17 + v18 * v18), 0, 32);
        } while ((uint64_t)a1 < v2 - 12);
        if ((uint64_t)a1 >= v2) {
            if (a4 == 0) {
                v11 = 0;
            } else {
                v11 = as_u32(as_f32((uint32_t)v10) / (float)v1);
            }
            return as_f32(v11);
        }
    }
    do {
        v19 = as_f32((uint32_t)v5) * *(float_u *)a1;
        a1 = a1 + 4;
        v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + v19 * v19), 0, 32);
        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)a3)), 0, 32);
    } while ((uint64_t)a1 < v2);
    if (a4 == 0) {
        v11 = 0;
    } else {
        v11 = as_u32(as_f32((uint32_t)v10) / (float)v1);
    }
    return as_f32(v11);
}
