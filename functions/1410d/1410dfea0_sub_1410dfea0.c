/* sub_1410dfea0 @ 0x1410dfea0
 * 793 bytes, 12 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410dfea0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410dfea0 sub_1410dfea0 (793 bytes)
// likely: the result (heuristic)
int32_t sub_1410dfea0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v16, *v17, *v18, *v21, *v24, *v45, *v46, *v47;
    float v3, v19, v20, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44;
    uint32_t v4, v7, v8, v10, v11, v12;
    uint64_t v5, v6, v9, v13, v14, v15;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = 1.0f / (float)(int64_t)(uint64_t)a1;
    v4 = a1 / 3;
    if (a3 == 0) {
        return (uint64_t)(a1 * 0xaaaaaaab);
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (uint32_t)v5 * a2;
        if (a2 == 0) {
            v9 = v8;
            goto continue_b8;
        }
        v10 = v5 << 1;
        v11 = a2 << 1;
        v12 = v4 << 1;
        v13 = v11 + v8 * 3;
        v14 = (uint32_t)(v12 + v6);
        v15 = a2;
        do {
            v16 = v1 + ((uint64_t)v10 << 3);
            v17 = v1 + ((uint64_t)(v10 + 1) << 3);
            v18 = a4 + (v13 << 3);
            v19 = *(float_u *)(v18 + 4);
            v20 = *(float_u *)v18;
            v21 = a4 + ((uint64_t)((uint32_t)v13 - v11) << 3);
            v22 = *(float_u *)v21;
            v23 = *(float_u *)(v21 + 4);
            v24 = a4 + ((uint64_t)(uint32_t)(a2 - v11 + v13) << 3);
            v25 = *(float_u *)v24;
            v26 = *(float_u *)(v24 + 4);
            v27 = as_f32(*(uint32_u *)(v16 + 4) ^ 0x80000000);
            v28 = v25 * *(float_u *)v16 - v27 * v26;
            v29 = as_f32(*(uint32_u *)(v17 + 4) ^ 0x80000000);
            v30 = v26 * *(float_u *)v16 + v27 * v25;
            v31 = v20 * *(float_u *)v17 - v29 * v19;
            v32 = v19 * *(float_u *)v17 + v29 * v20;
            v33 = v31 + v28;
            v34 = v32 + v30;
            v35 = (v28 - v31) * 0.8660254f;
            v36 = v22 + v33;
            v37 = (v30 - v32) * -0.8660254f;
            v38 = v23 + v34;
            v39 = v22 - v33 * 0.5f;
            v40 = v23 - v34 * 0.5f;
            v41 = v37 + v39;
            v42 = v39 - v37;
            v43 = v35 + v40;
            v44 = v40 - v35;
            if (a2 == 1) {
                v36 = v3 * v36;
                v38 = v3 * v38;
                v41 = v41 * v3;
                v43 = v43 * v3;
                v42 = v42 * v3;
                v44 = v44 * v3;
            }
            v45 = v2 + (v6 << 3);
            *(float_u *)v45 = v36;
            v9 = (uint32_t)(v4 - v12 + v14);
            *(float_u *)(v45 + 4) = v38;
            v46 = v2 + (v9 << 3);
            *(float_u *)v46 = v41;
            v6 = (uint32_t)v6 + 1;
            *(float_u *)(v46 + 4) = v43;
            v47 = v2 + (v14 << 3);
            *(float_u *)v47 = v42;
            *(float_u *)(v47 + 4) = v44;
            v13 = (uint32_t)v13 + 1;
            v14 = (uint32_t)v14 + 1;
            v15 = v15 - 1;
        } while (v15 != 0);
        v5 = v7;
    continue_b8:
        v7 = (uint32_t)v5 + 1;
        v5 = v7;
    } while (v7 < a3);
    return v9;
}
