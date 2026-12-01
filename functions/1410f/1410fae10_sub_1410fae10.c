/* sub_1410fae10 @ 0x1410fae10
 * 439 bytes, 10 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1410fae10(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410fae10 sub_1410fae10 (439 bytes)
// likely: the result (heuristic)
float sub_1410fae10(void *a1, uint128_t a2, uint128_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v9, v19, v21;
    void *v8;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v20;

    v1 = a4;
    v2 = (uint64_t)a1 + ((v1 & 0xfffffffc) << 2);
    v3 = (uint64_t)a1 + (v1 << 2);
    v4 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 4.0f), 0, 32);
    v5 = v_fadd32x4(insert128(v_shuffle32x4(0, a3, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(insert128(a3, as_u32(as_f32((uint32_t)a3) + as_f32((uint32_t)a3)), 0, 32), insert128(a3, as_u32(as_f32((uint32_t)a3) * 3.0f), 0, 32), 0, 4, 1, 5), 64, 64), v_shuffle32x4(a2, a2, 0, 0, 4, 4));
    if ((uint64_t)a1 >= v2) {
        v6 = 0;
        v7 = 0;
    } else {
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = a1 + 16;
            v9 = v_fmul32x4(*(uint128_u *)a1, v5);
            v5 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 0, 4, 4));
            v6 = v_fmin_x86_32x4(v6, v9);
            v7 = v_fmax_x86_32x4(v7, v9);
            if ((uint64_t)v8 < v2) {
                a1 = v8;
            } else {
                a1 = v8;
                break;
            }
        }
    }
    v10 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(as_f32((uint32_t)v6), 0.0f), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 5, 5))), as_f32((uint32_t)v_shuffle32x4(v6, v6, 2, 2, 6, 6))), as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7)));
    v11 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v7), 0.0f), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 5, 5))), as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6))), as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7)));
    if ((uint64_t)a1 >= v3) {
        return f32_max_x86(as_f32((uint32_t)(insert128(v6, as_u32(v10), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v11);
    }
    if (((v3 - (uint64_t)a1 + 3) & 0xfffffffffffffffc) >= 16) {
        for (;;) {
            v12 = as_f32((uint32_t)v5) + as_f32((uint32_t)a3);
            v13 = as_f32((uint32_t)v5) * *(float_u *)a1;
            v14 = v12 * *(float_u *)(a1 + 4);
            v15 = v12 + as_f32((uint32_t)a3);
            v16 = v15 * *(float_u *)(a1 + 8);
            v17 = v15 + as_f32((uint32_t)a3);
            v18 = v17 * *(float_u *)(a1 + 12);
            v19 = insert128(v5, as_u32(v17 + as_f32((uint32_t)a3)), 0, 32);
            a1 = a1 + 16;
            v11 = f32_max_x86(v18, f32_max_x86(v16, f32_max_x86(v14, f32_max_x86(v13, v11))));
            v10 = f32_min_x86(v18, f32_min_x86(v16, f32_min_x86(v14, f32_min_x86(v13, v10))));
            if ((uint64_t)a1 < v3 - 12) {
                v5 = v19;
            } else {
                break;
            }
        }
        if ((uint64_t)a1 >= v3) {
            return f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v10), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v11);
        }
        v5 = v19;
    }
    for (;;) {
        v20 = as_f32((uint32_t)v5) * *(float_u *)a1;
        a1 = a1 + 4;
        v11 = f32_max_x86(v20, v11);
        v10 = f32_min_x86(v20, v10);
        if ((uint64_t)a1 < v3) {
            v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)a3)), 0, 32);
        } else {
            v21 = insert128(v5, as_u32(v10), 0, 32);
            break;
        }
    }
    return f32_max_x86(as_f32((uint32_t)(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v11);
}
