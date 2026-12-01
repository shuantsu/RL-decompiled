/* oo2::normalize_counts_v6 @ 0x14118e440
 * name: oo2::normalize_counts_v6 (string, likely); C name oo2__normalize_counts_v6
 * source (likely, from 3 reporter calls): v:\devel\projects\oodle2\core\rrcompressutil.cpp:218-372
 * name from strings (likely, unique): "oo2::normalize_counts_v6" in v:\devel\projects\oodle2\core\rrcompressutil.cpp:218-372
 * 2235 bytes, 126 blocks, 581 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14118e4b6 sub_141123040
 *   0x14118e576 __chkstk
 *   0x14118eaef sub_141123040
 *   0x14118eb02 sub_14118e1a0
 *   0x14118ebe2 sub_141123040
 *   0x14118ebf6 sub_14118e1a0
 *   0x14118ecc6 __security_check_cookie
 * structure: 65 ifs, 0 switches, 11 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141f4cb80 "v:\\devel\\projects\\oodle2\\core\\rrcompressutil.cpp"
 *   0x141f4cbb8 "from_sum > 0"
 *   0x141f4cbc8 "oo2::normalize_counts_v6"
 *   0x141f4cbe8 "heap_size > 0"
 * globals:
 *   0x141f4ca80 g_141f4ca80 read|addr|indexed 4
 *   0x141f4cb00 g_141f4cb00 read|addr|indexed 4
 * interface:
 *   signature: i32@rax oo2__normalize_counts_v6(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14118e440 oo2__normalize_counts_v6 (2235 bytes)
// likely: the result (heuristic)
int32_t oo2__normalize_counts_v6(void *a1, uint32_t a2, void *a3, int32_t a4, uint32_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    int32_t v1, v12, v20, v22, v49, v57, v59, v61, v65, v70, v75, v80, v84, v87, v91, v104, v123, v126;
    bool v2, v17;
    uint32_t v3, v4, v7, v10, v11, v13, v25, v26, v31, v32, v37, v38, v43, v44, v51, v52, v64, v69, v74,
        v79, v86, v109, v122;
    void *v5, *v21, *v50, *v60, *v85, *v102, *v107;
    uint64_t v6, v14, v15, v16, v19, v23, v24, v30, v36, v42, v48, v56, v58, v62, v63, v68, v73, v78,
        v83, v90, v98, v99, v100, v101, v103, v105, v106, v115, v116, v117, v118, v119, v121, v124, v125,
        v131, v132, v133;
    double v8;
    int64_t v9, v18, v92, v93, v94, v95, v96, v97, v108, v113, v114, v120, v129, v130;
    float v27, v28, v29, v33, v34, v35, v39, v40, v41, v45, v46, v47, v53, v54, v55, v66, v67, v71, v72,
        v76, v77, v81, v82, v88, v89, v110, v111, v112, v127, v128;
    uint8_t local_98[32];
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = xmm6;
    local_48 = xmm7;
    local_58 = xmm8;
    local_70 = (uint64_t)a3;
    local_68 = (uint64_t)a1;
    if (a4 <= 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    v1 = a5;
    local_78 = 0;
    v2 = v1 < 1;
    if (v2) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a1;
        v3 = 0;
        v4 = 0;
        v6 = (uint32_t)v1;
        do {
            v7 = *(uint32_u *)(a3 - (uint64_t)a1 + (uint64_t)v5);
            if (v7 != 0) {
                v8 = (double)(int64_t)(uint64_t)v7 * (as_f64((uint64_t)v_sitof32to64x2((uint64_t)a2)) / as_f64((uint64_t)v_sitof32to64x2((uint64_t)(uint32_t)a4)));
                v9 = f64_to_i64_trunc(v8);
                v10 = (v8 * v8 > (double)(int64_t)(uint64_t)((uint32_t)(v9 + 1) * (uint32_t)v9)) + (uint32_t)v9;
                v11 = v10;
                v3 = v3 + v10;
                v4 = v4 + 1;
            } else {
                v11 = 0;
            }
            *(uint32_u *)v5 = v11;
            v5 = v5 + 4;
            v6 = v6 - 1;
        } while (v6 != 0);
        local_78 = v4;
    }
    v12 = a2 - v3;
    if (a2 == v3) {
        v13 = v4;
    } else {
        v14 = (int64_t)v1 << 3;
        v15 = v14 + 15;
        if (v15 <= v14) {
            v15 = 0xffffffffffffff0;
        }
        __chkstk();
        v16 = (uint64_t)local_98 - (v15 & 0xfffffffffffffff0) + 32;
        v17 = v12 < 1;
        if (v17) {
            if (v1 < 4) {
                if (v2) {
                    v18 = 0;
                    goto L_b88;
                }
                v19 = 0;
                v20 = 0;
                v18 = 0;
            } else {
                v21 = a1 + 4;
                v22 = 0;
                v18 = 0;
                v23 = 2;
                do {
                    v24 = (uint64_t)a3 - (uint64_t)a1 + (uint64_t)v21;
                    v25 = *(uint32_u *)(v24 - 4);
                    if (v25 != 0) {
                        v26 = *(uint32_u *)(v21 - 4);
                        if (v26 >= 2) {
                            if ((int32_t)v26 > 31) {
                                v27 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v26));
                                v28 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(v27), 0, 32) ^ 0x80000000));
                                v29 = v28 - v27 * v27 * 0.5f;
                            } else {
                                v29 = *(float_u *)(g_141f4cb00 + ((int64_t)(int32_t)v26 << 2));
                            }
                            v30 = v16 + (v18 << 3);
                            *(uint32_u *)v30 = v22;
                            *(float_u *)(v30 + 4) = (float)(int64_t)(uint64_t)v25 * v29;
                            v18 = v18 + 1;
                        }
                    }
                    v31 = *(uint32_u *)v24;
                    if (v31 != 0) {
                        v32 = *(uint32_u *)v21;
                        if (v32 >= 2) {
                            if ((int32_t)v32 > 31) {
                                v33 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v32));
                                v34 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(v33), 0, 32) ^ 0x80000000));
                                v35 = v34 - v33 * v33 * 0.5f;
                            } else {
                                v35 = *(float_u *)(g_141f4cb00 + ((int64_t)(int32_t)v32 << 2));
                            }
                            v36 = v16 + (v18 << 3);
                            *(uint32_u *)v36 = v23 - 1;
                            *(float_u *)(v36 + 4) = (float)(int64_t)(uint64_t)v31 * v35;
                            v18 = v18 + 1;
                        }
                    }
                    v37 = *(uint32_u *)(v24 + 4);
                    if (v37 != 0) {
                        v38 = *(uint32_u *)(v21 + 4);
                        if (v38 >= 2) {
                            if ((int32_t)v38 > 31) {
                                v39 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v38));
                                v40 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(v39), 0, 32) ^ 0x80000000));
                                v41 = v40 - v39 * v39 * 0.5f;
                            } else {
                                v41 = *(float_u *)(g_141f4cb00 + ((int64_t)(int32_t)v38 << 2));
                            }
                            v42 = v16 + (v18 << 3);
                            *(uint32_u *)v42 = v23;
                            *(float_u *)(v42 + 4) = (float)(int64_t)(uint64_t)v37 * v41;
                            v18 = v18 + 1;
                        }
                    }
                    v43 = *(uint32_u *)(v24 + 8);
                    if (v43 == 0) goto continue_b75;
                    v44 = *(uint32_u *)(v21 + 8);
                    if (v44 < 2) goto continue_b75;
                    if ((int32_t)v44 > 31) {
                        v45 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v44));
                        v46 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(v45), 0, 32) ^ 0x80000000));
                        v47 = v46 - v45 * v45 * 0.5f;
                    } else {
                        v47 = *(float_u *)(g_141f4cb00 + ((int64_t)(int32_t)v44 << 2));
                    }
                    v48 = v16 + (v18 << 3);
                    *(uint32_u *)v48 = v23 + 1;
                    *(float_u *)(v48 + 4) = (float)(int64_t)(uint64_t)v43 * v47;
                    v18 = v18 + 1;
                continue_b75:
                    v49 = v22 + 4;
                    v21 = v21 + 16;
                    v22 = v49;
                    v23 = (uint32_t)v23 + 4;
                } while (v22 < v1 - 3);
                a3 = (void *)local_70;
                if (v49 >= v1) goto L_b88;
                v19 = (uint64_t)(((uint32_t)(v1 - 4) >> 2) + 1) << 2;
                v20 = v49;
            }
            v50 = a1 + (v19 << 2);
            do {
                v51 = *(uint32_u *)(a3 - (uint64_t)a1 + (uint64_t)v50);
                if (v51 == 0) goto continue_b87;
                v52 = *(uint32_u *)v50;
                if (v52 < 2) goto continue_b87;
                if ((int32_t)v52 > 31) {
                    v53 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v52));
                    v54 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(v53), 0, 32) ^ 0x80000000));
                    v55 = v54 - v53 * v53 * 0.5f;
                } else {
                    v55 = *(float_u *)(g_141f4cb00 + ((int64_t)(int32_t)v52 << 2));
                }
                v56 = v16 + (v18 << 3);
                *(uint32_u *)v56 = v20;
                *(float_u *)(v56 + 4) = (float)(int64_t)(uint64_t)v51 * v55;
                v18 = v18 + 1;
            continue_b87:
                v57 = v20 + 1;
                v50 = v50 + 4;
                v20 = v57;
            } while (v20 < v1);
        } else {
            if (v1 < 4) {
                if (v2) {
                    v18 = 0;
                    goto L_b88;
                }
                v58 = 0;
                v59 = 0;
                v18 = 0;
            } else {
                v60 = a1 + 4;
                v61 = 0;
                v18 = 0;
                v62 = 2;
                do {
                    v63 = (uint64_t)a3 - (uint64_t)a1 + (uint64_t)v60;
                    v64 = *(uint32_u *)(v63 - 4);
                    if (v64 != 0) {
                        v65 = *(uint32_u *)(v60 - 4);
                        if (v65 > 31) {
                            v66 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v65));
                            v67 = v66 - v66 * v66 * 0.5f;
                        } else {
                            v67 = *(float_u *)(g_141f4ca80 + ((int64_t)v65 << 2));
                        }
                        v68 = v16 + (v18 << 3);
                        *(uint32_u *)v68 = v61;
                        *(float_u *)(v68 + 4) = (float)(int64_t)(uint64_t)v64 * v67;
                        v18 = v18 + 1;
                    }
                    v69 = *(uint32_u *)v63;
                    if (v69 != 0) {
                        v70 = *(uint32_u *)v60;
                        if (v70 > 31) {
                            v71 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v70));
                            v72 = v71 - v71 * v71 * 0.5f;
                        } else {
                            v72 = *(float_u *)(g_141f4ca80 + ((int64_t)v70 << 2));
                        }
                        v73 = v16 + (v18 << 3);
                        *(uint32_u *)v73 = v62 - 1;
                        *(float_u *)(v73 + 4) = (float)(int64_t)(uint64_t)v69 * v72;
                        v18 = v18 + 1;
                    }
                    v74 = *(uint32_u *)(v63 + 4);
                    if (v74 != 0) {
                        v75 = *(uint32_u *)(v60 + 4);
                        if (v75 > 31) {
                            v76 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v75));
                            v77 = v76 - v76 * v76 * 0.5f;
                        } else {
                            v77 = *(float_u *)(g_141f4ca80 + ((int64_t)v75 << 2));
                        }
                        v78 = v16 + (v18 << 3);
                        *(uint32_u *)v78 = v62;
                        *(float_u *)(v78 + 4) = (float)(int64_t)(uint64_t)v74 * v77;
                        v18 = v18 + 1;
                    }
                    v79 = *(uint32_u *)(v63 + 8);
                    if (v79 == 0) goto continue_b36;
                    v80 = *(uint32_u *)(v60 + 8);
                    if (v80 > 31) {
                        v81 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v80));
                        v82 = v81 - v81 * v81 * 0.5f;
                    } else {
                        v82 = *(float_u *)(g_141f4ca80 + ((int64_t)v80 << 2));
                    }
                    v83 = v16 + (v18 << 3);
                    *(uint32_u *)v83 = v62 + 1;
                    *(float_u *)(v83 + 4) = (float)(int64_t)(uint64_t)v79 * v82;
                    v18 = v18 + 1;
                continue_b36:
                    v84 = v61 + 4;
                    v60 = v60 + 16;
                    v61 = v84;
                    v62 = (uint32_t)v62 + 4;
                } while (v61 < v1 - 3);
                a3 = (void *)local_70;
                if (v84 >= v1) goto L_b88;
                v58 = (uint64_t)(((uint32_t)(v1 - 4) >> 2) + 1) << 2;
                v59 = v84;
            }
            v85 = a1 + (v58 << 2);
            do {
                v86 = *(uint32_u *)(a3 - (uint64_t)a1 + (uint64_t)v85);
                if (v86 == 0) goto continue_b47;
                v87 = *(uint32_u *)v85;
                if (v87 > 31) {
                    v88 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v87));
                    v89 = v88 - v88 * v88 * 0.5f;
                } else {
                    v89 = *(float_u *)(g_141f4ca80 + ((int64_t)v87 << 2));
                }
                v90 = v16 + (v18 << 3);
                *(uint32_u *)v90 = v59;
                *(float_u *)(v90 + 4) = (float)(int64_t)(uint64_t)v86 * v89;
                v18 = v18 + 1;
            continue_b47:
                v91 = v59 + 1;
                v85 = v85 + 4;
                v59 = v91;
            } while (v59 < v1);
        }
    L_b88:
        v92 = v18 >> 1;
        if (v92 >= 1) {
            v93 = (v92 << 1) + 1;
            do {
                v92 = v92 - 1;
                v93 = v93 - 2;
                if (v93 >= v18) continue;
                v94 = v93;
                v95 = v92;
                do {
                    v96 = v94 + 1;
                    if (v96 >= v18) {
                        v97 = v94;
                    } else {
                        v98 = v16 + (v94 << 3);
                        v97 = *(float_u *)(v98 + 12) > *(float_u *)(v98 + 4) ? v96 : v94;
                    }
                    v99 = v16 + (v95 << 3);
                    v100 = v16 + (v97 << 3);
                    if (*(float_u *)(v99 + 4) > *(float_u *)(v100 + 4)) break;
                    v101 = *(uint64_u *)v99;
                    *(uint64_u *)v99 = *(uint64_u *)v100;
                    *(uint64_u *)v100 = v101;
                    v94 = (v97 << 1) + 1;
                    v95 = v97;
                } while (v94 < v18);
            } while (v92 > 0);
        }
        if (v17) {
            v102 = (void *)local_68;
            v103 = v3 - a2;
            do {
                if (v18 <= 0) {
                    if ((uint32_t)sub_141123040() != 0) {
                        __trap("bp");
                    }
                }
                v104 = *(uint32_u *)v16;
                v105 = v18 << 3;
                sub_14118e1a0(v16, v16 + v105);
                v106 = (int64_t)v104 << 2;
                v107 = v102 + v106;
                v108 = v18 - 1;
                v109 = *(uint32_u *)v107 - 1;
                *(uint32_u *)v107 = v109;
                if (v109 < 2) {
                    v18 = v108;
                    goto continue_b122;
                }
                if ((int32_t)v109 > 31) {
                    v110 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v109));
                    v111 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(v110), 0, 32) ^ 0x80000000));
                    v112 = v111 - v110 * v110 * 0.5f;
                } else {
                    v112 = *(float_u *)(g_141f4cb00 + ((int64_t)(int32_t)v109 << 2));
                }
                v113 = (int64_t)(v105 - 8) >> 3;
                v114 = *(uint32_u *)(local_70 + v106);
                v115 = v16 + (v108 << 3);
                *(uint32_u *)v115 = v104;
                *(float_u *)(v115 + 4) = (float)v114 * v112;
                if (v113 < 1) goto continue_b122;
                do {
                    v116 = v16 + (v113 << 3);
                    v113 = (v113 - 1) >> 1;
                    v117 = v16 + (v113 << 3);
                    if (!(*(float_u *)(v116 + 4) > *(float_u *)(v117 + 4))) break;
                    v118 = *(uint64_u *)v117;
                    *(uint64_u *)v117 = *(uint64_u *)v116;
                    *(uint64_u *)v116 = v118;
                } while (v113 > 0);
            continue_b122:
                v103 = v103 - 1;
            } while (v103 != 0);
            v13 = local_78;
        } else {
            v119 = v18 << 3;
            v120 = (int64_t)(v119 - 8) >> 3;
            v121 = v119 + v16;
            v122 = v12;
            do {
                if (v18 <= 0) {
                    if ((uint32_t)sub_141123040() != 0) {
                        __trap("bp");
                    }
                }
                v123 = *(uint32_u *)v16;
                sub_14118e1a0(v16, v121);
                v124 = (int64_t)v123 << 2;
                v125 = local_68 + v124;
                *(uint32_u *)v125 = *(uint32_u *)v125 + 1;
                v126 = *(uint32_u *)v125;
                if (v126 > 31) {
                    v127 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v126));
                    v128 = v127 - v127 * v127 * 0.5f;
                } else {
                    v128 = *(float_u *)(g_141f4ca80 + ((int64_t)v126 << 2));
                }
                v129 = *(uint32_u *)(local_70 + v124);
                *(uint32_u *)(v121 - 8) = v123;
                *(float_u *)(v121 - 4) = (float)v129 * v128;
                if (v120 < 1) goto continue_b108;
                v130 = v120;
                do {
                    v131 = v16 + (v130 << 3);
                    v130 = (v130 - 1) >> 1;
                    v132 = v16 + (v130 << 3);
                    if (!(*(float_u *)(v131 + 4) > *(float_u *)(v132 + 4))) break;
                    v133 = *(uint64_u *)v132;
                    *(uint64_u *)v132 = *(uint64_u *)v131;
                    *(uint64_u *)v131 = v133;
                } while (v130 > 0);
            continue_b108:
                v122 = v122 - 1;
            } while (v122 != 0);
            v13 = local_78;
        }
    }
    return v13;
}
