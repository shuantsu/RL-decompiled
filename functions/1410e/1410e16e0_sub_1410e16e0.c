/* sub_1410e16e0 @ 0x1410e16e0
 * 1613 bytes, 9 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1410e16e0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e16e0 sub_1410e16e0 (1613 bytes)
// likely: the result (heuristic)
float sub_1410e16e0(uint64_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v9, *v12, *v15, *v18, *v23, *v25, *v28, *v29, *v32, *v36, *v83, *v84, *v85, *v86, *v87,
        *v88, *v89, *v91;
    uint32_t v2, v5, v6, v8, v90;
    float v3, v4, v10, v11, v13, v14, v16, v17, v19, v20, v21, v22, v24, v26, v27, v30, v33, v34, v35,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82;
    uint64_t v7, v31;

    v1 = (void *)a6;
    v2 = (uint32_t)a1 >> 3;
    v3 = (float)(int64_t)(uint64_t)(uint32_t)a1;
    v4 = 1.0f / v3;
    if (v2 == 0) {
        return v3;
    }
    v5 = a1 * 3;
    v6 = ((uint32_t)a1 >> 2) & 0x1fffffff;
    v7 = v6;
    do {
        v8 = -v6 + v7;
        v9 = a4 + ((uint64_t)((v5 >> 3) - v6 + (uint32_t)v7) << 3);
        v10 = *(float_u *)v9;
        v11 = *(float_u *)(v9 + 4);
        v12 = a4 + ((uint64_t)(uint32_t)((((uint32_t)a1 >> 1) & 0x1fffffff) - v6 + v7) << 3);
        v13 = *(float_u *)v12;
        v14 = *(float_u *)(v12 + 4);
        v15 = a4 + ((uint64_t)(v2 - v6 + (uint32_t)v7) << 3);
        v16 = *(float_u *)v15;
        v17 = *(float_u *)(v15 + 4);
        v18 = a4 + ((uint64_t)(uint32_t)(((uint32_t)(a1 * 5) >> 3) - v6 + v7) << 3);
        v19 = *(float_u *)v18;
        v20 = *(float_u *)(v18 + 4);
        v21 = v19 + v16;
        v22 = v20 + v17;
        v23 = a4 + ((uint64_t)(uint32_t)((v5 << 1 >> 3) - v6 + v7) << 3);
        v24 = *(float_u *)(v23 + 4);
        v25 = a4 + ((uint64_t)((((uint32_t)a1 * 7) >> 3) - v6 + (uint32_t)v7) << 3);
        v26 = *(float_u *)v25;
        v27 = *(float_u *)(v25 + 4);
        v28 = a4 + (v7 << 3);
        v29 = v28 + 4;
        v30 = v24 + *(float_u *)v29;
        v31 = (uint64_t)v8 << 3;
        v32 = a4 + v31;
        v33 = v26 + v10;
        v34 = *(float_u *)v23 + *(float_u *)v28;
        v35 = v13 + *(float_u *)v32;
        v36 = v32 + 4;
        v37 = v14 + *(float_u *)v36;
        v38 = *(float_u *)v32 - v13;
        v39 = v16 - v19;
        v40 = v10 - v26;
        v41 = v17 - v20;
        v42 = v27 + v11;
        v43 = v11 - v27;
        v44 = *(float_u *)v36 - v14;
        v45 = v33 + v21;
        v46 = *(float_u *)v29 - v24;
        v47 = v42 + v22;
        v48 = v30 + v37;
        v49 = v34 + v35;
        v50 = v37 - v30;
        v51 = v35 - v34;
        v52 = v45 + v49;
        v53 = v49 - v45;
        v54 = v47 + v48;
        v55 = v48 - v47;
        v56 = v22 - v42;
        v57 = v51 - v56;
        v58 = v33 - v21;
        v59 = (v43 + v41) * 0.70710677f;
        v60 = (v40 + v39) * -0.70710677f;
        v61 = v56 + v51;
        v62 = (v39 - v40) * 0.70710677f;
        v63 = v50 - v58;
        v64 = (v41 - v43) * 0.70710677f;
        v65 = v44 - v60;
        v66 = v60 + v44;
        v67 = v58 + v50;
        v68 = as_f32(as_u32(*(float_u *)v28 - *(float_u *)v23) ^ 0x80000000);
        v69 = v64 - v68;
        v70 = v64 + v68;
        v71 = v38 - v59;
        v72 = v59 + v38;
        v73 = v62 - v46;
        v74 = v62 + v46;
        v75 = v69 + v65;
        v76 = v66 - v70;
        v77 = v65 - v69;
        v78 = v70 + v66;
        v79 = v73 + v71;
        v80 = v72 - v74;
        v81 = v71 - v73;
        v82 = v74 + v72;
        if (a2 == 1) {
            v52 = v4 * v52;
            v79 = v4 * v79;
            v75 = v4 * v75;
            v81 = v4 * v81;
            v77 = v4 * v77;
            v53 = v4 * v53;
            v55 = v4 * v55;
            v80 = v4 * v80;
            v76 = v4 * v76;
            v61 = v4 * v61;
            v67 = v4 * v67;
            v82 = v4 * v82;
            v78 = v4 * v78;
            v63 = v4 * v63;
            v54 = v4 * v54;
            v57 = v4 * v57;
        }
        v83 = v1 + v31;
        *(float_u *)(v83 + 4) = v54;
        *(float_u *)v83 = v52;
        v84 = v1 + ((uint64_t)(v8 + v2) << 3);
        *(float_u *)v84 = v79;
        *(float_u *)(v84 + 4) = v75;
        v85 = v1 + ((uint64_t)(uint32_t)((v2 << 1) - v6 + v7) << 3);
        *(float_u *)v85 = v57;
        *(float_u *)(v85 + 4) = v63;
        v86 = v1 + ((uint64_t)(uint32_t)(v7 + (v2 * 3 - v6)) << 3);
        *(float_u *)v86 = v81;
        *(float_u *)(v86 + 4) = v77;
        v87 = v1 + ((uint64_t)(uint32_t)(v7 + ((v2 << 2) - v6)) << 3);
        *(float_u *)v87 = v53;
        *(float_u *)(v87 + 4) = v55;
        v88 = v1 + ((uint64_t)(v2 * 5 - v6 + (uint32_t)v7) << 3);
        *(float_u *)v88 = v80;
        *(float_u *)(v88 + 4) = v76;
        v89 = v1 + ((uint64_t)(uint32_t)(v2 * 6 - v6 + v7) << 3);
        *(float_u *)v89 = v61;
        *(float_u *)(v89 + 4) = v67;
        v90 = (uint32_t)v7 + 1;
        v91 = v1 + ((uint64_t)(v2 * 7 - v6 + (uint32_t)v7) << 3);
        *(float_u *)v91 = v82;
        *(float_u *)(v91 + 4) = v78;
        v7 = v90;
    } while (v90 - v6 < v2);
    return v63;
}
