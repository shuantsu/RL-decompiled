/* sub_1410e0480 @ 0x1410e0480
 * 927 bytes, 11 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410e0480(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e0480 sub_1410e0480 (927 bytes)
// likely: that there is no result (heuristic)
void sub_1410e0480(uint32_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v5, v6, v7, v17, v55;
    float v2, v14, v15, v19, v21, v22, v24, v25, v26, v28, v30, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v49, v50;
    uint64_t v3, v4, v8, v9, v10, v16, v27, v29;
    void *v11, *v12, *v13, *v18, *v20, *v23, *v31, *v48, *v51, *v52, *v53, *v54;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a1 >> 2;
    shadow_0 = 0;
    v2 = 1.0f / (float)(int64_t)(uint64_t)a1;
    if ((uint32_t)a3 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        if (a2 == 0) goto continue_b8;
        v5 = v3 * 3;
        v6 = a2 << 1;
        local_e8 = v5 + 1;
        v7 = v1 << 1;
        local_e0 = v5 + 2;
        v8 = (((uint32_t)v3 * a2) << 2) + v6;
        v9 = (uint32_t)(v4 + v7);
        v10 = a2;
        do {
            v11 = (void *)a5;
            v12 = (void *)a5;
            v13 = a4 + (v8 << 3);
            v14 = *(float_u *)(v13 + 4);
            v15 = *(float_u *)v13;
            v16 = (uint64_t)v5 << 3;
            v17 = *(uint32_u *)(v11 + v16 + 4);
            v18 = a4 + ((uint64_t)((uint32_t)v8 - v6) << 3);
            v19 = *(float_u *)v18;
            v20 = a4 + ((uint64_t)(uint32_t)(a2 - v6 + v8) << 3);
            v21 = *(float_u *)v20;
            v22 = *(float_u *)(v20 + 4);
            v23 = a4 + ((uint64_t)(uint32_t)(v8 + (a2 * 3 - v6)) << 3);
            v24 = *(float_u *)(v23 + 4);
            v25 = *(float_u *)v23;
            v26 = *(float_u *)(v12 + v16);
            v27 = local_e8;
            shadow_1 = *(uint32_u *)(v18 + 4);
            v28 = as_f32(v17 ^ 0x80000000);
            v29 = v27 << 3;
            v30 = *(float_u *)(v12 + v29);
            v31 = v11 + (local_e0 << 3);
            v32 = v22 * v26 + v21 * v28;
            v33 = as_f32(*(uint32_u *)(v31 + 4) ^ 0x80000000);
            v34 = as_f32(*(uint32_u *)(v11 + v29 + 4) ^ 0x80000000);
            v35 = v21 * v26 - v22 * v28;
            v36 = as_f32(shadow_1);
            v37 = v15 * v34 + v14 * v30;
            v38 = v15 * v30 - v14 * v34;
            v39 = v24 * *(float_u *)v31 + v25 * v33;
            v40 = v25 * *(float_u *)v31 - v24 * v33;
            v41 = v36 + v35 - v37 - v40;
            v42 = v19 - v35 + v38 - v40;
            v43 = v19 + v35 + (v40 + v38);
            v44 = v36 - v32 + v37 - v39;
            v45 = v36 + v32 + (v39 + v37);
            v46 = v19 - v32 - v38 + v39;
            v47 = v19 + v32 - v38 - v39;
            v48 = (void *)a6;
            v49 = v36 - v35 - v37 + v40;
            if (a2 != 1) {
                v50 = v46;
            } else {
                v43 = v43 * v2;
                v45 = v45 * v2;
                v50 = v46 * v2;
                v41 = v41 * v2;
                v42 = v42 * v2;
                v44 = v44 * v2;
                v47 = v47 * v2;
                v49 = v49 * v2;
            }
            v51 = v48 + (v4 << 3);
            *(float_u *)v51 = v43;
            *(float_u *)(v51 + 4) = v45;
            v4 = (uint32_t)v4 + 1;
            v52 = v48 + ((uint64_t)(uint32_t)(v1 - v7 + v9) << 3);
            *(float_u *)v52 = v50;
            *(float_u *)(v52 + 4) = v41;
            v53 = v48 + (v9 << 3);
            *(float_u *)v53 = v42;
            *(float_u *)(v53 + 4) = v44;
            v54 = v48 + ((uint64_t)(uint32_t)(v9 + v1) << 3);
            *(float_u *)v54 = v47;
            *(float_u *)(v54 + 4) = v49;
            v8 = (uint32_t)v8 + 1;
            v9 = (uint32_t)v9 + 1;
            v10 = v10 - 1;
        } while (v10 != 0);
        v3 = shadow_0;
        a3 = shadow_2;
    continue_b8:
        v55 = (uint32_t)v3 + 1;
        shadow_0 = v55;
        v3 = v55;
    } while (v55 < (uint32_t)a3);
    return;
}
