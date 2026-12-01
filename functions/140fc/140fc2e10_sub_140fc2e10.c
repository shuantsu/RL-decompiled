/* sub_140fc2e10 @ 0x140fc2e10
 * 2240 bytes, 41 blocks, 471 instructions; found by UnwindHint (High confidence); state ok
 * structure: 19 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * globals:
 *   0x141f19290 g_141f19290 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_140fc2e10(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc2e10 sub_140fc2e10 (2240 bytes)
// likely: the result (heuristic)
uint64_t sub_140fc2e10(float a1, uint128_t a2, float a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v5, *v6, *v7, *v98, *v99, *v102, *v103, *v104, *v110, *v111, *v112, *v113, *v114;
    uint32_t v2, v9, v12, v19, v24, v28, v43, v46, v52, v53, v55, v57, v58, v65, v67, v73, v85, v92, v93,
        v94;
    uint64_t v3, v4, v10, v21, v22, v23, v25, v29, v30, v33, v34, v37, v40, v41, v45, v47, v50, v59, v60,
        v63, v64, v66, v68, v72, v77, v81, v86, v87, v88;
    float v8, v11, v13, v14, v15, v16, v17, v18, v20, v26, v27, v31, v32, v35, v36, v38, v39, v42, v44,
        v48, v49, v54, v56, v61, v62, v69, v70, v71, v74, v75, v76, v78, v79, v80, v82, v83, v84, v89,
        v90, v91, v95, v96, v97, v100, v101, v105, v106, v107, v108, v109;
    uint128_t v51;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_138[24];
    uint8_t local_120[16];
    uint64_t local_110;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (void *)a6;
    v2 = a5;
    *(uint32_u *)v1 = 0x3f800000;
    v3 = (uint64_t)v2 << 2;
    v4 = v3 + (uint64_t)v1;
    *(uint32_u *)v4 = as_u32(a1) ^ 0x80000000;
    v5 = (void *)(v4 + v3);
    *(uint32_u *)v5 = a2;
    v6 = v5 + v3;
    *(float_u *)v6 = a3;
    v7 = v6 + v3;
    if ((uint32_t)a4 < 2) {
        return (uint64_t)v6;
    }
    v8 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2);
    if (v8 >= 0.99f) {
        v9 = a4 + 1;
        if (v9 >= 3) {
            v10 = 2;
            v11 = as_f32((uint32_t)a2);
            do {
                v12 = v10 + 1;
                v13 = v11 * as_f32((uint32_t)a2);
                do {
                    *(uint32_u *)v7 = 0;
                    v7 = v7 + v3;
                } while ((uint64_t)v7 < (uint64_t)v1 + ((uint64_t)((uint32_t)v10 * v12 * v2) << 2));
                *(float_u *)v7 = v13;
                v7 = v7 + v3;
                v10 = v12;
                v11 = v13;
            } while (v12 < v9);
        }
        do {
            *(uint32_u *)v7 = 0;
            v7 = v7 + v3;
        } while ((uint64_t)v7 < (uint64_t)v1 + ((uint64_t)(v9 * v9 * v2) << 2));
    } else {
        v14 = 1.0f - v8;
        v15 = f32_sqrt(v14);
        v16 = 1.0f / v15;
        v17 = v16 * a3;
        v18 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(v16 * a1), 0, 32) ^ 0x80000000));
        if ((uint32_t)a4 > 3) {
            v19 = a4 + 1;
            local_164 = as_u32(v17);
            local_14c = as_u32(v18);
            local_168 = 0x3f800000;
            local_150 = 0;
            if (v19 >= 3) {
                v20 = v17 + v17;
                if (v19 - 2 < 4) {
                    v21 = 2;
                    v22 = 2;
                } else {
                    v23 = 0;
                    v24 = 2;
                    v21 = 2;
                    do {
                        v25 = (uint64_t)&local_168 + ((uint64_t)(uint32_t)(v23 + 1) << 2);
                        v26 = v17 * *(float_u *)(v25 + 24);
                        v27 = *(float_u *)v25;
                        v28 = v24 + 4;
                        v29 = (uint64_t)&local_168 + (v21 << 2);
                        *(float_u *)v29 = v27 * v20 - *(float_u *)((void *)&local_168 + (v23 << 2));
                        v30 = (uint64_t)&local_168 + ((uint64_t)v24 << 2);
                        v31 = *(float_u *)v30;
                        *(float_u *)(v29 + 24) = v26 + v27 * v18;
                        v32 = v17 * *(float_u *)(v30 + 24);
                        v33 = (uint32_t)v23 + 4;
                        *(float_u *)(v29 + 4) = v31 * v20 - v27;
                        v34 = (uint64_t)&local_168 + ((uint64_t)(uint32_t)(v23 + 3) << 2);
                        v35 = *(float_u *)v34;
                        *(float_u *)(v29 + 28) = v32 + v31 * v18;
                        v36 = v17 * *(float_u *)(v34 + 24);
                        *(float_u *)(v29 + 8) = v35 * v20 - v31;
                        v37 = (uint64_t)&local_168 + (v33 << 2);
                        v38 = *(float_u *)v37;
                        *(float_u *)(v29 + 32) = v36 + v35 * v18;
                        v39 = v17 * *(float_u *)(v37 + 24);
                        *(float_u *)(v29 + 12) = v38 * v20 - v35;
                        *(float_u *)(v29 + 36) = v39 + v38 * v18;
                        v21 = v21 + 4;
                        v23 = v33;
                        v24 = v28;
                    } while (v24 < v19 - 3);
                    if (v28 >= v19) goto L_140fc330c;
                    v22 = v28;
                }
                v40 = v21 << 2;
                do {
                    v41 = (uint64_t)&local_168 + ((uint64_t)(uint32_t)(v22 - 1) << 2);
                    v42 = *(float_u *)v41;
                    v43 = (uint32_t)v22 + 1;
                    v44 = v17 * *(float_u *)(v41 + 24) + v42 * v18;
                    v45 = (uint64_t)&local_168 + v40;
                    *(float_u *)v45 = v42 * v20 - *(float_u *)((void *)&local_168 + ((uint64_t)(uint32_t)(v22 - 2) << 2));
                    *(float_u *)(v45 + 24) = v44;
                    v22 = v43;
                    v40 = v40 + 4;
                } while (v43 < v19);
            }
        L_140fc330c:
            *(float_u *)&local_138[4] = v15;
            *(uint128_u *)local_120 = 0;
            *(uint32_u *)local_120 = 0x3f800000;
            *(uint128_u *)local_108 = 0;
            local_110 = 0;
            local_f8 = 0;
            *(uint32_u *)local_138 = a2;
            *(uint128_u *)&local_138[8] = 0;
            a5 = 3;
            v46 = 3;
            v47 = 2;
            v48 = as_f32((uint32_t)a2);
            v49 = 1.0f;
            v50 = *(uint64_u *)&local_138[16];
            v51 = *(uint128_u *)local_138;
            for (;;) {
                v52 = v47 + 1;
                *(uint32_u *)&a6 = v47;
                v53 = v47 - 1;
                shadow_1 = v52;
                v54 = (float)(int64_t)(uint64_t)v46;
                v55 = v52 * (uint32_t)v47;
                v56 = (v54 * as_f32((uint32_t)a2) * v48 - (float)(int64_t)(uint64_t)v53 * v49) / (float)(int64_t)(uint64_t)(uint32_t)v47;
                *(float_u *)local_108 = v56;
                *(float_u *)(v1 + ((uint64_t)(v55 * v2) << 2)) = v56;
                if (v52 < 2) {
                    v57 = v52;
                } else {
                    shadow_2 = v53;
                    if ((uint32_t)v47 < 4) {
                        v58 = v53;
                        v59 = 1;
                        v60 = 1;
                        v61 = v15 * v54;
                        v57 = v52;
                    } else {
                        v62 = v54 * v15;
                        v63 = (uint64_t)v53 * 5;
                        v64 = v55 + 3;
                        v65 = 1;
                        v59 = 1;
                        do {
                            v66 = (uint32_t)(0xfffffffd - v55 + v64);
                            v67 = v55 - v65;
                            v68 = (uint64_t)&local_168 + (v59 << 2);
                            v69 = v62 * *(float_u *)((void *)&local_168 + (v66 << 2) + 48) + *(float_u *)(v68 + 72);
                            *(float_u *)(v68 + 96) = v69;
                            v70 = v69 * *(float_u *)(g_141f19290 + ((v66 + v63) << 2));
                            v71 = v70 * *(float_u *)(v68 + 24);
                            *(float_u *)(v1 + ((uint64_t)((uint32_t)(v64 - 2) * v2) << 2)) = v70 * *(float_u *)v68;
                            *(float_u *)(v1 + ((uint64_t)(v67 * v2) << 2)) = v71;
                            v72 = v65;
                            v73 = v65 + 4;
                            v74 = v62 * *(float_u *)((void *)&local_168 + (v72 << 2) + 48) + *(float_u *)(v68 + 76);
                            *(float_u *)(v68 + 100) = v74;
                            v75 = v74 * *(float_u *)(g_141f19290 + ((v72 + v63) << 2));
                            v76 = v75 * *(float_u *)(v68 + 28);
                            *(float_u *)(v1 + ((uint64_t)((uint32_t)(v64 - 1) * v2) << 2)) = v75 * *(float_u *)(v68 + 4);
                            *(float_u *)(v1 + ((uint64_t)((v67 - 1) * v2) << 2)) = v76;
                            v77 = (uint32_t)(~v55 + v64);
                            v78 = v62 * *(float_u *)((void *)&local_168 + (v77 << 2) + 48) + *(float_u *)(v68 + 80);
                            *(float_u *)(v68 + 104) = v78;
                            v79 = v78 * *(float_u *)(g_141f19290 + ((v77 + v63) << 2));
                            v80 = v79 * *(float_u *)(v68 + 32);
                            *(float_u *)(v1 + ((uint64_t)((uint32_t)v64 * v2) << 2)) = v79 * *(float_u *)(v68 + 8);
                            *(float_u *)(v1 + ((uint64_t)((v67 - 2) * v2) << 2)) = v80;
                            v81 = (uint32_t)v64 - v55;
                            v82 = v62 * *(float_u *)((void *)&local_168 + (v81 << 2) + 48) + *(float_u *)(v68 + 84);
                            *(float_u *)(v68 + 108) = v82;
                            v83 = v82 * *(float_u *)(g_141f19290 + ((v81 + v63) << 2));
                            v84 = v83 * *(float_u *)(v68 + 36);
                            v59 = v59 + 4;
                            *(float_u *)(v1 + ((uint64_t)((uint32_t)(v64 + 1) * v2) << 2)) = v83 * *(float_u *)(v68 + 12);
                            *(float_u *)(v1 + ((uint64_t)((v67 - 3) * v2) << 2)) = v84;
                            v64 = (uint32_t)v64 + 4;
                            v65 = v73;
                        } while (v65 < v52 - 3);
                        v85 = shadow_1;
                        v46 = a5;
                        if (v73 >= v85) {
                            v57 = v85;
                            goto L_b26;
                        }
                        v58 = shadow_2;
                        v60 = v73;
                        v61 = v62;
                        v57 = v85;
                    }
                    v86 = v59 << 2;
                    do {
                        v87 = (uint32_t)(v60 - 1);
                        v88 = (uint64_t)&local_168 + v86;
                        v89 = v61 * *(float_u *)((void *)&local_168 + (v87 << 2) + 48) + *(float_u *)(v88 + 72);
                        *(float_u *)(v88 + 96) = v89;
                        v90 = v89 * *(float_u *)(g_141f19290 + ((v87 + (uint64_t)v58 * 5) << 2));
                        v91 = v90 * *(float_u *)(v88 + 24);
                        *(float_u *)(v1 + ((uint64_t)((uint32_t)(v60 + v55) * v2) << 2)) = v90 * *(float_u *)v88;
                        v92 = (uint32_t)v60 + 1;
                        *(float_u *)(v1 + ((uint64_t)((v55 - (uint32_t)v60) * v2) << 2)) = v91;
                        v60 = v92;
                        v86 = v86 + 4;
                    } while (v92 < v57);
                }
            L_b26:
                v93 = shadow_3;
                v94 = v46 + 2;
                local_110 = v50;
                v50 = local_f8;
                *(uint128_u *)local_120 = v51;
                a5 = v94;
                v51 = *(uint128_u *)local_108;
                *(uint64_u *)&local_138[16] = v50;
                *(uint128_u *)local_138 = v51;
                if ((uint32_t)a6 >= v93) {
                    v6 = (void *)(uint64_t)v93;
                    break;
                }
                v46 = v94;
                v47 = v57;
                v48 = as_f32((uint32_t)v51);
                v49 = *(float_u *)local_120;
            }
        } else {
            v95 = v17 + v17;
            v96 = v17 * v17;
            v97 = v95 * v18;
            *(float_u *)v7 = v14 * v97 * 0.8660254f;
            v98 = v7 + v3;
            *(float_u *)v98 = as_f32((uint32_t)a2) * v15 * (v18 * 1.7320508f);
            v99 = v98 + v3;
            v100 = v18 * v18;
            *(float_u *)v99 = as_f32((uint32_t)a2) * 1.5f * as_f32((uint32_t)a2) - 0.5f;
            v101 = v96 - v100;
            v102 = v99 + v3;
            *(float_u *)v102 = as_f32((uint32_t)a2) * v95 * (v15 * 0.8660254f);
            v103 = v102 + v3;
            *(float_u *)v103 = v101 * 0.8660254f * v14;
            v104 = v103 + v3;
            if ((uint32_t)a4 == 3) {
                v105 = v18 * v17;
                v106 = as_f32((uint32_t)a2) * 5.0f * as_f32((uint32_t)a2);
                v107 = v14 * v15;
                v108 = (v106 - 1.0f) * v15;
                v109 = v14 * as_f32((uint32_t)a2);
                *(float_u *)v104 = (v105 * (v17 * 3.0f) - v100 * v18) * 0.7905694f * v107;
                v110 = v104 + v3;
                *(float_u *)v110 = v109 * (v97 * 1.9364917f);
                v111 = v110 + v3;
                *(float_u *)v111 = v18 * 0.61237246f * v108;
                v112 = v111 + v3;
                *(float_u *)v112 = (v106 - 3.0f) * (as_f32((uint32_t)a2) * 0.5f);
                v113 = v112 + v3;
                *(float_u *)v113 = v17 * 0.61237246f * v108;
                v114 = v113 + v3;
                *(float_u *)v114 = v109 * (v101 * 1.9364917f);
                *(float_u *)(v114 + v3) = (v96 * v17 - v105 * (v18 * 3.0f)) * 0.7905694f * v107;
            }
        }
    }
    return (uint64_t)v6;
}
