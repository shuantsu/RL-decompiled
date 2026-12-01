/* sub_1417223f0 @ 0x1417223f0
 * 1724 bytes, 42 blocks, 392 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141722481 sub_141726360
 *   0x141722737 asinf (import)
 * structure: 21 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1417223f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x28_64, f0x38_64, f0x40_64, f0x298_8 */

// 0x1417223f0 sub_1417223f0 (1724 bytes)
// likely: the result (heuristic)
uint64_t sub_1417223f0(struct ExtensionScreenSpaceSurface *a1)
{
    uint32_t v1, v6, v7, v67, v68;
    int64_t v2, v3;
    void *v4, *v17, *v19, *v23, *v25, *v27, *v29, *v31, *v49, *v53, *v54, *v56, *v58, *v60, *v62, *v63,
        *v65, *v73, *v75, *v80, *v82, *v84, *v89, *v91, *v93, *v98, *v100, *v102, *v109, *v112;
    bool v5;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v24, v26, v48, v57, v69, v70,
        v71, v79, v88, v97, v106, v107, v108;
    float v28, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50,
        v51, v52, v55, v59, v61, v64, v66, v72, v74, v76, v77, v78, v81, v83, v85, v86, v87, v90, v92,
        v94, v95, v96, v99, v101, v103, v104, v105, v110, v111, v113, v114, v115;
    uint8_t local_d8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (uint32_t)((a1->f0x40_64 - a1->f0x38_64) >> 2) / 3;
    v2 = (int64_t)(a1->f0x10_64 - a1->f0x8_64) / 12;
    v3 = a1->f0x28_64 - a1->f0x20_64;
    if ((uint32_t)(v3 / 12) == (uint32_t)v2) {
        v4 = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 1) >> 63);
    } else {
        v4 = (void *)sub_141726360((void *)a1 + 32, (uint32_t)v2, local_d8);
    }
    v5 = (uint32_t)v2 < 4;
    if (v5) {
        v6 = 0;
    } else {
        v7 = ((uint32_t)(v2 - 4) >> 2) + 1;
        v8 = 0;
        v9 = v7;
        do {
            v8 = v8 + 48;
            v10 = v8 + a1->f0x20_64;
            *(uint64_u *)(v10 - 44) = 0;
            *(uint32_u *)(v10 - 48) = 0;
            v11 = a1->f0x20_64 + v8;
            *(uint64_u *)(v11 - 32) = 0;
            *(uint32_u *)(v11 - 36) = 0;
            v12 = a1->f0x20_64 + v8;
            *(uint64_u *)(v12 - 20) = 0;
            *(uint32_u *)(v12 - 24) = 0;
            v4 = (void *)a1->f0x20_64;
            v13 = v8 + (uint64_t)v4;
            *(uint64_u *)(v13 - 8) = 0;
            *(uint32_u *)(v13 - 12) = 0;
            v9 = v9 - 1;
        } while (v9 != 0);
        v6 = v7 << 2;
    }
    if (v6 < (uint32_t)v2) {
        v14 = (uint64_t)v6 * 12;
        v15 = (uint32_t)v2 - v6;
        do {
            v4 = (void *)a1->f0x20_64;
            v14 = v14 + 12;
            v16 = v14 + (uint64_t)v4;
            *(uint64_u *)(v16 - 8) = 0;
            *(uint32_u *)(v16 - 12) = 0;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    v17 = (void *)a1->f0x38_64;
    if (v1 != 0) {
        shadow_0 = v1;
        v18 = v1;
        do {
            v19 = (void *)a1->f0x8_64;
            v20 = *(uint32_u *)(v17 + 4);
            v21 = *(uint32_u *)(v17 + 8);
            v22 = v20 * 12;
            v23 = v19 + v22;
            v24 = v21 * 12;
            v25 = v19 + v24;
            v26 = (uint64_t)*(uint32_u *)v17 * 12;
            v27 = v19 + v26;
            v28 = *(float_u *)v23 - *(float_u *)v27;
            v29 = v27 + 4;
            v30 = *(float_u *)(v23 + 4) - *(float_u *)v29;
            v31 = v27 + 8;
            v32 = *(float_u *)(v23 + 8) - *(float_u *)v31;
            v33 = *(float_u *)v25 - *(float_u *)v27;
            v34 = *(float_u *)(v25 + 4) - *(float_u *)v29;
            v35 = *(float_u *)(v25 + 8) - *(float_u *)v31;
            if (a1->f0x298_8 == 0) {
                v36 = v34 * v28;
                v37 = v33 * v30;
                v38 = v33 * v32 - v35 * v28;
                v39 = v35 * v30 - v34 * v32;
            } else {
                v36 = v33 * v30;
                v37 = v34 * v28;
                v38 = v35 * v28 - v33 * v32;
                v39 = v34 * v32 - v35 * v30;
            }
            v40 = v36 - v37;
            v41 = f32_sqrt(v38 * v38 + v39 * v39 + v40 * v40);
            if (!f32_lessgreater(v41, 0.0f)) {
                v42 = v38;
                v43 = v40;
            } else {
                v44 = 1.0f / v41;
                v42 = v38 * v44;
                v39 = v39 * v44;
                v43 = v40 * v44;
            }
            v45 = f32_sqrt(v30 * v30 + v28 * v28 + v32 * v32) * f32_sqrt(v34 * v34 + v33 * v33 + v35 * v35);
            if (!f32_lessgreater(v45, 0.0f)) {
                v46 = v41;
            } else {
                v46 = v41 / v45;
            }
            if (!(v46 >= 1.0f)) {
                if (v46 > -1.0f) {
                    v47 = as_f32((uint32_t)asinf(v20, v21, v19, v18) /* likely */);
                    v48 = shadow_0;
                } else {
                    v48 = v18;
                    v47 = -1.5707964f;
                }
            } else {
                v48 = v18;
                v47 = 1.5707964f;
            }
            v49 = (void *)a1->f0x20_64;
            v18 = v48 - 1;
            v50 = v42 * v47;
            shadow_0 = v18;
            v51 = v39 * v47;
            v52 = v43 * v47;
            v53 = v49 + v26;
            v54 = v53 + 4;
            v55 = v51 + *(float_u *)v53;
            *(float_u *)v54 = v50 + *(float_u *)v54;
            *(float_u *)v53 = v55;
            v56 = v53 + 8;
            *(float_u *)v56 = v52 + *(float_u *)v56;
            v57 = a1->f0x20_64 + v22;
            v58 = (void *)(v57 + 4);
            v59 = v50 + *(float_u *)v58;
            *(float_u *)v57 = v51 + *(float_u *)v57;
            v60 = (void *)(v57 + 8);
            v61 = v52 + *(float_u *)v60;
            *(float_u *)v58 = v59;
            *(float_u *)v60 = v61;
            v4 = (void *)a1->f0x20_64;
            v62 = v4 + v24;
            v63 = v62 + 4;
            v64 = v50 + *(float_u *)v63;
            v65 = v62 + 8;
            v66 = v52 + *(float_u *)v65;
            *(float_u *)v62 = v51 + *(float_u *)v62;
            *(float_u *)v63 = v64;
            *(float_u *)v65 = v66;
            v17 = v17 + 12;
        } while (v48 != 1);
    }
    if (v5) {
        v67 = 0;
    } else {
        v68 = ((uint32_t)(v2 - 4) >> 2) + 1;
        v69 = 0;
        v70 = v68;
        do {
            v71 = v69 + a1->f0x20_64;
            v72 = *(float_u *)v71;
            v73 = (void *)(v71 + 4);
            v74 = *(float_u *)v73;
            v75 = (void *)(v71 + 8);
            v76 = *(float_u *)v75;
            v77 = f32_sqrt(v72 * v72 + v74 * v74 + v76 * v76);
            if (f32_lessgreater(v77, 0.0f)) {
                v78 = 1.0f / v77;
                *(float_u *)v71 = v72 * v78;
                *(float_u *)v73 = v78 * *(float_u *)v73;
                *(float_u *)v75 = v78 * *(float_u *)v75;
            }
            v79 = a1->f0x20_64 + v69;
            v80 = (void *)(v79 + 12);
            v81 = *(float_u *)v80;
            v82 = (void *)(v79 + 16);
            v83 = *(float_u *)v82;
            v84 = (void *)(v79 + 20);
            v85 = *(float_u *)v84;
            v86 = f32_sqrt(v81 * v81 + v83 * v83 + v85 * v85);
            if (f32_lessgreater(v86, 0.0f)) {
                v87 = 1.0f / v86;
                *(float_u *)v80 = v81 * v87;
                *(float_u *)v82 = v87 * *(float_u *)v82;
                *(float_u *)v84 = v87 * *(float_u *)v84;
            }
            v88 = a1->f0x20_64 + v69;
            v89 = (void *)(v88 + 24);
            v90 = *(float_u *)v89;
            v91 = (void *)(v88 + 28);
            v92 = *(float_u *)v91;
            v93 = (void *)(v88 + 32);
            v94 = *(float_u *)v93;
            v95 = f32_sqrt(v90 * v90 + v92 * v92 + v94 * v94);
            if (f32_lessgreater(v95, 0.0f)) {
                v96 = 1.0f / v95;
                *(float_u *)v89 = v90 * v96;
                *(float_u *)v91 = v96 * *(float_u *)v91;
                *(float_u *)v93 = v96 * *(float_u *)v93;
            }
            v4 = (void *)a1->f0x20_64;
            v97 = v69 + (uint64_t)v4;
            v98 = (void *)(v97 + 36);
            v99 = *(float_u *)v98;
            v100 = (void *)(v97 + 40);
            v101 = *(float_u *)v100;
            v102 = (void *)(v97 + 44);
            v103 = *(float_u *)v102;
            v104 = f32_sqrt(v99 * v99 + v101 * v101 + v103 * v103);
            if (f32_lessgreater(v104, 0.0f)) {
                v105 = 1.0f / v104;
                *(float_u *)v98 = v99 * v105;
                *(float_u *)v100 = v105 * *(float_u *)v100;
                *(float_u *)v102 = v105 * *(float_u *)v102;
            }
            v69 = v69 + 48;
            v70 = v70 - 1;
        } while (v70 != 0);
        v67 = v68 << 2;
    }
    if (v67 >= (uint32_t)v2) {
        return (uint64_t)v4;
    }
    v106 = (uint64_t)v67 * 12;
    v107 = (uint32_t)v2 - v67;
    do {
        v4 = (void *)a1->f0x20_64;
        v108 = v106 + (uint64_t)v4;
        v109 = (void *)(v108 + 4);
        v110 = *(float_u *)v109;
        v111 = *(float_u *)v108;
        v112 = (void *)(v108 + 8);
        v113 = *(float_u *)v112;
        v114 = f32_sqrt(v111 * v111 + v110 * v110 + v113 * v113);
        if (f32_lessgreater(v114, 0.0f)) {
            v115 = 1.0f / v114;
            *(float_u *)v108 = v111 * v115;
            *(float_u *)v109 = v110 * v115;
            *(float_u *)v112 = v113 * v115;
        }
        v106 = v106 + 12;
        v107 = v107 - 1;
    } while (v107 != 0);
    return (uint64_t)v4;
}
