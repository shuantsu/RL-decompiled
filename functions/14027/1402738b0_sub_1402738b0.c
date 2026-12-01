/* sub_1402738b0 @ 0x1402738b0
 * 1564 bytes, 62 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140273c83 atan2f (import)
 *   0x140273e96 __security_check_cookie
 * structure: 34 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: v128@xmm0 sub_1402738b0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402738b0 sub_1402738b0 (1564 bytes)
// likely: the result (heuristic)
uint128_t sub_1402738b0(int32_t a1, void *a2, int32_t a3, int32_t a4, uint64_t a5)
{
    uint128_t xmm0; // = xmm0 at entry
    void *v1, *v13, *v25, *v33, *v38, *v43, *v53, *v59;
    int64_t v2, v51;
    int32_t v3, v12, v61, v62, v65, v72, v76, v77;
    float v4, v5, v6, v9, v10, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30,
        v31, v32, v34, v36, v37, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v56, v60, v64, v68,
        v69, v70, v71, v75;
    uint64_t v7, v15, v35, v52, v54, v55, v63, v66, v67, v73, v74;
    uint32_t v8, v11, v58;
    bool v50;
    uint128_t v57;
    uint8_t local_148[32];
    uint32_t local_128;
    uint32_t local_120;
    uint8_t local_118[32];
    uint8_t local_f8[32];

    v1 = (void *)a5;
    v2 = a1;
    if (a1 != 1) {
        if (a1 != 2) {
            v3 = a1 - 1;
            local_128 = 0;
            local_120 = 0;
            if (v3 < 4) {
                if (v3 < 1) {
                    v4 = 0.0f;
                    v5 = 0.0f;
                    v6 = 0.0f;
                    goto L_b14;
                }
                v7 = 0;
                v8 = 0;
                v9 = 0.0f;
                v10 = 0.0f;
            } else {
                v11 = ((uint32_t)(a1 - 5) >> 2) + 1;
                v12 = v11 << 2;
                v13 = a2 + 8;
                v14 = 0.0f;
                v15 = v11;
                do {
                    v16 = *(float_u *)(v13 + 4);
                    v17 = *(float_u *)v13;
                    v18 = *(float_u *)(v13 + 12);
                    v19 = *(float_u *)(v13 + 8);
                    v20 = *(float_u *)(v13 + 20);
                    v21 = *(float_u *)(v13 + 16);
                    v22 = *(float_u *)(v13 - 4);
                    v23 = *(float_u *)(v13 + 28);
                    v24 = *(float_u *)(v13 + 24);
                    v25 = v13 - 8;
                    v26 = v16 * *(float_u *)v25 - v22 * v17;
                    v27 = v18 * v17 - v16 * v19;
                    v28 = (v22 + v16) * v26 + as_f32(local_120);
                    v29 = v20 * v19 - v18 * v21;
                    v30 = v23 * v21 - v24 * v20;
                    v31 = v14 + v26 + v27 + v29 + v30;
                    v32 = (v17 + *(float_u *)v25) * v26 + as_f32(local_128) + (v17 + v19) * v27 + (v21 + v19) * v29 + (v24 + v21) * v30;
                    local_128 = as_u32(v32);
                    v6 = v28 + (v18 + v16) * v27 + (v18 + v20) * v29 + (v23 + v20) * v30;
                    local_120 = as_u32(v6);
                    v13 = v13 + 32;
                    v14 = v31;
                    v15 = v15 - 1;
                } while (v15 != 0);
                local_120 = as_u32(v31);
                v4 = as_f32(local_120);
                if (v12 >= v3) {
                    v5 = v32;
                    goto L_b14;
                }
                v7 = (uint64_t)v11 << 2;
                v8 = v12;
                v9 = v4;
                v10 = v6;
            }
            v33 = a2 + ((v7 + 1) << 3);
            v34 = as_f32(local_128);
            v35 = v3 - v8;
            do {
                v36 = *(float_u *)(v33 - 8);
                v37 = *(float_u *)(v33 - 4);
                v38 = v33 + 4;
                v39 = v36 * *(float_u *)v38 - v37 * *(float_u *)v33;
                v4 = v9 + v39;
                v40 = v34 + (v36 + *(float_u *)v33) * v39;
                v6 = v10 + (v37 + *(float_u *)v38) * v39;
                v33 = v33 + 8;
                v9 = v4;
                v34 = v40;
                v10 = v6;
                v35 = v35 - 1;
            } while (v35 != 0);
            local_128 = as_u32(v40);
            v5 = as_f32(local_128);
        L_b14:
            v41 = *(float_u *)(a2 + 4);
            v42 = *(float_u *)a2;
            v43 = a2 + ((int64_t)(a1 << 1) << 2);
            v44 = *(float_u *)(v43 - 8);
            v45 = *(float_u *)(v43 - 4);
            v46 = v44 * v41 - v45 * v42;
            v47 = v46 + v4;
            if (!(as_f32(as_u32(v47) & 0x7fffffff) > 1.1920929e-7f)) {
                xmm0 = 0x5d5e0b6b;
            } else {
                xmm0 = insert128(0x3f800000, as_u32(1.0f / (v47 * 3.0f)), 0, 32);
            }
            v48 = ((v45 + v41) * v46 + v6) * as_f32((uint32_t)xmm0);
            v49 = ((v44 + v42) * v46 + v5) * as_f32((uint32_t)xmm0);
        } else {
            v48 = (*(float_u *)(a2 + 12) + *(float_u *)(a2 + 4)) * 0.5f;
            v49 = (*(float_u *)(a2 + 8) + *(float_u *)a2) * 0.5f;
        }
    } else {
        v48 = *(float_u *)(a2 + 4);
        v49 = *(float_u *)a2;
    }
    v50 = a1 < 1;
    if (!v50) {
        v51 = 0;
        v52 = (uint64_t)local_f8;
        do {
            v53 = a2 + (v51 << 3);
            xmm0 = atan2f(*(float_u *)(v53 + 4) - v48, *(float_u *)v53 - v49) /* likely */;
            *(uint32_u *)v52 = xmm0;
            v51 = v51 + 1;
            v52 = v52 + 4;
        } while (v51 < v2);
    }
    if (!v50) {
        v54 = (uint64_t)local_118;
        while (v2 != 0) {
            *(uint32_u *)v54 = 1;
            v2 = v2 - 1;
            v54 = v54 + 4;
        }
    }
    *(uint32_u *)v1 = a4;
    v55 = (uint64_t)local_148 + ((int64_t)a4 << 2);
    *(uint32_u *)(v55 + 48) = 0;
    if (a3 < 2) {
        return xmm0;
    }
    v56 = *(float_u *)(v55 + 80);
    v57 = v_sitof32x4((uint128_t)(uint32_t)a3);
    v58 = 1;
    v59 = v1 + 4;
    xmm0 = v57;
    do {
        v60 = as_f32((uint32_t)v_sitof32x4((uint128_t)v58)) * (6.2831855f / as_f32((uint32_t)v57)) + v56;
        if (v60 > 3.1415927f) {
            v60 = v60 + -6.2831855f;
        }
        v61 = a4;
        if (a1 < 4) {
            v62 = 0;
            v63 = 0;
            v64 = 1000000000.0f;
        } else {
            v63 = 0;
            v64 = 1000000000.0f;
            v65 = 0;
            v66 = 2;
            do {
                v67 = (uint64_t)local_148 + (v63 << 2);
                if (*(uint32_u *)(v67 + 48) != 0) {
                    v68 = as_f32(as_u32(*(float_u *)(v67 + 80) - v60) & 0x7fffffff);
                    if (v68 > 3.1415927f) {
                        v68 = 6.2831855f - v68;
                        xmm0 = insert128(0x40c90fdb, as_u32(v68), 0, 32);
                    }
                    if (v64 > v68) {
                        v64 = v68;
                        v61 = v65;
                    }
                }
                if (*(uint32_u *)(v67 + 52) != 0) {
                    v69 = as_f32(as_u32(*(float_u *)(v67 + 84) - v60) & 0x7fffffff);
                    if (v69 > 3.1415927f) {
                        v69 = 6.2831855f - v69;
                        xmm0 = insert128(0x40c90fdb, as_u32(v69), 0, 32);
                    }
                    if (v64 > v69) {
                        v64 = v69;
                        v61 = v66 - 1;
                    }
                }
                if (*(uint32_u *)(v67 + 56) != 0) {
                    v70 = as_f32(as_u32(*(float_u *)(v67 + 88) - v60) & 0x7fffffff);
                    if (v70 > 3.1415927f) {
                        v70 = 6.2831855f - v70;
                        xmm0 = insert128(0x40c90fdb, as_u32(v70), 0, 32);
                    }
                    if (v64 > v70) {
                        v64 = v70;
                        v61 = v66;
                    }
                }
                if (*(uint32_u *)(v67 + 60) == 0) goto continue_b50;
                v71 = as_f32(as_u32(*(float_u *)(v67 + 92) - v60) & 0x7fffffff);
                if (v71 > 3.1415927f) {
                    v71 = 6.2831855f - v71;
                    xmm0 = insert128(0x40c90fdb, as_u32(v71), 0, 32);
                }
                if (v64 > v71) {
                    v64 = v71;
                    v61 = v66 + 1;
                }
            continue_b50:
                v63 = v63 + 4;
                v72 = v65 + 4;
                v65 = v72;
                v66 = (uint32_t)v66 + 4;
            } while (v65 < a1 - 3);
            v62 = v72;
        }
        if (v62 >= a1) goto continue_b59;
        v73 = v63 << 2;
        do {
            v74 = (uint64_t)local_148 + v73;
            if (*(uint32_u *)(v74 + 48) == 0) goto continue_b58;
            v75 = as_f32(as_u32(*(float_u *)(v74 + 80) - v60) & 0x7fffffff);
            if (v75 > 3.1415927f) {
                v75 = 6.2831855f - v75;
                xmm0 = insert128(0x40c90fdb, as_u32(v75), 0, 32);
            }
            if (v64 > v75) {
                v64 = v75;
                v61 = v62;
            }
        continue_b58:
            v76 = v62 + 1;
            v73 = v73 + 4;
            v62 = v76;
        } while (v62 < a1);
    continue_b59:
        v77 = v58 + 1;
        *(uint32_u *)v59 = v61;
        *(uint32_u *)(local_148 + ((int64_t)v61 << 2) + 48) = 0;
        v58 = v77;
        v59 = v59 + 4;
    } while ((int32_t)v58 < a3);
    return xmm0;
}
