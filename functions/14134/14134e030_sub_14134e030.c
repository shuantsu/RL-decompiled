/* sub_14134e030 @ 0x14134e030
 * 371 bytes, 19 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14134e030(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14134e030 sub_14134e030 (371 bytes)
// likely: that there is no result (heuristic)
void sub_14134e030(void *a1, void *a2, uint64_t a3)
{
    int32_t v1;
    uint8_t v2;
    int64_t v3;
    uint64_t v4, v6, v7, v33;
    void *v5, *v8, *v12, *v14, *v16, *v19, *v22, *v24, *v26, *v28, *v30, *v32, *v34, *v35, *v39;
    float v9, v10, v15, v20, v21, v27, v36, v37;
    uint32_t v11, v13, v17, v18, v23, v25, v29, v31, v38, v40;

    v1 = a3 - 1;
    v2 = v1;
    do {
        v2 = 0;
        if (v1 < 4) {
            v3 = 0;
        } else {
            v4 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
            v5 = a2 + 4;
            v6 = v4;
            do {
                v7 = (uint64_t)a1 - (uint64_t)a2 + (uint64_t)v5;
                v8 = (void *)(v7 - 4);
                v9 = *(float_u *)v8;
                v10 = *(float_u *)v7;
                if (v9 > v10) {
                    *(float_u *)v8 = v10;
                    *(float_u *)v7 = v9;
                    v11 = *(uint32_u *)v5;
                    v12 = v5 - 4;
                    v13 = *(uint32_u *)v12;
                    *(uint32_u *)v12 = v11;
                    *(uint32_u *)v5 = v13;
                    v10 = *(float_u *)v7;
                    v2 = 1;
                }
                v14 = (void *)(v7 + 4);
                v15 = *(float_u *)v14;
                if (v10 > v15) {
                    *(float_u *)v7 = v15;
                    *(float_u *)v14 = v10;
                    v16 = v5 + 4;
                    v17 = *(uint32_u *)v16;
                    v18 = *(uint32_u *)v5;
                    *(uint32_u *)v5 = v17;
                    *(uint32_u *)v16 = v18;
                    v15 = *(float_u *)v14;
                    v2 = 1;
                }
                v19 = (void *)(v7 + 8);
                v20 = *(float_u *)v19;
                if (!(v15 > v20)) {
                    v21 = v20;
                } else {
                    *(float_u *)v14 = v20;
                    *(float_u *)v19 = v15;
                    v22 = v5 + 8;
                    v23 = *(uint32_u *)v22;
                    v24 = v5 + 4;
                    v25 = *(uint32_u *)v24;
                    *(uint32_u *)v24 = v23;
                    *(uint32_u *)v22 = v25;
                    v21 = *(float_u *)v19;
                    v2 = 1;
                }
                v26 = (void *)(v7 + 12);
                v27 = *(float_u *)v26;
                if (v21 > v27) {
                    *(float_u *)v19 = v27;
                    *(float_u *)v26 = v21;
                    v28 = v5 + 12;
                    v29 = *(uint32_u *)v28;
                    v30 = v5 + 8;
                    v31 = *(uint32_u *)v30;
                    *(uint32_u *)v30 = v29;
                    *(uint32_u *)v28 = v31;
                    v2 = 1;
                }
                v5 = v5 + 16;
                v6 = v6 - 1;
            } while (v6 != 0);
            v3 = v4 << 2;
        }
        if (v3 >= v1) continue;
        v32 = a2 + 4 + (v3 << 2);
        v33 = v1 - v3;
        do {
            v34 = v32 + ((uint64_t)a1 - (uint64_t)a2);
            v35 = v34 - 4;
            v36 = *(float_u *)v35;
            v37 = *(float_u *)v34;
            if (v36 > v37) {
                *(float_u *)v35 = v37;
                *(float_u *)v34 = v36;
                v38 = *(uint32_u *)v32;
                v39 = v32 - 4;
                v40 = *(uint32_u *)v39;
                *(uint32_u *)v39 = v38;
                *(uint32_u *)v32 = v40;
                v2 = 1;
            }
            v32 = v32 + 4;
            v33 = v33 - 1;
        } while (v33 != 0);
    } while (v2 != 0);
    return;
}
