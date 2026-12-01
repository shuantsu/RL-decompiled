/* sub_1410e30c0 @ 0x1410e30c0
 * 1529 bytes, 13 blocks, 333 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 12 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1410e30c0(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410e30c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e30c0_3) == 8, "");

struct s_1410e30c0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e30c0_32) == 8, "");

// 0x1410e30c0 sub_1410e30c0 (1529 bytes)
// likely: the result (heuristic)
float sub_1410e30c0(uint32_t a1, uint64_t a2, uint64_t a3, struct s_1410e30c0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v8, *v10, *v12, *v13, *v15, *v17, *v39, *v46, *v48, *v51, *v56, *v58, *v60, *v63, *v68,
        *v69, *v72, *v74, *v80, *v82, *v85, *v87, *v93, *v96, *v98, *v100, *v107, *v110;
    struct s_1410e30c0_32 *v2;
    uint32_t v3, v4, v40, v41, v43, v44;
    uint64_t v5, v6, v7, v42, v45, v57, v71, v81, v94, v95;
    uint128_t v9, v11, v14, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38;
    float v47, v49, v50, v52, v53, v54, v55, v59, v61, v62, v64, v65, v66, v67, v70, v73, v75, v76, v77,
        v78, v79, v83, v84, v86, v88, v89, v90, v91, v92, v97, v99, v101, v102, v103, v104, v105, v106,
        v108, v109;

    v1 = (void *)a5;
    v2 = (struct s_1410e30c0_32 *)a6;
    v3 = a1 >> 3;
    v4 = a1 - (a1 & 0xfffffff8);
    if (v3 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        v6 = v3;
        do {
            v7 = (uint64_t)(uint32_t)v5 << 3;
            v8 = (void *)a4 + v7;
            v9 = *(uint128_u *)v8;
            v10 = v1 + v7;
            v11 = *(uint128_u *)(v10 + 16);
            v12 = v8 + 48;
            v13 = v10 + 48;
            v14 = *(uint128_u *)v13;
            v15 = v8 + 32;
            v16 = *(uint128_u *)(v8 + 16);
            v17 = (void *)a4 + ((uint64_t)(a1 - (uint32_t)v5 - 7) << 3);
            v18 = *(uint128_u *)v17;
            v19 = *(uint128_u *)(v17 + 16);
            v20 = *(uint128_u *)(v17 + 48);
            v21 = *(uint128_u *)(v10 + 32);
            v22 = *(uint128_u *)(v17 + 32);
            v23 = v_shuffle32x4(v18, v18, 2, 3, 4, 5);
            v24 = *(uint128_u *)v10;
            v25 = v_fadd32x4(v23 ^ u128(0x80000000, 0x80000000), *(uint128_u *)v12);
            v26 = v_shuffle32x4(v20, v20, 2, 3, 4, 5);
            v27 = v_fadd32x4(v26 ^ u128(0x80000000, 0x80000000), v9);
            v28 = v_shuffle32x4(v22, v22, 2, 3, 4, 5);
            v29 = v_shuffle32x4(v19, v19, 2, 3, 4, 5);
            v30 = v_fadd32x4(v28 ^ u128(0x80000000, 0x80000000), v16);
            v31 = v_fadd32x4(v29 ^ u128(0x80000000, 0x80000000), *(uint128_u *)v15);
            v32 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), v27);
            v33 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), v25);
            v34 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), v30);
            v35 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), v31);
            v5 = (uint32_t)v5 + 8;
            v36 = *(uint128_u *)v13;
            v37 = v_fmul32x4(v_fadd32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), *(uint128_u *)v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v38 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v29 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), *(uint128_u *)v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 7, 7), v31), v_shuffle32x4(v35, v35, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000)));
            v39 = (void *)v2 + v7;
            *(uint128_u *)v39 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 7, 7), v27), v_shuffle32x4(v32, v32, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000)));
            *(uint128_u *)(v39 + 16) = v_fadd32x4(v_fmul32x4(v_fadd32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 7, 7), v30), v_shuffle32x4(v34, v34, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000)));
            *(uint128_u *)(v39 + 32) = v38;
            *(uint128_u *)(v39 + 48) = v_fadd32x4(v37, v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 7, 7), v25), v_shuffle32x4(v33, v33, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000)));
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    if (v4 < 4) {
        v40 = 0;
    } else {
        v41 = ((v4 - 4) >> 2) + 1;
        v42 = v41;
        do {
            v43 = v5 + 2;
            v44 = a1 - (uint32_t)v5;
            v45 = (uint64_t)(uint32_t)v5 << 3;
            v46 = (void *)a4 + v45;
            v47 = *(float_u *)(v46 + 4);
            v48 = v1 + v45;
            v49 = *(float_u *)v48;
            v50 = *(float_u *)(v48 + 4);
            v51 = (void *)a4 + ((uint64_t)v44 << 3);
            v52 = *(float_u *)v51;
            v53 = v52 - *(float_u *)v46;
            v54 = as_f32(*(uint32_u *)(v51 + 4) ^ 0x80000000);
            v55 = v47 - v54;
            v56 = (void *)v2 + v45;
            *(float_u *)v56 = v49 * v55 - v50 * v53 + (v52 + *(float_u *)v46) * 0.5f;
            *(float_u *)(v56 + 4) = v49 * v53 + v50 * v55 + (v54 + v47) * 0.5f;
            v57 = (uint64_t)(v43 - 1) << 3;
            v58 = (void *)a4 + v57;
            v59 = *(float_u *)(v58 + 4);
            v60 = (void *)a4 + ((uint64_t)(v44 - 1) << 3);
            v61 = *(float_u *)v60;
            v62 = v61 - *(float_u *)v58;
            v63 = v1 + v57;
            v64 = *(float_u *)v63;
            v65 = *(float_u *)(v63 + 4);
            v66 = as_f32(*(uint32_u *)(v60 + 4) ^ 0x80000000);
            v67 = v59 - v66;
            v68 = (void *)v2 + v57;
            *(float_u *)v68 = v64 * v67 - v62 * v65 + (v61 + *(float_u *)v58) * 0.5f;
            *(float_u *)(v68 + 4) = v65 * v67 + v62 * v64 + (v59 + v66) * 0.5f;
            v69 = (void *)a4 + ((uint64_t)(v44 - 2) << 3);
            v70 = *(float_u *)v69;
            v71 = (uint64_t)v43 << 3;
            v72 = v1 + v71;
            v73 = *(float_u *)v72;
            v74 = (void *)a4 + v71;
            v75 = v70 - *(float_u *)v74;
            v76 = *(float_u *)(v72 + 4);
            v77 = *(float_u *)(v74 + 4);
            v78 = as_f32(*(uint32_u *)(v69 + 4) ^ 0x80000000);
            v79 = v77 - v78;
            v80 = (void *)v2 + v71;
            *(float_u *)v80 = v73 * v79 - v76 * v75 + (v70 + *(float_u *)v74) * 0.5f;
            v5 = (uint32_t)v5 + 4;
            *(float_u *)(v80 + 4) = v76 * v79 + v73 * v75 + (v77 + v78) * 0.5f;
            v81 = (uint64_t)(v43 + 1) << 3;
            v82 = (void *)a4 + v81;
            v83 = *(float_u *)v82;
            v84 = *(float_u *)(v82 + 4);
            v85 = (void *)a4 + ((uint64_t)(v44 - 3) << 3);
            v86 = *(float_u *)v85;
            v87 = v1 + v81;
            v88 = *(float_u *)v87;
            v89 = *(float_u *)(v87 + 4);
            v90 = v86 - v83;
            v91 = as_f32(*(uint32_u *)(v85 + 4) ^ 0x80000000);
            v92 = v84 - v91;
            v93 = (void *)v2 + v81;
            *(float_u *)(v93 + 4) = v89 * v92 + v90 * v88 + (v84 + v91) * 0.5f;
            *(float_u *)v93 = v88 * v92 - v90 * v89 + (v83 + v86) * 0.5f;
            v42 = v42 - 1;
        } while (v42 != 0);
        v40 = v41 << 2;
    }
    if (v40 < v4) {
        v94 = v4 - v40;
        do {
            v95 = (uint64_t)(uint32_t)v5 << 3;
            v96 = (void *)a4 + v95;
            v97 = *(float_u *)(v96 + 4);
            v98 = (void *)a4 + ((uint64_t)(a1 - (uint32_t)v5) << 3);
            v99 = *(float_u *)v98;
            v100 = v1 + v95;
            v101 = *(float_u *)v100;
            v102 = *(float_u *)(v100 + 4);
            v103 = as_f32(*(uint32_u *)(v98 + 4) ^ 0x80000000);
            v104 = v97 - v103;
            v105 = v99 - *(float_u *)v96;
            v106 = v101 * v104 - v102 * v105 + (v99 + *(float_u *)v96) * 0.5f;
            v107 = (void *)v2 + v95;
            *(float_u *)(v107 + 4) = v101 * v105 + v102 * v104 + (v97 + v103) * 0.5f;
            *(float_u *)v107 = v106;
            v5 = (uint32_t)v5 + 1;
            v94 = v94 - 1;
        } while (v94 != 0);
    }
    v108 = a4->f0x0_f32 + a4->f0x4_f32;
    v2->f0x4_32 = 0;
    v2->f0x0_f32 = v108;
    v109 = a4->f0x0_f32 - a4->f0x4_f32;
    v110 = (void *)v2 + ((uint64_t)a1 << 3);
    *(uint32_u *)(v110 + 4) = 0;
    *(float_u *)v110 = v109;
    return v109;
}
