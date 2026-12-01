/* sub_140773d70 @ 0x140773d70
 * 2331 bytes, 68 blocks, 505 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140773e6b sub_14047d910
 *   0x140773f00 sub_140773470
 *   0x140773ff7 sqrt (import)
 *   0x1407742b6 sub_1404649f0
 *   0x14077438c sub_140412ca0
 *   0x1407743a1 sub_140372d00
 *   0x14077444a __security_check_cookie
 *   0x1407744de sub_14075e3c0
 *   0x14077456d sqrt (import)
 *   0x14077459f sub_1407638e0
 * structure: 27 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x1424fdd6c g_1424fdd6c write 4
 * interface:
 *   signature: i32@rax sub_140773d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140773d70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[4];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773d70_1) == 56, "");

struct s_140773d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[1192];
    uint32_t f0x578_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773d70_0) == 1404, "");

struct s_14047d910_0; /* likely: accessed elsewhere (types.h) */

struct s_140773d70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773d70_32) == 12, "");

struct s_140773d70_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773d70_33) == 12, "");

struct s_140773d70_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773d70_34) == 12, "");

struct s_140773d70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773d70_35) == 172, "");

struct s_140773d70_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773d70_36) == 60, "");

// 0x140773d70 sub_140773d70 (2331 bytes)
// likely: the result (heuristic)
int32_t sub_140773d70(struct s_140773d70_0 *a1, struct s_140773d70_1 *a2, struct s_14047d910_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_140773d70_32 *v1;
    struct s_140773d70_33 *v2;
    uint32_t v3, v8, v15, v16, v31, v33, v34, v49, v69, v85, v91, v99;
    struct s_140773d70_34 *v4;
    float v5, v6, v7, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v29, v30, v46, v47, v50, v51,
        v52, v53, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v72, v73, v74, v75, v76, v77,
        v78, v79, v83, v84, v86, v87, v88, v92, v93, v94, v95, v96, v97, v98;
    uint64_t v9, v10, v32, v37, v38, v40, v44, v45, v48, v59, v80, v81, v82;
    uint128_t v11, v12, v13, v14, v26;
    double v28, v89, v90;
    void *v35, *v41, *v42, *v43, *v55, *v58;
    int32_t v36;
    uint8_t v39;
    int64_t v54;
    struct s_140773d70_35 *v70;
    struct s_140773d70_36 *v71;
    uint8_t local_808[8];
    uint32_t local_800;
    uint32_t local_7f8;
    uint32_t local_7f4;
    uint8_t local_7e8[8];
    uint32_t local_7e0;
    uint32_t local_7d8;
    uint8_t local_7d0[8];
    uint32_t local_7c8;
    uint64_t local_7c0;
    uint8_t local_7b8[8];
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint8_t local_728[1544];
    uint64_t local_120;
    uint32_t local_118;
    uint64_t local_114;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;

    v1 = (struct s_140773d70_32 *)a5;
    v2 = (struct s_140773d70_33 *)a6;
    v3 = (a8 >> 10) & 4;
    local_7c0 = (uint64_t)a3;
    if (a1->f0x70_32 != 0) {
        v4 = (struct s_140773d70_34 *)a7;
        v5 = v4->f0x0_f32;
        if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
            v6 = v4->f0x4_f32;
            if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
                v7 = v4->f0x8_f32;
                if (!f32_unordered(v7, 0.0f) && !f32_lessgreater(v7, 0.0f)) {
                    *(uint32_u *)&g_1424fdd6c = 0;
                    if (a3 == NULL) {
                        local_800 = v2->f0x8_32;
                        local_7e0 = v1->f0x8_32;
                        v8 = a1->f0x578_32;
                        v9 = 0;
                    } else {
                        if (a4 == NULL) {
                            v10 = sub_14047d910(a3, &local_7a8);
                        } else {
                            v11 = *(uint128_u *)(a4 + 16);
                            local_7a8 = *(uint128_u *)a4;
                            v12 = *(uint128_u *)(a4 + 32);
                            local_798 = v11;
                            v13 = *(uint128_u *)(a4 + 48);
                            local_788 = v12;
                            local_778 = v13;
                            v10 = (uint64_t)&local_7a8;
                        }
                        local_768 = *(uint128_u *)v10;
                        local_758 = *(uint128_u *)(v10 + 16);
                        local_748 = *(uint128_u *)(v10 + 32);
                        v14 = *(uint128_u *)(v10 + 48);
                        local_800 = v2->f0x8_32;
                        local_7e0 = v1->f0x8_32;
                        v8 = a1->f0x578_32;
                        local_738 = v14;
                        v9 = (uint64_t)&local_768;
                    }
                    *(uint64_u *)local_808 = v2->f0x0_64;
                    *(uint64_u *)local_7e8 = v1->f0x0_64;
                    v15 = (uint32_t)sub_140773470(a2, a1, v9, 0, 0, local_7e8, local_808, v8, v3);
                    local_7f4 = v15;
                    if (v15 != 0) {
                        v16 = v15;
                        return v16;
                    }
                    v17 = v2->f0x0_f32;
                    v18 = v2->f0x4_f32;
                    v19 = v2->f0x8_f32;
                    v20 = v1->f0x4_f32 - v18;
                    v21 = v1->f0x0_f32 - v17;
                    v22 = v1->f0x8_f32 - v19;
                    v23 = (a2->f0x14_f32 - v18) * v20;
                    local_7f8 = as_u32(v20);
                    v24 = a2->f0x10_f32 - v17;
                    local_7d8 = as_u32(v22);
                    v25 = v20 * v20 + v21 * v21 + v22 * v22;
                    v26 = v_fconvert32to64x2((uint64_t)as_u32(v25));
                    v27 = (v23 + v24 * v21 + (a2->f0x18_f32 - v19) * v22) / v25;
                    if (0.0 > as_f64((uint64_t)v26)) {
                        v28 = as_f64((uint64_t)sqrt(v26, v26, v25) /* likely */);
                    } else {
                        v28 = as_f64((uint64_t)v_fsqrt64x2(v26));
                    }
                    v29 = v27 - 0.5f / (float)v28;
                    if (!(0.0f > v29)) {
                        v30 = f32_min_x86(v29, 1.0f);
                    } else {
                        v30 = 0.0f;
                    }
                    v31 = a8 & 0x800;
                    v32 = local_7c0;
                    a2->f0x28_f32 = v30;
                    a2->f0x10_f32 = v21 * v30 + v17;
                    a2->f0x14_f32 = v20 * v30 + v18;
                    a2->f0x18_f32 = v22 * v30 + v19;
                    a2->f0x8_64 = v32;
                    if (v31 == 0) {
                        v16 = v15;
                    } else {
                        v33 = a2->f0x2c_32;
                        v34 = a2->f0x18_32;
                        *(uint64_u *)local_808 = a2->f0x10_64;
                        local_800 = v34;
                        if (v33 == -1) {
                            a2->f0x2c_32 = 0xffffffff;
                            a2->f0x30_64 = 0;
                        } else {
                            v35 = (void *)a1->f0x68_64;
                            v36 = v33;
                            do {
                                v37 = (int64_t)v36 << 6;
                                v38 = v37 + (uint64_t)v35;
                                v39 = *(uint8_t *)(v38 + 54);
                                if (v39 == 0) goto continue_140774251;
                                v40 = *(int32_u *)(v38 + 16);
                                v41 = (void *)a1->f0x80_64;
                                v42 = (void *)a1->f0xb0_64;
                                v43 = v42 + (int64_t)*(int32_u *)(v41 + (int64_t)(int32_t)(v40 + v39) * 24 - 24) * 12;
                                v44 = *(uint64_u *)v43;
                                local_7e0 = *(uint32_u *)(v43 + 8);
                                v45 = *(int32_u *)(v38 + 20);
                                *(uint64_u *)local_7e8 = v44;
                                v46 = *(float_u *)&local_7e8[4];
                                v47 = *(float_u *)local_7e8;
                                v48 = v45 * 96 + a1->f0xc8_64;
                                v49 = *(uint32_u *)(v48 + 56);
                                *(uint64_u *)local_7d0 = *(uint64_u *)(v48 + 48);
                                v50 = *(float_u *)&local_7d0[4];
                                v51 = *(float_u *)local_7d0;
                                v52 = as_f32(local_7e0);
                                local_7c8 = v49;
                                v53 = as_f32(local_7c8);
                                v54 = 0;
                                v55 = v41 + v40 * 24;
                                v56 = 0.0f;
                                for (;;) {
                                    if (v54 >= v39) {
                                        v20 = as_f32(local_7f8);
                                        a2->f0x2c_32 = v36;
                                        if (v36 == -1) {
                                            a2->f0x30_64 = 0;
                                            v22 = as_f32(local_7d8);
                                            v16 = local_7f4;
                                            goto L_b36;
                                        }
                                        a2->f0x30_64 = *(uint64_u *)((int64_t)*(int32_u *)(v37 + a1->f0x68_64 + 20) * 96 + a1->f0xc8_64);
                                        v22 = as_f32(local_7d8);
                                        v16 = local_7f4;
                                        goto L_b36;
                                    }
                                    v57 = *(float_u *)&local_808[4];
                                    v58 = v42 + (int64_t)*(int32_u *)v55 * 12;
                                    v59 = *(uint64_u *)v58;
                                    v60 = *(float_u *)(v58 + 8);
                                    v61 = as_f32((uint32_t)v59) - v47;
                                    *(uint64_u *)local_7b8 = v59;
                                    v62 = *(float_u *)&local_7b8[4];
                                    v63 = v62 - v46;
                                    v64 = v60 - v52;
                                    v65 = v63 * v51 - v61 * v50;
                                    v66 = v61 * v53 - v64 * v51;
                                    v67 = v64 * v50 - v63 * v53;
                                    v68 = v57 * v66 + *(float_u *)local_808 * v67 + as_f32(local_800) * v65 - (v62 * v66 + as_f32((uint32_t)v59) * v67 + v60 * v65);
                                    if ((0.0f > v68 && v56 > 0.0f) || (v68 > 0.0f && 0.0f > v56)) break;
                                    v54 = v54 + 1;
                                    v55 = v55 + 24;
                                    v47 = as_f32((uint32_t)v59);
                                    v46 = v62;
                                    v52 = v60;
                                    v56 = v68;
                                }
                            continue_140774251:
                                v69 = *(uint32_u *)(v38 + 44);
                                v36 = v69;
                            } while (v36 != -1);
                            v20 = as_f32(local_7f8);
                            a2->f0x2c_32 = 0xffffffff;
                            a2->f0x30_64 = 0;
                        }
                        v22 = as_f32(local_7d8);
                        v16 = local_7f4;
                    }
                L_b36:
                    v70 = (struct s_140773d70_35 *)local_7c0;
                    if (v70 != NULL) {
                        v71 = (struct s_140773d70_36 *)sub_1404649f0(&local_768, &local_7a8);
                        v72 = a2->f0x1c_f32;
                        v73 = a2->f0x20_f32;
                        v74 = a2->f0x24_f32;
                        v75 = v73 * v71->f0x18_f32 + v72 * v71->f0x8_f32 + v74 * v71->f0x28_f32 + v71->f0x38_f32 * 0.0f;
                        a2->f0x1c_64 = ((uint64_t)as_u32(v73 * v71->f0x14_f32 + v72 * v71->f0x4_f32 + v74 * v71->f0x24_f32 + v71->f0x34_f32 * 0.0f) << 32) | as_u32(v73 * v71->f0x10_f32 + v72 * v71->f0x0_f32 + v74 * v71->f0x20_f32 + v71->f0x30_f32 * 0.0f);
                        a2->f0x24_f32 = v75;
                        v76 = v70->f0xa8_f32;
                        if (f32_unordered(v76, 1.0f)) {
                            sub_140372d00((void *)a2 + 28, 1e-8f);
                        } else if (f32_lessgreater(v76, 1.0f)) {
                            sub_140372d00((void *)a2 + 28, 1e-8f);
                        } else {
                            *(uint32_u *)local_808 = 0x3f800000;
                            *(uint32_u *)&local_808[4] = 0x3f800000;
                            local_800 = 0x3f800000;
                            if ((uint32_t)sub_140412ca0((void *)v70 + 172, local_808) != 0) {
                                sub_140372d00((void *)a2 + 28, 1e-8f);
                            }
                        }
                    }
                    v77 = a2->f0x1c_f32;
                    v78 = a2->f0x20_f32;
                    v79 = a2->f0x24_f32;
                    if (0.0f > as_f32(as_u32(v21) ^ 0x80000000) * v77 - v20 * v78 - v22 * v79) {
                        a2->f0x1c_32 = as_u32(v77) ^ 0x80000000;
                        a2->f0x20_32 = as_u32(v78) ^ 0x80000000;
                        a2->f0x24_32 = as_u32(v79) ^ 0x80000000;
                    }
                    return v16;
                }
            }
        }
        v80 = v4->f0x0_64;
        v81 = v2->f0x0_64;
        v82 = v1->f0x0_64;
        local_800 = v4->f0x8_32;
        a2->f0x28_32 = 0x40000000;
        *(uint64_u *)local_808 = v80;
        sub_14075e3c0(local_728, a2, a1, a3, a4, local_808, v3);
        v83 = v1->f0x8_f32 - v2->f0x8_f32;
        v84 = as_f32((uint32_t)v82) - as_f32((uint32_t)v81);
        local_118 = v1->f0x8_32;
        v85 = v2->f0x8_32;
        v86 = as_f32((uint32_t)(v82 >> 32)) - as_f32((uint32_t)(v81 >> 32));
        local_100 = as_u32(v83);
        local_108 = as_u32(v84);
        local_10c = v85;
        v87 = v83 * v83;
        local_104 = as_u32(v86);
        local_120 = v82;
        local_114 = v81;
        v88 = v86 * v86 + v84 * v84 + v87;
        v89 = (double)v88;
        if (0.0 > v89) {
            v90 = as_f64((uint64_t)sqrt(v89, v87, insert128(((uint128_t)(uint32_t)(v82 >> 32) << 96) | (((uint128_t)(uint32_t)(v82 >> 32) << 64) | (((uint64_t)(uint32_t)(v82 >> 32) << 32) | (uint32_t)(v82 >> 32))), as_u32(v88), 0, 32)) /* likely */);
        } else {
            v90 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v89)));
        }
        v91 = a1->f0x578_32;
        local_f8 = 0;
        local_fc = as_u32((float)v90);
        sub_1407638e0(local_728, 0, 0, 0, v91);
        if (local_f8 == 0) {
            return 1;
        }
        if ((a8 & 0x80000) == 0) {
            v92 = as_f32(local_fc);
            v93 = 0.1f / v92;
            if (!(v93 > 0.1f)) {
                v93 = f32_min_x86(0.1f, 1.0f / v92);
            }
            v94 = a2->f0x28_f32 - v93;
        } else {
            v94 = a2->f0x28_f32;
        }
        if (0.0f > v94) {
            v95 = 0.0f;
        } else {
            v95 = f32_min_x86(v94, 1.0f);
        }
        a2->f0x28_f32 = v95;
        v96 = (v1->f0x4_f32 - v2->f0x4_f32) * v95 + v2->f0x4_f32;
        v97 = (v1->f0x8_f32 - v2->f0x8_f32) * v95 + v2->f0x8_f32;
        a2->f0x10_f32 = (v1->f0x0_f32 - v2->f0x0_f32) * v95 + v2->f0x0_f32;
        a2->f0x14_f32 = v96;
        a2->f0x18_f32 = v97;
        v98 = a2->f0x28_f32;
        if (f32_unordered(v98, 1.0f) || f32_lessgreater(v98, 1.0f)) {
            v99 = 0;
        } else {
            v99 = 1;
        }
        return v99;
    }
    return a1->f0x578_32;
}
