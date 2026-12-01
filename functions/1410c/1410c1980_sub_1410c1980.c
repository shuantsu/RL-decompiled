/* sub_1410c1980 @ 0x1410c1980
 * 308 bytes, 24 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410c1980(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410c1980 sub_1410c1980 (308 bytes)
// likely: that there is no result (heuristic)
void sub_1410c1980(uint64_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint64_t v2;
    int64_t v3;
    uint32_t v4, v5, v6, v8, v10, v12, v14;
    int32_t v7, v9, v11, v13;

    if (a3 == 0) {
        return;
    }
    v1 = a4;
    v2 = 0;
    do {
        v3 = f32_to_i64_trunc(*(float_u *)(v1 + (a1 - (uint64_t)a4)) * 0.001f * (float)(int64_t)(uint64_t)a2);
        *(uint32_u *)v1 = v3;
        v4 = (uint32_t)v3 & 1;
        if ((uint32_t)v2 != 0) {
            v5 = *(uint32_u *)(a4 + ((uint64_t)(uint32_t)(v2 - 1) << 2));
            if (v4 == 0) {
                v6 = v3 + 1;
                *(uint32_u *)v1 = v6;
                v3 = v6;
            }
            v7 = f64_to_i32_trunc(as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64((double)(int64_t)(uint64_t)(uint32_t)v3)))) + 1;
            for (;;) {
                if (v7 >= 4) {
                    v8 = 3;
                    do {
                        if ((uint32_t)v3 % v8 == 0) goto continue_b20;
                        v9 = v8 + 2;
                        v8 = v9;
                    } while ((int32_t)v8 < v7);
                }
                if (*(uint32_u *)v1 != v5) break;
            continue_b20:
                *(uint32_u *)v1 = *(uint32_u *)v1 + 2;
                v3 = *(uint32_u *)v1;
            }
        } else {
            if (v4 == 0) {
                v10 = v3 + 1;
                *(uint32_u *)v1 = v10;
                v3 = v10;
            }
            v11 = f64_to_i32_trunc(as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64((double)(int64_t)(uint64_t)(uint32_t)v3)))) + 1;
            for (;;) {
                if (v11 >= 4) {
                    v12 = 3;
                    do {
                        if ((uint32_t)v3 % v12 == 0) goto continue_b11;
                        v13 = v12 + 2;
                        v12 = v13;
                    } while ((int32_t)v12 < v11);
                }
                if (*(uint32_u *)v1 != 0) break;
            continue_b11:
                *(uint32_u *)v1 = *(uint32_u *)v1 + 2;
                v3 = *(uint32_u *)v1;
            }
        }
        v14 = (uint32_t)v2 + 1;
        v1 = v1 + 4;
        v2 = v14;
    } while (v14 < a3);
    return;
}
