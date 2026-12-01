/* sub_140fc6300 @ 0x140fc6300
 * 428 bytes, 18 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fc6300(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {rcx, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc6300 sub_140fc6300 (428 bytes)
// likely: that there is no result (heuristic)
void sub_140fc6300(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v17, *v20;
    uint32_t v2, v9, v10, v15, v18, v19, v21, v22;
    float v3, v5;
    uint64_t v4, v6, v13, v14, v16;
    uint128_t v7, v8, v11, v12;

    v1 = (void *)a5;
    if (a3 == 0) {
        return;
    }
    v2 = 0;
    do {
        if (a2 == 0) {
            v3 = 0.0f;
            goto continue_b14;
        }
        if (a2 < 8) {
            v4 = 0;
            v5 = 0.0f;
        } else {
            v6 = 0;
            v7 = 0;
            v8 = 0;
            do {
                v9 = v2 * a2 + v6;
                v10 = (uint32_t)v6 + 8;
                v7 = v_fadd32x4(v7, v_fmul32x4(*(uint128_u *)(a1 + ((uint64_t)v9 << 2)), *(uint128_u *)(a4 + (v6 << 2))));
                v8 = v_fadd32x4(v8, v_fmul32x4(*(uint128_u *)(a4 + ((uint64_t)(uint32_t)(v6 + 4) << 2)), *(uint128_u *)(a1 + ((uint64_t)(v9 + 4) << 2))));
                v6 = v10;
            } while (v10 < (a2 & 0xfffffff8));
            v11 = v_fadd32x4(v8, v7);
            v12 = v_fadd32x4(insert128(v11, (uint64_t)(v11 >> 64), 0, 64), v11);
            v4 = v10;
            v5 = as_f32((uint32_t)v12) + as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 7, 7));
        }
        if ((uint32_t)v4 >= a2) {
            v3 = v5;
            goto continue_b14;
        }
        v13 = a2 * v2;
        if (a2 - (uint32_t)v4 < 4) {
            v14 = (uint32_t)v4;
        } else {
            v15 = a2 - 3;
            v16 = v4;
            v17 = a4 + 8 + (v4 << 2);
            v3 = v5;
            do {
                v18 = v13 + v16;
                v19 = (uint32_t)v16 + 4;
                v3 = *(float_u *)(a1 + ((uint64_t)v18 << 2)) * *(float_u *)(v17 - 8) + v3 + *(float_u *)(a1 + ((uint64_t)(v18 + 1) << 2)) * *(float_u *)(v17 - 4) + *(float_u *)(a1 + ((uint64_t)(v18 + 2) << 2)) * *(float_u *)v17 + *(float_u *)(a1 + ((uint64_t)(v18 + 3) << 2)) * *(float_u *)(v17 + 4);
                v16 = v19;
                v17 = v17 + 16;
            } while (v19 < v15);
            if (v19 >= a2) goto continue_b14;
            v14 = v4 + ((uint64_t)(((v15 - (uint32_t)v4 - 1) >> 2) + 1) << 2);
            v4 = v19;
            v5 = v3;
        }
        v20 = a4 + (v14 << 2);
        do {
            v21 = (uint32_t)v4 + 1;
            v3 = v5 + *(float_u *)(a1 + ((uint64_t)(uint32_t)(v13 + v4) << 2)) * *(float_u *)v20;
            v4 = v21;
            v20 = v20 + 4;
            v5 = v3;
        } while (v21 < a2);
    continue_b14:
        *(float_u *)v1 = v3;
        v22 = v2 + 1;
        v2 = v22;
        v1 = v1 + 4;
    } while (v2 < a3);
    return;
}
