/* sub_1410e0bb0 @ 0x1410e0bb0
 * 1512 bytes, 11 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 14 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410e0bb0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e0bb0 sub_1410e0bb0 (1512 bytes)
// likely: the result (heuristic)
int32_t sub_1410e0bb0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v16, *v18, *v22, *v25, *v28, *v31, *v33, *v36, *v38, *v76, *v77, *v78, *v79, *v80;
    float v3, v17, v19, v20, v21, v23, v24, v26, v27, v29, v30, v32, v34, v35, v37, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    uint32_t v4, v7, v8, v10, v11, v12;
    uint64_t v5, v6, v9, v13, v14, v15;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = 1.0f / (float)(int64_t)(uint64_t)a1;
    v4 = a1 / 5;
    if (a3 == 0) {
        return (uint64_t)(a1 * 0xcccccccd);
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
        v10 = v5 << 2;
        v11 = a2 << 1;
        v12 = v4 << 1;
        v13 = v8 * 5 + v11;
        v14 = (uint32_t)(v12 + v6);
        v15 = a2;
        do {
            v16 = a4 + (v13 << 3);
            v17 = *(float_u *)v16;
            v18 = a4 + ((uint64_t)((uint32_t)v13 - v11) << 3);
            v19 = *(float_u *)v18;
            v20 = *(float_u *)(v16 + 4);
            v21 = *(float_u *)(v18 + 4);
            v22 = a4 + ((uint64_t)(uint32_t)(a2 - v11 + v13) << 3);
            v23 = *(float_u *)(v22 + 4);
            v24 = *(float_u *)v22;
            v25 = a4 + ((uint64_t)(uint32_t)(v13 + (a2 * 3 - v11)) << 3);
            v26 = *(float_u *)(v25 + 4);
            v27 = *(float_u *)v25;
            v28 = a4 + ((uint64_t)(uint32_t)(v13 + ((a2 << 2) - v11)) << 3);
            v29 = *(float_u *)v28;
            v30 = *(float_u *)(v28 + 4);
            v31 = v2 + ((uint64_t)(v10 + 1) << 3);
            v32 = *(float_u *)v31;
            v33 = v2 + ((uint64_t)v10 << 3);
            v34 = as_f32(*(uint32_u *)(v31 + 4) ^ 0x80000000);
            v35 = as_f32(*(uint32_u *)(v33 + 4) ^ 0x80000000);
            v36 = v2 + ((uint64_t)(v10 + 2) << 3);
            v37 = *(float_u *)v36;
            v38 = v2 + ((uint64_t)(v10 + 3) << 3);
            v39 = *(float_u *)v38;
            v40 = *(float_u *)v33 * v24 - v35 * v23;
            v41 = *(float_u *)v33 * v23 + v35 * v24;
            v42 = v32 * v17 - v34 * v20;
            v43 = as_f32(*(uint32_u *)(v36 + 4) ^ 0x80000000);
            v44 = v34 * v17 + v32 * v20;
            v45 = v37 * v26 + v43 * v27;
            v46 = v37 * v27 - v43 * v26;
            v47 = as_f32(*(uint32_u *)(v38 + 4) ^ 0x80000000);
            v48 = v39 * v30 + v47 * v29;
            v49 = v39 * v29 - v47 * v30;
            v50 = v40 + v49;
            v51 = v45 + v44;
            v52 = v44 - v45;
            v53 = v46 + v42;
            v54 = v48 + v41;
            v55 = v40 - v49;
            v56 = v42 - v46;
            v57 = v41 - v48;
            v58 = v50 * 0.309017f - v53 * 0.809017f + v19;
            v59 = v53 * 0.309017f - v50 * 0.809017f + v19;
            v60 = v19 + v50 + v53;
            v61 = v56 * -0.58778524f - v55 * 0.95105654f;
            v62 = v55 * -0.58778524f - v56 * -0.95105654f;
            v63 = v52 * -0.58778524f - v57 * 0.95105654f;
            v64 = v21 + v54 + v51;
            v65 = v57 * -0.58778524f - v52 * -0.95105654f;
            v66 = v54 * 0.309017f - v51 * 0.809017f + v21;
            v67 = v51 * 0.309017f - v54 * 0.809017f + v21;
            v68 = v58 + v63;
            v69 = v58 - v63;
            v70 = v59 + v65;
            v71 = v59 - v65;
            v72 = v66 - v61;
            v73 = v67 - v62;
            v74 = v67 + v62;
            v75 = v66 + v61;
            if (a2 == 1) {
                v60 = v3 * v60;
                v64 = v3 * v64;
                v68 = v3 * v68;
                v72 = v3 * v72;
                v70 = v3 * v70;
                v73 = v3 * v73;
                v71 = v3 * v71;
                v74 = v3 * v74;
                v69 = v3 * v69;
                v75 = v3 * v75;
            }
            v76 = v1 + (v6 << 3);
            *(float_u *)v76 = v60;
            *(float_u *)(v76 + 4) = v64;
            v6 = (uint32_t)v6 + 1;
            v77 = v1 + ((uint64_t)(uint32_t)(v4 - v12 + v14) << 3);
            *(float_u *)v77 = v68;
            *(float_u *)(v77 + 4) = v72;
            v78 = v1 + (v14 << 3);
            *(float_u *)v78 = v70;
            *(float_u *)(v78 + 4) = v73;
            v79 = v1 + ((uint64_t)(uint32_t)(v14 + v4) << 3);
            *(float_u *)v79 = v71;
            *(float_u *)(v79 + 4) = v74;
            v9 = (uint32_t)(v12 + v14);
            v80 = v1 + (v9 << 3);
            *(float_u *)v80 = v69;
            *(float_u *)(v80 + 4) = v75;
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
