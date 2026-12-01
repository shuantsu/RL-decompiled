/* sub_14110ce60 @ 0x14110ce60
 * 350 bytes, 15 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140fd5bd0
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14110ce60(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14110ce60 sub_14110ce60 (350 bytes)
// likely: that there is no result (heuristic)
void sub_14110ce60(void *a1, uint128_t a2, uint128_t a3, uint32_t a4)
{
    int64_t v1, v3;
    uint64_t v2, v4;
    float v5, v7, v8, v14, v15, v17, v18;
    uint128_t v6, v9, v10, v11, v12, v13;
    void *v16, *v19, *v20;

    if (!f32_lessgreater(as_f32((uint32_t)a3), as_f32((uint32_t)a2))) {
        sub_140fd5bd0(a1, a2, a4); return;
    }
    v1 = a4;
    v2 = (uint64_t)a1 + (v1 << 2);
    if (a4 >= 4) {
        v3 = a4 & 0xfffffffc;
        v4 = (uint64_t)a1 + (v3 << 2);
        v5 = (as_f32((uint32_t)a3) - as_f32((uint32_t)a2)) / (float)v3;
        v6 = insert128(a3, as_u32(v5 * 4.0f), 0, 32);
        v7 = v5 + as_f32((uint32_t)a2);
        v8 = v7 + v5;
        v9 = insert128(v_shuffle32x4(a2, a2, 1, 0, 6, 7), as_u32(v7), 0, 32);
        v10 = insert128(v_shuffle32x4(v9, v9, 2, 1, 4, 7), as_u32(v8), 0, 32);
        v11 = insert128(v_shuffle32x4(v10, v10, 3, 1, 6, 4), as_u32(v8 + v5), 0, 32);
        v12 = v_shuffle32x4(v11, v11, 1, 2, 7, 4);
        v13 = v12;
        while ((uint64_t)a1 < v4) {
            v12 = v_fadd32x4(v12, v_shuffle32x4(v6, v6, 0, 0, 4, 4));
            *(uint128_u *)a1 = v_fmul32x4(*(uint128_u *)a1, v13);
            a1 = a1 + 16;
            v13 = v12;
        }
    }
    if ((uint64_t)a1 >= v2) {
        return;
    }
    v14 = (as_f32((uint32_t)a3) - as_f32((uint32_t)a2)) / (float)v1;
    if (((v2 - (uint64_t)a1 + 3) & 0xfffffffffffffffc) >= 16) {
        do {
            v15 = as_f32((uint32_t)a2) + v14;
            *(float_u *)a1 = as_f32((uint32_t)a2) * *(float_u *)a1;
            v16 = a1 + 4;
            v17 = v15 + v14;
            *(float_u *)v16 = v15 * *(float_u *)v16;
            v18 = v17 + v14;
            v19 = a1 + 8;
            *(float_u *)v19 = v17 * *(float_u *)v19;
            v20 = a1 + 12;
            a2 = insert128(a2, as_u32(v18 + v14), 0, 32);
            *(float_u *)v20 = v18 * *(float_u *)v20;
            a1 = a1 + 16;
        } while ((uint64_t)a1 < v2 - 12);
        if ((uint64_t)a1 >= v2) {
            return;
        }
    }
    do {
        *(float_u *)a1 = as_f32((uint32_t)a2) * *(float_u *)a1;
        a1 = a1 + 4;
        a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) + v14), 0, 32);
    } while ((uint64_t)a1 < v2);
    return;
}
