/* sub_1410fc030 @ 0x1410fc030
 * 309 bytes, 16 blocks, 87 instructions; found by CallTarget (High confidence); state ok
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410fc030(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410fc030 sub_1410fc030 (309 bytes)
// likely: that there is no result (heuristic)
void sub_1410fc030(void *a1, uint128_t a2, uint32_t a3)
{
    uint128_t v1;
    uint64_t v2, v3, v4, v5, v6;
    void *v7, *v8, *v9, *v10, *v12, *v14;
    float v11, v13, v15;

    v1 = v_shuffle32x4(a2, a2, 0, 0, 4, 4);
    if (!f32_lessgreater(as_f32((uint32_t)a2), 1.0f)) {
        return;
    }
    v2 = a3;
    v3 = (uint64_t)a1 + (v2 << 2);
    if (a3 >= 4) {
        v4 = (uint64_t)a1 + ((v2 & 0xfffffffc) << 2);
        while ((uint64_t)a1 < v4) {
            *(uint128_u *)a1 = v_fmul32x4(*(uint128_u *)a1, v1);
            a1 = a1 + 16;
        }
    }
    v5 = (uint64_t)a1 > v3 ? 0 : (v3 - (uint64_t)a1 + 3) >> 2;
    if (v5 != 0) {
        if (v5 >= 16) {
            v6 = 0;
            do {
                v6 = v6 + 16;
                *(uint128_u *)a1 = v_fmul32x4(*(uint128_u *)a1, v1);
                v7 = a1 + 16;
                *(uint128_u *)v7 = v_fmul32x4(*(uint128_u *)v7, v1);
                v8 = a1 + 32;
                *(uint128_u *)v8 = v_fmul32x4(*(uint128_u *)v8, v1);
                v9 = a1 + 48;
                *(uint128_u *)v9 = v_fmul32x4(*(uint128_u *)v9, v1);
                a1 = a1 + 64;
            } while (v6 < (v5 & 0xfffffffffffffff0));
        }
    }
    if ((uint64_t)a1 >= v3) {
        return;
    }
    if (((v3 - (uint64_t)a1 + 3) & 0xfffffffffffffffc) >= 16) {
        do {
            v10 = a1 + 4;
            v11 = as_f32((uint32_t)a2) * *(float_u *)v10;
            *(float_u *)a1 = as_f32((uint32_t)a2) * *(float_u *)a1;
            v12 = a1 + 8;
            v13 = as_f32((uint32_t)a2) * *(float_u *)v12;
            *(float_u *)v10 = v11;
            v14 = a1 + 12;
            v15 = as_f32((uint32_t)a2) * *(float_u *)v14;
            *(float_u *)v12 = v13;
            *(float_u *)v14 = v15;
            a1 = a1 + 16;
        } while ((uint64_t)a1 < v3 - 12);
        if ((uint64_t)a1 >= v3) {
            return;
        }
    }
    do {
        *(float_u *)a1 = as_f32((uint32_t)a2) * *(float_u *)a1;
        a1 = a1 + 4;
    } while ((uint64_t)a1 < v3);
    return;
}
