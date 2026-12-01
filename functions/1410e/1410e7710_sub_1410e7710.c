/* sub_1410e7710 @ 0x1410e7710
 * 858 bytes, 16 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f3fa00 g_141f3fa00 read 32
 *   0x141f3fa40 g_141f3fa40 read 32
 *   0x141f3faa0 g_141f3faa0 read 32
 * interface:
 *   signature: i64@rax sub_1410e7710(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h}; preserves {r9, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e7710 sub_1410e7710 (858 bytes)
// likely: the result (heuristic)
uint64_t sub_1410e7710(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v13, *v21, *v22, *v40, *v42, *v44, *v46, *v51, *v65, *v66;
    uint64_t v3, v4, v5, v7, v12, v38, v41, v52, v53, v54, v61, v62, v63, v68;
    uint32_t v6, v20, v39, v43, v64, v67;
    v256_t v8, v9, v10, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v45, v47, v48, v49, v50, v55, v56, v57, v58, v59, v60, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79;
    bool v37;
    uint8_t local_a8[16];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (uint64_t)local_a8 & 0xffffffffffffffe0;
    v4 = a2;
    v5 = a1 * 0xaaaaaaab;
    v6 = a1 / 3;
    *(uint32_u *)v3 = v6;
    if (a2 == 3) {
        if (a3 != 0) {
            v7 = v6 << 1;
            v8 = *(v256_t *)&g_141f3fa40;
            v9 = *(v256_t *)&g_141f3fa00;
            v10 = *(v256_t *)&g_141f3faa0;
            v11 = v1 + 8;
            v12 = 0;
            v13 = v2 + (v7 << 3);
            do {
                v14 = zext256_32(*(uint32_u *)(v11 + 4));
                v15 = zext256_32(*(uint32_u *)(v11 - 4));
                v16 = zext256_32(*(uint32_u *)(v11 - 8));
                v17 = v_shuffle32x8(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0);
                v18 = zext256_32(*(uint32_u *)v11);
                v19 = v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0);
                v20 = (uint32_t)v12 + 1;
                v5 = (uint32_t)(v12 * 3) << 2;
                v21 = v13 + 32;
                v22 = a4 + (v5 << 3);
                v23 = *(v256_t *)(v22 + 24);
                v24 = *(v256_t *)(v22 + 48);
                v25 = v_fmul32x8(v_shuffle32x8(v23, v23, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0));
                v26 = v_shuffle32x8(v_fmuladd32x8(v23, v17, v25), v_fmuladd32x8(v23, v17, v_fneg32x8(v25)), 0, 9, 2, 11, 4, 13, 6, 15);
                v27 = v_fmul32x8(v_shuffle32x8(v24, v24, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0));
                v28 = v_shuffle32x8(v_fmuladd32x8(v24, v19, v27), v_fmuladd32x8(v24, v19, v_fneg32x8(v27)), 0, 9, 2, 11, 4, 13, 6, 15);
                v29 = *(v256_t *)v22;
                v30 = v_fadd32x8(v28, v26);
                v31 = v_fsub32x8(v26, v28);
                v32 = v_shuffle32x8(v31, v31, 1, 0, 11, 10, 5, 4, 15, 14);
                *(v256_t *)(v21 + (-v7 << 3) - 32) = v_fadd32x8(v30, *(v256_t *)v22);
                v33 = v_fmuladd32x8(v30, v8, v29);
                *(v256_t *)(v21 + ((v6 - v7) << 3) - 32) = v_fmuladd32x8(v32, v9, v33);
                *(v256_t *)v13 = v_fmuladd32x8(v32, v10, v33);
                v11 = v11 + 16;
                v12 = v20;
                v13 = v21;
            } while (v20 < a3);
        }
    } else {
        v34 = *(v256_t *)&g_141f3faa0;
        v35 = *(v256_t *)&g_141f3fa00;
        v36 = *(v256_t *)&g_141f3fa40;
        v37 = a2 == 0;
        if (!v37) {
            v38 = v6 << 1;
            v39 = 0;
            v40 = v2 + (v38 << 3);
            do {
                v41 = v39;
                v42 = v40 + 32;
                v43 = v39 + 4;
                v44 = a4 + (v41 << 3);
                v45 = *(v256_t *)(a4 + ((v4 + v41) << 3));
                v5 = (a2 << 1) + v41;
                v46 = a4 + (v5 << 3);
                v47 = v_fadd32x8(v45, *(v256_t *)v46);
                v48 = v_fsub32x8(v45, *(v256_t *)v46);
                v49 = v_shuffle32x8(v48, v48, 1, 0, 11, 10, 5, 4, 15, 14);
                v50 = v_fmuladd32x8(v47, v36, *(v256_t *)v44);
                *(v256_t *)v2 = v_fadd32x8(v47, *(v256_t *)v44);
                *(v256_t *)(v42 + ((v6 - v38) << 3) - 32) = v_fmuladd32x8(v49, v35, v50);
                v2 = v2 + 32;
                *(v256_t *)v40 = v_fmuladd32x8(v49, v34, v50);
                v39 = v43;
                v40 = v42;
            } while (v39 < a2);
        }
        if (a3 < 2) {
            return v5;
        }
        v51 = v1 + 16;
        v52 = 0;
        v53 = v6;
        v54 = a3 - 1;
        do {
            v55 = zext256_32(*(uint32_u *)v51);
            v56 = v_shuffle32x8(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0);
            v57 = zext256_32(*(uint32_u *)(v51 + 4));
            v58 = zext256_32(*(uint32_u *)(v51 + 8));
            v59 = v_shuffle32x8(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0);
            v60 = zext256_32(*(uint32_u *)(v51 + 12));
            v52 = (uint32_t)v52 + a2 * 3;
            if (v37) goto continue_b10;
            v61 = v3 + 8;
            *(uint64_u *)v61 = a2 << 1;
            v62 = (uint32_t)(v53 << 1);
            v63 = *(uint64_u *)v61;
            v64 = 0;
            v65 = v2 + (v62 << 3);
            do {
                v66 = v65 + 32;
                v67 = v64 + 4;
                v68 = v64 + v52;
                v69 = *(v256_t *)(a4 + (v68 << 3));
                v70 = *(v256_t *)(a4 + ((v68 + v4) << 3));
                v71 = v_fmul32x8(v_shuffle32x8(v70, v70, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0));
                v72 = v_shuffle32x8(v_fmuladd32x8(v70, v56, v71), v_fmuladd32x8(v70, v56, v_fneg32x8(v71)), 0, 9, 2, 11, 4, 13, 6, 15);
                v5 = v68 + v63;
                v73 = *(v256_t *)(a4 + (v5 << 3));
                v74 = v_fmul32x8(v_shuffle32x8(v73, v73, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0));
                v75 = v_shuffle32x8(v_fmuladd32x8(v73, v59, v74), v_fmuladd32x8(v73, v59, v_fneg32x8(v74)), 0, 9, 2, 11, 4, 13, 6, 15);
                v76 = v_fadd32x8(v75, v72);
                v77 = v_fsub32x8(v72, v75);
                v78 = v_shuffle32x8(v77, v77, 1, 0, 11, 10, 5, 4, 15, 14);
                v79 = v_fmuladd32x8(v76, v36, v69);
                *(v256_t *)v2 = v_fadd32x8(v76, v69);
                *(v256_t *)(v66 + (((uint32_t)v53 - v62) << 3) - 32) = v_fmuladd32x8(v78, v35, v79);
                v2 = v2 + 32;
                *(v256_t *)v65 = v_fmuladd32x8(v78, v34, v79);
                v64 = v67;
                v65 = v66;
            } while (v64 < a2);
            v53 = *(uint32_u *)v3;
        continue_b10:
            v51 = v51 + 16;
            v54 = v54 - 1;
        } while (v54 != 0);
    }
    return v5;
}
