/* sub_1410cc420 @ 0x1410cc420
 * 318 bytes, 11 blocks, 79 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1410cc040
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1410cc420(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410cc420 sub_1410cc420 (318 bytes)
// likely: the result (heuristic)
uint128_t sub_1410cc420(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1;
    float v2, v3, v4, v6, v7, v8, v9, v10, v11, v13, v14, v15, v17, v18, v19, v21, v25;
    uint64_t v5;
    void *v12, *v16, *v20, *v23, *v24;
    uint128_t v22, v26;

    v1 = a7;
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    if (!f32_lessgreater(as_f32((uint32_t)a4), as_f32((uint32_t)a3)) && !f32_lessgreater(v2, v3)) {
        return sub_1410cc040(a1, a2, a4, v2, v1);
    }
    v4 = (float)(int64_t)(uint64_t)v1;
    v5 = (uint64_t)a1 + ((uint64_t)v1 << 2);
    v6 = 1.0f / v4;
    v7 = (as_f32((uint32_t)a4) - as_f32((uint32_t)a3)) * v6;
    v8 = (v2 - v3) * v6;
    if ((uint64_t)a1 >= v5) {
        return (uint128_t)as_u32(v4);
    }
    if (v1 < 4) {
        v9 = v3;
    } else {
        v9 = v3;
        for (;;) {
            v10 = as_f32((uint32_t)a3) + v7;
            v11 = v9 + v8;
            v12 = a1 + 4;
            v13 = v10 * *(float_u *)v12;
            v14 = v10 + v7;
            *(float_u *)a1 = as_f32((uint32_t)a3) * *(float_u *)a1 + v9 * *(float_u *)a2;
            v15 = v11 + v8;
            v16 = a1 + 8;
            v17 = v14 * *(float_u *)v16;
            v18 = v14 + v7;
            *(float_u *)v12 = v11 * *(float_u *)(a2 + 4) + v13;
            v19 = v15 + v8;
            v20 = a1 + 12;
            v21 = v18 * *(float_u *)v20;
            v22 = insert128(a3, as_u32(v18 + v7), 0, 32);
            *(float_u *)v16 = v15 * *(float_u *)(a2 + 8) + v17;
            v9 = v19 + v8;
            v23 = a2 + 16;
            *(float_u *)v20 = v19 * *(float_u *)(a2 + 12) + v21;
            a1 = a1 + 16;
            if ((uint64_t)a1 < v5 - 12) {
                a3 = v22;
                a2 = v23;
            } else {
                break;
            }
        }
        if ((uint64_t)a1 >= v5) {
            return insert128(a3, as_u32(v21), 0, 32);
        }
        a2 = v23;
        a3 = v22;
    }
    v24 = a1;
    for (;;) {
        v25 = as_f32((uint32_t)a3) * *(float_u *)v24;
        *(float_u *)v24 = v9 * *(float_u *)(a2 - (uint64_t)a1 + (uint64_t)v24) + v25;
        v24 = v24 + 4;
        if ((uint64_t)v24 < v5) {
            v9 = v9 + v8;
            a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + v7), 0, 32);
        } else {
            v26 = insert128(a3, as_u32(v25), 0, 32);
            break;
        }
    }
    return v26;
}
