/* sub_1410e0820 @ 0x1410e0820
 * 908 bytes, 9 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410e0820(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e0820 sub_1410e0820 (908 bytes)
// likely: the result (heuristic)
uint32_t sub_1410e0820(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v14, *v17, *v18, *v21, *v23, *v26, *v27, *v29, *v35, *v36, *v40, *v42, *v44, *v45;
    uint32_t v3, v6, v7, v8, v9;
    uint64_t v4, v5, v10, v11, v12, v13;
    float v15, v16, v19, v20, v22, v24, v25, v28, v30, v31, v32, v33, v34, v37, v38, v39, v41, v43;
    uint8_t local_f8[8];

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a1 >> 2;
    if (a3 == 0) {
        return a3;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        if (a2 == 0) goto continue_b6;
        v7 = a2 << 1;
        v8 = v4 * 3;
        *(uint64_u *)local_f8 = v8;
        v9 = v3 << 1;
        v10 = *(uint64_u *)local_f8;
        v11 = (uint32_t)(v7 + ((uint64_t)((uint32_t)v4 * a2) << 2));
        v12 = (uint32_t)(v9 + v5);
        v13 = a2;
        do {
            v14 = a4 + (v11 << 3);
            v15 = *(float_u *)v14;
            v16 = *(float_u *)(v14 + 4);
            v17 = v2 + ((uint64_t)(v8 + 1) << 3);
            v18 = v17 + 4;
            v19 = v15 * *(float_u *)v18;
            v20 = v15 * *(float_u *)v17;
            v21 = a4 + ((uint64_t)((uint32_t)v11 - v7) << 3);
            v22 = *(float_u *)v21;
            *(uint32_u *)local_f8 = *(uint32_u *)(v21 + 4);
            v23 = a4 + ((uint64_t)(uint32_t)(a2 - v7 + v11) << 3);
            v24 = *(float_u *)v23;
            v25 = *(float_u *)(v23 + 4);
            v26 = v2 + (v10 << 3);
            v27 = a4 + ((uint64_t)(uint32_t)(a2 * 3 - v7 + v11) << 3);
            v28 = *(float_u *)v27;
            v29 = v26 + 4;
            v30 = *(float_u *)(v27 + 4);
            v31 = v24 * *(float_u *)v26 - v25 * *(float_u *)v29;
            v32 = *(float_u *)local_f8;
            v33 = v24 * *(float_u *)v29 + v25 * *(float_u *)v26;
            v34 = v20 - v16 * *(float_u *)v18;
            v35 = v2 + ((uint64_t)(v8 + 2) << 3);
            v36 = v35 + 4;
            v37 = v19 + v16 * *(float_u *)v17;
            v38 = v28 * *(float_u *)v35 - v30 * *(float_u *)v36;
            v39 = v28 * *(float_u *)v36 + v30 * *(float_u *)v35;
            v40 = v1 + (v5 << 3);
            *(float_u *)v40 = v22 + v38 + (v34 + v31);
            v41 = as_f32(as_u32(v31) ^ 0x80000000);
            *(float_u *)(v40 + 4) = v32 + v39 + (v37 + v33);
            v42 = v1 + ((uint64_t)(uint32_t)(v3 - v9 + v12) << 3);
            *(float_u *)v42 = v22 + v33 - v34 - v39;
            *(float_u *)(v42 + 4) = v32 + v41 - v37 + v38;
            v43 = as_f32(as_u32(v33) ^ 0x80000000);
            v44 = v1 + (v12 << 3);
            *(float_u *)v44 = v22 + v41 + v34 - v38;
            *(float_u *)(v44 + 4) = v32 + v43 + v37 - v39;
            v45 = v1 + ((uint64_t)(uint32_t)(v12 + v3) << 3);
            *(float_u *)v45 = v22 + v43 - v34 + v39;
            v5 = (uint32_t)v5 + 1;
            *(float_u *)(v45 + 4) = v32 + v31 - v37 - v38;
            v11 = (uint32_t)v11 + 1;
            v12 = (uint32_t)v12 + 1;
            v13 = v13 - 1;
        } while (v13 != 0);
        v4 = v6;
    continue_b6:
        v6 = (uint32_t)v4 + 1;
        v4 = v6;
    } while (v6 < a3);
    return a3;
}
