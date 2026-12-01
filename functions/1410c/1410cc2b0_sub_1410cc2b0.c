/* sub_1410cc2b0 @ 0x1410cc2b0
 * 367 bytes, 12 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410cc2b0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {r11, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410cc2b0 sub_1410cc2b0 (367 bytes)
// likely: that there is no result (heuristic)
void sub_1410cc2b0(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v5;
    uint128_t v2, v4, v7, v10, v11;
    uint64_t v3, v6;
    void *v8, *v9, *v12, *v13, *v14, *v16, *v19, *v20, *v22;
    float v15, v17, v18, v21;

    v1 = a5;
    v2 = v_shuffle32x4(a4, a4, 0, 0, 4, 4);
    v3 = (uint64_t)a1 + ((uint64_t)v1 << 2);
    v4 = v_shuffle32x4(a3, a3, 0, 0, 4, 4);
    v5 = (uint64_t)a1 > v3 ? 0 : v1;
    if (v5 != 0 && v5 >= 16) {
        v6 = 0;
        for (;;) {
            v6 = v6 + 16;
            v7 = *(uint128_u *)(a2 + 16);
            *(uint128_u *)a1 = v_fadd32x4(v_fmul32x4(*(uint128_u *)a1, v4), v_fmul32x4(*(uint128_u *)a2, v2));
            v8 = a1 + 16;
            v9 = a2 + 64;
            v10 = v_fmul32x4(v2, *(uint128_u *)(a2 + 32));
            v11 = *(uint128_u *)(a2 + 48);
            *(uint128_u *)v8 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v8, v4), v_fmul32x4(v2, v7));
            v12 = a1 + 32;
            *(uint128_u *)v12 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v12, v4), v10);
            v13 = a1 + 48;
            *(uint128_u *)v13 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v13, v4), v_fmul32x4(v2, v11));
            a1 = a1 + 64;
            if (v6 < ((uint64_t)v5 & 0xfffffffffffffff0)) {
                a2 = v9;
            } else {
                a2 = v9;
                break;
            }
        }
    }
    if ((uint64_t)a1 >= v3) {
        return;
    }
    if (((v3 - (uint64_t)a1 + 3) & 0xfffffffffffffffc) >= 16) {
        do {
            v14 = a1 + 4;
            v15 = as_f32((uint32_t)a4) * *(float_u *)(a2 + 4) + as_f32((uint32_t)a3) * *(float_u *)v14;
            *(float_u *)a1 = as_f32((uint32_t)a3) * *(float_u *)a1 + as_f32((uint32_t)a4) * *(float_u *)a2;
            v16 = a1 + 8;
            v17 = as_f32((uint32_t)a3) * *(float_u *)v16;
            v18 = as_f32((uint32_t)a4) * *(float_u *)(a2 + 8);
            *(float_u *)v14 = v15;
            v19 = a2 + 16;
            v20 = a1 + 12;
            v21 = as_f32((uint32_t)a4) * *(float_u *)(a2 + 12) + as_f32((uint32_t)a3) * *(float_u *)v20;
            *(float_u *)v16 = v18 + v17;
            *(float_u *)v20 = v21;
            a1 = a1 + 16;
            a2 = v19;
        } while ((uint64_t)a1 < v3 - 12);
        if ((uint64_t)a1 >= v3) {
            return;
        }
        a2 = v19;
    }
    v22 = a1;
    do {
        *(float_u *)v22 = as_f32((uint32_t)a4) * *(float_u *)(a2 - (uint64_t)a1 + (uint64_t)v22) + as_f32((uint32_t)a3) * *(float_u *)v22;
        v22 = v22 + 4;
    } while ((uint64_t)v22 < v3);
    return;
}
