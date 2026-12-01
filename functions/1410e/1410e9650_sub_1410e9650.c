/* sub_1410e9650 @ 0x1410e9650
 * 575 bytes, 4 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * globals:
 *   0x141f3f960 g_141f3f960 read 32
 *   0x141f3f9e0 g_141f3f9e0 read 32
 * interface:
 *   signature: void sub_1410e9650(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e9650 sub_1410e9650 (575 bytes)
// likely: that there is no result (heuristic)
void sub_1410e9650(uint32_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    v256_t v2, v3, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v13, v16, v24, v28;
    void *v11, *v12, *v14, *v20;

    v1 = a1 >> 3;
    if (v1 != 0) {
        v2 = *(v256_t *)&g_141f3f9e0;
        v3 = *(v256_t *)&g_141f3f960;
        v4 = (uint64_t)(v1 << 1) << 3;
        v5 = ((uint64_t)(v1 * 3) << 3) - v4;
        v6 = ((uint64_t)(v1 * 6) << 3) - v4;
        v7 = ((uint64_t)v1 << 3) - v4;
        v8 = ((uint64_t)(v1 << 2) << 3) - v4;
        v9 = ((uint64_t)(v1 * 5) << 3) - v4;
        v10 = ((uint64_t)(v1 * 7) << 3) - v4;
        v11 = (void *)(a6 + v4);
        v12 = a4 + v4;
        v13 = ((v1 - 1) >> 2) + 1;
        do {
            v14 = v11 + 32;
            v15 = *(v256_t *)(v12 + v5);
            v16 = v10 + (uint64_t)v12;
            v17 = v_fsub32x8(v15, *(v256_t *)v16);
            v18 = v_fadd32x8(v15, *(v256_t *)v16);
            v19 = *(v256_t *)(v12 - v4);
            v20 = v12 + v8;
            v21 = v_fadd32x8(v19, *(v256_t *)v20);
            v22 = v_fsub32x8(v19, *(v256_t *)v20);
            v23 = *(v256_t *)v12;
            v24 = v6 + (uint64_t)v12;
            v25 = v_fadd32x8(v23, *(v256_t *)v24);
            v26 = v_fsub32x8(v23, *(v256_t *)v24);
            v27 = *(v256_t *)(v12 + v7);
            v28 = v9 + (uint64_t)v12;
            v29 = v_fadd32x8(v27, *(v256_t *)v28);
            v30 = v_fsub32x8(v27, *(v256_t *)v28);
            v31 = v_fadd32x8(v17, v30);
            v32 = v_fadd32x8(v25, v21);
            v33 = xor256(v_shuffle32x8(v26, v26, 1, 0, 11, 10, 5, 4, 15, 14), v3);
            v34 = v_fadd32x8(v18, v29);
            v35 = v_fsub32x8(v21, v25);
            v36 = v_fsub32x8(v29, v18);
            v37 = xor256(v_shuffle32x8(v36, v36, 1, 0, 11, 10, 5, 4, 15, 14), v3);
            v38 = v_fmul32x8(xor256(v_shuffle32x8(v31, v31, 1, 0, 11, 10, 5, 4, 15, 14), v3), v2);
            v39 = v_fmul32x8(v_fsub32x8(v30, v17), v2);
            v40 = v_fadd32x8(v39, v33);
            v41 = v_fadd32x8(v38, v22);
            v42 = v_fsub32x8(v22, v38);
            v43 = v_fsub32x8(v39, v33);
            *(v256_t *)(v14 - v4 - 32) = v_fadd32x8(v34, v32);
            *(v256_t *)(v14 + v7 - 32) = v_fadd32x8(v40, v41);
            *(v256_t *)v11 = v_fadd32x8(v37, v35);
            *(v256_t *)(v14 + v5 - 32) = v_fsub32x8(v41, v40);
            *(v256_t *)(v14 + v8 - 32) = v_fsub32x8(v32, v34);
            *(v256_t *)(v14 + v9 - 32) = v_fsub32x8(v42, v43);
            *(v256_t *)(v14 + v6 - 32) = v_fsub32x8(v35, v37);
            *(v256_t *)(v14 + v10 - 32) = v_fadd32x8(v43, v42);
            v11 = v14;
            v12 = v12 + 32;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    return;
}
