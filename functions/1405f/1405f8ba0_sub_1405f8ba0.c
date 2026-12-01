/* sub_1405f8ba0 @ 0x1405f8ba0
 * 830 bytes, 49 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f8cad sub_1402d7bd0
 *   0x1405f8cd2 sub_140324c10
 *   0x1405f8d30 sub_1402d7bd0
 *   0x1405f8d4c sub_140324c10
 *   0x1405f8d96 rand (import)
 *   0x1405f8e6e rand (import)
 *   0x1405f8e96 sub_140324820
 *   0x1405f8ead sub_140324820
 * structure: 26 ifs, 0 switches, 3 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1405f8ba0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c38520; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32, f0x15c_32, f0x170_64, f0x178_32, f0x180_64, f0x18c_32 */

// 0x1405f8ba0 sub_1405f8ba0 (830 bytes)
// likely: the result (heuristic)
int32_t sub_1405f8ba0(struct class_141c38520 *a1)
{
    int32_t v1, v2, v8, v12, v14, v16, v23, v38, v39, v48;
    uint64_t v3, v9, v13, v17, v24, v25, v26, v30, v33, v34, v41, v46;
    uint8_t v4, v43, v45, v47;
    uint32_t v5, v10, v27, v49;
    float v6, v11, v28, v29, v31, v32, v35, v36, v37, v40;
    void *v7, *v18, *v19, *v42, *v44;
    bool v15;
    int64_t v20;
    uint128_t v21, v22;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;

    a1->f0x18c_32 = a1->f0x18c_32 | 1;
    v1 = a1->f0x138_32;
    if (v1 != 0) {
        if (a1->f0x180_64 != 0) {
            v2 = a1->f0x15c_32;
            if (v2 >= 0 && v2 < (int32_t)a1->f0x178_32) {
                v3 = ((int64_t)v2 << 5) + a1->f0x170_64 + 24;
                v4 = *(uint8_t *)v3;
                if (v4 != 0) {
                    *(uint8_t *)v3 = v4 - 1;
                    return a1->f0x15c_32;
                }
            }
        }
        local_68 = 0;
        *(uint64_u *)local_60 = 0;
        if (v1 < 1) {
            v5 = 0;
            v6 = 0.0f;
            v7 = NULL;
        } else {
            v8 = 0;
            v9 = 0;
            v5 = 0;
            v10 = 0;
            v7 = NULL;
            v11 = 0.0f;
            do {
                if ((uint32_t)v8 == a1->f0x15c_32 || v8 >= (int32_t)a1->f0x178_32) goto continue_b18;
                if (!(*(float_u *)(v9 + a1->f0x170_64) > 0.0f) || *(uint64_u *)(a1->f0x130_64 + v9 + 8) == 0) goto continue_b18;
                v12 = v5 + 1;
                *(uint32_u *)local_60 = v12;
                if (v12 > (int32_t)v10) {
                    v13 = sub_1402d7bd0((uint32_t)v12, v10, 4);
                    v10 = v13;
                    *(uint32_u *)&local_60[4] = v13;
                    if (v7 != NULL || (int32_t)v13 >= 1) {
                        v7 = (void *)sub_140324c10(v7, (uint32_t)(v13 << 2), 8) /* likely */;
                        local_68 = (uint64_t)v7;
                    }
                }
                *(uint32_u *)(v7 + ((int64_t)(int32_t)v5 << 2)) = v8;
                v5 = v12;
                v11 = v11 + *(float_u *)(a1->f0x170_64 + v9);
            continue_b18:
                v14 = v8 + 1;
                v8 = v14;
                v9 = v9 + 32;
            } while (v8 < (int32_t)a1->f0x138_32);
            v6 = v11;
        }
        v15 = (int32_t)v5 < 1;
        if (v15 || !(v6 > 0.0f)) {
            v16 = a1->f0x15c_32;
        } else {
            local_58 = 0;
            local_4c = 0;
            local_50 = v5;
            v17 = sub_1402d7bd0(v5, 0, 4);
            local_4c = v17;
            if ((int32_t)v17 < 1) {
                v18 = NULL;
            } else {
                v18 = (void *)sub_140324c10(0, (uint32_t)(v17 << 2), 8) /* likely */;
            }
            if (!v15) {
                v19 = v18;
                v20 = v5;
                do {
                    *(float_u *)v19 = *(float_u *)(((int64_t)*(int32_u *)(v7 - (uint64_t)v18 + (uint64_t)v19) << 5) + a1->f0x170_64) / v6;
                    v19 = v19 + 4;
                    v20 = v20 - 1;
                } while (v20 != 0);
            }
            v21 = v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */);
            v22 = insert128(v21, as_u32(as_f32((uint32_t)v21) / 32767.0f), 0, 32);
            v16 = *(uint32_u *)v7;
            v23 = v5 - 1;
            if (v23 >= 4) {
                v24 = 0;
                v25 = 0;
                v26 = 0;
                v27 = 0;
                for (;;) {
                    v28 = *(float_u *)(v18 + v24);
                    if (!(as_f32((uint32_t)v22) > v28)) goto L_b39;
                    v29 = as_f32((uint32_t)v22) - v28;
                    v30 = v25 << 2;
                    v31 = *(float_u *)(v18 + v30 + 4);
                    if (!(v29 > v31)) {
                        v16 = *(uint32_u *)(v7 + v30 + 4);
                        v22 = insert128(v22, as_u32(v29), 0, 32);
                        goto L_b39;
                    }
                    v32 = v29 - v31;
                    v33 = v26 + (uint64_t)v7;
                    v34 = v26 + (uint64_t)v18;
                    v35 = *(float_u *)(v34 + 8);
                    if (!(v32 > v35)) {
                        v16 = *(uint32_u *)(v33 + 8);
                        v22 = insert128(v22, as_u32(v32), 0, 32);
                        goto L_b39;
                    }
                    v36 = v32 - v35;
                    v37 = *(float_u *)(v34 + 12);
                    if (!(v36 > v37)) {
                        v16 = *(uint32_u *)(v33 + 12);
                        v22 = insert128(v22, as_u32(v36), 0, 32);
                        goto L_b39;
                    }
                    v22 = insert128(v22, as_u32(v36 - v37), 0, 32);
                    v25 = v25 + 4;
                    v24 = v25 << 2;
                    v16 = *(uint32_u *)(v7 + v24);
                    v38 = v27 + 4;
                    if (v38 >= (int32_t)(v5 - 4)) {
                        v39 = v38;
                        goto L_b38;
                    }
                    v26 = v26 + 16;
                    v27 = v38;
                }
            }
            if (v23 >= 1) {
                v25 = 0;
                v39 = 0;
            L_b36:
                v40 = *(float_u *)(v18 + (v25 << 2));
                if (!(as_f32((uint32_t)v22) > v40)) goto L_b39;
                v25 = v25 + 1;
                v39 = v39 + 1;
                v22 = insert128(v22, as_u32(as_f32((uint32_t)v22) - v40), 0, 32);
                v16 = *(uint32_u *)(v7 + (v25 << 2));
            L_b38:
                if (v39 < v23) goto L_b36;
            }
        L_b39:
            v41 = ((int64_t)v16 << 5) + a1->f0x170_64;
            v42 = (void *)(v41 + 4);
            v43 = *(uint8_t *)v42;
            v44 = (void *)(v41 + 5);
            if (*(uint8_t *)v44 <= v43) {
                v45 = v43;
            } else {
                v46 = rand(v22, v43) /* likely */;
                v47 = *(uint8_t *)v42;
                v48 = (int32_t)v46 % (int32_t)(*(uint8_t *)v44 - (uint32_t)v47 + 1);
                v45 = (uint8_t)v48 + v47;
            }
            *(uint8_t *)(v41 + 24) = v45;
            if (v18 != NULL) {
                sub_140324820(v18) /* likely */;
            }
        }
        if (v7 != NULL) {
            sub_140324820(v7) /* likely */;
        }
        v49 = v16;
    } else {
        v49 = 0xffffffff;
    }
    return v49;
}
