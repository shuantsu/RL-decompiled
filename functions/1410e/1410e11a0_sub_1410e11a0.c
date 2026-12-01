/* sub_1410e11a0 @ 0x1410e11a0
 * 1333 bytes, 9 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 10 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410e11a0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e11a0 sub_1410e11a0 (1333 bytes)
// likely: the result (heuristic)
int32_t sub_1410e11a0(uint32_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v16, *v19, *v22, *v25, *v27, *v31, *v32, *v35, *v38, *v39, *v54, *v59, *v66, *v67,
        *v68, *v69;
    uint32_t v3, v6, v7, v8, v10, v11, v12;
    uint64_t v4, v5, v9, v13, v14, v15;
    float v17, v18, v20, v21, v23, v24, v26, v28, v29, v30, v33, v34, v36, v37, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a1 / 5;
    if ((uint32_t)a3 == 0) {
        return (uint64_t)(a1 * 0xcccccccd);
    }
    v4 = 0;
    v5 = 0;
    v6 = a3;
    v7 = 0;
    do {
        v8 = (uint32_t)v4 * a2;
        if (a2 == 0) {
            v9 = v8;
            goto continue_b6;
        }
        v10 = v4 << 2;
        v11 = a2 << 1;
        v12 = v3 << 1;
        v13 = v11 + v8 * 5;
        v14 = (uint32_t)(v12 + v5);
        v15 = a2;
        do {
            v16 = a4 + ((uint64_t)(uint32_t)(a2 - v11 + v13) << 3);
            v17 = *(float_u *)v16;
            v18 = *(float_u *)(v16 + 4);
            v19 = a4 + ((uint64_t)(uint32_t)(a2 * 3 - v11 + v13) << 3);
            v20 = *(float_u *)v19;
            v21 = *(float_u *)(v19 + 4);
            v22 = v2 + ((uint64_t)v10 << 3);
            v23 = *(float_u *)v22;
            v24 = *(float_u *)(v22 + 4);
            v25 = v2 + ((uint64_t)(v10 + 1) << 3);
            v26 = *(float_u *)(v25 + 4);
            v27 = v2 + ((uint64_t)(v10 + 2) << 3);
            v28 = *(float_u *)v27;
            v29 = *(float_u *)(v27 + 4);
            v30 = v23 * v17 - v24 * v18;
            v31 = a4 + (v13 << 3);
            v32 = v31 + 4;
            v33 = *(float_u *)v25;
            v34 = v23 * v18 + v24 * v17;
            v35 = v2 + ((uint64_t)(v10 + 3) << 3);
            v36 = *(float_u *)v35;
            v37 = *(float_u *)(v35 + 4);
            v38 = a4 + ((uint64_t)(uint32_t)((a2 << 2) - v11 + v13) << 3);
            v39 = v38 + 4;
            v40 = v33 * *(float_u *)v32 + v26 * *(float_u *)v31;
            v41 = v33 * *(float_u *)v31 - v26 * *(float_u *)v32;
            v42 = v28 * v21 + v29 * v20;
            v43 = v28 * v20 - v29 * v21;
            v44 = v36 * *(float_u *)v39 + v37 * *(float_u *)v38;
            v45 = v42 + v40;
            v46 = v36 * *(float_u *)v38 - v37 * *(float_u *)v39;
            v47 = v40 - v42;
            v48 = v43 + v41;
            v49 = v41 - v43;
            v50 = v44 + v34;
            v51 = v46 + v30;
            v52 = v30 - v46;
            v53 = v34 - v44;
            v54 = a4 + ((uint64_t)((uint32_t)v13 - v11) << 3);
            v55 = *(float_u *)v54;
            v56 = *(float_u *)(v54 + 4);
            v57 = v51 * 0.309017f - v48 * 0.809017f + v55;
            v58 = v50 * 0.309017f - v45 * 0.809017f + v56;
            v59 = v1 + (v5 << 3);
            *(float_u *)v59 = v51 + v55 + v48;
            v60 = v48 * 0.309017f - v51 * 0.809017f + v55;
            v61 = v52 * 0.95105654f + v49 * 0.58778524f;
            v62 = v45 * 0.309017f - v50 * 0.809017f + v56;
            *(float_u *)(v59 + 4) = v50 + v56 + v45;
            v63 = v53 * 0.95105654f + v47 * 0.58778524f;
            v5 = (uint32_t)v5 + 1;
            v64 = v53 * 0.58778524f - v47 * 0.95105654f;
            v65 = v52 * 0.58778524f - v49 * 0.95105654f;
            v66 = v1 + ((uint64_t)((uint32_t)v14 + (v3 - v12)) << 3);
            *(float_u *)v66 = v63 + v57;
            *(float_u *)(v66 + 4) = v58 - v61;
            v67 = v1 + (v14 << 3);
            *(float_u *)v67 = v64 + v60;
            *(float_u *)(v67 + 4) = v62 - v65;
            v68 = v1 + ((uint64_t)(uint32_t)(v3 + v14) << 3);
            *(float_u *)v68 = v60 - v64;
            *(float_u *)(v68 + 4) = v65 + v62;
            v9 = v12 + (uint32_t)v14;
            v69 = v1 + (v9 << 3);
            *(float_u *)v69 = v57 - v63;
            *(float_u *)(v69 + 4) = v61 + v58;
            v13 = (uint32_t)v13 + 1;
            v14 = (uint32_t)v14 + 1;
            v15 = v15 - 1;
        } while (v15 != 0);
        v4 = v7;
        v6 = a3;
    continue_b6:
        v7 = (uint32_t)v4 + 1;
        v4 = v7;
    } while (v7 < v6);
    return v9;
}
