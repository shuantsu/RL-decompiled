/* sub_14179da40 @ 0x14179da40
 * 1115 bytes, 28 blocks, 268 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179de4b sub_14178adb0
 *   0x14179de5c sub_14178a770
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14179da40(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178a770_0; /* likely: accessed elsewhere (types.h) */

// 0x14179da40 sub_14179da40 (1115 bytes)
// likely: the result (heuristic)
int8_t sub_14179da40(uint32_t a1, void *a2, uint32_t a3, struct s_14178a770_0 *a4, uint8_t a5)
{
    uint64_t rbp; // = rbp at entry
    bool v1, v2;
    float v3, v7, v8, v9, v34, v35, v36, v41, v42, v43, v44, v45, v48, v49, v50, v51;
    uint128_t v4, v5, v13, v14, v15, v16, v17, v18, v28, v29, v30, v31, v32, v33;
    uint64_t v6, v11, v12, v38, v40, v47, v54;
    uint32_t v10, v19, v37;
    void *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v39, *v46;
    uint8_t v52, v53;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    v1 = a1 == 0;
    if (v1) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    v2 = a3 == 0;
    if (v2 || a4 == NULL) {
        return 0;
    }
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    v3 = 1.0f / (float)(int64_t)(uint64_t)a1;
    v4 = insert128(0x3f800000, as_u32(v3), 0, 32);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 4, 4);
    if (!v1) {
        if (a1 < 8) {
            v6 = 0;
            v7 = 0.0f;
            v8 = 0.0f;
            v9 = 0.0f;
        } else {
            v10 = a1 & 0xfffffff8;
            v11 = 0;
            v12 = 2;
            v13 = 0;
            v14 = 0;
            v15 = 0;
            v16 = 0;
            v17 = 0;
            v18 = 0;
            do {
                v19 = (uint32_t)v11 + 8;
                v20 = a2 + v11 * 12;
                v21 = a2 + (uint64_t)(uint32_t)(v12 + 1) * 12;
                v22 = a2 + (uint64_t)(uint32_t)v12 * 12;
                v23 = a2 + (uint64_t)(uint32_t)(v12 - 1) * 12;
                v13 = v_fadd32x4(v13, v_fmul32x4(((uint128_t)*(uint32_u *)v21 << 96) | (((uint128_t)*(uint32_u *)v22 << 64) | (((uint64_t)*(uint32_u *)v23 << 32) | *(uint32_u *)v20)), v5));
                v24 = a2 + (uint64_t)(uint32_t)(v12 + 5) * 12;
                v14 = v_fadd32x4(v14, v_fmul32x4(((uint128_t)*(uint32_u *)(v21 + 4) << 96) | (((uint128_t)*(uint32_u *)(v22 + 4) << 64) | (((uint64_t)*(uint32_u *)(v23 + 4) << 32) | *(uint32_u *)(v20 + 4))), v5));
                v25 = a2 + (uint64_t)(uint32_t)(v12 + 4) * 12;
                v26 = a2 + (uint64_t)(uint32_t)(v12 + 3) * 12;
                v15 = v_fadd32x4(v15, v_fmul32x4(((uint128_t)*(uint32_u *)(v21 + 8) << 96) | (((uint128_t)*(uint32_u *)(v22 + 8) << 64) | (((uint64_t)*(uint32_u *)(v23 + 8) << 32) | *(uint32_u *)(v20 + 8))), v5));
                v27 = a2 + (uint64_t)(uint32_t)(v12 + 2) * 12;
                v16 = v_fadd32x4(v16, v_fmul32x4(((uint128_t)*(uint32_u *)v24 << 96) | (((uint128_t)*(uint32_u *)v25 << 64) | (((uint64_t)*(uint32_u *)v26 << 32) | *(uint32_u *)v27)), v5));
                v17 = v_fadd32x4(v17, v_fmul32x4(((uint128_t)*(uint32_u *)(v24 + 4) << 96) | (((uint128_t)*(uint32_u *)(v25 + 4) << 64) | (((uint64_t)*(uint32_u *)(v26 + 4) << 32) | *(uint32_u *)(v27 + 4))), v5));
                v18 = v_fadd32x4(v18, v_fmul32x4(((uint128_t)*(uint32_u *)(v24 + 8) << 96) | (((uint128_t)*(uint32_u *)(v25 + 8) << 64) | (((uint64_t)*(uint32_u *)(v26 + 8) << 32) | *(uint32_u *)(v27 + 8))), v5));
                v11 = v19;
                v12 = (uint32_t)v12 + 8;
            } while (v19 < v10);
            v28 = v_fadd32x4(v13, v16);
            v29 = v_fadd32x4(v14, v17);
            v30 = v_fadd32x4(v15, v18);
            v31 = v_fadd32x4(insert128(v28, (uint64_t)(v28 >> 64), 0, 64), v28);
            v32 = v_fadd32x4(insert128(v29, (uint64_t)(v29 >> 64), 0, 64), v29);
            v33 = v_fadd32x4(insert128(v30, (uint64_t)(v30 >> 64), 0, 64), v30);
            v34 = as_f32((uint32_t)v31) + as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 7, 7));
            v35 = as_f32((uint32_t)v32) + as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 7, 7));
            v36 = as_f32((uint32_t)v33) + as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 7, 7));
            local_78 = as_u32(v34);
            local_74 = as_u32(v35);
            local_70 = as_u32(v36);
            v6 = v19;
            v7 = v34;
            v8 = v35;
            v9 = v36;
            rbp = v10;
        }
        if ((uint32_t)v6 < a1) {
            v37 = a1 - (uint32_t)v6;
            if (v37 >= 4) {
                v38 = ((v37 - 4) >> 2) + 1;
                v39 = a2 + ((v6 + ((v6 + 1) << 1)) << 2);
                v40 = v38;
                do {
                    v41 = v9 + v3 * *(float_u *)v39 + v3 * *(float_u *)(v39 + 12) + v3 * *(float_u *)(v39 + 24);
                    v42 = v7 + v3 * *(float_u *)(v39 - 8) + v3 * *(float_u *)(v39 + 4) + v3 * *(float_u *)(v39 + 16) + v3 * *(float_u *)(v39 + 28);
                    v7 = v42;
                    v43 = v3 * *(float_u *)(v39 + 36);
                    v44 = v8 + v3 * *(float_u *)(v39 - 4) + v3 * *(float_u *)(v39 + 8) + v3 * *(float_u *)(v39 + 20) + v3 * *(float_u *)(v39 + 32);
                    v8 = v44;
                    local_78 = as_u32(v42);
                    v45 = v41 + v43;
                    v9 = v45;
                    local_74 = as_u32(v44);
                    local_70 = as_u32(v45);
                    v39 = v39 + 48;
                    v40 = v40 - 1;
                } while (v40 != 0);
                v6 = (uint32_t)(v6 + (v38 << 2));
            }
            if ((uint32_t)v6 < a1) {
                v46 = a2 + ((v6 + ((v6 + 1) << 1)) << 2);
                v47 = a1 - (uint32_t)v6;
                do {
                    v48 = v7 + v3 * *(float_u *)(v46 - 8);
                    v49 = v3 * *(float_u *)v46;
                    v50 = v8 + v3 * *(float_u *)(v46 - 4);
                    local_78 = as_u32(v48);
                    v51 = v9 + v49;
                    local_74 = as_u32(v50);
                    local_70 = as_u32(v51);
                    v46 = v46 + 12;
                    v7 = v48;
                    v8 = v50;
                    v9 = v51;
                    v47 = v47 - 1;
                } while (v47 != 0);
            }
        }
    }
    v52 = 1;
    if (v2) {
        return v52;
    }
    v53 = a5;
    v54 = a3;
    do {
        if ((uint8_t)sub_14178adb0(a4, a2, &local_78) == 0) goto continue_b22;
        if (v53 != 0) {
            sub_14178a770(a4);
        }
        v52 = 0;
    continue_b22:
        a4 = (void *)a4 + 12;
        v54 = v54 - 1;
    } while (v54 != 0);
    return v52;
}
