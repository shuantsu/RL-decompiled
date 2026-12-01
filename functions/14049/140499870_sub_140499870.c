/* sub_140499870 @ 0x140499870
 * 2001 bytes, 72 blocks, 508 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404998d0 sub_140324c10
 *   0x1404998fe sub_1402d7bd0
 *   0x140499920 sub_140324c10
 *   0x140499938 memset (import)
 *   0x140499b4c sub_1402d2e70
 *   0x140499bc1 powf (import)
 *   0x140499be8 powf (import)
 *   0x140499c10 powf (import)
 * structure: 32 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_140499870(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140499870_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140499870_32) == 16, "");

// 0x140499870 sub_140499870 (2001 bytes)
// likely: that there is no result (heuristic)
void sub_140499870(uint32_t a1, uint32_t a2, void *a3, int32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    struct s_140499870_32 *v1;
    uint64_t v2, v4, v10, v11, v15, v17, v18, v19, v21, v22, v27, v30, v46, v49, v58, v64, v84, v85, v95,
        v96;
    uint32_t v3, v23, v37, v47, v48, v50, v51, v62, v75, v76;
    int32_t v5, v6, v7, v8, v9, v24, v26, v31, v32, v33, v34, v35, v36, v52, v65, v67, v69, v71, v73,
        v77, v83, v86, v88, v90, v92, v93;
    uint128_t v12, v20, v78, v79;
    float v13, v14, v16, v25, v29, v38, v39, v40, v41, v42, v43, v44, v45, v54, v55, v56, v57, v66, v80,
        v81, v87, v97;
    void *v28, *v53, *v59, *v60, *v61, *v63, *v82;
    uint8_t v68, v70, v72, v74, v89, v91, v94;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_100[4];
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = a1;
    v1 = (struct s_140499870_32 *)a6;
    v2 = a4;
    v3 = v1->f0xc_32;
    v1->f0x8_32 = 0;
    if (v3 != 0) {
        v1->f0xc_32 = 0;
        v4 = v1->f0x0_64;
        if (v4 != 0) {
            v1->f0x0_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    v5 = v1->f0x8_32;
    v6 = a5;
    v7 = v1->f0xc_32;
    v8 = a4 * v6;
    v9 = v5 + v8;
    v1->f0x8_32 = v9;
    if (v9 > v7) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 4);
        v1->f0xc_32 = v10;
        v11 = v1->f0x0_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            v1->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
        }
    }
    memset(v1->f0x0_64 + ((int64_t)v5 << 2), 0, (int64_t)v8 << 2) /* likely */;
    local_144 = 0;
    v12 = v_sitof32x4((uint128_t)a1);
    v13 = as_f32((uint32_t)v12) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)a4));
    local_148 = as_u32(v13);
    v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2)) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v6));
    local_138 = as_u32(v14);
    if (v6 < 1) {
        return;
    }
    local_120 = v2 << 2;
    v15 = local_120;
    local_118 = 0;
    local_110 = (uint32_t)v6;
    v16 = 0.0f;
    v17 = 0;
    v18 = a2;
    v19 = a1;
    v20 = insert128(v12, as_u32(v13), 0, 32);
    v21 = (uint32_t)v6;
    do {
        if ((int32_t)v2 < 1) {
            v22 = v21;
            goto continue_b69;
        }
        local_130 = v17;
        v23 = v18 - 1;
        local_128 = (uint32_t)v2;
        local_140 = v23;
        v24 = f32_to_i32_trunc(v16 + 0.5f);
        local_13c = v24;
        v25 = 0.0f;
        v26 = v24;
        v27 = v23;
        v28 = (void *)(uint64_t)(uint32_t)(v19 - 1);
        do {
            v29 = as_f32((uint32_t)v20) + v25;
            if (v26 > -1) {
                v30 = v26 < (int32_t)v27 ? (uint32_t)v26 : (uint32_t)v27;
            } else {
                v30 = 0;
            }
            v31 = f32_to_i32_trunc(v25 + 0.5f);
            if (v31 > -1) {
                v32 = v31 < (int32_t)(uint64_t)v28 ? (uint32_t)v31 : (uint32_t)(uint64_t)v28;
            } else {
                v32 = 0;
            }
            v33 = f32_to_i32_trunc(v14 + v16 + 0.5f);
            if (v33 > -1) {
                v34 = v33 < (int32_t)v27 ? (uint32_t)v33 : (uint32_t)v27;
            } else {
                v34 = 0;
            }
            v35 = f32_to_i32_trunc(v29 + 0.5f);
            if (v35 > -1) {
                v36 = v35 < (int32_t)(uint64_t)v28 ? (uint32_t)v35 : (uint32_t)(uint64_t)v28;
            } else {
                v36 = 0;
            }
            a5 = v36;
            if (a7 == 0) {
                if (v32 > v36) {
                    v37 = 0;
                    v38 = 0.0f;
                    v39 = 0.0f;
                    v40 = 0.0f;
                    v41 = 0.0f;
                } else {
                    v37 = 0;
                    v42 = 0.0f;
                    v43 = 0.0f;
                    v44 = 0.0f;
                    v45 = 0.0f;
                    do {
                        if ((int32_t)v30 > v34) goto continue_b53;
                        v46 = *(uint64_u *)a3;
                        v47 = v34 - (uint32_t)v30;
                        if ((int32_t)(v47 + 1) < 4) {
                            v48 = v30;
                        } else {
                            v49 = (int32_t)((uint32_t)(v30 + 1) * (uint32_t)v19 + v32);
                            v50 = ((v47 - 3) >> 2) + 1;
                            v51 = v50 << 2;
                            v37 = v37 + v51;
                            v52 = v51 + v30;
                            v53 = (void *)((v49 << 2) + 1 + v46);
                            v54 = v42;
                            v55 = v43;
                            v56 = v44;
                            v57 = v45;
                            v58 = v50;
                            do {
                                v59 = v53 + (((int32_t)((uint32_t)v30 * (uint32_t)v19 + v32) - v49) << 2);
                                v60 = v53 + (((int32_t)((uint32_t)(v30 + 2) * (uint32_t)v19 + v32) - v49) << 2);
                                v61 = v53 + (((int32_t)((uint32_t)(v30 + 3) * (uint32_t)v19 + v32) - v49) << 2);
                                v54 = (float)(int32_t)(uint32_t)*(uint8_t *)(v59 + 1) + v54 + (float)(int32_t)(uint32_t)*(uint8_t *)(v53 + 1) + (float)(int32_t)(uint32_t)*(uint8_t *)(v60 + 1) + (float)(int32_t)(uint32_t)*(uint8_t *)(v61 + 1);
                                v55 = (float)(int32_t)(uint32_t)*(uint8_t *)v59 + v55 + (float)(int32_t)(uint32_t)*(uint8_t *)v53 + (float)(int32_t)(uint32_t)*(uint8_t *)v60 + (float)(int32_t)(uint32_t)*(uint8_t *)v61;
                                v56 = (float)(int32_t)(uint32_t)*(uint8_t *)(v59 - 1) + v56 + (float)(int32_t)(uint32_t)*(uint8_t *)(v53 - 1) + (float)(int32_t)(uint32_t)*(uint8_t *)(v60 - 1) + (float)(int32_t)(uint32_t)*(uint8_t *)(v61 - 1);
                                v57 = (float)(int32_t)(uint32_t)*(uint8_t *)(v59 + 2) + v57 + (float)(int32_t)(uint32_t)*(uint8_t *)(v53 + 2) + (float)(int32_t)(uint32_t)*(uint8_t *)(v60 + 2) + (float)(int32_t)(uint32_t)*(uint8_t *)(v61 + 2);
                                v53 = v53 + ((int64_t)(int32_t)(v19 << 2) << 2);
                                v58 = v58 - 1;
                            } while (v58 != 0);
                            if (v52 > v34) {
                                v42 = v54;
                                v43 = v55;
                                v44 = v56;
                                v45 = v57;
                                goto continue_b53;
                            }
                            v48 = v52;
                            v42 = v54;
                            v43 = v55;
                            v44 = v56;
                            v45 = v57;
                        }
                        v62 = v34 - v48 + 1;
                        v63 = (void *)(((int64_t)(int32_t)(v48 * (uint32_t)v19 + v32) << 2) + 1 + v46);
                        v64 = v62;
                        do {
                            v42 = v42 + as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(v63 + 1)));
                            v43 = v43 + as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v63));
                            v44 = v44 + as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(v63 - 1)));
                            v45 = v45 + as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(v63 + 2)));
                            v63 = v63 + ((int64_t)(int32_t)v19 << 2);
                            v64 = v64 - 1;
                        } while (v64 != 0);
                        v37 = v37 + v62;
                    continue_b53:
                        a3 = (void *)shadow_2;
                        v65 = v32 + 1;
                        v32 = v65;
                    } while (v32 <= v36);
                    v38 = v42;
                    v39 = v43;
                    v40 = v44;
                    v41 = v45;
                }
                v66 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v37));
                v67 = f32_to_i32_trunc(v38 * v66);
                if (v67 > -1) {
                    v68 = v67 < 255 ? v67 : 255;
                } else {
                    v68 = 0;
                }
                v69 = f32_to_i32_trunc(v39 * v66);
                if (v69 > -1) {
                    v70 = v69 < 255 ? v69 : 255;
                } else {
                    v70 = 0;
                }
                v71 = f32_to_i32_trunc(v40 * v66);
                if (v71 > -1) {
                    v72 = v71 < 255 ? v71 : 255;
                } else {
                    v72 = 0;
                }
                v73 = f32_to_i32_trunc(v41 * v66);
                if (v73 > -1) {
                    v74 = v73 < 255 ? v73 : 255;
                } else {
                    v74 = 0;
                }
                v75 = ((uint32_t)v74 << 8) | v68;
                v76 = v70;
            } else {
                if (v32 > v36) {
                    v77 = 0;
                    v78 = 0;
                    v79 = 0;
                    v80 = 0.0f;
                } else {
                    v77 = 0;
                    v78 = 0;
                    v79 = 0;
                    v81 = 0.0f;
                    do {
                        if ((int32_t)v30 > v34) goto continue_b29;
                        v82 = (void *)shadow_2;
                        v83 = v34 - (uint32_t)v30 + 1;
                        v84 = (int64_t)(int32_t)((uint32_t)v30 * (uint32_t)v19 + v32) << 2;
                        v85 = v83;
                        do {
                            v28 = (void *)(*(uint64_u *)v82 + v84);
                            sub_1402d2e70(local_100, v28);
                            v78 = insert128(v78, as_u32(as_f32((uint32_t)v78) + as_f32(local_fc)), 0, 32);
                            v79 = insert128(v79, as_u32(as_f32((uint32_t)v79) + as_f32(local_f8)), 0, 32);
                            v81 = v81 + as_f32(local_f4);
                            v84 = v84 + ((int64_t)(int32_t)v19 << 2);
                            v85 = v85 - 1;
                        } while (v85 != 0);
                        v36 = a5;
                        v19 = shadow_0;
                        v77 = v77 + v83;
                        v27 = (uint64_t)local_100;
                    continue_b29:
                        v86 = v32 + 1;
                        v32 = v86;
                    } while (v32 <= v36);
                    v80 = v81;
                    a3 = (void *)shadow_2;
                }
                v87 = 1.0f / (float)v77;
                v88 = f32_to_i32_trunc(as_f32((uint32_t)powf(v27, v28, insert128(0x3f800000, as_u32(v87), 0, 32), v20) /* likely */) * 255.0f);
                if (v88 > -1) {
                    v89 = v88 < 255 ? v88 : 255;
                } else {
                    v89 = 0;
                }
                v90 = f32_to_i32_trunc(as_f32((uint32_t)powf(insert128(v78, as_u32(as_f32((uint32_t)v78) * v87), 0, 32), 0.45454544f) /* likely */) * 255.0f);
                if (v90 > -1) {
                    v91 = v90 < 255 ? v90 : 255;
                } else {
                    v91 = 0;
                }
                v92 = f32_to_i32_trunc(as_f32((uint32_t)powf(insert128(v79, as_u32(as_f32((uint32_t)v79) * v87), 0, 32), 0.45454544f) /* likely */) * 255.0f);
                if (v92 > -1) {
                    v72 = v92 < 255 ? v92 : 255;
                } else {
                    v72 = 0;
                }
                v93 = f32_to_i32_trunc(v80 * v87 * 255.0f);
                if (v93 > -1) {
                    v94 = v93 < 255 ? v93 : 255;
                } else {
                    v94 = 0;
                }
                v75 = ((uint32_t)v94 << 8) | v89;
                v76 = v91;
            }
            v95 = local_130;
            v20 = local_148;
            *(uint32_u *)(v95 + *(uint64_u *)a6) = (((v75 << 8) | v76) << 8) | v72;
            v96 = local_128;
            local_128 = v96 - 1;
            v27 = local_140;
            v26 = local_13c;
            local_130 = v95 + 4;
            v25 = v29;
            v28 = (void *)(uint64_t)(uint32_t)(v19 - 1);
        } while (v96 != 1);
        v17 = local_118;
        v15 = local_120;
        v16 = as_f32(local_144);
        v14 = as_f32(local_138);
        v22 = local_110;
        v2 = shadow_3;
        v18 = shadow_1;
    continue_b69:
        v17 = v17 + v15;
        v97 = v16 + v14;
        v21 = v22 - 1;
        local_118 = v17;
        local_110 = v21;
        local_144 = as_u32(v97);
        v16 = v97;
    } while (v22 != 1);
    return;
}
