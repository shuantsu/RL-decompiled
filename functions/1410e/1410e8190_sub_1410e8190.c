/* sub_1410e8190 @ 0x1410e8190
 * 1032 bytes, 17 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_1410e8190(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h}; preserves {r9, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e8190 sub_1410e8190 (1032 bytes)
// likely: that there is no result (heuristic)
void sub_1410e8190(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v40, v41, v42, v45, v59, v60, v70, v71, v72, v73, v74, v79;
    uint32_t v3, v7, v19, v43, v47, v75, v78;
    v256_t v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v48, v49, v50, v51, v52, v54, v55, v56, v57, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95;
    void *v6, *v8, *v18, *v20, *v38, *v44, *v46, *v53, *v58, *v76, *v77;
    bool v39;
    uint8_t local_c8[32];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (uint64_t)local_c8 & 0xffffffffffffffe0;
    v2 = a2;
    v3 = a1 >> 2;
    shadow_0 = v3;
    if (a2 == 4) {
        if (a3 != 0) {
            v4 = v3 << 1;
            v5 = *(v256_t *)&g_141f209a0;
            v6 = (void *)(a5 + 8);
            v7 = 0;
            v8 = (void *)(a6 + (v4 << 3));
            do {
                v9 = zext256_32(*(uint32_u *)(v6 - 4));
                v10 = zext256_32(*(uint32_u *)(v6 + 4));
                v11 = zext256_32(*(uint32_u *)(v6 - 8));
                v12 = v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0);
                v13 = zext256_32(*(uint32_u *)(v6 + 12));
                v14 = zext256_32(*(uint32_u *)v6);
                v15 = v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0);
                v16 = zext256_32(*(uint32_u *)(v6 + 8));
                v17 = v_shuffle32x8(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0);
                v18 = v8 + 32;
                v19 = v7 + 1;
                v20 = a4 + ((uint64_t)(v7 << 4) << 3);
                v21 = *(v256_t *)(v20 + 32);
                v22 = *(v256_t *)(v20 + 64);
                v23 = *(v256_t *)(v20 + 96);
                v24 = *(v256_t *)v20;
                v25 = v_fmul32x8(v_shuffle32x8(v21, v21, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0));
                v26 = v_shuffle32x8(v_fmuladd32x8(v21, v12, v25), v_fmuladd32x8(v21, v12, v_fneg32x8(v25)), 0, 9, 2, 11, 4, 13, 6, 15);
                v27 = v_fmul32x8(v_shuffle32x8(v22, v22, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0));
                v28 = v_shuffle32x8(v_fmuladd32x8(v22, v15, v27), v_fmuladd32x8(v22, v15, v_fneg32x8(v27)), 0, 9, 2, 11, 4, 13, 6, 15);
                v29 = v_fmul32x8(v_shuffle32x8(v23, v23, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0));
                v30 = v_shuffle32x8(v_fmuladd32x8(v23, v17, v29), v_fmuladd32x8(v23, v17, v_fneg32x8(v29)), 0, 9, 2, 11, 4, 13, 6, 15);
                v31 = v_fadd32x8(v30, v26);
                v32 = v_fadd32x8(v28, v24);
                v33 = v_fsub32x8(v24, v28);
                *(v256_t *)(v18 + (-v4 << 3) - 32) = v_fadd32x8(v31, v32);
                v34 = v_fsub32x8(v26, v30);
                v35 = v_shuffle32x8(v34, v34, 1, 0, 11, 10, 5, 4, 15, 14);
                *(v256_t *)(v18 + ((v3 - v4) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v33, v35), v_fadd32x8(v33, v35), 0, 9, 2, 11, 4, 13, 6, 15);
                *(v256_t *)v8 = v_fsub32x8(v32, v31);
                v36 = xor256(v5, v35);
                *(v256_t *)(v18 + ((v3 * 3 - v4) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v33, v36), v_fadd32x8(v33, v36), 0, 9, 2, 11, 4, 13, 6, 15);
                v6 = v6 + 24;
                v7 = v19;
                v8 = v18;
            } while (v7 < a3);
        }
    } else {
        v37 = *(v256_t *)&g_141f209a0;
        v38 = (void *)a6;
        v39 = a2 == 0;
        if (v39) {
            v40 = v3;
        } else {
            *(uint64_u *)v1 = a2 * 3;
            v41 = v3 << 1;
            v42 = *(uint64_u *)v1;
            v43 = 0;
            v44 = v38 + (v41 << 3);
            do {
                v45 = v43;
                v46 = v44 + 32;
                v47 = v43 + 4;
                v48 = *(v256_t *)(a4 + (v45 << 3));
                v49 = *(v256_t *)(a4 + ((v2 + v45) << 3));
                v50 = *(v256_t *)(a4 + (((a2 << 1) + v45) << 3));
                v51 = v_fadd32x8(v48, v50);
                v52 = v_fsub32x8(v48, v50);
                v53 = a4 + ((v42 + v45) << 3);
                v54 = v_fadd32x8(v49, *(v256_t *)v53);
                v55 = v_fsub32x8(v49, *(v256_t *)v53);
                *(v256_t *)v38 = v_fadd32x8(v54, v51);
                v56 = v_shuffle32x8(v55, v55, 1, 0, 11, 10, 5, 4, 15, 14);
                *(v256_t *)(v46 + ((v3 - v41) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v52, v56), v_fadd32x8(v52, v56), 0, 9, 2, 11, 4, 13, 6, 15);
                *(v256_t *)v44 = v_fsub32x8(v51, v54);
                v57 = xor256(v37, v56);
                v38 = v38 + 32;
                *(v256_t *)(v46 + ((v3 * 3 - v41) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v52, v57), v_fadd32x8(v52, v57), 0, 9, 2, 11, 4, 13, 6, 15);
                v43 = v47;
                v44 = v46;
            } while (v43 < a2);
            v40 = shadow_0;
        }
        v58 = (void *)(a5 + 24);
        if (a3 < 2) {
            return;
        }
        v59 = a3 - 1;
        *(uint64_u *)v1 = v59;
        v60 = 0;
        do {
            v61 = zext256_32(*(uint32_u *)v58);
            v62 = v_shuffle32x8(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0);
            v63 = zext256_32(*(uint32_u *)(v58 + 4));
            v64 = zext256_32(*(uint32_u *)(v58 + 8));
            v65 = v_shuffle32x8(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0);
            v66 = zext256_32(*(uint32_u *)(v58 + 12));
            v67 = zext256_32(*(uint32_u *)(v58 + 16));
            v68 = v_shuffle32x8(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0);
            v69 = zext256_32(*(uint32_u *)(v58 + 20));
            v60 = (uint32_t)v60 + (a2 << 2);
            if (v39) {
                v70 = v59;
                goto continue_b11;
            }
            v71 = v1 + 16;
            *(uint64_u *)v71 = a2 << 1;
            v72 = v1 + 8;
            *(uint64_u *)v72 = a2 * 3;
            v73 = (uint32_t)(v40 << 1);
            v74 = *(uint64_u *)v72;
            v75 = 0;
            v76 = v38 + (v73 << 3);
            do {
                v77 = v76 + 32;
                v78 = v75 + 4;
                v79 = v75 + v60;
                v80 = *(v256_t *)(a4 + (v79 << 3));
                v81 = *(v256_t *)(a4 + ((v79 + v2) << 3));
                v82 = v_fmul32x8(v_shuffle32x8(v81, v81, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0));
                v83 = v_shuffle32x8(v_fmuladd32x8(v81, v62, v82), v_fmuladd32x8(v81, v62, v_fneg32x8(v82)), 0, 9, 2, 11, 4, 13, 6, 15);
                v84 = *(v256_t *)(a4 + ((v79 + *(uint64_u *)v71) << 3));
                v85 = v_fmul32x8(v_shuffle32x8(v84, v84, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0));
                v86 = v_shuffle32x8(v_fmuladd32x8(v84, v65, v85), v_fmuladd32x8(v84, v65, v_fneg32x8(v85)), 0, 9, 2, 11, 4, 13, 6, 15);
                v87 = v_fadd32x8(v86, v80);
                v88 = v_fsub32x8(v80, v86);
                v89 = *(v256_t *)(a4 + ((v79 + v74) << 3));
                v90 = v_fmul32x8(v_shuffle32x8(v89, v89, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0));
                v91 = v_shuffle32x8(v_fmuladd32x8(v89, v68, v90), v_fmuladd32x8(v89, v68, v_fneg32x8(v90)), 0, 9, 2, 11, 4, 13, 6, 15);
                v92 = v_fadd32x8(v91, v83);
                *(v256_t *)v38 = v_fadd32x8(v92, v87);
                v93 = v_fsub32x8(v83, v91);
                v94 = v_shuffle32x8(v93, v93, 1, 0, 11, 10, 5, 4, 15, 14);
                *(v256_t *)(v77 + (((uint32_t)v40 - v73) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v88, v94), v_fadd32x8(v88, v94), 0, 9, 2, 11, 4, 13, 6, 15);
                *(v256_t *)v76 = v_fsub32x8(v87, v92);
                v95 = xor256(v37, v94);
                v38 = v38 + 32;
                *(v256_t *)(v77 + (((uint32_t)(v40 * 3) - v73) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v88, v95), v_fadd32x8(v88, v95), 0, 9, 2, 11, 4, 13, 6, 15);
                v75 = v78;
                v76 = v77;
            } while (v75 < a2);
            v70 = *(uint64_u *)v1;
            v40 = shadow_0;
        continue_b11:
            v59 = v70 - 1;
            *(uint64_u *)v1 = v59;
            v58 = v58 + 24;
        } while (v70 != 1);
    }
    return;
}
