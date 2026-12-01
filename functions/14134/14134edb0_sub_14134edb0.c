/* sub_14134edb0 @ 0x14134edb0
 * 2189 bytes, 94 blocks, 561 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134ee0b GetProcessHeap (import)
 *   0x14134ee19 HeapAlloc (import)
 *   0x14134ee47 GetProcessHeap (import)
 *   0x14134ee55 HeapAlloc (import)
 *   0x14134ee65 GetProcessHeap (import)
 *   0x14134ee73 HeapAlloc (import)
 *   0x14134f03f sub_14134e030
 *   0x14134f04f sub_14134e030
 *   0x14134f29b sub_14170a590
 *   0x14134f5c5 GetProcessHeap (import)
 *   0x14134f5d5 HeapFree (import)
 *   0x14134f5db GetProcessHeap (import)
 *   0x14134f5eb HeapFree (import)
 *   0x14134f5f1 GetProcessHeap (import)
 *   0x14134f5ff HeapFree (import)
 * structure: 53 ifs, 0 switches, 16 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14134edb0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14134edb0 sub_14134edb0 (2189 bytes)
// likely: the result (heuristic)
int32_t sub_14134edb0(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v10, *v11, *v19, *v23, *v31, *v35, *v45, *v46, *v49, *v55, *v80, *v81, *v82, *v83,
        *v84, *v85, *v93, *v99, *v102, *v107, *v109, *v111, *v113, *v115;
    int64_t v2, v7, v38, v42, v48, v51, v52, v54, v58, v90, v96, v97, v101, v104;
    uint64_t v3, v4, v5, v8, v9, v12, v17, v29, v40, v47, v53, v62, v63, v98, v100, v103, v105, v108,
        v116, v117, v118, v119;
    bool v13, v25, v68, v74;
    int32_t v14, v15, v22, v24, v26, v27, v34, v36, v37, v44, v59, v60, v61, v67, v72, v86, v88, v110;
    uint32_t v16, v18, v20, v21, v28, v30, v32, v33, v39, v41, v43, v50, v56, v89;
    float v57, v64, v65, v66, v69, v70, v71, v73, v75, v78, v79, v87, v106, v112, v114;
    uint128_t v76, v77, v91, v92, v94, v95;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;

    v1 = (void *)a5;
    v2 = (int32_t)a1;
    v3 = v2 << 2;
    v4 = a2;
    local_c8 = 0;
    v5 = GetProcessHeap() /* likely */;
    v6 = (void *)HeapAlloc(v5, 0, v3) /* likely */;
    local_c0 = (uint64_t)v6;
    if (v6 != NULL) {
        v7 = (int32_t)a2;
        v8 = v7 << 2;
        v9 = GetProcessHeap() /* likely */;
        v10 = (void *)HeapAlloc(v9, 0, v8) /* likely */;
        local_c8 = (uint64_t)v10;
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v12 = GetProcessHeap() /* likely */;
            v11 = (void *)HeapAlloc(v12, 0, v8) /* likely */;
            local_d0 = (uint64_t)v11;
            if (v11 != NULL) {
                v13 = (int32_t)a1 < 1;
                if (!v13) {
                    if (a1 < 16) {
                        v14 = 0;
                    } else {
                        v15 = a1 & 0x8000000f;
                        if (v15 > -1) {
                            v16 = v15;
                        } else {
                            v16 = ((uint32_t)(v15 - 1) | 0xfffffff0) + 1;
                        }
                        v17 = 8;
                        v18 = 0;
                        v19 = v6 + 32;
                        do {
                            v20 = v17 - 4;
                            *(uint128_u *)(v19 - 32) = v_add32x4(((uint128_t)v18 << 96) | (((uint128_t)v18 << 64) | (((uint64_t)v18 << 32) | v18)), u128(0x300000002, 0x100000000));
                            v21 = v17 + 4;
                            v22 = v18 + 16;
                            *(uint128_u *)(v19 - 16) = v_add32x4(((uint128_t)v20 << 96) | (((uint128_t)v20 << 64) | (((uint64_t)v20 << 32) | v20)), u128(0x300000002, 0x100000000));
                            *(uint128_u *)v19 = v_add32x4(((uint128_t)(uint32_t)v17 << 96) | (((uint128_t)(uint32_t)v17 << 64) | (((uint64_t)(uint32_t)v17 << 32) | (uint32_t)v17)), u128(0x300000002, 0x100000000));
                            *(uint128_u *)(v19 + 16) = v_add32x4(((uint128_t)v21 << 96) | (((uint128_t)v21 << 64) | (((uint64_t)v21 << 32) | v21)), u128(0x300000002, 0x100000000));
                            v17 = (uint32_t)v17 + 16;
                            v18 = v22;
                            v19 = v19 + 64;
                        } while ((int32_t)v18 < (int32_t)(a1 - v16));
                        v14 = v22;
                    }
                    v23 = v6 + ((int64_t)v14 << 2);
                    while (v14 < (int32_t)a1) {
                        *(uint32_u *)v23 = v14;
                        v24 = v14 + 1;
                        v14 = v24;
                        v23 = v23 + 4;
                    }
                }
                v25 = (int32_t)a2 < 1;
                if (!v25) {
                    if (a2 < 16) {
                        v26 = 0;
                    } else {
                        v27 = a2 & 0x8000000f;
                        if (v27 > -1) {
                            v28 = v27;
                        } else {
                            v28 = ((uint32_t)(v27 - 1) | 0xfffffff0) + 1;
                        }
                        v29 = 8;
                        v30 = 0;
                        v31 = v10 + 32;
                        do {
                            v32 = v29 - 4;
                            *(uint128_u *)(v31 - 32) = v_add32x4(((uint128_t)v30 << 96) | (((uint128_t)v30 << 64) | (((uint64_t)v30 << 32) | v30)), u128(0x300000002, 0x100000000));
                            v33 = v29 + 4;
                            v34 = v30 + 16;
                            *(uint128_u *)(v31 - 16) = v_add32x4(((uint128_t)v32 << 96) | (((uint128_t)v32 << 64) | (((uint64_t)v32 << 32) | v32)), u128(0x300000002, 0x100000000));
                            *(uint128_u *)v31 = v_add32x4(((uint128_t)(uint32_t)v29 << 96) | (((uint128_t)(uint32_t)v29 << 64) | (((uint64_t)(uint32_t)v29 << 32) | (uint32_t)v29)), u128(0x300000002, 0x100000000));
                            *(uint128_u *)(v31 + 16) = v_add32x4(((uint128_t)v33 << 96) | (((uint128_t)v33 << 64) | (((uint64_t)v33 << 32) | v33)), u128(0x300000002, 0x100000000));
                            v29 = (uint32_t)v29 + 16;
                            v30 = v34;
                            v31 = v31 + 64;
                        } while ((int32_t)v30 < (int32_t)(a2 - v28));
                        v26 = v34;
                    }
                    v35 = v10 + ((int64_t)v26 << 2);
                    while (v26 < (int32_t)a2) {
                        *(uint32_u *)v35 = v26;
                        v36 = v26 + 1;
                        v26 = v36;
                        v35 = v35 + 4;
                    }
                }
                v37 = a1;
                sub_14134e030(a3, v6, a1);
                sub_14134e030(a4, v10, a2);
                if (!v13) {
                    v38 = 0;
                    v39 = 0;
                    while (0.0f > *(float_u *)(a3 + (v38 << 2))) {
                        v38 = v38 + 1;
                        if (v38 >= v2) goto L_b33;
                        v39 = v39 + 1;
                    }
                    v37 = v39;
                }
            L_b33:
                if (v25) {
                    v40 = v4;
                    v41 = a2;
                } else {
                    v42 = 0;
                    v43 = 0;
                    while (0.0f > *(float_u *)(a4 + (v42 << 2))) {
                        v42 = v42 + 1;
                        if (v42 >= v7) {
                            v40 = v4;
                            v41 = a2;
                            goto L_b39;
                        }
                        v43 = v43 + 1;
                    }
                    v40 = v43;
                    v41 = v43;
                }
            L_b39:
                v44 = a2 - (uint32_t)v40;
                local_d8 = v44;
                if (!v25) {
                    v45 = v11;
                    v46 = v1;
                    v47 = v4;
                    do {
                        *(uint32_u *)v45 = 0;
                        if (v13) goto continue_b43;
                        v48 = v2;
                        v49 = v46;
                        while (v48 != 0) {
                            *(uint32_u *)v49 = 0;
                            v48 = v48 - 1;
                            v49 = v49 + 4;
                        }
                    continue_b43:
                        v45 = v45 + 4;
                        v46 = v46 + v3;
                        v47 = v47 - 1;
                    } while (v47 != 0);
                    v40 = v41;
                }
                if (v44 < 1) {
                    v50 = 0;
                } else {
                    v51 = v37;
                    local_b8 = v51;
                    if (v37 >= (int32_t)a1) {
                        v52 = v2;
                    } else {
                        v53 = (uint64_t)a3 - (uint64_t)v6;
                        v54 = (int32_t)v40;
                        local_a8 = v54;
                        v55 = v6 + (v51 << 2);
                        v52 = v2;
                        do {
                            v56 = v40;
                            if (v54 < v7) {
                                v57 = *(float_u *)(v55 + v53);
                                v58 = v54;
                                while (v57 > *(float_u *)(a4 + (v58 << 2))) {
                                    v56 = v56 + 1;
                                    v58 = v58 + 1;
                                    if (v58 >= v7) break;
                                }
                            }
                            v59 = v56 - (uint32_t)v40;
                            v60 = v40 + (uint32_t)(v59 % v44);
                            v61 = (v44 - 1 + v59) % v44 + (uint32_t)v40;
                            local_b0 = v60;
                            v62 = (int64_t)v60 << 2;
                            v63 = (int64_t)v61 << 2;
                            v64 = *(float_u *)(a4 + v63);
                            v65 = *(float_u *)(a4 + v62) - v64;
                            v66 = v65 * 0.0027777778f;
                            v67 = f32_to_i32_trunc(v66);
                            if (v67 != INT32_MIN) {
                                if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v67)), v66)) {
                                    v68 = (int32_t)as_u32(v66) < 0;
                                    v66 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v67 - ((uint32_t)(((uint8_t)v68 << 1) | v68) & 1))));
                                }
                            }
                            v69 = v65 - v66 * 360.0f;
                            v70 = *(float_u *)(v55 + v53) - v64;
                            v71 = v70 * 0.0027777778f;
                            v72 = f32_to_i32_trunc(v71);
                            if (v72 == INT32_MIN) {
                                v73 = v71;
                            } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v72)), v71)) {
                                v73 = v71;
                            } else {
                                v74 = (int32_t)as_u32(v71) < 0;
                                v73 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v72 - ((uint32_t)(((uint8_t)v74 << 1) | v74) & 1))));
                            }
                            if (v61 != v60) {
                                if (!f32_lessgreater(v69, 0.0f)) {
                                    v50 = 0x80070057;
                                    goto L_b91;
                                }
                                v75 = (v70 - v73 * 360.0f) / v69;
                                v76 = v_fconvert32to64x2((uint64_t)as_u32(v75));
                                v77 = sub_14170a590(insert128(v76, as_u64(as_f64((uint64_t)v76) * 1.57079632675), 0, 64), __noarg, v75, /*out rsi*/ &v7, /*out rbx*/ &v52);
                                if (a2 != 1) {
                                    v78 = f32_max_x86((float)as_f64((uint64_t)v_shuffle64x2(v77, v77, 1, 2)), 0.0f);
                                    v79 = f32_max_x86((float)as_f64((uint64_t)v77), 0.0f);
                                } else {
                                    v78 = 1.0f;
                                    v79 = 1.0f;
                                }
                                v80 = v10 + v63;
                                *(float_u *)(v1 + ((int64_t)(int32_t)(*(uint32_u *)v80 * a1 + *(uint32_u *)v55) << 2)) = v78;
                                v81 = v10 + v62;
                                *(float_u *)(v1 + ((int64_t)(int32_t)(*(uint32_u *)v81 * a1 + *(uint32_u *)v55) << 2)) = v79;
                                v82 = v11 + ((int64_t)*(int32_u *)v80 << 2);
                                *(float_u *)v82 = v78 + *(float_u *)v82;
                                v83 = v11 + ((int64_t)*(int32_u *)v81 << 2);
                                *(float_u *)v83 = v79 + *(float_u *)v83;
                                v40 = v41;
                            } else {
                                v84 = v10 + v63;
                                *(uint32_u *)(v1 + ((int64_t)(int32_t)(*(uint32_u *)v84 * a1 + *(uint32_u *)v55) << 2)) = 0x3f800000;
                                v85 = v11 + ((int64_t)*(int32_u *)v84 << 2);
                                *(float_u *)v85 = *(float_u *)v85 + 1.0f;
                            }
                            v51 = v51 + 1;
                            local_b8 = v51;
                            v55 = v55 + 4;
                        } while (v51 < v52);
                    }
                    if (v25) {
                        v86 = 0;
                        v87 = 0.0f;
                    } else if (a2 < 8) {
                        v86 = 0;
                        v87 = 0.0f;
                    } else {
                        v88 = a2 & 0x80000007;
                        if (v88 > -1) {
                            v89 = v88;
                        } else {
                            v89 = ((uint32_t)(v88 - 1) | 0xfffffff8) + 1;
                        }
                        v90 = 0;
                        v86 = 0;
                        v91 = 0;
                        v92 = 0;
                        do {
                            v93 = v11 + (v90 << 2);
                            v86 = v86 + 8;
                            v91 = v_fmax_x86_32x4(v91, *(uint128_u *)v93);
                            v90 = v90 + 8;
                            v92 = v_fmax_x86_32x4(v92, *(uint128_u *)(v93 + 16));
                        } while (v90 < (int32_t)(a2 - v89));
                        v94 = v_fmax_x86_32x4(v91, v92);
                        v95 = v_fmax_x86_32x4(insert128(v94, (uint64_t)(v94 >> 64), 0, 64), v94);
                        v87 = f32_max_x86(as_f32((uint32_t)v95), as_f32((uint32_t)v_shuffle32x4(v95, v95, 1, 1, 7, 7)));
                    }
                    v96 = v86;
                    if (v96 < v7) {
                        v97 = v7 - v96;
                        if (v97 >= 4) {
                            v98 = ((uint64_t)(v97 - 4) >> 2) + 1;
                            v99 = v11 + ((v96 + 2) << 2);
                            v100 = v98;
                            do {
                                v87 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(*(float_u *)(v99 - 8), v87), *(float_u *)(v99 - 4)), *(float_u *)v99), *(float_u *)(v99 + 4));
                                v99 = v99 + 16;
                                v100 = v100 - 1;
                            } while (v100 != 0);
                            v96 = v96 + (v98 << 2);
                        }
                        while (v96 < v7) {
                            v101 = v96 + 1;
                            v87 = f32_max_x86(*(float_u *)(v11 + (v96 << 2)), v87);
                            v96 = v101;
                        }
                    }
                    if (!f32_lessgreater(v87, 0.0f) || v25) {
                        v50 = 0;
                    } else {
                        v102 = v1;
                        v103 = 0;
                        do {
                            if (v52 < 4) {
                                v104 = 0;
                            } else {
                                v105 = ((uint64_t)(v2 - 4) >> 2) + 1;
                                v106 = 1.0f / v87;
                                v107 = v102;
                                v108 = v105;
                                do {
                                    v109 = v107 + 4;
                                    v110 = f32_to_i32_trunc(v106 * *(float_u *)v109 * 1000.0f + 0.5f);
                                    v111 = v107 + 8;
                                    v112 = v106 * *(float_u *)v111;
                                    *(float_u *)v107 = (float)(int32_t)f32_to_i32_trunc(v106 * *(float_u *)v107 * 1000.0f + 0.5f) * 0.001f;
                                    *(float_u *)v109 = (float)v110 * 0.001f;
                                    v113 = v107 + 12;
                                    v114 = v106 * *(float_u *)v113 * 1000.0f + 0.5f;
                                    *(float_u *)v111 = (float)(int32_t)f32_to_i32_trunc(v112 * 1000.0f + 0.5f) * 0.001f;
                                    *(float_u *)v113 = (float)(int32_t)f32_to_i32_trunc(v114) * 0.001f;
                                    v107 = v107 + 16;
                                    v108 = v108 - 1;
                                } while (v108 != 0);
                                v104 = v105 << 2;
                            }
                            if (v104 >= v52) goto continue_b90;
                            v115 = v1 + ((v103 + v104) << 2);
                            v116 = v52 - v104;
                            do {
                                *(float_u *)v115 = as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(1.0f / v87 * *(float_u *)v115 * 1000.0f + 0.5f))) * 0.001f;
                                v115 = v115 + 4;
                                v116 = v116 - 1;
                            } while (v116 != 0);
                        continue_b90:
                            v102 = v102 + v3;
                            v103 = v103 + v52;
                            v4 = v4 - 1;
                        } while (v4 != 0);
                        v50 = 0;
                    }
                }
            L_b91:
                goto L_b92;
            }
        }
        v50 = 0x8007000e;
    L_b92:;
    } else {
        v11 = NULL;
        v50 = 0x8007000e;
        v10 = NULL;
    }
    v117 = GetProcessHeap() /* likely */;
    HeapFree(v117, 0, v6) /* likely */;
    v118 = GetProcessHeap() /* likely */;
    HeapFree(v118, 0, v10) /* likely */;
    v119 = GetProcessHeap() /* likely */;
    HeapFree(v119, 0, v11) /* likely */;
    return v50;
}
