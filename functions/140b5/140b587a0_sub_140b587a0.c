/* sub_140b587a0 @ 0x140b587a0
 * 2021 bytes, 48 blocks, 497 instructions; found by UnwindHint (High confidence); state ok
 * structure: 22 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1422fce68 g_1422fce68 read 4
 * interface:
 *   signature: i64@rax sub_140b587a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b587a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[104];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b587a0_0) == 360, "");

// 0x140b587a0 sub_140b587a0 (2021 bytes)
// likely: the result (heuristic)
uint64_t sub_140b587a0(struct s_140b587a0_0 *a1, void *a2)
{
    float v1, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v29, v36, v40, v43, v46, v51, v58,
        v64, v74, v80, v86, v90, v93, v96, v101, v107, v111;
    uint128_t v2, v7, v34, v37, v38, v39, v41, v42, v44, v45, v47, v48, v52, v53, v54, v55, v67, v69,
        v70, v71, v84, v87, v88, v89, v91, v92, v94, v95, v97, v98, v102, v103, v104, v105, v113, v115,
        v116, v117;
    uint32_t v3, v5, v9, v10, v11, v24, v25, v61, v62, v66, v75, v108, v112;
    int32_t v4, v6, v30, v32, v35, v50, v56, v68, v72, v79, v82, v85, v100, v106, v114, v118;
    void *v8, *v26, *v33, *v49, *v60, *v63, *v65, *v73, *v76, *v83, *v99, *v109, *v110;
    bool v23;
    uint64_t v27, v28, v31, v57, v59, v77, v78, v81;
    uint8_t local_f8[16];

    v1 = *(float_u *)&g_1422fce68;
    v2 = a1->f0x160_32;
    v3 = a1->f0xf4_32;
    v4 = v3 + 1;
    v5 = a1->f0xf0_32;
    v6 = v5 + 1;
    v7 = v_sitof32x4((uint128_t)a1->f0x164_32);
    v8 = (void *)a1 + ((int64_t)(int32_t)a1->f0xe4_32 << 3);
    v9 = *(uint32_u *)(v8 + 336);
    v10 = *(uint32_u *)(v8 + 340);
    v11 = a1->f0xe8_32 + v9;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0;
    v12 = as_f32((uint32_t)v_sitof32x4((uint128_t)(a1->f0xec_32 + v10)));
    v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)v9));
    v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)v10));
    v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)v11));
    v16 = as_f32((uint32_t)v_sitof32x4(v2));
    v17 = v13 / v16;
    v18 = v12 / as_f32((uint32_t)v7) / as_f32((uint32_t)v_sitof32x4((uint128_t)v3));
    v19 = v14 / as_f32((uint32_t)v7);
    v20 = (v13 + v1) / v16;
    v21 = (v15 - v1) / v16;
    v22 = (v12 - v1) / as_f32((uint32_t)v7);
    v23 = v4 < 1;
    if (v23) {
        v24 = v3;
    } else {
        v25 = 0;
        v26 = a2 + 40;
        v27 = 0;
        do {
            if (v6 < 4) {
                if (v6 < 1) goto continue_140b58b15;
                v28 = 0;
                v29 = as_f32((uint32_t)v_sitof32x4((uint128_t)v25));
                v30 = 0;
            } else {
                v29 = as_f32((uint32_t)v_sitof32x4((uint128_t)v25));
                v31 = 2;
                v32 = 0;
                v33 = v26;
                do {
                    v34 = *(uint128_u *)local_f8;
                    v35 = v32 + 4;
                    v36 = 1.0f - (float)v32 / (float)(int32_t)a1->f0xf0_32;
                    v37 = insert128(v_shuffle32x4(v34, v34, 1, 0, 6, 7), as_u32((1.0f - v36 * v36) * v20), 0, 32);
                    v38 = insert128(v_shuffle32x4(v37, v37, 2, 1, 4, 7), as_u32(v29 * v18), 0, 32);
                    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                    *(uint128_u *)(v33 - 40) = v39;
                    *(uint32_u *)(v33 - 24) = 0;
                    v40 = 1.0f - (float)(int32_t)(v31 - 1) / (float)(int32_t)a1->f0xf0_32;
                    v41 = insert128(v_shuffle32x4(v39, v39, 1, 0, 6, 7), as_u32((1.0f - v40 * v40) * v20), 0, 32);
                    v42 = v_shuffle32x4(v41, v41, 1, 0, 6, 7);
                    *(uint128_u *)(v33 - 20) = v42;
                    *(uint32_u *)(v33 - 4) = 0;
                    v43 = 1.0f - (float)(int32_t)v31 / (float)(int32_t)a1->f0xf0_32;
                    v44 = insert128(v_shuffle32x4(v42, v42, 1, 0, 6, 7), as_u32((1.0f - v43 * v43) * v20), 0, 32);
                    v45 = v_shuffle32x4(v44, v44, 1, 0, 6, 7);
                    *(uint128_u *)v33 = v45;
                    *(uint32_u *)(v33 + 16) = 0;
                    v46 = 1.0f - (float)(int32_t)(v31 + 1) / (float)(int32_t)a1->f0xf0_32;
                    v47 = insert128(v_shuffle32x4(v45, v45, 1, 0, 6, 7), as_u32((1.0f - v46 * v46) * v20), 0, 32);
                    v48 = v_shuffle32x4(v47, v47, 1, 0, 6, 7);
                    *(uint128_u *)(v33 + 20) = v48;
                    *(uint32_u *)(v33 + 36) = 0;
                    *(uint128_u *)local_f8 = v48;
                    v31 = (uint32_t)v31 + 4;
                    v32 = v35;
                    v33 = v33 + 80;
                } while (v32 < (int32_t)(v5 - 2));
                if (v35 >= v6) goto continue_140b58b15;
                v28 = (uint64_t)(((v5 - 3) >> 2) + 1) << 2;
                v30 = v35;
            }
            v49 = a2 + (v27 + v28) * 20;
            do {
                v50 = v30 + 1;
                v51 = 1.0f - (float)v30 / (float)(int32_t)a1->f0xf0_32;
                v52 = *(uint128_u *)local_f8;
                v53 = insert128(v_shuffle32x4(v52, v52, 1, 0, 6, 7), as_u32((1.0f - v51 * v51) * v20), 0, 32);
                v54 = insert128(v_shuffle32x4(v53, v53, 2, 1, 4, 7), as_u32(v29 * v18), 0, 32);
                v55 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                *(uint128_u *)v49 = v55;
                *(uint32_u *)(v49 + 16) = 0;
                *(uint128_u *)local_f8 = v55;
                v30 = v50;
                v49 = v49 + 20;
            } while (v30 < v6);
        continue_140b58b15:
            v56 = v25 + 1;
            v25 = v56;
            v26 = v26 + (int64_t)v6 * 20;
            v27 = v27 + v6;
        } while ((int32_t)v25 < v4);
        v24 = a1->f0xf4_32;
    }
    v57 = v4 * v6;
    v58 = v15 / v16 / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xf0_32));
    v59 = v57 * 20;
    v60 = a2 + v59;
    if (!v23) {
        v61 = 0;
        v62 = v24;
        v63 = v60;
        do {
            v64 = as_f32((uint32_t)v_sitof32x4((uint128_t)v61)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v62));
            if (v6 < 1) {
                v24 = v62;
                goto continue_b21;
            }
            v65 = v63;
            v66 = 0;
            do {
                v67 = *(uint128_u *)local_f8;
                v68 = v66 + 1;
                v69 = insert128(v_shuffle32x4(v67, v67, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)v66)) * v58), 0, 32);
                v70 = insert128(v_shuffle32x4(v69, v69, 2, 1, 4, 7), as_u32(v64 * v64 * (1.0f - v22) + v22), 0, 32);
                v71 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                *(uint128_u *)v65 = v71;
                *(uint32_u *)(v65 + 16) = 0;
                *(uint128_u *)local_f8 = v71;
                v65 = v65 + 20;
                v66 = v68;
            } while ((int32_t)v66 < v6);
            v62 = a1->f0xf4_32;
            v24 = v62;
        continue_b21:
            v72 = v61 + 1;
            v61 = v72;
            v63 = v63 + (int64_t)v6 * 20;
        } while ((int32_t)v61 < v4);
    }
    v73 = v60 + v59;
    v74 = (1.0f - v19) / as_f32((uint32_t)v_sitof32x4((uint128_t)v24));
    if (!v23) {
        v75 = 0;
        v76 = v73 + 40;
        v77 = 0;
        do {
            if (v6 < 4) {
                if (v6 < 1) goto continue_140b58e41;
                v78 = 0;
                v79 = 0;
            } else {
                v80 = 1.0f - v21;
                v81 = 2;
                v82 = 0;
                v83 = v76;
                do {
                    v84 = *(uint128_u *)local_f8;
                    v85 = v82 + 4;
                    v86 = (float)v82 / (float)(int32_t)a1->f0xf0_32;
                    v87 = insert128(v_shuffle32x4(v84, v84, 1, 0, 6, 7), as_u32(v86 * v86 * v80 + v21), 0, 32);
                    v88 = insert128(v_shuffle32x4(v87, v87, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)v75)) * v74 + v19), 0, 32);
                    v89 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
                    *(uint128_u *)(v83 - 40) = v89;
                    *(uint32_u *)(v83 - 24) = 0;
                    v90 = (float)(int32_t)(v81 - 1) / (float)(int32_t)a1->f0xf0_32;
                    v91 = insert128(v_shuffle32x4(v89, v89, 1, 0, 6, 7), as_u32(v90 * v90 * v80 + v21), 0, 32);
                    v92 = v_shuffle32x4(v91, v91, 1, 0, 6, 7);
                    *(uint128_u *)(v83 - 20) = v92;
                    *(uint32_u *)(v83 - 4) = 0;
                    v93 = (float)(int32_t)v81 / (float)(int32_t)a1->f0xf0_32;
                    v94 = insert128(v_shuffle32x4(v92, v92, 1, 0, 6, 7), as_u32(v93 * v93 * v80 + v21), 0, 32);
                    v95 = v_shuffle32x4(v94, v94, 1, 0, 6, 7);
                    *(uint128_u *)v83 = v95;
                    *(uint32_u *)(v83 + 16) = 0;
                    v96 = (float)(int32_t)(v81 + 1) / (float)(int32_t)a1->f0xf0_32;
                    v97 = insert128(v_shuffle32x4(v95, v95, 1, 0, 6, 7), as_u32(v96 * v96 * v80 + v21), 0, 32);
                    v98 = v_shuffle32x4(v97, v97, 1, 0, 6, 7);
                    *(uint128_u *)(v83 + 20) = v98;
                    *(uint32_u *)(v83 + 36) = 0;
                    *(uint128_u *)local_f8 = v98;
                    v81 = (uint32_t)v81 + 4;
                    v82 = v85;
                    v83 = v83 + 80;
                } while (v82 < (int32_t)(v5 - 2));
                if (v85 >= v6) goto continue_140b58e41;
                v78 = (uint64_t)(((v5 - 3) >> 2) + 1) << 2;
                v79 = v85;
            }
            v99 = v73 + (v77 + v78) * 20;
            do {
                v100 = v79 + 1;
                v101 = (float)v79 / (float)(int32_t)a1->f0xf0_32;
                v102 = *(uint128_u *)local_f8;
                v103 = insert128(v_shuffle32x4(v102, v102, 1, 0, 6, 7), as_u32(v101 * v101 * (1.0f - v21) + v21), 0, 32);
                v104 = insert128(v_shuffle32x4(v103, v103, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)v75)) * v74 + v19), 0, 32);
                v105 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
                *(uint128_u *)v99 = v105;
                *(uint32_u *)(v99 + 16) = 0;
                *(uint128_u *)local_f8 = v105;
                v79 = v100;
                v99 = v99 + 20;
            } while (v79 < v6);
        continue_140b58e41:
            v106 = v75 + 1;
            v75 = v106;
            v76 = v76 + (int64_t)v6 * 20;
            v77 = v77 + v6;
        } while ((int32_t)v75 < v4);
    }
    v107 = (1.0f - v17) / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xf0_32));
    if (v23) {
        return v57 * 5;
    }
    v108 = 0;
    v109 = v73 + v59;
    v110 = (void *)(uint64_t)v6;
    do {
        v111 = 1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)v108)) / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xf4_32));
        if (v6 < 1) goto continue_b42;
        v112 = 0;
        v110 = v109;
        do {
            v113 = *(uint128_u *)local_f8;
            v114 = v112 + 1;
            v115 = insert128(v_shuffle32x4(v113, v113, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)v112)) * v107 + v17), 0, 32);
            v116 = insert128(v_shuffle32x4(v115, v115, 2, 1, 4, 7), as_u32((1.0f - v111 * v111) * ((v14 + v1) / as_f32((uint32_t)v7))), 0, 32);
            v117 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
            *(uint128_u *)v110 = v117;
            *(uint32_u *)(v110 + 16) = 0;
            v110 = v110 + 20;
            *(uint128_u *)local_f8 = v117;
            v112 = v114;
        } while ((int32_t)v112 < v6);
    continue_b42:
        v118 = v108 + 1;
        v108 = v118;
        v109 = v109 + (int64_t)v6 * 20;
    } while ((int32_t)v108 < v4);
    return (uint64_t)v110;
}
