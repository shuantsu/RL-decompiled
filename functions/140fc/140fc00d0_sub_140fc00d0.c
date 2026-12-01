/* sub_140fc00d0 @ 0x140fc00d0
 * 3502 bytes, 115 blocks, 849 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc01d6 memset (import)
 *   0x140fc0204 memset (import)
 *   0x140fc0211 sub_140fca110
 *   0x140fc0353 sub_140fcd830
 *   0x140fc042f sub_140fcd6d0
 *   0x140fc052e memset (import)
 *   0x140fc053b sub_140fca110
 *   0x140fc05d0 __chkstk
 *   0x140fc05f8 memset (import)
 *   0x140fc0618 __chkstk
 *   0x140fc0638 memset (import)
 *   0x140fc06eb sub_140fcd6d0
 *   0x140fc07e8 sub_140fcd760
 *   0x140fc0857 sub_140fcd930
 *   0x140fc08e2 sub_140fcd6d0
 *   0x140fc0996 sub_140fcd760
 *   0x140fc09c4 sub_140fcd930
 *   0x140fc0afb sub_140fcd830
 *   0x140fc0e43 sub_140fcc9a0
 * structure: 57 ifs, 0 switches, 10 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fc00d0(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rbx, rbp, rsi, rdi, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc00d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc00d0_32) == 28, "");

// 0x140fc00d0 sub_140fc00d0 (3502 bytes)
// likely: that there is no result (heuristic)
void sub_140fc00d0(uint128_t a1, uint128_t a2, float a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    float v1, v3, v57, v63, v97, v121, v122, v124, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151;
    uint128_t v2, v4, v64, v65;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v29, v30,
        v34, v37, v38, v39, v40, v41, v42, v43, v47, v58, v61, v66, v72, v73, v78, v87, v88, v90, v94,
        v108, v112, v114, v117, v127, v130, v132, v135, v152;
    uint64_t v14, v18, v25, v26, v27, v28, v31, v32, v33, v35, v44, v45, v46, v50, v51, v53, v54, v55,
        v56, v59, v60, v62, v67, v69, v70, v71, v74, v75, v76, v79, v81, v83, v85, v89, v91, v92, v93,
        v99, v102, v104, v105, v106, v113, v115, v116, v126, v128, v134;
    uint8_t v22, v129;
    void *v36, *v48, *v49, *v52, *v77, *v80, *v82, *v84, *v86, *v95, *v96, *v98, *v100, *v101, *v103,
        *v107, *v109, *v110, *v111, *v118, *v119, *v120, *v123, *v125, *v131;
    bool v68;
    struct s_140fc00d0_32 *v133;
    uint8_t local_e8[48];
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_2 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    local_88 = xmm10;
    local_98 = xmm11;
    v1 = (as_f32((uint32_t)a1) + 1.0f) * 0.5f;
    if (v1 >= 0.0f) {
        v2 = insert128(a1, as_u32(f32_min_x86(v1, 1.0f)), 0, 32);
    } else {
        v2 = 0;
    }
    v3 = (as_f32((uint32_t)a2) + 1.0f) * 0.5f;
    if (v3 >= 0.0f) {
        v4 = insert128(a2, as_u32(f32_min_x86(v3, 1.0f)), 0, 32);
    } else {
        v4 = 0;
    }
    v5 = a5;
    v6 = a4 >> 12;
    v7 = v5 >> 12;
    v8 = v7 & 0xffff7;
    v9 = (uint8_t)(v5 - ((v7 - v8) >> 3)) | (v8 << 12) | (v5 & 0xf00);
    local_b8 = v9;
    if ((uint8_t)(a4 - ((v6 - (v6 & 0xffff7)) >> 3)) != 1) {
        v10 = v6 & 0x637;
        if ((((uint8_t)(v10 >> 9) ^ (uint8_t)(v10 >> 4)) & 1) == 0) {
            v11 = v10;
        } else {
            v11 = (v6 & 0x607) | 0x600;
        }
        if (v11 != 0) {
            v12 = v11 | ((v9 >> 12) & 0x63f);
            v13 = 0;
            v14 = v11;
            do {
                v15 = v13 + 1;
                v16 = (uint32_t)v14 & (uint32_t)(v14 - 1);
                v13 = v15;
                v14 = v16;
            } while (v16 != 0);
            v17 = 0;
            v18 = v12;
            do {
                v19 = v17 + 1;
                v20 = (uint32_t)v18 & (uint32_t)(v18 - 1);
                v17 = v19;
                v18 = v20;
            } while (v20 != 0);
            v21 = (v12 << 12) | (uint8_t)v19;
            v22 = (v11 << 12) | (uint8_t)v15;
            shadow_3 = v22;
            v23 = (uint32_t)((uint64_t)(uint8_t)v19 + 7) >> 3;
            shadow_1 = v23;
            v24 = v23 << 5;
            v25 = v22 * v24;
            shadow_0 = v24;
            v26 = v25 + 15;
            if (v26 <= v25) {
                v26 = 0xffffffffffffff0;
            }
            __chkstk();
            v27 = (uint64_t)local_e8 - (v26 & 0xfffffffffffffff0);
            v28 = v27 + 48;
            local_b0 = v28;
            v29 = (v22 * v23) << 3;
            if (v29 == 0) {
                v30 = v24;
            } else {
                memset(v28, 0, (uint64_t)v29 << 2, v22) /* likely */;
                v30 = shadow_0;
            }
            v31 = v30;
            v32 = v31 + 15;
            if (v32 <= v31) {
                v32 = 0xffffffffffffff0;
            }
            __chkstk();
            v33 = v27 - (v32 & 0xfffffffffffffff0);
            v34 = v30 >> 2;
            v35 = v33 + 48;
            if (v34 != 0) {
                memset(v35, 0, (uint64_t)v34 << 2) /* likely */;
            }
            v36 = (void *)local_b0;
            v37 = (v12 >> 2) & 1;
            if (v11 > 1543) {
                if (v11 == 1587) {
                    *(uint32_u *)v36 = 0x3f800000;
                    v38 = (uint32_t)(uint8_t)v21 + 7;
                    v39 = v38 >> 3;
                    *(uint32_u *)(v36 + ((uint64_t)(v38 & 0xfffffff8) << 2) + 4) = 0x3f800000;
                    *(uint32_u *)(v36 + (((v39 << 4) + (uint64_t)(v37 + 2)) << 2)) = 0x3f800000;
                    *(uint32_u *)(v36 + ((v39 * 24 + (uint64_t)(v37 + 3)) << 2)) = 0x3f800000;
                    *(uint32_u *)(v36 + (((v39 << 5) + (uint64_t)(v37 + 4)) << 2)) = 0x3f800000;
                    *(uint32_u *)(v36 + ((v39 * 40 + (uint64_t)(v37 + 5)) << 2)) = 0x3f800000;
                    sub_140fcd830(v2, v4, v35, (uint8_t)v12);
                } else if (v11 == 1591) {
                    *(uint32_u *)v36 = 0x3f800000;
                    v40 = (uint32_t)(uint8_t)v21 + 7;
                    v41 = v40 >> 3;
                    *(uint32_u *)(v36 + ((uint64_t)(v40 & 0xfffffff8) << 2) + 4) = 0x3f800000;
                    *(uint32_u *)(v36 + ((uint64_t)(v41 << 4) << 2) + 8) = 0x3f800000;
                    *(uint32_u *)(v36 + ((v41 * 24 + (uint64_t)(v37 + 2)) << 2)) = 0x3f800000;
                    *(uint32_u *)(v36 + (((v41 << 5) + (uint64_t)(v37 + 3)) << 2)) = 0x3f800000;
                    *(uint32_u *)(v36 + ((v41 * 40 + (uint64_t)(v37 + 4)) << 2)) = 0x3f800000;
                    *(uint32_u *)(v36 + ((v41 * 48 + (uint64_t)(v37 + 5)) << 2)) = 0x3f800000;
                    sub_140fcd930(v2, v4, v35);
                }
            } else if (v11 == 1543) {
                *(uint32_u *)v36 = 0x3f800000;
                v42 = (uint32_t)(uint8_t)v21 + 7;
                v43 = v42 & 0xfffffff8;
                *(uint32_u *)(v36 + ((uint64_t)v43 << 2) + 4) = 0x3f800000;
                v44 = v43 * 3;
                *(uint32_u *)(v36 + ((uint64_t)(v42 >> 3 << 4) << 2) + 8) = 0x3f800000;
                v45 = v43 << 2;
                *(uint32_u *)(v36 + ((v37 + 2 + v44) << 2)) = 0x3f800000;
                *(uint32_u *)(v36 + ((v37 + 3 + v45) << 2)) = 0x3f800000;
                if (((v12 - 1587) & 0xfffffffb) == 0) {
                    *(uint32_u *)(v36 + ((v37 + 4 + v44) << 2)) = 0x3f800000;
                    *(uint32_u *)(v36 + ((v37 + 5 + v45) << 2)) = 0x3f800000;
                    sub_140fcd930(v2, v4, v35);
                } else {
                    sub_140fcd760(v2, v4, v35);
                }
            } else if (v11 == 3) {
                *(uint32_u *)v36 = 0x3f800000;
                v46 = (uint64_t)((uint32_t)(uint8_t)v21 + 7) & 0xfffffff8;
                *(uint32_u *)(v36 + (v46 << 2) + 4) = 0x3f800000;
                if (((v12 - 1587) & 0xfffffffb) == 0) {
                    *(uint32_u *)(v36 + ((uint64_t)(v37 + 2) << 2)) = 0x3f800000;
                    *(uint32_u *)(v36 + ((uint64_t)(v37 + 4) << 2)) = 0x3f800000;
                    *(uint32_u *)(v36 + ((v37 + 3 + v46) << 2)) = 0x3f800000;
                    *(uint32_u *)(v36 + ((v37 + 5 + v46) << 2)) = 0x3f800000;
                    sub_140fcd830(v2, v4, v35, (uint8_t)v12);
                } else if (((v12 - 1539) & 0xfffffffb) == 0) {
                    *(uint32_u *)(v36 + ((uint64_t)(v37 + 2) << 2)) = 0x3f800000;
                    *(uint32_u *)(v36 + ((v37 + 3 + v46) << 2)) = 0x3f800000;
                    sub_140fcd6d0(v2, v4, v35, (uint8_t)v12);
                } else {
                    *(float_u *)(v33 + 52) = f32_sqrt(as_f32((uint32_t)v2));
                    *(float_u *)v35 = f32_sqrt(1.0f - as_f32((uint32_t)v2));
                }
            } else if (v11 == 7) {
                v47 = (uint32_t)(uint8_t)v21 + 7;
                *(uint32_u *)v36 = 0x3f800000;
                v48 = v36 + (((uint64_t)v47 & 0xfffffff8) << 2);
                *(uint32_u *)(v48 + 4) = 0x3f800000;
                local_a8 = (uint64_t)v48;
                v49 = v36 + ((uint64_t)((v47 & 0xfffffff8) << 1) << 2);
                *(uint32_u *)(v49 + 8) = 0x3f800000;
                if (((v12 - 1587) & 0xfffffffb) == 0) {
                    v50 = (uint64_t)(v37 + 2) << 2;
                    *(uint32_u *)(v36 + v50) = 0x3f800000;
                    v51 = (uint64_t)(v37 + 4) << 2;
                    *(uint32_u *)(v36 + v51) = 0x3f800000;
                    v52 = (void *)local_a8;
                    v53 = (uint64_t)(v37 + 3) << 2;
                    *(uint32_u *)(v52 + v53) = 0x3f800000;
                    v54 = (uint64_t)(v37 + 5) << 2;
                    *(uint32_u *)(v52 + v54) = 0x3f800000;
                    *(uint32_u *)(v49 + v50) = 0x3f000000;
                    *(uint32_u *)(v49 + v51) = 0x3f000000;
                    *(uint32_u *)(v49 + v53) = 0x3f000000;
                    *(uint32_u *)(v49 + v54) = 0x3f000000;
                    sub_140fcd930(v2, v4, v35);
                } else if (((v12 - 1539) & 0xfffffffb) == 0) {
                    v55 = (uint64_t)(v37 + 2) << 2;
                    *(uint32_u *)(v36 + v55) = 0x3f800000;
                    v56 = (uint64_t)(v37 + 3) << 2;
                    *(uint32_u *)(v48 + v56) = 0x3f800000;
                    *(uint32_u *)(v49 + v56) = 0x3f000000;
                    *(uint32_u *)(v49 + v55) = 0x3f000000;
                    sub_140fcd760(v2, v4, v35);
                } else {
                    v57 = as_f32((uint32_t)v2) + as_f32((uint32_t)v2);
                    *(uint32_u *)(v33 + 56) = 0x3f13cd3a;
                    *(float_u *)v35 = f32_sqrt((2.0f - v57) * 0.33333334f);
                    *(float_u *)(v33 + 52) = f32_sqrt(v57 * 0.33333334f);
                }
            } else if (v11 == 1539) {
                v58 = shadow_1;
                *(uint32_u *)v36 = 0x3f800000;
                v59 = v58 << 4;
                v60 = v58 * 24;
                *(uint32_u *)(v36 + (((uint64_t)((uint32_t)(uint8_t)v21 + 7) & 0xfffffff8) << 2) + 4) = 0x3f800000;
                *(uint32_u *)(v36 + ((v37 + 2 + v59) << 2)) = 0x3f800000;
                *(uint32_u *)(v36 + ((v37 + 3 + v60) << 2)) = 0x3f800000;
                if (((v12 - 1587) & 0xfffffffb) == 0) {
                    *(uint32_u *)(v36 + ((v37 + 4 + v59) << 2)) = 0x3f800000;
                    *(uint32_u *)(v36 + ((v37 + 5 + v60) << 2)) = 0x3f800000;
                    sub_140fcd830(v2, v4, v35, (uint8_t)v12);
                } else {
                    sub_140fcd6d0(v2, v4, v35, (uint8_t)v12);
                }
            }
            v61 = shadow_3;
            v62 = (uint8_t)v21;
            shadow_0 = 0;
            v63 = (float)(int64_t)(uint64_t)v61;
            v64 = v_fsqrt32x4(((uint128_t)as_u32(v63) << 96) | (((uint128_t)as_u32(v63) << 64) | (((uint64_t)as_u32(v63) << 32) | as_u32(v63))));
            v65 = v_shuffle32x4(v64, v64, 0, 0, 4, 4);
            v66 = 0;
            do {
                v67 = (uint64_t)v36 + ((uint64_t)(((uint32_t)(v62 + 7) & 0xfffffff8) * v66) << 2);
                v68 = (uint8_t)v21 == 0;
                if (!v68) {
                    if ((uint8_t)v21 < 2) {
                        v69 = 0;
                    } else {
                        v70 = (uint64_t)(uint32_t)(v62 - 1) << 2;
                        if (v67 > v35 + v70 || v67 + v70 < v35) {
                            if ((uint8_t)v21 < 16) {
                                v71 = 0;
                            } else {
                                v72 = (uint8_t)v21;
                                v73 = v72 & 0xf;
                                v74 = 0;
                                v75 = 8;
                                do {
                                    v76 = v74 << 2;
                                    v77 = (void *)(v67 + v76);
                                    *(uint128_u *)v77 = v_fmul32x4(*(uint128_u *)(v35 + v76), *(uint128_u *)v77);
                                    v78 = (uint32_t)v74 + 16;
                                    v79 = (uint64_t)(uint32_t)(v75 - 4) << 2;
                                    v80 = (void *)(v67 + v79);
                                    *(uint128_u *)v80 = v_fmul32x4(*(uint128_u *)(v35 + v79), *(uint128_u *)v80);
                                    v81 = (uint64_t)(uint32_t)v75 << 2;
                                    v82 = (void *)(v67 + v81);
                                    *(uint128_u *)v82 = v_fmul32x4(*(uint128_u *)(v35 + v81), *(uint128_u *)v82);
                                    v83 = (uint64_t)(uint32_t)(v75 + 4) << 2;
                                    v84 = (void *)(v67 + v83);
                                    *(uint128_u *)v84 = v_fmul32x4(*(uint128_u *)(v35 + v83), *(uint128_u *)v84);
                                    v74 = v78;
                                    v75 = (uint32_t)v75 + 16;
                                } while (v78 < v72 - v73);
                                if (v73 < 2) {
                                    v69 = v78;
                                    v66 = shadow_0;
                                    goto L_b90;
                                }
                                v71 = v78;
                            }
                            do {
                                v85 = v71 << 2;
                                v86 = (void *)(v67 + v85);
                                *(uint64_u *)v86 = v_fmul32x4((uint128_t)*(uint64_u *)(v35 + v85), (uint128_t)*(uint64_u *)v86);
                                v87 = (uint32_t)v71 + 2;
                                v71 = v87;
                            } while (v87 < ((uint32_t)(uint8_t)v21 & 0xfffffffe));
                            v69 = v87;
                            v66 = shadow_0;
                        } else {
                            v69 = 0;
                            v66 = shadow_0;
                        }
                    }
                L_b90:
                    v88 = (uint8_t)v21;
                    if ((uint32_t)v69 < v88) {
                        v89 = (uint32_t)v69;
                        v90 = v88 - (uint32_t)v69;
                        if (v90 >= 4) {
                            v91 = v35 - v67;
                            v92 = ((v90 - 4) >> 2) + 1;
                            v93 = v92 << 2;
                            v94 = v69 + v93;
                            v95 = (void *)(v67 + ((v69 + 1) << 2));
                            do {
                                v96 = v95 - 4;
                                v97 = *(float_u *)v95;
                                v98 = v95 + 16;
                                *(float_u *)v96 = *(float_u *)(v95 + v91 - 4) * *(float_u *)v96;
                                v99 = (uint64_t)v98 + v91;
                                *(float_u *)v95 = v97 * *(float_u *)(v99 - 16);
                                v100 = v95 + 4;
                                *(float_u *)v100 = *(float_u *)(v99 - 12) * *(float_u *)v100;
                                v101 = v95 + 8;
                                *(float_u *)v101 = *(float_u *)(v99 - 8) * *(float_u *)v101;
                                v95 = v98;
                                v92 = v92 - 1;
                            } while (v92 != 0);
                            if (v94 >= v88) {
                                v102 = 0;
                                goto L_b100;
                            }
                            v89 = v89 + v93;
                            v69 = v94;
                        }
                        v103 = (void *)(v67 + (v89 << 2));
                        v104 = v88 - (uint32_t)v69;
                        for (;;) {
                            *(float_u *)v103 = *(float_u *)(v103 + (v35 - v67)) * *(float_u *)v103;
                            v102 = v104 - 1;
                            if (v104 != 1) {
                                v103 = v103 + 4;
                                v104 = v102;
                            } else {
                                break;
                            }
                        }
                        goto L_b100;
                    }
                }
                if (v68) goto continue_b111;
                v102 = 0;
            L_b100:
                if ((uint8_t)v21 >= 16) {
                    v105 = 0;
                    v106 = 8;
                    do {
                        v107 = (void *)(v67 + (v105 << 2));
                        *(uint128_u *)v107 = v_fmul32x4(*(uint128_u *)v107, v65);
                        v108 = (uint32_t)v105 + 16;
                        v109 = (void *)(v67 + ((uint64_t)(uint32_t)(v106 - 4) << 2));
                        *(uint128_u *)v109 = v_fmul32x4(*(uint128_u *)v109, v65);
                        v110 = (void *)(v67 + ((uint64_t)(uint32_t)v106 << 2));
                        *(uint128_u *)v110 = v_fmul32x4(*(uint128_u *)v110, v65);
                        v111 = (void *)(v67 + ((uint64_t)(uint32_t)(v106 + 4) << 2));
                        *(uint128_u *)v111 = v_fmul32x4(*(uint128_u *)v111, v65);
                        v105 = v108;
                        v106 = (uint32_t)v106 + 16;
                    } while (v108 < ((uint32_t)(uint8_t)v21 & 0xfffffff0));
                    v102 = v108;
                }
                v112 = (uint8_t)v21;
                if ((uint32_t)v102 >= v112) {
                    v66 = shadow_0;
                    v36 = (void *)local_b0;
                } else {
                    v113 = (uint32_t)v102;
                    v114 = v112 - (uint32_t)v102;
                    if (v114 >= 4) {
                        v115 = ((v114 - 4) >> 2) + 1;
                        v116 = v115 << 2;
                        v117 = v102 + v116;
                        v118 = (void *)(v67 + ((v102 + 2) << 2));
                        do {
                            v119 = v118 - 8;
                            v120 = v118 - 4;
                            v121 = as_f32((uint32_t)v64) * *(float_u *)v120;
                            *(float_u *)v119 = as_f32((uint32_t)v64) * *(float_u *)v119;
                            v122 = as_f32((uint32_t)v64) * *(float_u *)v118;
                            *(float_u *)v120 = v121;
                            v123 = v118 + 4;
                            v124 = as_f32((uint32_t)v64) * *(float_u *)v123;
                            *(float_u *)v118 = v122;
                            *(float_u *)v123 = v124;
                            v118 = v118 + 16;
                            v115 = v115 - 1;
                        } while (v115 != 0);
                        if (v117 >= v112) {
                            v66 = shadow_0;
                            v36 = (void *)local_b0;
                            goto continue_b111;
                        }
                        v113 = v113 + v116;
                        v102 = v117;
                    }
                    v125 = (void *)(v67 + (v113 << 2));
                    v126 = v112 - (uint32_t)v102;
                    do {
                        *(float_u *)v125 = as_f32((uint32_t)v64) * *(float_u *)v125;
                        v125 = v125 + 4;
                        v126 = v126 - 1;
                    } while (v126 != 0);
                    v66 = shadow_0;
                    v36 = (void *)local_b0;
                }
            continue_b111:
                v127 = v66 + 1;
                shadow_0 = v127;
                v66 = v127;
            } while (v66 < v61);
            v128 = a6;
            v129 = a5;
            v130 = local_b8;
            *(uint64_u *)(v33 + 40) = v128;
            *(ptr_u *)(v33 + 32) = v36;
            sub_140fcc9a0((uint8_t)v15, v21 | 0x100, v130, v129, v36, v128);
        } else {
            v131 = (void *)a6;
            v132 = (((uint32_t)(uint8_t)v5 + 7) & 0xfffffff8) * (uint8_t)a4;
            if (v132 != 0) {
                memset(v131, 0, (uint64_t)v132 << 2) /* likely */;
            }
            sub_140fca110(a4, v5, v131);
        }
    } else {
        v133 = (struct s_140fc00d0_32 *)a6;
        v134 = (uint8_t)v5;
        if ((uint8_t)v5 != 0) {
            memset(v133, 0, v134 << 2) /* likely */;
        }
        v135 = v9 & 0x63f000;
        if (v135 != 0) {
            if (v135 != 0x637000) {
                if (v135 != 0x633000) {
                    if (v135 != 0x607000) {
                        if (v135 != 0x603000) {
                            if (v135 != 0x7000) {
                                v133->f0x4_f32 = f32_sqrt(as_f32((uint32_t)v2));
                                v133->f0x0_f32 = f32_sqrt(1.0f - as_f32((uint32_t)v2));
                            } else {
                                if (as_f32((uint32_t)v2) > 0.5f) {
                                    v136 = 1.0f - as_f32((uint32_t)v2);
                                    v137 = (as_f32((uint32_t)v2) - 1.0f) * a3 + as_f32((uint32_t)v2);
                                } else {
                                    v136 = as_f32((uint32_t)v2);
                                    v137 = (1.0f - a3) * as_f32((uint32_t)v2);
                                }
                                v138 = v136 * (a3 + a3);
                                v133->f0x4_f32 = f32_sqrt(v137);
                                v133->f0x0_f32 = f32_sqrt(1.0f - v137 - v138);
                                v133->f0x8_f32 = f32_sqrt(v138);
                            }
                        } else {
                            sub_140fcd6d0(v2, v4, v133, 3);
                        }
                    } else {
                        v139 = 1.0f - as_f32((uint32_t)v2);
                        if (as_f32((uint32_t)v2) > 0.5f) {
                            v140 = v139;
                            v141 = (as_f32((uint32_t)v2) - 1.0f) * a3 + as_f32((uint32_t)v2);
                        } else {
                            v140 = as_f32((uint32_t)v2);
                            v141 = (1.0f - a3) * as_f32((uint32_t)v2);
                        }
                        v142 = v140 * (a3 + a3);
                        v143 = 1.0f - as_f32((uint32_t)v4);
                        v133->f0x0_f32 = f32_sqrt((1.0f - v141 - v142) * as_f32((uint32_t)v4));
                        v133->f0x4_f32 = f32_sqrt(v141 * as_f32((uint32_t)v4));
                        v133->f0x8_f32 = f32_sqrt(v142 * as_f32((uint32_t)v4));
                        v133->f0xc_f32 = f32_sqrt(v139 * v143);
                        v133->f0x10_f32 = f32_sqrt(v143 * as_f32((uint32_t)v2));
                    }
                } else {
                    sub_140fcd830(v2, v4, v133, 51);
                }
            } else {
                v144 = 1.0f - as_f32((uint32_t)v2);
                if (as_f32((uint32_t)v2) > 0.5f) {
                    v145 = v144;
                    v146 = (as_f32((uint32_t)v2) - 1.0f) * a3 + as_f32((uint32_t)v2);
                } else {
                    v145 = as_f32((uint32_t)v2);
                    v146 = (1.0f - a3) * as_f32((uint32_t)v2);
                }
                v147 = as_f32((uint32_t)v4) * 4.0f;
                v148 = v145 * (a3 + a3);
                v149 = f32_max_x86((3.0f - v147) * 0.33333334f, 0.0f);
                v150 = f32_max_x86((v147 - 1.0f) * 0.33333334f, 0.0f);
                v151 = 1.0f - (v149 + v150);
                v133->f0x0_f32 = f32_sqrt((1.0f - v146 - v148) * v150);
                v133->f0x4_f32 = f32_sqrt(v146 * v150);
                v133->f0x8_f32 = f32_sqrt(v150 * v148);
                v133->f0xc_f32 = f32_sqrt(v144 * v149);
                v133->f0x10_f32 = f32_sqrt(v149 * as_f32((uint32_t)v2));
                v133->f0x14_f32 = f32_sqrt(v144 * v151);
                v133->f0x18_f32 = f32_sqrt(v151 * as_f32((uint32_t)v2));
            }
        } else {
            v152 = ((uint32_t)(v134 + 7) & 0xfffffff8) * (uint8_t)a4;
            if (v152 != 0) {
                memset(v133, 0, (uint64_t)v152 << 2) /* likely */;
            }
            sub_140fca110(a4, v5, v133);
        }
    }
    return;
}
