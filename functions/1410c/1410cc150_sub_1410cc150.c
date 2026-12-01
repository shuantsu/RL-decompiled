/* sub_1410cc150 @ 0x1410cc150
 * 341 bytes, 11 blocks, 82 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1410cbf00
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410cc150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410cc150 sub_1410cc150 (341 bytes)
// likely: that there is no result (heuristic)
void sub_1410cc150(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1;
    float v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v5;
    void *v19, *v20;

    v1 = a8;
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    v4 = as_f32(a5);
    if (!f32_lessgreater(v4, as_f32((uint32_t)a4)) && !f32_lessgreater(v3, v2)) {
        sub_1410cbf00(a1, a2, a3, v4, v3, v1); return;
    }
    v5 = (uint64_t)a3 + ((uint64_t)v1 << 2);
    v6 = 1.0f / (float)(int64_t)(uint64_t)v1;
    v7 = (v4 - as_f32((uint32_t)a4)) * v6;
    v8 = (v3 - v2) * v6;
    if ((uint64_t)a3 >= v5) {
        return;
    }
    if (v1 < 4) {
        v9 = v2;
    } else {
        v9 = v2;
        do {
            v10 = as_f32((uint32_t)a4) + v7;
            v11 = v9 + v8;
            v12 = v10 * *(float_u *)(a1 + 4);
            v13 = v10 + v7;
            *(float_u *)a3 = v9 * *(float_u *)a2 + as_f32((uint32_t)a4) * *(float_u *)a1;
            v14 = v11 + v8;
            v15 = v13 * *(float_u *)(a1 + 8);
            v16 = v13 + v7;
            *(float_u *)(a3 + 4) = v11 * *(float_u *)(a2 + 4) + v12;
            v17 = v14 + v8;
            v18 = v16 * *(float_u *)(a1 + 12);
            a4 = insert128(a4, as_u32(v16 + v7), 0, 32);
            a1 = a1 + 16;
            *(float_u *)(a3 + 8) = v14 * *(float_u *)(a2 + 8) + v15;
            v9 = v17 + v8;
            v19 = a2 + 16;
            *(float_u *)(a3 + 12) = v17 * *(float_u *)(a2 + 12) + v18;
            a3 = a3 + 16;
            a2 = v19;
        } while ((uint64_t)a3 < v5 - 12);
        if ((uint64_t)a3 >= v5) {
            return;
        }
        a2 = v19;
    }
    v20 = a2;
    do {
        *(float_u *)a3 = as_f32((uint32_t)a4) * *(float_u *)(a1 - (uint64_t)a2 + (uint64_t)v20) + v9 * *(float_u *)v20;
        a3 = a3 + 4;
        a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) + v7), 0, 32);
        v9 = v9 + v8;
        v20 = v20 + 4;
    } while ((uint64_t)a3 < v5);
    return;
}
