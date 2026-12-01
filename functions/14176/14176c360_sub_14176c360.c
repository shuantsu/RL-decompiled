/* sub_14176c360 @ 0x14176c360
 * 1662 bytes, 85 blocks, 410 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176c3ea (indirect)
 *   0x14176c407 __security_check_cookie
 *   0x14176c57c sub_14081b280
 *   0x14176c5d9 memset (import)
 *   0x14176c5f1 (indirect)
 *   0x14176c5ff memset (import)
 *   0x14176c79b sub_14176ea10
 *   0x14176c7f1 sub_14176ea10
 *   0x14176c848 sub_14176ea10
 *   0x14176c9b3 (indirect)
 *   0x14176c9c5 (indirect)
 * structure: 40 ifs, 0 switches, 4 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14176c360(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14081b280_0; /* likely: accessed elsewhere (types.h) */

// 0x14176c360 sub_14176c360 (1662 bytes)
// likely: the result (heuristic)
uint64_t sub_14176c360(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v2, v8, v9, v10, v12, v29, v30, v31, v32, v36, v43, v60, v63, v64, v71, v83, v93;
    bool v3, v7, v35, v42;
    void *v4, *v6, *v11, *v13, *v14, *v18, *v19, *v20, *v22, *v25, *v33, *v34, *v37, *v38, *v39, *v40,
        *v41, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v62, *v65, *v67, *v70, *v72, *v73,
        *v74, *v75, *v77, *v84, *v86, *v88, *v90, *v91, *v92, *v96, *v100, *v101;
    struct s_14081b280_0 *v5;
    uint32_t v15, v16, v17, v44, v45, v56, v57, v59;
    float v21, v23, v24, v26, v27, v28, v66, v68, v76, v78, v80, v81, v82, v85, v87, v89, v94, v95, v97,
        v98, v99;
    uint16_t v55, v58;
    uint128_t v61, v69, v79;
    uint32_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;

    v1 = a6;
    v2 = a1;
    *(uint32_u *)local_a0 = a1;
    local_88 = v1;
    local_a8 = a2;
    if (a3 == NULL || v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 0;
    }
    v3 = a1 == 0;
    if (v3 || a2 == 0) {
        return (v1 & 0xffffffffffffff00) | 0;
    }
    v4 = *(ptr_u *)&g_1425578d0;
    local_90 = v2;
    v5 = (struct s_14081b280_0 *)VCALL(v4, 2)(v4, v2 * 12, 264) /* likely */;
    local_78 = (uint64_t)v5;
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = (void *)a5;
    v7 = a7 != 0;
    if (v3) {
        v8 = v2;
    } else {
        v9 = local_90;
        local_80 = (uint64_t)v5;
        local_98 = v9;
        *(ptr_u *)local_70 = a4;
        v10 = (uint64_t)v7 + 1;
        v11 = a4;
        v12 = 0;
        v13 = v6;
        v14 = (void *)v5 + 8;
        do {
            if (a4 == NULL) {
                if (v6 == NULL) {
                    v15 = 0;
                    v16 = 1;
                    v17 = 2;
                } else {
                    v15 = *(uint16_u *)v13;
                    v16 = *(uint16_u *)(v6 + ((uint64_t)(uint32_t)(v10 + v12) << 1));
                    v17 = *(uint16_u *)(v6 + ((uint64_t)((uint32_t)v12 - v7 + 2) << 1));
                }
            } else {
                v15 = *(uint32_u *)v11;
                v16 = *(uint32_u *)(a4 + ((uint64_t)(uint32_t)(v10 + v12) << 2));
                v17 = *(uint32_u *)(a4 + ((uint64_t)((uint32_t)v12 - v7 + 2) << 2));
            }
            v18 = a3 + (uint64_t)v16 * 12;
            v19 = a3 + (uint64_t)v15 * 12;
            v20 = v19 + 4;
            v21 = *(float_u *)(v18 + 4) - *(float_u *)v20;
            v22 = v19 + 8;
            v23 = *(float_u *)(v18 + 8) - *(float_u *)v22;
            v24 = *(float_u *)v18 - *(float_u *)v19;
            v25 = a3 + (uint64_t)v17 * 12;
            v26 = *(float_u *)(v25 + 8) - *(float_u *)v22;
            v27 = *(float_u *)v25 - *(float_u *)v19;
            v28 = *(float_u *)(v25 + 4) - *(float_u *)v20;
            *(float_u *)(v14 - 8) = v28 * v23 - v26 * v21;
            *(float_u *)(v14 - 4) = v26 * v24 - v27 * v23;
            *(float_u *)v14 = v27 * v21 - v28 * v24;
            sub_14081b280(v5);
            v11 = (void *)(*(uint64_u *)local_70 + 12);
            v5 = (struct s_14081b280_0 *)(local_80 + 12);
            *(ptr_u *)local_70 = v11;
            local_80 = (uint64_t)v5;
            v29 = local_98;
            local_98 = v29 - 1;
            v12 = (uint32_t)v12 + 3;
            v13 = v13 + 6;
            v14 = v14 + 12;
        } while (v29 != 1);
        v2 = *(uint32_u *)local_a0;
        v8 = local_90;
    }
    v30 = local_a8;
    v31 = local_88;
    local_80 = v30;
    v32 = v30 * 12;
    memset(v31, 0, v32) /* likely */;
    v33 = *(ptr_u *)&g_1425578d0;
    v34 = (void *)VCALL(v33, 2)(v33, v32, 264) /* likely */;
    memset(v34, 0, v32) /* likely */;
    v35 = (uint32_t)v2 == 0;
    if (v35) {
        v36 = local_88;
    } else {
        v37 = v6 + 4;
        v38 = a4 + 8;
        v39 = v38;
        v40 = v37;
        v41 = (void *)(local_78 + 8);
        do {
            v42 = a4 == NULL;
            if (v42) {
                if (v6 == NULL) {
                    v43 = 0;
                } else {
                    v43 = *(uint16_u *)(v40 - 4);
                }
            } else {
                v43 = *(uint32_u *)(v39 - 8);
            }
            if (v42) {
                if (v6 != NULL) {
                    v44 = *(uint16_u *)(v40 - 2);
                    goto L_b24;
                }
                v44 = 1;
            } else {
                v44 = *(uint32_u *)(v39 - 4);
            }
            if (!v42) {
                v45 = *(uint32_u *)v39;
                goto L_b33;
            }
        L_b24:
            if (v6 == NULL) {
                v45 = 2;
            } else {
                v45 = *(uint16_u *)v40;
            }
        L_b33:
            v46 = v34 + v43 * 12;
            if (!f32_lessgreater(0.0f, *(float_u *)v46)) {
                v47 = v46 + 4;
                if (!f32_lessgreater(0.0f, *(float_u *)v47)) {
                    v48 = v46 + 8;
                    if (!f32_lessgreater(0.0f, *(float_u *)v48)) {
                        *(uint32_u *)v46 = *(uint32_u *)(v41 - 8);
                        *(uint32_u *)v47 = *(uint32_u *)(v41 - 4);
                        *(uint32_u *)v48 = *(uint32_u *)v41;
                    }
                }
            }
            v49 = v34 + (uint64_t)v44 * 12;
            if (!f32_lessgreater(0.0f, *(float_u *)v49)) {
                v50 = v49 + 4;
                if (!f32_lessgreater(0.0f, *(float_u *)v50)) {
                    v51 = v49 + 8;
                    if (!f32_lessgreater(0.0f, *(float_u *)v51)) {
                        *(uint32_u *)v49 = *(uint32_u *)(v41 - 8);
                        *(uint32_u *)v50 = *(uint32_u *)(v41 - 4);
                        *(uint32_u *)v51 = *(uint32_u *)v41;
                    }
                }
            }
            v52 = v34 + (uint64_t)v45 * 12;
            if (f32_lessgreater(0.0f, *(float_u *)v52)) goto continue_14176c6f7;
            v53 = v52 + 4;
            if (f32_lessgreater(0.0f, *(float_u *)v53)) goto continue_14176c6f7;
            v54 = v52 + 8;
            if (!f32_lessgreater(0.0f, *(float_u *)v54)) {
                *(uint32_u *)v52 = *(uint32_u *)(v41 - 8);
                *(uint32_u *)v53 = *(uint32_u *)(v41 - 4);
                *(uint32_u *)v54 = *(uint32_u *)v41;
            }
        continue_14176c6f7:
            v39 = v39 + 12;
            v40 = v40 + 6;
            v41 = v41 + 12;
            v8 = v8 - 1;
        } while (v8 != 0);
        if (v35) {
            v36 = local_88;
        } else {
            *(uint64_u *)local_a0 = local_78 + 8;
            local_98 = (uint64_t)v38;
            do {
                if (v42) {
                    if (v6 != NULL) {
                        v55 = *(uint16_u *)(v37 - 4);
                        *(uint32_u *)local_70 = v55;
                        v56 = v55;
                        goto L_b52;
                    }
                    v56 = 0;
                } else {
                    v56 = *(uint32_u *)(v38 - 8);
                }
                *(uint32_u *)local_70 = v56;
                if (!v42) {
                    v57 = *(uint32_u *)(v38 - 4);
                    goto L_b60;
                }
            L_b52:
                if (v6 != NULL) {
                    v58 = *(uint16_u *)(v37 - 2);
                    *(uint32_u *)&local_70[4] = v58;
                    v57 = v58;
                    goto L_b54;
                }
                v57 = 1;
            L_b60:
                *(uint32_u *)&local_70[4] = v57;
                if (!v42) {
                    v59 = *(uint32_u *)v38;
                    goto continue_b63;
                }
            L_b54:
                if (v6 == NULL) {
                    v59 = 2;
                } else {
                    v59 = *(uint16_u *)v37;
                }
            continue_b63:
                v60 = v56;
                local_68 = v59;
                sub_14176ea10(a3, local_70, v60, /*out xmm0*/ &v61);
                v62 = *(ptr_u *)local_a0;
                v63 = v57;
                v64 = local_88 + v60 * 12;
                v65 = (void *)(v64 + 4);
                v66 = as_f32((uint32_t)v61) * *(float_u *)(v62 - 4) + *(float_u *)v65;
                v67 = (void *)(v64 + 8);
                v68 = as_f32((uint32_t)v61) * *(float_u *)v62 + *(float_u *)v67;
                *(float_u *)v64 = as_f32((uint32_t)v61) * *(float_u *)(v62 - 8) + *(float_u *)v64;
                *(float_u *)v65 = v66;
                *(float_u *)v67 = v68;
                sub_14176ea10(a3, local_70, v63, /*out xmm0*/ &v69);
                v70 = *(ptr_u *)local_a0;
                v36 = local_88;
                v71 = v59;
                v72 = v70 - 8;
                v73 = v70 - 4;
                v74 = (void *)(v36 + v63 * 12);
                v75 = v74 + 4;
                v76 = as_f32((uint32_t)v69) * *(float_u *)v73 + *(float_u *)v75;
                v77 = v74 + 8;
                v78 = as_f32((uint32_t)v69) * *(float_u *)v70 + *(float_u *)v77;
                *(float_u *)v74 = as_f32((uint32_t)v69) * *(float_u *)v72 + *(float_u *)v74;
                *(float_u *)v75 = v76;
                *(float_u *)v77 = v78;
                sub_14176ea10(a3, local_70, v71, /*out xmm0*/ &v79);
                v80 = as_f32((uint32_t)v79) * *(float_u *)v72;
                v81 = as_f32((uint32_t)v79) * *(float_u *)v73;
                v82 = as_f32((uint32_t)v79) * *(float_u *)v70;
                v38 = (void *)(local_98 + 12);
                local_98 = (uint64_t)v38;
                v83 = local_90;
                local_90 = v83 - 1;
                v84 = (void *)(v36 + v71 * 12);
                v85 = v80 + *(float_u *)v84;
                v86 = v84 + 4;
                v87 = v81 + *(float_u *)v86;
                v88 = v84 + 8;
                v89 = v82 + *(float_u *)v88;
                *(ptr_u *)local_a0 = v70 + 12;
                *(float_u *)v84 = v85;
                *(float_u *)v86 = v87;
                *(float_u *)v88 = v89;
                v37 = v37 + 6;
            } while (v83 != 1);
            v30 = local_80;
        }
    }
    if (local_a8 != 0) {
        v90 = (void *)(v36 + 4);
        do {
            v91 = v90 - 4;
            if (!f32_lessgreater(0.0f, *(float_u *)v91)) {
                if (!f32_lessgreater(0.0f, *(float_u *)v90)) {
                    v92 = v90 + 4;
                    if (!f32_lessgreater(0.0f, *(float_u *)v92)) {
                        v93 = (uint64_t)v34 - v36 + (uint64_t)v90;
                        *(uint32_u *)v91 = *(uint32_u *)(v93 - 4);
                        *(uint32_u *)v90 = *(uint32_u *)v93;
                        *(uint32_u *)v92 = *(uint32_u *)(v93 + 4);
                    }
                }
                if (!f32_lessgreater(0.0f, *(float_u *)v91) && !f32_lessgreater(0.0f, *(float_u *)v90) && !f32_lessgreater(0.0f, *(float_u *)(v90 + 4))) {
                    *(uint32_u *)v90 = 0x3f800000;
                }
            }
            v94 = *(float_u *)v90;
            v95 = *(float_u *)v91;
            v96 = v90 + 4;
            v97 = *(float_u *)v96;
            v98 = f32_sqrt(v95 * v95 + v94 * v94 + v97 * v97);
            if (f32_lessgreater(v98, 0.0f)) {
                v99 = 1.0f / v98;
                *(float_u *)v91 = v95 * v99;
                *(float_u *)v90 = v94 * v99;
                *(float_u *)v96 = v97 * v99;
            }
            v90 = v90 + 12;
            v30 = v30 - 1;
        } while (v30 != 0);
    }
    if (v34 != NULL) {
        v100 = *(ptr_u *)&g_1425578d0;
        VCALL(v100, 5)(v100, v34) /* likely */;
    }
    v101 = *(ptr_u *)&g_1425578d0;
    v5 = (struct s_14081b280_0 *)((VCALL(v101, 5)(v101, local_78) /* likely */ & 0xffffffffffffff00) | 1);
    return (uint64_t)v5;
}
