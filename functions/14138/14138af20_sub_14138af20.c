/* sub_14138af20 @ 0x14138af20
 * 3525 bytes, 179 blocks, 798 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138afcf sub_141389910
 *   0x14138b051 (indirect)
 *   0x14138b06e (indirect)
 *   0x14138b0a0 (indirect)
 *   0x14138b0ec sub_1413cbc50
 *   0x14138b0fc (indirect)
 *   0x14138b10d sub_141360210
 *   0x14138b2a3 (indirect)
 *   0x14138b2bc (indirect)
 *   0x14138b2c9 sub_14135f720
 *   0x14138b2f0 sub_1413cbc50
 *   0x14138b2ff (indirect)
 *   0x14138b310 sub_141360210
 *   0x14138b3dd sub_14135f720
 *   0x14138b3ef sub_14135f720
 *   0x14138b4ad floorf (import)
 *   0x14138b4c8 floorf (import)
 *   0x14138b4e0 floorf (import)
 *   0x14138b4fa floorf (import)
 *   0x14138b513 sub_14135f720
 *   0x14138b5ca floorf (import)
 *   0x14138b5e6 floorf (import)
 *   0x14138b5fe floorf (import)
 *   0x14138b619 floorf (import)
 *   0x14138b66b sub_14135f720
 *   0x14138b6c3 sub_14135f720
 *   0x14138b7a9 (indirect)
 *   0x14138b7c2 (indirect)
 *   0x14138b7cf sub_14135f720
 *   0x14138b7f6 sub_1413cbc50
 *   0x14138b805 (indirect)
 *   0x14138b816 sub_141360210
 *   0x14138b8ea sub_14135f720
 *   0x14138b8fc sub_14135f720
 *   0x14138b9bb floorf (import)
 *   0x14138b9d4 floorf (import)
 *   0x14138b9ee floorf (import)
 *   0x14138ba07 floorf (import)
 *   0x14138ba1f sub_14135f720
 *   0x14138bae0 floorf (import)
 *   0x14138baf6 floorf (import)
 *   0x14138bb0d floorf (import)
 *   0x14138bb23 floorf (import)
 *   0x14138bb7b sub_14135f720
 *   0x14138bbd6 sub_14135f720
 *   0x14138bc8f sub_14135f720
 *   0x14138bca7 sub_14135f720
 *   0x14138bcd3 __security_check_cookie
 * structure: 91 ifs, 0 switches, 3 loops, 23 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 60 loads from read-only memory folded
 * interface:
 *   signature: void sub_14138af20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138af20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_2) == 11, "");

struct s_14138af20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14138af20_32 * */
    uint64_t f0x8_64; /* struct s_14138af20_34 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[1];
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_3) == 60, "");

struct s_14138af20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17219];
    uint8_t f0x4343_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_0) == 17220, "");

struct s_14138af20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_32) == 20, "");

struct s_14138af20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_33) == 10, "");

struct s_14138af20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_34) == 8, "");

struct s_14138af20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_35) == 16, "");

struct s_14138af20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_36) == 12, "");

struct s_14138af20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_37) == 8, "");

struct s_14138af20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_38) == 8, "");

struct s_14138af20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_39) == 16, "");

struct s_14138af20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_40) == 12, "");

struct s_14138af20_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_41) == 8, "");

struct s_14138af20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_42) == 8, "");

struct s_14138af20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138af20_43) == 12, "");

// 0x14138af20 sub_14138af20 (3525 bytes)
// likely: that there is no result (heuristic)
void sub_14138af20(struct s_14138af20_0 *a1, uint32_t a2, struct s_14138af20_2 *a3, struct s_14138af20_3 *a4)
{
    uint32_t v1, v2, v7, v10, v11, v12, v13, v75;
    struct s_14138af20_32 *v3;
    int32_t v4, v6, v16, v62, v112, v116, v117;
    struct s_14138af20_34 *v5, *v8, *v9, *v118, *v121;
    int64_t v14, v17, v20, v21, v61, v63, v66, v67, v110, v111;
    float v15, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v51,
        v53, v54, v55, v56, v59, v65, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v93, v98, v99, v101, v102, v103, v104, v107;
    uint8_t v18, v64;
    uint128_t v19, v44, v47, v48, v49, v50, v57, v60, v91, v94, v95, v96, v97, v105, v108, v109;
    uint64_t v22, v68, v113, v119;
    struct s_14138af20_40 *v23;
    struct s_14138af20_41 *v24;
    void *v25, *v71, *v114, *v115;
    struct s_14138af20_42 *v26;
    bool v29, v52, v100;
    double v45, v58, v92, v106;
    struct s_14138af20_36 *v69;
    struct s_14138af20_37 *v70;
    struct s_14138af20_38 *v72;
    struct s_14138af20_43 *v120;
    uint32_t local_1b8;
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_158[16];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;

    if (a2 != 5) {
        return;
    }
    v1 = a3->f0x4_32;
    local_178 = (uint64_t)a3;
    local_168 = (uint64_t)a1;
    if (v1 != 9) {
        if (*(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)((void *)a1 + a3->f0xa_8 + 0x4314) * 96 + 0x3d60) == 0 && a4->f0x3a_8 == 0) {
            return;
        }
        if (v1 - 37 > 3) {
            return;
        }
    }
    sub_141389910(a1, a4, a3, 0, 0);
    v2 = a3->f0x4_32;
    v3 = (struct s_14138af20_32 *)a4->f0x0_64;
    local_180 = (uint64_t)v3;
    v4 = v3->f0x10_32;
    local_188 = v4;
    local_170 = v4;
    if (v2 != 9) {
        v5 = (struct s_14138af20_34 *)a4->f0x8_64;
        if (v5 == NULL) {
            v6 = v4;
        } else if ((uint8_t)VCALL(v5, 89)(v5, (int64_t)v4) /* likely */ != 0 || (v7 = (uint32_t)a1->f0x4343_8 & 3, (v7 == 3 ? 0xffffffff : v7) == 1) || a4->f0x3a_8 != 0) {
            v8 = (struct s_14138af20_34 *)a4->f0x8_64;
            local_108 = 0x3f800000;
            local_f8 = 0x3f80000000000000;
            sub_1413cbc50(v8, &local_108);
            v9 = (struct s_14138af20_34 *)a4->f0x8_64;
            sub_141360210(&local_108, local_158, VCALL(v9, 94)(v9, &local_148) /* likely */);
            v10 = a3->f0x4_32;
            if (a4->f0x30_32 != v10) {
                *(uint128_u *)&a4->f0x20_32 = *(uint128_u *)local_158;
                a4->f0x30_32 = a3->f0x4_32;
            } else if (((v10 - 38) & 0xfffffffd) == 0) {
                v11 = a4->f0x28_32;
                *(uint32_u *)local_158 = a4->f0x20_32;
                *(uint32_u *)&local_158[8] = v11;
            } else if (((v10 - 37) & 0xfffffffd) == 0) {
                v12 = a4->f0x2c_32;
                *(uint32_u *)&local_158[4] = a4->f0x24_32;
                *(uint32_u *)&local_158[12] = v12;
            }
            v13 = a3->f0x4_32;
            if (((v13 - 37) & 0xfffffffd) == 0) {
                v14 = (int32_t)a4->f0x10_32;
                local_1a8 = 0x4f000000;
                if (v13 != 39) {
                    v15 = -2147483600.0f;
                } else {
                    v15 = 2147483600.0f;
                }
                local_1b8 = as_u32(v15);
                v16 = v4 - 1;
                local_198 = as_u32(v15);
                local_1a0 = 0x4f000000;
                if (v16 < 1) {
                    v6 = local_188;
                    v3 = (struct s_14138af20_32 *)local_180;
                } else {
                    v17 = v14;
                    v18 = 0;
                    v19 = 0x4f000000;
                    v20 = (uint32_t)v16;
                    do {
                        if (a3->f0x4_32 != 39) {
                            v17 = v17 - 1;
                            v14 = (uint32_t)v14 - 1;
                        } else {
                            v17 = v17 + 1;
                            v14 = (uint32_t)v14 + 1;
                        }
                        v21 = local_170;
                        if (v17 < v21) {
                            if ((int32_t)v14 <= -1) {
                                v17 = v21 - 1;
                                v14 = (uint32_t)v16;
                            }
                        } else {
                            v17 = 0;
                            v14 = 0;
                        }
                        v22 = *(uint64_u *)(local_180 + 8) + (v17 << 3);
                        v23 = *(ptr_u *)v22;
                        if (v23 != NULL) {
                            v23->f0x8_32 = v23->f0x8_32 + 1;
                        }
                        v24 = *(ptr_u *)v22;
                        if (a4->f0x3b_8 == 0) {
                            if ((uint8_t)VCALL(v24, 88)(v24) /* likely */ == 0) {
                                sub_14135f720(v24);
                                goto continue_b161;
                            }
                        }
                        if ((uint8_t)VCALL(v24, 86)(v24, local_168, a4->f0x38_8) /* likely */ != 0) {
                            local_138 = 0x3f800000;
                            local_128 = 0x3f80000000000000;
                            sub_1413cbc50(v24, &local_138);
                            v25 = (void *)VCALL(v24, 94)(v24, local_118) /* likely */;
                            sub_141360210(&local_138, &local_148, v25);
                            v26 = (struct s_14138af20_42 *)local_178;
                            v27 = *(float_u *)local_158;
                            v28 = *(float_u *)&local_158[8];
                            v29 = v26->f0x4_32 != 39;
                            if (v29) {
                                v30 = v27 - 1.0f;
                                v31 = 1.1754944e-38f;
                            } else {
                                v30 = 3.4028235e38f;
                                v31 = v28 + 1.0f;
                            }
                            v32 = as_f32(local_13c);
                            v33 = *(float_u *)&local_158[4];
                            v34 = as_f32(local_140);
                            v35 = *(float_u *)&local_158[12];
                            v36 = as_f32(local_144);
                            v37 = as_f32(local_148);
                            if (v32 >= v33 && v35 >= v36 && v30 >= v37 && v34 >= v31) {
                                if (v36 > v33) {
                                    v38 = v36;
                                } else {
                                    v38 = v33;
                                }
                                if (!(v32 > v35)) {
                                    v39 = v32;
                                } else {
                                    v39 = v35;
                                }
                                if (v39 - v38 >= 40.0f) {
                                    if (v18 != 0) goto L_b132;
                                    local_198 = as_u32(v37);
                                    local_1b8 = as_u32(v34);
                                    local_1a0 = as_u32(v36);
                                    local_1a8 = as_u32(v32);
                                    a4->f0x10_32 = v14;
                                    sub_14135f720(v24);
                                    v18 = 1;
                                    v19 = (uint128_t)as_u32(v32);
                                    v15 = v34;
                                    goto continue_b161;
                                }
                            }
                            if (v18 != 0) {
                                sub_14135f720(v24);
                                goto continue_b161;
                            }
                        L_b132:
                            v40 = (v35 - v33) * 0.5f + v33;
                            if (v29) {
                                v41 = f32_max_x86(v37, v37);
                                v42 = f32_min_x86(v27, v34);
                                if (!(v42 >= v41)) {
                                    sub_14135f720(v24);
                                    v34 = v15;
                                    goto L_b159;
                                }
                                if (!(v32 >= v36)) {
                                    sub_14135f720(v24);
                                    v34 = v15;
                                    goto L_b159;
                                }
                                v43 = (v42 - v41) * 0.05f;
                                v44 = v_fconvert32to64x2((uint64_t)as_u32(v43));
                                if (!(v43 > 0.0f)) {
                                    v45 = as_f64((uint64_t)v44) - 0.5;
                                } else {
                                    v45 = as_f64((uint64_t)v44) + 0.5;
                                }
                                if ((int32_t)f64_to_i32_trunc(v45) < 4) {
                                    sub_14135f720(v24);
                                    v34 = v15;
                                    goto L_b159;
                                }
                                v46 = (as_f32((uint32_t)v19) - as_f32(local_1a0)) * 0.5f + as_f32(local_1a0);
                                v47 = floorf(v26, &local_148, v25, v27) /* likely */;
                                v48 = floorf(((v32 - v36) * 0.5f + v36 - v40) * 0.05f) /* likely */;
                                v49 = floorf((f32_min_x86(v27, v15) - *(float_u *)local_158) * 0.05f) /* likely */;
                                v50 = floorf(insert128(v19, as_u32((v46 - v40) * 0.05f), 0, 32)) /* likely */;
                                v51 = as_f32((uint32_t)v48);
                                v52 = !(as_f32((uint32_t)v47) > 0.0f);
                            } else {
                                v53 = f32_max_x86(v28, v37);
                                v54 = f32_max_x86(v28, as_f32(local_198));
                                v55 = f32_min_x86(v34, v34);
                                if (!(v55 >= v53)) {
                                    sub_14135f720(v24);
                                    goto continue_b161;
                                }
                                if (!(v32 >= v36)) {
                                    sub_14135f720(v24);
                                    v34 = v15;
                                    goto L_b159;
                                }
                                v56 = (v55 - v53) * 0.05f;
                                v57 = v_fconvert32to64x2((uint64_t)as_u32(v56));
                                if (!(v56 > 0.0f)) {
                                    v58 = as_f64((uint64_t)v57) - 0.5;
                                } else {
                                    v58 = as_f64((uint64_t)v57) + 0.5;
                                }
                                if ((int32_t)f64_to_i32_trunc(v58) < 4) {
                                    sub_14135f720(v24);
                                    v34 = v15;
                                    goto L_b159;
                                }
                                v59 = (as_f32((uint32_t)v19) - as_f32(local_1a0)) * 0.5f + as_f32(local_1a0);
                                v47 = floorf(v26, &local_148, v25, 0.05f) /* likely */;
                                v60 = floorf(((v32 - v36) * 0.5f + v36 - v40) * 0.05f) /* likely */;
                                v49 = floorf((v54 - v28) * 0.05f) /* likely */;
                                v50 = floorf(insert128(v19, as_u32((v59 - v40) * 0.05f), 0, 32)) /* likely */;
                                v51 = as_f32((uint32_t)v60);
                                v52 = !(0.0f > as_f32((uint32_t)v47));
                            }
                            if (v52) {
                                if (v18 == 0) {
                                    if (!(as_f32((uint32_t)v50) * as_f32((uint32_t)v50) + as_f32((uint32_t)v49) * as_f32((uint32_t)v49) > v51 * v51 + as_f32((uint32_t)v47) * as_f32((uint32_t)v47))) {
                                        v19 = local_1a8;
                                        v15 = as_f32(local_1b8);
                                        goto L_b155;
                                    }
                                } else if (!(as_f32((uint32_t)(v49 & 0x7fffffff)) > as_f32((uint32_t)(v47 & 0x7fffffff)))) {
                                    if (f32_unordered(as_f32((uint32_t)v47), as_f32((uint32_t)v49))) {
                                        v19 = local_1a8;
                                        v15 = as_f32(local_1b8);
                                        goto L_b155;
                                    }
                                    if (f32_lessgreater(as_f32((uint32_t)v47), as_f32((uint32_t)v49))) {
                                        v19 = local_1a8;
                                        v15 = as_f32(local_1b8);
                                        goto L_b155;
                                    }
                                    if (!(as_f32((uint32_t)(v50 & 0x7fffffff)) > as_f32(as_u32(v51) & 0x7fffffff))) {
                                        v19 = local_1a8;
                                        v15 = as_f32(local_1b8);
                                        goto L_b155;
                                    }
                                }
                                local_198 = as_u32(v37);
                                local_1b8 = as_u32(v34);
                                local_1a0 = as_u32(v36);
                                local_1a8 = as_u32(v32);
                                a4->f0x10_32 = v14;
                                v19 = (uint128_t)as_u32(v32);
                                sub_14135f720(v24);
                                goto L_b159;
                            L_b155:
                                sub_14135f720(v24);
                                goto continue_b161;
                            }
                            sub_14135f720(v24);
                            v19 = local_1a8;
                            v34 = as_f32(local_1b8);
                        L_b159:
                            v15 = v34;
                        } else {
                            sub_14135f720(v24);
                        }
                    continue_b161:
                        a3 = (struct s_14138af20_2 *)local_178;
                        v20 = v20 - 1;
                    } while (v20 != 0);
                    v6 = local_188;
                    v3 = (struct s_14138af20_32 *)local_180;
                }
            } else if (((v13 - 38) & 0xfffffffd) != 0) {
                v6 = v4;
            } else {
                v61 = (int32_t)a4->f0x10_32;
                local_1a0 = 0;
                local_198 = 0;
                local_1b8 = 0x4f000000;
                if (v13 != 40) {
                    local_1a8 = 0xcf000000;
                } else {
                    local_1a8 = 0x4f000000;
                }
                v62 = v4 - 1;
                if (v62 < 1) {
                    v6 = local_188;
                    v3 = (struct s_14138af20_32 *)local_180;
                } else {
                    v63 = v61;
                    v64 = 0;
                    v65 = 2147483600.0f;
                    v66 = (uint32_t)v62;
                    do {
                        if (a3->f0x4_32 != 40) {
                            v63 = v63 - 1;
                            v61 = (uint32_t)v61 - 1;
                        } else {
                            v63 = v63 + 1;
                            v61 = (uint32_t)v61 + 1;
                        }
                        v67 = local_170;
                        if (v63 < v67) {
                            if ((int32_t)v61 <= -1) {
                                v63 = v67 - 1;
                                v61 = (uint32_t)v62;
                            }
                        } else {
                            v63 = 0;
                            v61 = 0;
                        }
                        v68 = *(uint64_u *)(local_180 + 8) + (v63 << 3);
                        v69 = *(ptr_u *)v68;
                        if (v69 != NULL) {
                            v69->f0x8_32 = v69->f0x8_32 + 1;
                        }
                        v70 = *(ptr_u *)v68;
                        if (a4->f0x3b_8 == 0) {
                            if ((uint8_t)VCALL(v70, 88)(v70) /* likely */ == 0) {
                                sub_14135f720(v70);
                                goto continue_b96;
                            }
                        }
                        if ((uint8_t)VCALL(v70, 86)(v70, local_168, a4->f0x38_8) /* likely */ != 0) {
                            local_138 = 0x3f800000;
                            local_128 = 0x3f80000000000000;
                            sub_1413cbc50(v70, &local_138);
                            v71 = (void *)VCALL(v70, 94)(v70, local_118) /* likely */;
                            sub_141360210(&local_138, &local_148, v71);
                            v72 = (struct s_14138af20_38 *)local_178;
                            v73 = *(float_u *)&local_158[4];
                            v74 = *(float_u *)&local_158[12];
                            v75 = v72->f0x4_32;
                            if (v75 != 40) {
                                v76 = 1.1754944e-38f;
                                v77 = v73 - 1.0f;
                            } else {
                                v76 = v74 + 1.0f;
                                v77 = 3.4028235e38f;
                            }
                            v78 = as_f32(local_13c);
                            v79 = *(float_u *)local_158;
                            v80 = as_f32(local_140);
                            v81 = *(float_u *)&local_158[8];
                            v82 = as_f32(local_144);
                            v83 = as_f32(local_148);
                            if (v78 >= v76 && v77 >= v82 && v81 >= v83 && v80 >= v79) {
                                if (v83 > v79) {
                                    v84 = v83;
                                } else {
                                    v84 = v79;
                                }
                                if (!(v80 > v81)) {
                                    v85 = v80;
                                } else {
                                    v85 = v81;
                                }
                                if (v85 - v84 >= 40.0f) {
                                    if (v64 != 0) goto L_b67;
                                    local_1b8 = as_u32(v83);
                                    local_1a8 = as_u32(v82);
                                    local_1a0 = as_u32(v80);
                                    local_198 = as_u32(v78);
                                    a4->f0x10_32 = v61;
                                    sub_14135f720(v70);
                                    v64 = 1;
                                    v65 = v83;
                                    goto continue_b96;
                                }
                            }
                            if (v64 != 0) {
                                sub_14135f720(v70);
                                goto continue_b96;
                            }
                        L_b67:
                            v86 = (v81 - v79) * 0.5f + v79;
                            if (v75 != 38) {
                                v87 = f32_max_x86(v74, v82);
                                v88 = f32_max_x86(v74, as_f32(local_1a8));
                                v89 = f32_min_x86(v78, v78);
                                if (!(v80 >= v83)) {
                                    sub_14135f720(v70);
                                    v83 = v65;
                                    goto L_b94;
                                }
                                if (!(v89 >= v87)) {
                                    sub_14135f720(v70);
                                    v83 = v65;
                                    goto L_b94;
                                }
                                v90 = (v89 - v87) * 0.05f;
                                v91 = v_fconvert32to64x2((uint64_t)as_u32(v90));
                                if (!(v90 > 0.0f)) {
                                    v92 = as_f64((uint64_t)v91) - 0.5;
                                } else {
                                    v92 = as_f64((uint64_t)v91) + 0.5;
                                }
                                if ((int32_t)f64_to_i32_trunc(v92) < 4) {
                                    sub_14135f720(v70);
                                    v83 = v65;
                                    goto L_b94;
                                }
                                v93 = (as_f32(local_1a0) - v65) * 0.5f + v65;
                                v94 = floorf(v72, &local_148, v71, v74) /* likely */;
                                v95 = floorf((v87 - *(float_u *)&local_158[12]) * 0.05f) /* likely */;
                                v96 = floorf((v93 - v86) * 0.05f) /* likely */;
                                v97 = floorf((v88 - *(float_u *)&local_158[12]) * 0.05f) /* likely */;
                                v98 = as_f32((uint32_t)v94);
                                v99 = as_f32((uint32_t)v96);
                                v100 = !(0.0f > as_f32((uint32_t)v95));
                            } else {
                                v101 = f32_max_x86(v82, v82);
                                v102 = f32_min_x86(v73, as_f32(local_198));
                                v103 = f32_min_x86(v73, v78);
                                if (!(v80 >= v83)) {
                                    sub_14135f720(v70);
                                    goto continue_b96;
                                }
                                if (!(v103 >= v101)) {
                                    sub_14135f720(v70);
                                    v83 = v65;
                                    goto L_b94;
                                }
                                v104 = (v103 - v101) * 0.05f;
                                v105 = v_fconvert32to64x2((uint64_t)as_u32(v104));
                                if (!(v104 > 0.0f)) {
                                    v106 = as_f64((uint64_t)v105) - 0.5;
                                } else {
                                    v106 = as_f64((uint64_t)v105) + 0.5;
                                }
                                if ((int32_t)f64_to_i32_trunc(v106) < 4) {
                                    sub_14135f720(v70);
                                    v83 = v65;
                                    goto L_b94;
                                }
                                v107 = (as_f32(local_1a0) - v65) * 0.5f + v65;
                                v108 = floorf(v72, &local_148, v71, v74) /* likely */;
                                v95 = floorf((v103 - v73) * 0.05f) /* likely */;
                                v109 = floorf((v107 - v86) * 0.05f) /* likely */;
                                v97 = floorf((v102 - v73) * 0.05f) /* likely */;
                                v98 = as_f32((uint32_t)v108);
                                v99 = as_f32((uint32_t)v109);
                                v100 = !(as_f32((uint32_t)v95) > 0.0f);
                            }
                            if (v100) {
                                if (v64 == 0) {
                                    if (!(as_f32((uint32_t)v97) * as_f32((uint32_t)v97) + v99 * v99 > as_f32((uint32_t)v95) * as_f32((uint32_t)v95) + v98 * v98)) {
                                        v65 = as_f32(local_1b8);
                                        goto L_b90;
                                    }
                                } else if (!(as_f32((uint32_t)(v97 & 0x7fffffff)) > as_f32((uint32_t)(v95 & 0x7fffffff)))) {
                                    if (f32_unordered(as_f32((uint32_t)v95), as_f32((uint32_t)v97))) {
                                        v65 = as_f32(local_1b8);
                                        goto L_b90;
                                    }
                                    if (f32_lessgreater(as_f32((uint32_t)v95), as_f32((uint32_t)v97))) {
                                        v65 = as_f32(local_1b8);
                                        goto L_b90;
                                    }
                                    if (!(as_f32(as_u32(v99) & 0x7fffffff) > as_f32(as_u32(v98) & 0x7fffffff))) {
                                        v65 = as_f32(local_1b8);
                                        goto L_b90;
                                    }
                                }
                                local_1b8 = as_u32(v83);
                                local_1a8 = as_u32(v82);
                                local_1a0 = as_u32(v80);
                                local_198 = as_u32(v78);
                                a4->f0x10_32 = v61;
                                sub_14135f720(v70);
                                goto L_b94;
                            L_b90:
                                sub_14135f720(v70);
                                goto continue_b96;
                            }
                            sub_14135f720(v70);
                            v83 = as_f32(local_1b8);
                        L_b94:
                            v65 = v83;
                        } else {
                            sub_14135f720(v70);
                        }
                    continue_b96:
                        a3 = (struct s_14138af20_2 *)local_178;
                        v66 = v66 - 1;
                    } while (v66 != 0);
                    v6 = local_188;
                    v3 = (struct s_14138af20_32 *)local_180;
                }
            }
        } else {
            v6 = v4;
        }
    } else {
        v110 = (int32_t)a4->f0x10_32;
        a4->f0x10_32 = 0xffffffff;
        if (v4 < 1) {
            v6 = v4;
        } else {
            v111 = v110;
            v112 = 0;
            do {
                if ((*(uint8_t *)(local_178 + 9) & 1) == 0) {
                    v111 = v111 + 1;
                    if (v111 < v4) {
                        v110 = (uint32_t)v110 + 1;
                    } else {
                        v111 = 0;
                        v110 = 0;
                    }
                } else {
                    v111 = v111 - 1;
                    if (v111 > -1) {
                        v110 = (uint32_t)v110 - 1;
                    } else {
                        v111 = (int64_t)v4 - 1;
                        v110 = (uint32_t)(v4 - 1);
                    }
                }
                v113 = v111 << 3;
                v114 = *(ptr_u *)(v3->f0x8_64 + v113);
                if (v114 == NULL) goto continue_b18;
                if (a4->f0x3b_8 == 0) {
                    if ((uint8_t)VCALL(v114, 88)(v114, (int64_t)v4) /* likely */ == 0) goto continue_b18;
                }
                v115 = *(ptr_u *)(v3->f0x8_64 + v113);
                if ((uint8_t)VCALL(v115, 86)(v115, a1, a4->f0x38_8) /* likely */ != 0) {
                    a4->f0x10_32 = v110;
                    v6 = v4;
                    goto L_b164;
                }
            continue_b18:
                v116 = v112 + 1;
                v112 = v116;
            } while (v112 < v4);
            v6 = v4;
        }
    }
L_b164:
    v117 = a4->f0x10_32;
    if (v117 < 0 || v117 >= v6) {
        v118 = (struct s_14138af20_34 *)a4->f0x8_64;
        if (v118 != NULL) {
            sub_14135f720(v118);
        }
        a4->f0x8_64 = 0;
    } else {
        v119 = v3->f0x8_64 + ((int64_t)v117 << 3);
        v120 = *(ptr_u *)v119;
        if (v120 != NULL) {
            v120->f0x8_32 = v120->f0x8_32 + 1;
        }
        v121 = (struct s_14138af20_34 *)a4->f0x8_64;
        if (v121 != NULL) {
            sub_14135f720(v121);
        }
        a4->f0x8_64 = *(uint64_u *)v119;
    }
    return;
}
