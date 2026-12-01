/* sub_1410e01c0 @ 0x1410e01c0
 * 702 bytes, 9 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410e01c0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e01c0 sub_1410e01c0 (702 bytes)
// likely: the result (heuristic)
int32_t sub_1410e01c0(uint32_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v15, *v18, *v19, *v20, *v23, *v26, *v27, *v36, *v39, *v40;
    uint32_t v3, v6, v7, v9, v10, v11, v41;
    uint64_t v4, v5, v8, v12, v13, v14;
    float v16, v17, v21, v22, v24, v25, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1 / 3;
    if ((uint32_t)a3 == 0) {
        return (uint64_t)(a1 * 0xaaaaaaab);
    }
    v4 = 0;
    v5 = 0;
    v6 = a3;
    do {
        v7 = (uint32_t)v4 * a2;
        if (a2 == 0) {
            v8 = v7;
            goto continue_b6;
        }
        v9 = v4 << 1;
        v10 = a2 << 1;
        v11 = v3 << 1;
        v12 = v10 + v7 * 3;
        v13 = (uint32_t)(v11 + v5);
        v14 = a2;
        do {
            v15 = a4 + (v12 << 3);
            v16 = *(float_u *)v15;
            v17 = *(float_u *)(v15 + 4);
            v18 = v1 + ((uint64_t)(v9 + 1) << 3);
            v19 = v18 + 4;
            v20 = a4 + ((uint64_t)((uint32_t)v12 - v10) << 3);
            v21 = *(float_u *)(v20 + 4);
            v22 = *(float_u *)v20;
            v23 = a4 + ((uint64_t)(uint32_t)(a2 - v10 + v12) << 3);
            v24 = *(float_u *)v23;
            v25 = *(float_u *)(v23 + 4);
            v26 = v1 + ((uint64_t)v9 << 3);
            v27 = v26 + 4;
            v8 = (uint32_t)(v3 - v11 + v13);
            v28 = v24 * *(float_u *)v26 - v25 * *(float_u *)v27;
            v29 = v24 * *(float_u *)v27 + v25 * *(float_u *)v26;
            v30 = v16 * *(float_u *)v18 - v17 * *(float_u *)v19;
            v31 = v16 * *(float_u *)v19 + v17 * *(float_u *)v18;
            v32 = v30 + v28;
            v33 = v31 + v29;
            v34 = (v28 - v30) * -0.8660254f;
            v35 = v22 - v32 * 0.5f;
            v36 = v2 + (v5 << 3);
            *(float_u *)v36 = v22 + v32;
            *(float_u *)(v36 + 4) = v21 + v33;
            v5 = (uint32_t)v5 + 1;
            v37 = v21 - v33 * 0.5f;
            v38 = (v29 - v31) * 0.8660254f;
            v39 = v2 + (v8 << 3);
            *(float_u *)v39 = v38 + v35;
            *(float_u *)(v39 + 4) = v37 + v34;
            v40 = v2 + (v13 << 3);
            *(float_u *)v40 = v35 - v38;
            *(float_u *)(v40 + 4) = v37 - v34;
            v12 = (uint32_t)v12 + 1;
            v13 = (uint32_t)v13 + 1;
            v14 = v14 - 1;
        } while (v14 != 0);
        v6 = a3;
    continue_b6:
        v41 = (uint32_t)v4 + 1;
        v4 = v41;
    } while (v41 < v6);
    return v8;
}
