/* sub_140fc12a0 @ 0x140fc12a0
 * 390 bytes, 17 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc12fb sub_140fc2e10
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f192f8 g_141f192f8 read|addr|indexed 4
 * interface:
 *   signature: void sub_140fc12a0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc12a0 sub_140fc12a0 (390 bytes)
// likely: that there is no result (heuristic)
void sub_140fc12a0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    bool v1;
    void *v2, *v3, *v19, *v20, *v21, *v22, *v23;
    uint64_t v4, v7, v10, v11, v17, v18;
    uint32_t v5, v6, v8, v13, v14, v16, v24, v25;
    float v9, v12, v15;

    v1 = a3 == 0;
    if (!v1) {
        v2 = a2 + 4;
        v3 = a4;
        v4 = a3;
        do {
            sub_140fc2e10(*(uint32_u *)(v2 - 4), *(uint32_u *)v2, *(uint32_u *)(v2 + 4), a1 + 1, a3, v3);
            v2 = v2 + 16;
            v3 = v3 + 4;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = a1 + 2;
    v6 = v5 * v5;
    if (v6 == 0) {
        return;
    }
    v7 = 1;
    v8 = 0;
    do {
        if (a3 < 4) {
            if (v1) goto continue_b15;
            v9 = *(float_u *)(g_141f192f8 + ((uint64_t)(uint32_t)(v7 - 1) << 2));
            v10 = v8 * a3;
            v11 = 0;
        } else {
            v12 = *(float_u *)(g_141f192f8 + ((uint64_t)(uint32_t)(v7 - 1) << 2));
            v13 = v8 * a3;
            v14 = ((a3 - 4) >> 2) + 1;
            v15 = v12 * v12;
            v16 = v14 << 2;
            v17 = v13 + 2;
            v18 = v14;
            do {
                v19 = a4 + ((uint64_t)(uint32_t)(v17 - 2) << 2);
                *(float_u *)v19 = v15 * *(float_u *)v19;
                v20 = a4 + ((uint64_t)(uint32_t)(v17 - 1) << 2);
                *(float_u *)v20 = v15 * *(float_u *)v20;
                v21 = a4 + (v17 << 2);
                *(float_u *)v21 = v15 * *(float_u *)v21;
                v22 = a4 + ((uint64_t)(uint32_t)(v17 + 1) << 2);
                *(float_u *)v22 = v15 * *(float_u *)v22;
                v17 = (uint32_t)(v17 + 4);
                v18 = v18 - 1;
            } while (v18 != 0);
            if (v16 >= a3) goto continue_b15;
            v9 = v12;
            v10 = v13;
            v11 = v16;
        }
        do {
            v23 = a4 + ((uint64_t)(uint32_t)(v10 + v11) << 2);
            v24 = (uint32_t)v11 + 1;
            *(float_u *)v23 = v9 * v9 * *(float_u *)v23;
            v11 = v24;
        } while (v24 < a3);
    continue_b15:
        v25 = v8 + 1;
        v7 = (uint32_t)v7 + v25 / ((uint32_t)v7 * (uint32_t)v7);
        v8 = v25;
    } while (v8 < v6);
    return;
}
