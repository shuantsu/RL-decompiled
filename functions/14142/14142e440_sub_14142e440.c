/* sub_14142e440 @ 0x14142e440
 * 2524 bytes, 59 blocks, 613 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142e6d9 sub_141420130
 *   0x14142e76a sub_141420130
 *   0x14142e85e sub_141420130
 *   0x14142e8f5 sub_141420130
 *   0x14142ea26 sub_141421650
 *   0x14142ec54 sub_141420130
 *   0x14142ecda sub_141421650
 *   0x14142edad sub_141421650
 * structure: 32 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14142e440(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142e440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[108];
    union { uint32_t f0x3ac_32; float f0x3ac_f32; };
    uint8_t _pad_0x3b0[320];
    uint64_t f0x4f0_64;
    uint8_t _pad_0x4f8[16];
    uint64_t f0x508_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142e440_0) == 1296, "");

struct s_141421650_3; /* likely: accessed elsewhere (types.h) */

struct s_141421650_2; /* likely: accessed elsewhere (types.h) */

struct s_141421650_1; /* likely: accessed elsewhere (types.h) */

// 0x14142e440 sub_14142e440 (2524 bytes)
// likely: that there is no result (heuristic)
void sub_14142e440(struct s_14142e440_0 *a1)
{
    uint64_t v1, v7, v18, v20, v22, v23, v24, v27, v29, v31, v32, v33, v35, v36, v40, v41, v42, v44, v45,
        v48, v49, v50, v56, v57, v60, v61, v64, v65, v67, v68, v69, v73, v74, v75, v78, v79, v87, v91,
        v98, v104, v107, v108, v109, v117, v118, v120;
    bool v2, v111;
    void *v3, *v4, *v5, *v8, *v10, *v12, *v15, *v28, *v30, *v39, *v43, *v52, *v63, *v66, *v81, *v86, *v88,
        *v92, *v93, *v94, *v99, *v100, *v119, *v123;
    uint32_t v6, v9, v19, v25, v26, v34, v37, v38, v47, v53, v54, v55, v58, v59, v62, v71, v72, v82, v83,
        v84, v85, v89, v90, v95, v96, v97, v103, v105, v106, v112, v113, v114, v115, v116, v121, v122,
        v124, v125, v126;
    float v11, v13, v14, v16, v17, v77, v80, v102;
    int32_t v21;
    uint128_t v46, v51, v70, v76, v110;
    int64_t v101;
    uint32_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x4f0_64;
    v2 = v1 < 3;
    if (v2) {
        return;
    }
    v3 = (void *)a1->f0x338_64;
    v4 = (void *)a1->f0x508_64;
    v5 = *(ptr_u *)v4;
    *(uint64_u *)local_c8 = 1;
    v6 = *(uint32_u *)*(uint64_u *)v5;
    v7 = v1 - 1;
    v8 = *(ptr_u *)(v3 + ((uint64_t)(v6 & 0xfffffff) >> 4 << 3));
    v9 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(v4 + (v7 >> 4 << 3)) + ((uint64_t)((uint32_t)v7 & 0xf) << 3));
    v10 = *(ptr_u *)(v3 + ((uint64_t)(v9 & 0xfffffff) >> 4 << 3));
    if (v2) {
        v11 = 0.0f;
    } else {
        v12 = v10 + (uint64_t)(v9 & 0xf) * 20;
        v13 = *(float_u *)v12;
        v14 = *(float_u *)(v12 + 4);
        v15 = v8 + (uint64_t)(v6 & 0xf) * 20;
        v16 = v13 - *(float_u *)v15;
        v17 = v14 - *(float_u *)(v15 + 4);
        v18 = 1;
        v11 = 0.0f;
        for (;;) {
            v19 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(v4 + (v18 >> 4 << 3)) + ((uint64_t)((uint32_t)v18 & 0xf) << 3));
            v20 = *(uint64_u *)(v3 + ((uint64_t)(v19 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v19 & 0xf) * 20;
            v11 = v11 + ((*(float_u *)v20 - v13) * v17 - (*(float_u *)(v20 + 4) - v14) * v16);
            if (v18 + 2 < v1) {
                v18 = v18 + 1;
            } else {
                break;
            }
        }
    }
    shadow_2 = v1;
    v21 = v11 > 0.0f ? (uint32_t)1 : 0xffffffff;
    local_bc = v21;
    local_d8 = 0;
    if ((uint32_t)v1 < 4) {
        v22 = 0;
        v23 = (uint32_t)v21;
    } else {
        local_b8 = v21;
        local_d4 = 3;
        shadow_3 = 2;
        v22 = 0;
        v24 = 1;
        v25 = 2;
        v26 = 3;
        v27 = (uint32_t)v1;
        do {
            v28 = (void *)a1->f0x338_64;
            v29 = (uint32_t)v24;
            v30 = (void *)a1->f0x508_64;
            v31 = v25;
            local_b0 = v31;
            v32 = v29 >> 4 << 3;
            v33 = (uint64_t)((uint32_t)v24 & 0xf) << 3;
            v34 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(v30 + v32) + v33);
            v35 = (uint64_t)(uint32_t)v22 >> 4 << 3;
            v36 = (uint64_t)((uint32_t)v22 & 0xf) << 3;
            v37 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(v30 + v35) + v36);
            v38 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(v30 + (v31 >> 4 << 3)) + ((uint64_t)(v25 & 0xf) << 3));
            v39 = v28 + ((uint64_t)(v34 & 0xfffffff) >> 4 << 3);
            v40 = (uint64_t)(v34 & 0xf) * 20;
            v41 = *(uint64_u *)v39 + v40;
            v42 = *(uint64_u *)(v28 + ((uint64_t)(v37 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v37 & 0xf) * 20;
            v43 = v28 + ((uint64_t)(v38 & 0xfffffff) >> 4 << 3);
            v44 = (uint64_t)(v38 & 0xf) * 20;
            v45 = *(uint64_u *)v43 + v44;
            v46 = sub_141420130(*(uint32_u *)v45, *(uint32_u *)(v45 + 4), *(uint32_u *)v42, *(uint32_u *)(v42 + 4), *(uint32_u *)v41, *(uint32_u *)(v41 + 4));
            v47 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x508_64 + ((uint64_t)v26 >> 4 << 3)) + ((uint64_t)(v26 & 0xf) << 3));
            v48 = *(uint64_u *)v43 + v44;
            v49 = *(uint64_u *)v39 + v40;
            v50 = *(uint64_u *)(v28 + ((uint64_t)(v47 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v47 & 0xf) * 20;
            v51 = sub_141420130(*(uint32_u *)v50, *(uint32_u *)(v50 + 4), *(uint32_u *)v49, *(uint32_u *)(v49 + 4), *(uint32_u *)v48, *(uint32_u *)(v48 + 4));
            v52 = (void *)a1->f0x508_64;
            v53 = v27 - 2;
            shadow_1 = v53;
            v54 = v27 - 3;
            local_c0 = v54;
            v55 = v27 - 1;
            local_d0 = v55;
            local_a8 = v54;
            v56 = (uint64_t)v53 >> 4 << 3;
            v57 = (uint64_t)(v53 & 0xf) << 3;
            v58 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(v52 + v56) + v57);
            v59 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(v52 + ((uint64_t)v54 >> 4 << 3)) + ((uint64_t)(v54 & 0xf) << 3));
            v60 = (uint64_t)v55 >> 4 << 3;
            v61 = (uint64_t)(v55 & 0xf) << 3;
            v62 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(v52 + v60) + v61);
            v63 = v28 + ((uint64_t)(v58 & 0xfffffff) >> 4 << 3);
            v64 = (uint64_t)(v58 & 0xf) * 20;
            v65 = *(uint64_u *)v63 + v64;
            v66 = v28 + ((uint64_t)(v59 & 0xfffffff) >> 4 << 3);
            v67 = (uint64_t)(v59 & 0xf) * 20;
            v68 = *(uint64_u *)v66 + v67;
            v69 = *(uint64_u *)(v28 + ((uint64_t)(v62 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v62 & 0xf) * 20;
            v70 = sub_141420130(*(uint32_u *)v69, *(uint32_u *)(v69 + 4), *(uint32_u *)v68, *(uint32_u *)(v68 + 4), *(uint32_u *)v65, *(uint32_u *)(v65 + 4));
            v71 = shadow_2 - 4;
            v72 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x508_64 + ((uint64_t)v71 >> 4 << 3)) + ((uint64_t)(v71 & 0xf) << 3));
            v73 = *(uint64_u *)v66 + v67;
            v74 = *(uint64_u *)(v28 + ((uint64_t)(v72 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v72 & 0xf) * 20;
            v75 = *(uint64_u *)v63 + v64;
            v76 = sub_141420130(*(uint32_u *)v75, *(uint32_u *)(v75 + 4), *(uint32_u *)v74, *(uint32_u *)(v74 + 4), *(uint32_u *)v73, *(uint32_u *)(v73 + 4));
            if ((int64_t)local_b8 < 1) {
                v77 = a1->f0x3ac_f32;
                if (!(as_f32((uint32_t)v46) > 0.0f)) {
                    v46 = (uint128_t)as_u32(v77);
                    v78 = 0xffffffff;
                } else if (!(as_f32((uint32_t)v51) > 0.0f)) {
                    v46 = (uint128_t)as_u32(v77);
                    v78 = 0xffffffff;
                } else {
                    if (!(as_f32((uint32_t)v46) > v77)) {
                        v46 = (uint128_t)as_u32(v77);
                        v78 = 0xffffffff;
                    } else {
                        v78 = *(uint32_u *)local_c8;
                    }
                    if (as_f32((uint32_t)v51) > as_f32((uint32_t)v46)) {
                        v46 = v51;
                        v78 = shadow_3;
                    }
                }
                if (!(as_f32((uint32_t)v70) > 0.0f)) {
                    v79 = shadow_1;
                } else if (!(as_f32((uint32_t)v76) > 0.0f)) {
                    v79 = shadow_1;
                } else {
                    v79 = shadow_1;
                    if (as_f32((uint32_t)v70) > as_f32((uint32_t)v46)) {
                        v46 = v70;
                        v78 = v79;
                    }
                    v78 = as_f32((uint32_t)v76) > as_f32((uint32_t)v46) ? local_c0 : (uint32_t)v78;
                }
            } else {
                v80 = as_f32((uint32_t)((uint128_t)a1->f0x3ac_32 ^ 0x80000000));
                if (!(0.0f > as_f32((uint32_t)v46))) {
                    v78 = 0xffffffff;
                } else {
                    if (!(0.0f > as_f32((uint32_t)v51))) {
                        v78 = 0xffffffff;
                        goto L_b40;
                    }
                    if (!(v80 > as_f32((uint32_t)v46))) {
                        v78 = 0xffffffff;
                    } else {
                        v80 = as_f32((uint32_t)v46);
                        v78 = *(uint32_u *)local_c8;
                    }
                    if (v80 > as_f32((uint32_t)v51)) {
                        v80 = as_f32((uint32_t)v51);
                        v78 = shadow_3;
                    }
                }
                if (!(0.0f > as_f32((uint32_t)v51))) {
                    v79 = shadow_1;
                } else if (!(0.0f > as_f32((uint32_t)v76))) {
                    v79 = shadow_1;
                } else {
                    v79 = shadow_1;
                    if (v80 > as_f32((uint32_t)v70)) {
                        v80 = as_f32((uint32_t)v70);
                        v78 = v79;
                    }
                    if (v80 > as_f32((uint32_t)v76)) {
                        v78 = local_c0;
                    }
                }
            }
            if ((uint32_t)v78 != -1) {
                v81 = (void *)a1->f0x508_64;
                v82 = local_bc;
                v83 = (uint32_t)v78 - v82;
                local_e8 = 0;
                v84 = v82 + v78;
                sub_141421650(a1, *(uint64_u *)(*(uint64_u *)(v81 + ((uint64_t)v83 >> 4 << 3)) + ((uint64_t)(v83 & 0xf) << 3)), *(uint64_u *)(*(uint64_u *)(v81 + ((uint64_t)(uint32_t)v78 >> 4 << 3)) + ((uint64_t)((uint32_t)v78 & 0xf) << 3)), *(uint64_u *)(*(uint64_u *)(v81 + ((uint64_t)v84 >> 4 << 3)) + ((uint64_t)(v84 & 0xf) << 3)));
                v24 = *(uint64_u *)local_c8;
                v85 = shadow_3;
                v86 = (void *)a1->f0x508_64;
                if ((uint32_t)v78 != (uint32_t)v24) {
                    if ((uint32_t)v78 != v85) {
                        if ((uint32_t)v78 != (uint32_t)v79) {
                            v87 = local_a8;
                            *(uint64_u *)(*(uint64_u *)(v86 + (v87 >> 4 << 3)) + ((uint64_t)((uint32_t)v87 & 0xf) << 3)) = *(uint64_u *)(*(uint64_u *)(v86 + v56) + v57);
                            v88 = (void *)a1->f0x508_64;
                            *(uint64_u *)(*(uint64_u *)(v88 + v56) + v57) = *(uint64_u *)(*(uint64_u *)(v88 + v60) + v61);
                            v25 = v85;
                            v23 = v82;
                            v89 = local_d0;
                            v22 = local_d8;
                            shadow_2 = v89;
                            v27 = v89;
                            goto continue_b54;
                        }
                        *(uint64_u *)(*(uint64_u *)(v86 + v56) + v57) = *(uint64_u *)(*(uint64_u *)(v86 + v60) + v61);
                        v25 = v85;
                        v23 = v82;
                        v90 = local_d0;
                        v22 = local_d8;
                        shadow_2 = v90;
                        v27 = v90;
                        goto continue_b54;
                    }
                    v91 = local_b0;
                    *(uint64_u *)(*(uint64_u *)(v86 + (v91 >> 4 << 3)) + ((uint64_t)((uint32_t)v91 & 0xf) << 3)) = *(uint64_u *)(*(uint64_u *)(v86 + v32) + v33);
                    v92 = (void *)a1->f0x508_64;
                    v93 = *(ptr_u *)(v92 + v35);
                    v94 = *(ptr_u *)(v92 + v32);
                } else {
                    v93 = *(ptr_u *)(v86 + v35);
                    v94 = *(ptr_u *)(v86 + v32);
                }
                v95 = v85 + 1;
                v27 = shadow_2;
                v24 = (uint32_t)v24 + 1;
                *(uint64_u *)(v94 + v33) = *(uint64_u *)(v93 + v36);
                v96 = local_d8 + 1;
                shadow_3 = v95;
                local_d4 = local_d4 + 1;
                local_d8 = v96;
                *(uint64_u *)local_c8 = v24;
                v22 = v96;
                v25 = v95;
                v23 = v82;
                goto continue_b54;
            }
        L_b40:
            v97 = shadow_2;
            v98 = v29 + 1;
            if (v98 >= v97) {
                return;
            }
            v99 = (void *)a1->f0x508_64;
            v100 = (void *)a1->f0x338_64;
            v101 = local_b8;
            v102 = 0.0f;
            do {
                v103 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(v99 + (v29 >> 4 << 3)) + ((uint64_t)((uint32_t)v29 & 0xf) << 3));
                v104 = v98 - 2;
                v105 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(v99 + (v104 >> 4 << 3)) + ((uint64_t)((uint32_t)v104 & 0xf) << 3));
                v106 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(v99 + (v98 >> 4 << 3)) + ((uint64_t)((uint32_t)v98 & 0xf) << 3));
                v107 = *(uint64_u *)(v100 + ((uint64_t)(v103 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v103 & 0xf) * 20;
                v108 = *(uint64_u *)(v100 + ((uint64_t)(v105 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v105 & 0xf) * 20;
                v109 = *(uint64_u *)(v100 + ((uint64_t)(v106 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v106 & 0xf) * 20;
                v110 = sub_141420130(*(uint32_u *)v109, *(uint32_u *)(v109 + 4), *(uint32_u *)v108, *(uint32_u *)(v108 + 4), *(uint32_u *)v107, *(uint32_u *)(v107 + 4));
                if (v101 < 1) {
                    v111 = !(as_f32((uint32_t)v110) > v102);
                } else {
                    v111 = !(v102 > as_f32((uint32_t)v110));
                }
                if (!v111) {
                    v102 = as_f32((uint32_t)v110);
                    v78 = (uint32_t)v29;
                }
                v98 = v98 + 1;
                v29 = v29 + 1;
            } while (v98 < v97);
            a1 = (struct s_14142e440_0 *)shadow_0;
            if ((uint32_t)v78 == -1) {
                return;
            }
            v112 = local_bc;
            v113 = (uint32_t)v78 - v112;
            local_e8 = 0;
            v114 = v112 + v78;
            sub_141421650(a1, *(uint64_u *)(*(uint64_u *)(v99 + ((uint64_t)v113 >> 4 << 3)) + ((uint64_t)(v113 & 0xf) << 3)), *(uint64_u *)(*(uint64_u *)(v99 + ((uint64_t)(uint32_t)v78 >> 4 << 3)) + ((uint64_t)((uint32_t)v78 & 0xf) << 3)), *(uint64_u *)(*(uint64_u *)(v99 + ((uint64_t)v114 >> 4 << 3)) + ((uint64_t)(v114 & 0xf) << 3)));
            v115 = v78 + 1;
            if (v115 >= v97) {
                v24 = *(uint64_u *)local_c8;
                v25 = shadow_3;
                v23 = v112;
                v116 = local_d0;
                v22 = local_d8;
                shadow_2 = v116;
                v27 = v116;
            } else {
                v117 = v115;
                v118 = (uint64_t)v115 - 1;
                do {
                    v119 = (void *)a1->f0x508_64;
                    v120 = v117 + 1;
                    *(uint64_u *)(*(uint64_u *)(v119 + (v118 >> 4 << 3)) + ((uint64_t)((uint32_t)v118 & 0xf) << 3)) = *(uint64_u *)(*(uint64_u *)(v119 + (v117 >> 4 << 3)) + ((uint64_t)((uint32_t)v117 & 0xf) << 3));
                    v117 = v120;
                    v118 = v118 + 1;
                } while (v117 < v97);
                v24 = *(uint64_u *)local_c8;
                v25 = shadow_3;
                v23 = v112;
                v121 = local_d0;
                v22 = local_d8;
                shadow_2 = v121;
                v27 = v121;
            }
        continue_b54:
            v122 = local_d4;
            v26 = v122;
        } while ((uint32_t)v27 > v26);
    }
    v123 = (void *)a1->f0x508_64;
    v124 = v22 + 1;
    local_e8 = 0;
    v125 = (uint32_t)(v23 + 1) + (uint32_t)v22;
    v126 = (uint32_t)v22 - (uint32_t)v23 + 1;
    sub_141421650(a1, *(uint64_u *)(*(uint64_u *)(v123 + ((uint64_t)v126 >> 4 << 3)) + ((uint64_t)(v126 & 0xf) << 3)), *(uint64_u *)(*(uint64_u *)(v123 + ((uint64_t)v124 >> 4 << 3)) + ((uint64_t)(v124 & 0xf) << 3)), *(uint64_u *)(*(uint64_u *)(v123 + ((uint64_t)v125 >> 4 << 3)) + ((uint64_t)(v125 & 0xf) << 3)));
    return;
}
