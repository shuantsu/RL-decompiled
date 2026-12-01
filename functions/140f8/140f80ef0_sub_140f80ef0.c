/* sub_140f80ef0 @ 0x140f80ef0
 * 1269 bytes, 18 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f80f35 cosf (import)
 *   0x140f8102e sqrtf (import)
 *   0x140f810f6 sqrtf (import)
 *   0x140f811c0 sqrtf (import)
 *   0x140f8128a sqrtf (import)
 *   0x140f81387 sqrtf (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f80ef0(v128 a0@xmm0, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read rcx, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f80ef0 sub_140f80ef0 (1269 bytes)
// likely: that there is no result (heuristic)
void sub_140f80ef0(uint128_t a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v5, *v8, *v9, *v10, *v11, *v17, *v18, *v19, *v20, *v26, *v27, *v28, *v29, *v35, *v36, *v37,
        *v38, *v42, *v43, *v47, *v48, *v49, *v50;
    int32_t v2, v7, v16, v25, v34, v46;
    uint128_t v3;
    int64_t v4;
    uint64_t v6, v14, v15, v23, v24, v32, v33, v41, v44, v45;
    float v12, v13, v21, v22, v30, v31, v39, v40, v51, v52;

    v1 = (void *)a6;
    v2 = a5;
    v3 = cosf(insert128(a1, as_u32(as_f32((uint32_t)a1) / 180.0f * 3.1415927f), 0, 32)) /* likely */;
    if (v2 < 4) {
        v4 = 0;
    } else {
        v5 = a4 + 16;
        v4 = 0;
        do {
            v6 = (int32_t)(*(uint32_u *)(v5 - 8) * 3);
            v7 = *(uint32_u *)(v5 - 12) * 3;
            v8 = a2 + (v6 << 2);
            v9 = a2 + ((int64_t)v7 << 2);
            v10 = a2 + ((int64_t)(int32_t)(*(uint32_u *)(v5 - 16) * 3) << 2);
            v11 = v10 + 8;
            v12 = *(float_u *)(v9 + 8) - *(float_u *)v11;
            v13 = (*(float_u *)v8 - *(float_u *)v10) * v12 - (*(float_u *)(v8 + 8) - *(float_u *)v11) * (*(float_u *)v9 - *(float_u *)v10);
            if (v13 * (1.0f / as_f32((uint32_t)sqrtf((uint32_t)v7, (int64_t)v7, v6, v12) /* likely */)) > as_f32((uint32_t)v3)) {
                v14 = v4 + (uint64_t)v1;
                *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
            }
            v15 = (int32_t)(*(uint32_u *)(v5 + 4) * 3);
            v16 = *(uint32_u *)v5 * 3;
            v17 = a2 + (v15 << 2);
            v18 = a2 + ((int64_t)v16 << 2);
            v19 = a2 + ((int64_t)(int32_t)(*(uint32_u *)(v5 - 4) * 3) << 2);
            v20 = v19 + 8;
            v21 = *(float_u *)(v18 + 8) - *(float_u *)v20;
            v22 = (*(float_u *)v17 - *(float_u *)v19) * v21 - (*(float_u *)(v17 + 8) - *(float_u *)v20) * (*(float_u *)v18 - *(float_u *)v19);
            if (v22 * (1.0f / as_f32((uint32_t)sqrtf((uint32_t)v16, (int64_t)v16, v15, v21) /* likely */)) > as_f32((uint32_t)v3)) {
                v23 = v4 + (uint64_t)v1 + 1;
                *(uint8_t *)v23 = *(uint8_t *)v23 | 1;
            }
            v24 = (int32_t)(*(uint32_u *)(v5 + 16) * 3);
            v25 = *(uint32_u *)(v5 + 12) * 3;
            v26 = a2 + (v24 << 2);
            v27 = a2 + ((int64_t)v25 << 2);
            v28 = a2 + ((int64_t)(int32_t)(*(uint32_u *)(v5 + 8) * 3) << 2);
            v29 = v28 + 8;
            v30 = *(float_u *)(v27 + 8) - *(float_u *)v29;
            v31 = (*(float_u *)v26 - *(float_u *)v28) * v30 - (*(float_u *)(v26 + 8) - *(float_u *)v29) * (*(float_u *)v27 - *(float_u *)v28);
            if (v31 * (1.0f / as_f32((uint32_t)sqrtf((uint32_t)v25, (int64_t)v25, v24, v30) /* likely */)) > as_f32((uint32_t)v3)) {
                v32 = v4 + (uint64_t)v1 + 2;
                *(uint8_t *)v32 = *(uint8_t *)v32 | 1;
            }
            v33 = (int32_t)(*(uint32_u *)(v5 + 28) * 3);
            v34 = *(uint32_u *)(v5 + 24) * 3;
            v35 = a2 + (v33 << 2);
            v36 = a2 + ((int64_t)v34 << 2);
            v37 = a2 + ((int64_t)(int32_t)(*(uint32_u *)(v5 + 20) * 3) << 2);
            v38 = v37 + 8;
            v39 = *(float_u *)(v36 + 8) - *(float_u *)v38;
            v40 = (*(float_u *)v35 - *(float_u *)v37) * v39 - (*(float_u *)(v35 + 8) - *(float_u *)v38) * (*(float_u *)v36 - *(float_u *)v37);
            if (v40 * (1.0f / as_f32((uint32_t)sqrtf((uint32_t)v34, (int64_t)v34, v33, v39) /* likely */)) > as_f32((uint32_t)v3)) {
                v41 = v4 + (uint64_t)v1 + 3;
                *(uint8_t *)v41 = *(uint8_t *)v41 | 1;
            }
            v4 = v4 + 4;
            v5 = v5 + 48;
        } while (v4 < (int64_t)v2 - 3);
    }
    if (v4 >= v2) {
        return;
    }
    v42 = a4 + 4 + v4 * 12;
    v43 = v1 + v4;
    v44 = v2 - v4;
    do {
        v45 = (int32_t)(*(uint32_u *)(v42 + 4) * 3);
        v46 = *(uint32_u *)v42 * 3;
        v47 = a2 + (v45 << 2);
        v48 = a2 + ((int64_t)v46 << 2);
        v49 = a2 + ((int64_t)(int32_t)(*(uint32_u *)(v42 - 4) * 3) << 2);
        v50 = v49 + 8;
        v51 = *(float_u *)(v48 + 8) - *(float_u *)v50;
        v52 = (*(float_u *)v47 - *(float_u *)v49) * v51 - (*(float_u *)(v47 + 8) - *(float_u *)v50) * (*(float_u *)v48 - *(float_u *)v49);
        if (v52 * (1.0f / as_f32((uint32_t)sqrtf((uint32_t)v46, (int64_t)v46, v45, v51) /* likely */)) > as_f32((uint32_t)v3)) {
            *(uint8_t *)v43 = *(uint8_t *)v43 | 1;
        }
        v42 = v42 + 12;
        v43 = v43 + 1;
        v44 = v44 - 1;
    } while (v44 != 0);
    return;
}
