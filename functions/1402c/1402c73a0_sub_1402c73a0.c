/* sub_1402c73a0 @ 0x1402c73a0
 * 2640 bytes, 185 blocks, 709 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c73ea sub_1402c4290
 *   0x1402c7410 sub_1402c4290
 *   0x1402c7432 sub_1402c4290
 *   0x1402c7494 sub_1402c7df0
 *   0x1402c74bc sub_1402ce750
 *   0x1402c74d8 sub_1402c4290
 *   0x1402c74fb sub_1402c4290
 *   0x1402c751d sub_1402c4290
 *   0x1402c7593 sub_1402c4290
 *   0x1402c7644 sub_1402c4290
 *   0x1402c76dc sub_1402c4290
 *   0x1402c772c sub_1402ca3f0
 *   0x1402c77a0 sub_1402cf320
 *   0x1402c77ac sub_1402cf320
 *   0x1402c77c3 sub_1402cf320
 *   0x1402c77cf sub_1402cf320
 *   0x1402c77e6 sub_1402cf320
 *   0x1402c77f2 sub_1402cf320
 *   0x1402c7876 sub_1402c4250
 *   0x1402c78c4 sub_1402c4290
 *   0x1402c796e sub_1402c4250
 *   0x1402c79c3 sub_1402c4290
 *   0x1402c7a37 sub_1402c4250
 *   0x1402c7a83 sub_1402c4290
 *   0x1402c7aeb sub_1402ca3f0
 *   0x1402c7c04 sub_1402c4250
 *   0x1402c7c5a memcpy (import)
 *   0x1402c7c95 sub_1402c4290
 *   0x1402c7d11 sub_1402c4290
 *   0x1402c7d26 sub_1402c4290
 *   0x1402c7d4b sub_1402c4290
 *   0x1402c7d54 sub_1402c4290
 *   0x1402c7d7b sub_1402c4290
 *   0x1402c7d84 sub_1402c4290
 *   0x1402c7dab sub_1402c4290
 *   0x1402c7db4 sub_1402c4290
 * structure: 90 ifs, 0 switches, 18 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402c73a0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c73a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
            uint8_t f0x18_8;
            uint8_t _pad_0x19[11];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* pointer */
            uint8_t f0x38_8;
            uint8_t _pad_0x39[11];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint8_t f0x58_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[24];
            uint64_t f0x24_64;
            uint8_t _pad1_0x2c[24];
            uint64_t f0x44_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c73a0_0) == 89, "");

struct s_1402c7df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1402ca3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402c73a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402c73a0_33 * */
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c73a0_32) == 120, "");

struct s_1402c73a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402c73a0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1402c73a0_34 * */
    uint64_t f0x18_64; /* struct s_1402ca3f0_0 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c73a0_33) == 44, "");

struct s_1402c73a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c73a0_34) == 44, "");

struct s_1402c73a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402c73a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c73a0_35) == 24, "");

struct s_1402c73a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402c73a0_36 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1402c73a0_37 * */
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c73a0_36) == 44, "");

struct s_1402c73a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402c73a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c73a0_37) == 16, "");

struct s_1402c73a0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c73a0_38) == 24, "");

struct s_1402c73a0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c73a0_39) == 24, "");

struct s_1402c73a0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c73a0_40) == 24, "");

// 0x1402c73a0 sub_1402c73a0 (2640 bytes)
// likely: that there is no result (heuristic)
void sub_1402c73a0(struct s_1402c73a0_0 *a1, struct s_1402c7df0_1 *a2, uint8_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v7, v9, v16, v25, v31, v32, v34, v44, v45, v46, v48, v54, v57, v58, v60, v69, v70, v72,
        v79, v82, v83, v85, v92, v93;
    float v2, v42;
    uint128_t v3, v13, v36, v38, v39, v40, v41;
    uint64_t v4, v5, v6, v10, v11, v12, v15, v18, v19, v20, v21, v22, v24, v28, v29, v33, v47, v49, v50,
        v51, v52, v59, v61, v62, v63, v64, v65, v66, v71, v73, v74, v75, v76, v77, v78, v97, v98, v99,
        v101, v102, v104, v105, v109, v110, v111;
    bool v8, v17, v26, v96;
    int64_t v14, v23, v27, v30, v87, v88, v100;
    struct s_1402c73a0_32 *v35;
    void *v37, *v80, *v81, *v86, *v94;
    uint32_t v43, v56, v67, v68, v84, v91, v95;
    struct s_1402c73a0_33 *v53, *v55;
    struct s_1402c73a0_36 *v89, *v90, *v103;
    struct s_1402c73a0_38 *v106;
    struct s_1402c73a0_39 *v107;
    struct s_1402c73a0_40 *v108;
    uint8_t local_1b8[48];
    uint32_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint64_t local_158;
    uint8_t local_148[4];
    uint8_t local_144[8];
    uint64_t local_138;
    uint8_t local_130;
    uint8_t local_128[16];
    uint64_t local_118;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_84;
    uint64_t local_78;
    uint8_t local_70;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_50;

    v1 = a5;
    if (v1 > 0) {
        *(uint128_u *)local_e8 = 0;
        local_d8 = 0;
        local_d0 = 256;
        *(uint128_u *)local_c8 = 0;
        local_b8 = 0;
        local_b0 = 256;
        *(uint128_u *)local_a8 = 0;
        local_98 = 0;
        local_90 = 256;
        local_70 = 1;
        local_78 = 0;
        local_84 = 0;
        sub_1402c7df0(&local_108, a2, a3, (uint32_t)a4, v1);
        v2 = as_f32(a6);
        if (v2 > 0.0f) {
            sub_1402ce750(&local_108, v2, a7, /*out xmm0*/ &v3);
            if (0.0f > as_f32((uint32_t)v3)) {
                v4 = a1->f0x10_64;
                if (v4 != 0 && a1->f0x18_8 != 0) {
                    sub_1402c4290(v4);
                }
                a1->f0x18_8 = 1;
                a1->f0x10_64 = 0;
                a1->f0x4_64 = 0;
                v5 = a1->f0x30_64;
                if (v5 != 0 && a1->f0x38_8 != 0) {
                    sub_1402c4290(v5);
                }
                a1->f0x38_8 = 1;
                a1->f0x30_64 = 0;
                a1->f0x24_64 = 0;
                v6 = a1->f0x50_64;
                if (v6 != 0 && a1->f0x58_8 != 0) {
                    sub_1402c4290(v6);
                }
                a1->f0x58_8 = 1;
                a1->f0x50_64 = 0;
                a1->f0x44_64 = 0;
                goto L_b172;
            }
        }
        v7 = a1->f0x4_32;
        if (v7 <= 0) {
            v8 = v7 > -1;
            if (!v8) {
                if ((int32_t)a1->f0x8_32 <= -1) {
                    if (v7 >= 1) {
                        v9 = 0;
                        v10 = 0;
                        v11 = v7;
                        do {
                            if ((int64_t)v9 << 4 != 0) {
                                *(uint128_u *)v10 = *(uint128_u *)(v10 + a1->f0x10_64);
                            }
                            v9 = v9 + 1;
                            v10 = v10 + 16;
                            v11 = v11 - 1;
                        } while (v11 != 0);
                    }
                    v12 = a1->f0x10_64;
                    if (v12 != 0) {
                        if (a1->f0x18_8 != 0) {
                            sub_1402c4290(v12);
                        }
                        a1->f0x10_64 = 0;
                    }
                    a1->f0x18_8 = 1;
                    a1->f0x10_64 = 0;
                    a1->f0x8_32 = 0;
                }
            }
            if (!v8) {
                v13 = *(uint128_u *)local_128;
                v14 = (int64_t)v7 << 4;
                do {
                    v15 = a1->f0x10_64 + v14;
                    if (v15 != 0) {
                        *(uint128_u *)v15 = v13;
                    }
                    v14 = v14 + 16;
                } while (v14 < 0);
            }
        }
        a1->f0x4_32 = 0;
        local_158 = 0;
        v16 = a1->f0x24_32;
        if (v16 <= 0) {
            v17 = v16 > -1;
            if (!v17) {
                if ((int32_t)a1->f0x28_32 <= -1) {
                    if (v16 >= 1) {
                        v18 = 0;
                        v19 = v16;
                        do {
                            v20 = a1->f0x30_64 + v18;
                            *(uint64_u *)v18 = *(uint64_u *)v20;
                            *(uint32_u *)(v18 + 8) = *(uint32_u *)(v20 + 8);
                            v18 = v18 + 12;
                            v19 = v19 - 1;
                        } while (v19 != 0);
                    }
                    v21 = a1->f0x30_64;
                    if (v21 != 0 && a1->f0x38_8 != 0) {
                        sub_1402c4290(v21);
                    }
                    a1->f0x38_8 = 1;
                    a1->f0x30_64 = 0;
                    a1->f0x28_32 = 0;
                }
                if (!v17) {
                    v22 = local_158;
                    v23 = (int64_t)v16 * 12;
                    do {
                        v24 = v23 + a1->f0x30_64;
                        *(uint64_u *)v24 = v22;
                        *(uint32_u *)(v24 + 8) = 0;
                        v23 = v23 + 12;
                    } while (v23 < 0);
                }
            }
        }
        a1->f0x24_32 = 0;
        v25 = a1->f0x44_32;
        if (v25 <= 0) {
            v26 = v25 > -1;
            if (!v26) {
                if ((int32_t)a1->f0x48_32 <= -1) {
                    if (v25 >= 1) {
                        v27 = 0;
                        do {
                            v28 = v27 << 2;
                            *(uint32_u *)v28 = *(uint32_u *)(a1->f0x50_64 + v28);
                            v27 = v27 + 1;
                        } while (v27 < v25);
                    }
                    v29 = a1->f0x50_64;
                    if (v29 != 0 && a1->f0x58_8 != 0) {
                        sub_1402c4290(v29);
                    }
                    a1->f0x58_8 = 1;
                    a1->f0x50_64 = 0;
                    a1->f0x48_32 = 0;
                }
                if (!v26) {
                    v30 = (int64_t)v25 << 2;
                    do {
                        *(uint32_u *)(v30 + a1->f0x50_64) = 0;
                        v30 = v30 + 4;
                    } while (v30 < 0);
                }
            }
        }
        a1->f0x44_32 = 0;
        local_130 = 1;
        local_138 = 0;
        *(uint64_u *)local_144 = 0;
        sub_1402ca3f0(local_50, local_148);
        a5 = 0;
        v31 = *(uint32_u *)local_144;
        if (v31 < 1) {
            v32 = 0;
        } else {
            *(uint32_u *)&local_128[12] = 0;
            local_180 = 0;
            v33 = 0;
            v34 = v31;
            do {
                v35 = *(ptr_u *)(local_138 + v33);
                if ((int32_t)v35->f0x74_32 < 0) {
                    v36 = sub_1402cf320((void *)v35 + 40);
                    v37 = (void *)v35 + 88;
                    v38 = sub_1402cf320(v37);
                    *(float_u *)(local_1b8 + ((int64_t)(int32_t)local_60 << 2) + 80) = as_f32((uint32_t)v36) / as_f32((uint32_t)v38);
                    v39 = sub_1402cf320((void *)v35 + 56);
                    v40 = sub_1402cf320(v37);
                    *(float_u *)(local_1b8 + ((int64_t)(int32_t)local_5c << 2) + 80) = as_f32((uint32_t)v39) / as_f32((uint32_t)v40);
                    v41 = sub_1402cf320((void *)v35 + 72);
                    v42 = as_f32((uint32_t)v41) / as_f32((uint32_t)sub_1402cf320(v37));
                } else {
                    *(uint32_u *)(local_1b8 + ((int64_t)(int32_t)local_60 << 2) + 80) = v_sitof32x4((uint128_t)v35->f0x68_32);
                    *(uint32_u *)(local_1b8 + ((int64_t)(int32_t)local_5c << 2) + 80) = v_sitof32x4((uint128_t)v35->f0x6c_32);
                    v42 = as_f32((uint32_t)v_sitof32x4((uint128_t)v35->f0x70_32));
                }
                *(float_u *)(local_1b8 + ((int64_t)(int32_t)local_64 << 2) + 80) = v42;
                *(float_u *)local_128 = as_f32(local_168) * as_f32(local_108) + as_f32(local_f8);
                *(float_u *)&local_128[4] = as_f32(local_164) * as_f32(local_104) + as_f32(local_f4);
                *(float_u *)&local_128[8] = as_f32(local_160) * as_f32(local_100) + as_f32(local_f0);
                v43 = a1->f0x4_32;
                v44 = a1->f0x8_32;
                if (v43 != (uint32_t)v44) {
                    v45 = v43;
                } else {
                    if (v43 != 0) {
                        v46 = v43 << 1;
                    } else {
                        v46 = 1;
                    }
                    if (v44 >= v46) {
                        v45 = v43;
                    } else {
                        if (v46 == 0) {
                            v47 = 0;
                        } else {
                            v47 = sub_1402c4250((int64_t)v46 << 4, 16) /* likely */;
                        }
                        v48 = a1->f0x4_32;
                        if (v48 < 1) {
                            v45 = v48;
                        } else {
                            v49 = v47;
                            v50 = v48;
                            do {
                                if (v49 != 0) {
                                    *(uint128_u *)v49 = *(uint128_u *)(v49 - v47 + a1->f0x10_64);
                                }
                                v49 = v49 + 16;
                                v50 = v50 - 1;
                            } while (v50 != 0);
                            v45 = a1->f0x4_32;
                        }
                        v51 = a1->f0x10_64;
                        if (v51 != 0) {
                            if (a1->f0x18_8 != 0) {
                                sub_1402c4290(v51);
                            }
                            v45 = a1->f0x4_32;
                        }
                        a1->f0x18_8 = 1;
                        a1->f0x10_64 = v47;
                        a1->f0x8_32 = v46;
                    }
                }
                v52 = ((int64_t)v45 << 4) + a1->f0x10_64;
                if (v52 != 0) {
                    *(uint128_u *)v52 = *(uint128_u *)local_128;
                }
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v53 = (struct s_1402c73a0_33 *)v35->f0x10_64;
                local_170 = (uint64_t)v53;
                if (v53 == NULL) goto continue_b135;
                local_188 = 0xffffffff;
                v54 = 0xffffffff;
                v55 = v53;
                do {
                    if ((int32_t)v53->f0x28_32 <= -1) {
                        v56 = a1->f0x24_32;
                        *(uint32_u *)local_178 = v56;
                        local_118 = 0;
                        v57 = a1->f0x28_32;
                        if (v56 == (uint32_t)v57) {
                            if (v56 != 0) {
                                v58 = v56 << 1;
                            } else {
                                v58 = 1;
                            }
                            if (v57 < v58) {
                                if (v58 == 0) {
                                    v59 = 0;
                                } else {
                                    v59 = sub_1402c4250((int64_t)v58 * 12, 16) /* likely */;
                                }
                                v60 = a1->f0x24_32;
                                if (v60 >= 1) {
                                    v61 = 0;
                                    v62 = v60;
                                    do {
                                        v63 = a1->f0x30_64 + v61;
                                        v64 = v61 + v59;
                                        *(uint64_u *)v64 = *(uint64_u *)v63;
                                        *(uint32_u *)(v64 + 8) = *(uint32_u *)(v63 + 8);
                                        v61 = v61 + 12;
                                        v62 = v62 - 1;
                                    } while (v62 != 0);
                                }
                                v65 = a1->f0x30_64;
                                if (v65 != 0 && a1->f0x38_8 != 0) {
                                    sub_1402c4290(v65);
                                }
                                a1->f0x38_8 = 1;
                                a1->f0x30_64 = v59;
                                a1->f0x28_32 = v58;
                            }
                        }
                        v66 = a1->f0x30_64 + (int64_t)(int32_t)a1->f0x24_32 * 12;
                        *(uint64_u *)v66 = local_118;
                        *(uint32_u *)(v66 + 8) = local_118;
                        v67 = a1->f0x24_32;
                        v68 = v67 + 1;
                        a1->f0x24_32 = v68;
                        local_158 = 0;
                        v69 = a1->f0x28_32;
                        if (v68 == (uint32_t)v69) {
                            if (v67 == -1) {
                                v70 = 1;
                            } else {
                                v70 = v68 << 1;
                            }
                            if (v69 < v70) {
                                if (v70 == 0) {
                                    v71 = 0;
                                } else {
                                    v71 = sub_1402c4250((int64_t)v70 * 12, 16) /* likely */;
                                }
                                v72 = a1->f0x24_32;
                                if (v72 >= 1) {
                                    v73 = 0;
                                    v74 = v72;
                                    do {
                                        v75 = v73 + a1->f0x30_64;
                                        v76 = v73 + v71;
                                        *(uint64_u *)v76 = *(uint64_u *)v75;
                                        *(uint32_u *)(v76 + 8) = *(uint32_u *)(v75 + 8);
                                        v73 = v73 + 12;
                                        v74 = v74 - 1;
                                    } while (v74 != 0);
                                }
                                v77 = a1->f0x30_64;
                                if (v77 != 0 && a1->f0x38_8 != 0) {
                                    sub_1402c4290(v77);
                                }
                                a1->f0x38_8 = 1;
                                a1->f0x30_64 = v71;
                                a1->f0x28_32 = v70;
                            }
                        }
                        v78 = a1->f0x30_64 + (int64_t)(int32_t)a1->f0x24_32 * 12;
                        *(uint64_u *)v78 = local_158;
                        *(uint32_u *)(v78 + 8) = local_158;
                        a1->f0x24_32 = a1->f0x24_32 + 1;
                        v79 = *(uint32_u *)local_178;
                        v80 = (void *)a1->f0x30_64;
                        v53->f0x28_32 = v79;
                        *(uint32_u *)(v53->f0x10_64 + 40) = v79 + 1;
                        v81 = v80 + (int64_t)v79 * 12;
                        *(uint32_u *)(v81 + 4) = 1;
                        *(uint32_u *)(v81 + 16) = 0xffffffff;
                        *(uint32_u *)(v81 + 8) = (uint32_t)sub_1402ca3f0(v53->f0x18_64, local_148);
                        *(uint32_u *)(v81 + 20) = a5;
                        v55 = (struct s_1402c73a0_33 *)local_170;
                    }
                    v82 = v53->f0x28_32;
                    if (v54 < 0) {
                        local_188 = v82;
                        v83 = v82;
                    } else {
                        *(uint32_u *)(a1->f0x30_64 + (int64_t)v82 * 12) = v54 - v82;
                        v83 = local_188;
                    }
                    v84 = v53->f0x28_32;
                    v53 = (struct s_1402c73a0_33 *)v53->f0x0_64;
                    v54 = v84;
                } while (v53 != v55);
                *(uint32_u *)(a1->f0x30_64 + (int64_t)v83 * 12) = v84 - v83;
                v34 = *(uint32_u *)local_144;
            continue_b135:
                v85 = a5 + 1;
                a5 = v85;
                v33 = local_180 + 8;
                local_180 = v33;
            } while (v85 < v34);
            v32 = v85;
        }
        local_180 = v32;
        if (v32 >= 1) {
            *(uint64_u *)local_178 = 0;
            v86 = (void *)local_138;
            v87 = 0;
            v88 = local_180;
            do {
                v89 = *(ptr_u *)(*(uint64_u *)(v86 + (v87 << 3)) + 16);
                local_170 = (uint64_t)v89;
                if (v89 == NULL) goto continue_b168;
                v90 = v89;
                do {
                    if ((int32_t)v89->f0x28_32 < 0) goto continue_b166;
                    v91 = a1->f0x44_32;
                    v92 = a1->f0x48_32;
                    if (v91 == (uint32_t)v92) {
                        if (v91 == 0) {
                            v93 = 1;
                        } else {
                            v93 = v91 << 1;
                        }
                        if (v92 < v93) {
                            if (v93 == 0) {
                                v94 = NULL;
                            } else {
                                v94 = (void *)sub_1402c4250((int64_t)v93 << 2, 16) /* likely */;
                            }
                            v95 = a1->f0x44_32;
                            v96 = (int32_t)v95 < 1;
                            if (!v96 && v95 >= 4) {
                                v97 = a1->f0x50_64;
                                v98 = (int64_t)(int32_t)(v95 - 1) << 2;
                                v99 = (uint64_t)v94 + v98;
                                if (((uint64_t)v94 > v97 + v98 || v99 < v97) && ((uint64_t)v94 > (uint64_t)&a1->f0x50_64 || v99 < (uint64_t)&a1->f0x50_64)) {
                                    memcpy(v94, v97, (int64_t)(int32_t)v95 << 2, (void *)a1 + 80) /* likely */;
                                    goto L_b160;
                                }
                            }
                            if (!v96) {
                                v100 = 0;
                                do {
                                    v101 = v100 << 2;
                                    *(uint32_u *)(v94 + v101) = *(uint32_u *)(a1->f0x50_64 + v101);
                                    v100 = v100 + 1;
                                } while (v100 < (int32_t)v95);
                            }
                        L_b160:
                            v102 = a1->f0x50_64;
                            if (v102 != 0 && a1->f0x58_8 != 0) {
                                sub_1402c4290(v102);
                            }
                            a1->f0x58_8 = 1;
                            a1->f0x50_64 = (uint64_t)v94;
                            a1->f0x48_32 = v93;
                            v90 = (struct s_1402c73a0_36 *)local_170;
                        }
                    }
                    *(uint32_u *)(a1->f0x50_64 + ((int64_t)(int32_t)a1->f0x44_32 << 2)) = v89->f0x28_32;
                    a1->f0x44_32 = a1->f0x44_32 + 1;
                    v103 = v89;
                    do {
                        v103->f0x28_32 = 0xffffffff;
                        v103 = *(ptr_u *)(v103->f0x10_64 + 8);
                    } while (v103 != v89);
                continue_b166:
                    v89 = (struct s_1402c73a0_36 *)v89->f0x0_64;
                } while (v89 != v90);
                v88 = local_180;
                v86 = (void *)local_138;
            continue_b168:
                v87 = *(uint64_u *)local_178 + 1;
                *(uint64_u *)local_178 = v87;
            } while (v87 < v88);
        }
        v104 = local_138;
        if (v104 != 0 && local_130 != 0) {
            sub_1402c4290(v104);
        }
    L_b172:
        v105 = local_78;
        if (v105 != 0 && local_70 != 0) {
            sub_1402c4290(v105);
        }
        local_70 = 1;
        local_78 = 0;
        local_84 = 0;
        v106 = *(ptr_u *)local_a8;
        while (v106 != NULL) {
            *(uint64_u *)local_a8 = v106->f0x10_64;
            sub_1402c4290(v106->f0x0_64);
            sub_1402c4290(v106);
            v106 = *(ptr_u *)local_a8;
        }
        v107 = *(ptr_u *)local_c8;
        while (v107 != NULL) {
            *(uint64_u *)local_c8 = v107->f0x10_64;
            sub_1402c4290(v107->f0x0_64);
            sub_1402c4290(v107);
            v107 = *(ptr_u *)local_c8;
        }
        v108 = *(ptr_u *)local_e8;
        while (v108 != NULL) {
            *(uint64_u *)local_e8 = v108->f0x10_64;
            sub_1402c4290(v108->f0x0_64);
            sub_1402c4290(v108);
            v108 = *(ptr_u *)local_e8;
        }
    } else {
        v109 = a1->f0x10_64;
        if (v109 != 0 && a1->f0x18_8 != 0) {
            sub_1402c4290(v109);
        }
        a1->f0x18_8 = 1;
        a1->f0x10_64 = 0;
        a1->f0x4_64 = 0;
        v110 = a1->f0x30_64;
        if (v110 != 0 && a1->f0x38_8 != 0) {
            sub_1402c4290(v110);
        }
        a1->f0x38_8 = 1;
        a1->f0x30_64 = 0;
        a1->f0x24_64 = 0;
        v111 = a1->f0x50_64;
        if (v111 != 0 && a1->f0x58_8 != 0) {
            sub_1402c4290(v111);
        }
        a1->f0x58_8 = 1;
        a1->f0x50_64 = 0;
        a1->f0x44_64 = 0;
    }
    return;
}
