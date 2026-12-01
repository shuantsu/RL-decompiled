/* sub_140fc2c60 @ 0x140fc2c60
 * 407 bytes, 24 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fc2c60(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc2c60 sub_140fc2c60 (407 bytes)
// likely: that there is no result (heuristic)
void sub_140fc2c60(uint32_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v6, *v8, *v10, *v11, *v14, *v15, *v16, *v17;
    uint32_t v3, v21;
    uint64_t v4, v5, v7, v9, v12, v13;
    float v18, v19, v20;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = a5;
    if (a1 == 0) {
        return;
    }
    v4 = a3;
    v5 = 0;
    do {
        v6 = v2 + ((uint64_t)((uint32_t)v5 * a3) << 2);
        if (a3 != 0) {
            v7 = v4;
            v8 = v6;
            while (v7 != 0) {
                *(uint32_u *)v8 = 0x3f800000;
                v7 = v7 - 1;
                v8 = v8 + 4;
            }
        }
        if (v3 != 0) {
            v9 = (v4 << 2) + (uint64_t)v6;
            v10 = v1;
            v11 = a4;
            v12 = (uint32_t)(v5 * 3);
            v13 = v3;
            do {
                if (*(uint8_t *)v10 == 0) {
                    v14 = v11;
                    v15 = v6;
                    do {
                        *(float_u *)v15 = (*(float_u *)v14 * *(float_u *)(a2 + (v12 << 2)) + 1.0f) * 0.5f * *(float_u *)v15;
                        v15 = v15 + 4;
                        v14 = v14 + 12;
                    } while ((uint64_t)v15 < v9);
                } else {
                    v16 = v11;
                    v17 = v6;
                    do {
                        v18 = *(float_u *)(a2 + (v12 << 2));
                        v19 = *(float_u *)v16;
                        if (!(v18 >= 0.0f)) {
                            if (!(v19 > 0.0f)) {
                                v20 = (v19 + v19 + 1.0f) * (v18 + 0.5f) + 0.5f;
                                goto continue_b14;
                            }
                        } else if (v19 >= 0.0f) {
                            v20 = (v19 + v19 - 1.0f) * (v18 - 0.5f) + 0.5f;
                            goto continue_b14;
                        }
                        v20 = 0.0f;
                    continue_b14:
                        *(float_u *)v17 = v20 * *(float_u *)v17;
                        v17 = v17 + 4;
                        v16 = v16 + 12;
                    } while ((uint64_t)v17 < v9);
                }
                v10 = v10 + 1;
                v11 = v11 + 4;
                v12 = (uint32_t)v12 + 1;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        v21 = (uint32_t)v5 + 1;
        v5 = v21;
    } while (v21 < a1);
    return;
}
