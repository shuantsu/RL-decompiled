/* sub_140ae0670 @ 0x140ae0670
 * 3222 bytes, 76 blocks, 693 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae0725 sub_140ae00f0
 *   0x140ae073f sub_14047d910
 *   0x140ae076c sub_14047d910
 *   0x140ae0778 sub_1403886e0
 *   0x140ae078d sub_14036c520
 *   0x140ae0a23 sub_14047d910
 *   0x140ae0ac3 sub_140ae00f0
 *   0x140ae0aed (indirect)
 *   0x140ae0bf7 rand (import)
 *   0x140ae0c4f (indirect)
 *   0x140ae0e56 sub_140b54100
 *   0x140ae0f79 sub_1403886e0
 *   0x140ae0f8e sub_14036c520
 *   0x140ae12d0 __security_check_cookie
 * structure: 30 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423e7980 g_1423e7980 arg
 * class: class_141d39978 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: f32@xmm0 sub_140ae0670(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ae0670_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ae0670_2) == 12, "");

struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x1bc_32, f0x228_64, f0x2d8_64, f0x2f0_64, f0x2f8_32, f0x300_64, f0x310_64 */

struct s_140ae0670_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ae0670_32) == 12, "");

struct s_140ae0670_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ae0670_33) == 12, "");

struct s_140ae0670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t _pad_0x72[2];
    uint64_t f0x74_64;
    uint8_t _pad_0x7c[48];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae0670_34) == 176, "");

struct s_140ae0670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae0670_35) == 436, "");

struct s_140ae0670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae0670_36) == 60, "");

struct s_1403886e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ae0670_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ae0670_37) == 60, "");

struct s_140ae0670_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140ae0670_40 * */
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[188];
    uint32_t f0x124_32;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae0670_38) == 300, "");

struct s_140ae0670_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae0670_39) == 28, "");

struct s_140ae0670_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae0670_40) == 268, "");

struct s_140ae0670_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[488];
    uint64_t f0x2f4_64;
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae0670_41) == 768, "");

struct s_140ae0670_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae0670_42) == 16, "");

struct s_140ae0670_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ae0670_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae0670_43) == 112, "");

struct s_140ae0670_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae0670_44) == 129, "");

// 0x140ae0670 sub_140ae0670 (3222 bytes)
// likely: the result (heuristic)
float sub_140ae0670(struct class_141d39978 *this, int32_t a2, struct s_140ae0670_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140ae0670_32 *v1;
    struct s_140ae0670_33 *v2;
    uint64_t v3, v4, v8, v12, v18, v19, v23, v25, v57, v58, v59, v60, v61, v62, v106, v107, v108, v109,
        v110, v111;
    struct s_140ae0670_34 *v5, *v86;
    uint8_t v6, v11;
    struct s_140ae0670_38 *v7, *v15, *v28;
    uint32_t v9, v13, v20, v24, v27, v33, v34, v46, v47, v82, v84, v85;
    void *v10;
    int32_t v14, v16, v17, v21, v26;
    uint16_t v22;
    struct s_140ae0670_39 *v29;
    float v30, v31, v36, v37, v38, v40, v41, v42, v48, v49, v50, v51, v52, v53, v54, v55, v63, v64, v66,
        v67, v68, v69, v70, v75, v76, v77, v79, v80, v81, v88, v89, v90, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v112, v113, v115, v116, v117, v118, v119, v124, v125,
        v126, v128, v129;
    struct s_140ae0670_40 *v32, *v39;
    struct s_140ae0670_41 *v35, *v83, *v91, *v123, *v127;
    struct s_140ae0670_42 *v43;
    struct s_140ae0670_35 *v44, *v74;
    struct s_140ae0670_36 *v45;
    bool v56, v105;
    uint128_t v65, v71, v72, v73, v114, v120, v121, v122;
    struct s_140ae0670_37 *v78;
    struct s_140ae0670_43 *v87;
    uint8_t local_148[32];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_48[8];

    v1 = (struct s_140ae0670_32 *)a5;
    v2 = (struct s_140ae0670_33 *)a6;
    v3 = a7;
    v4 = a2;
    v5 = (struct s_140ae0670_34 *)this->f0x228_64;
    *(ptr_u *)local_c8 = a4;
    local_d0 = (uint64_t)a3;
    local_d8 = (uint64_t)v1;
    *(ptr_u *)local_b8 = v2;
    local_e0 = v3;
    if (v5 != NULL) {
        v6 = v5->f0x70_8;
        if (v6 == 1) {
            if (this->f0x2f0_64 == 0) {
                sub_140ae00f0(this);
            }
            v7 = (struct s_140ae0670_38 *)this->f0x2f0_64;
            if (v7 != NULL) {
                v8 = v4 << 2;
                v9 = *(uint32_u *)(this->f0x300_64 + v8);
                if (v9 != -1) {
                    if (VCALL(v7, 40)(v7, v9) /* likely */ == 0) {
                        *(uint32_u *)(this->f0x300_64 + v8) = 0xffffffff;
                    }
                }
                v10 = (void *)this->f0x300_64;
                if (*(uint32_u *)(v10 + v8) == -1) {
                    v11 = *(uint8_t *)(this->f0x228_64 + 113);
                    if (v11 == 0) {
                        v12 = rand(v11) /* likely */;
                        v13 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(this->f0x2f0_64 + 292))) * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12)) / 32767.0f));
                    } else if (v11 != 1) {
                        v13 = 0;
                    } else {
                        this->f0x2f8_32 = this->f0x2f8_32 + 1;
                        v14 = this->f0x2f8_32;
                        v15 = (struct s_140ae0670_38 *)this->f0x2f0_64;
                        v16 = v14 < (int32_t)v15->f0x124_32 ? v14 : 0;
                        local_e8 = v16;
                        v17 = v16;
                        v18 = v16;
                        v19 = v16;
                        v20 = 0;
                        v13 = 0xffffffff;
                        do {
                            if (v17 < (int32_t)v15->f0x128_32) {
                                v21 = this->f0x1bc_32;
                                v22 = *(uint16_u *)(v15->f0x60_64 + (v18 << 1));
                                if (v21 >= 1) {
                                    v23 = 0;
                                    v24 = 0;
                                    v25 = (uint32_t)v21;
                                    do {
                                        if (v23 != v4) {
                                            v24 = *(uint32_u *)(v10 + (v23 << 2)) == v22 ? 1 : v24;
                                        }
                                        v23 = v23 + 1;
                                        v25 = v25 - 1;
                                    } while (v25 != 0);
                                    if (v24 != 0) {
                                        v19 = local_e8;
                                        v26 = v17 + 1;
                                        if (v26 < (int32_t)v15->f0x124_32) {
                                            v18 = v18 + 1;
                                            v17 = v26;
                                            continue;
                                        }
                                        v18 = 0;
                                        v17 = 0;
                                        continue;
                                    }
                                }
                                v19 = local_e8;
                                v13 = v22;
                            }
                            v20 = 1;
                        } while (v18 != v19 && v20 == 0);
                        a3 = (struct s_140ae0670_2 *)local_d0;
                        v1 = (struct s_140ae0670_32 *)local_d8;
                        if (v13 != -1) {
                            this->f0x2f8_32 = v17;
                        }
                    }
                    *(uint32_u *)(this->f0x300_64 + v8) = v13;
                    v2 = *(ptr_u *)local_b8;
                }
                v27 = *(uint32_u *)(this->f0x300_64 + v8);
                if (v27 != -1) {
                    v28 = (struct s_140ae0670_38 *)this->f0x2f0_64;
                    v29 = (struct s_140ae0670_39 *)VCALL(v28, 40)(v28, v27) /* likely */;
                    if (v29 != NULL) {
                        a3->f0x0_64 = v29->f0x10_64;
                        a3->f0x8_32 = v29->f0x18_32;
                        v30 = v29->f0x14_f32 - v29->f0x4_f32;
                        v31 = v29->f0x18_f32 - v29->f0x8_f32;
                        v2->f0x0_f32 = v29->f0x10_f32 - v29->f0x0_f32;
                        v2->f0x4_f32 = v30;
                        v2->f0x8_f32 = v31;
                        *(uint32_u *)(this->f0x310_64 + v8) = v29->f0xc_32;
                        goto L_140ae0d00;
                    }
                }
                v32 = *(ptr_u *)(this->f0x2f0_64 + 16);
                v33 = v32->f0x104_32;
                v34 = v32->f0x108_32;
                a3->f0x0_32 = v32->f0x100_32;
                a3->f0x4_32 = v33;
                a3->f0x8_32 = v34;
                v35 = (struct s_140ae0670_41 *)this->f0x10_64;
                v2->f0x0_64 = v35->f0x2f4_64;
                v2->f0x8_32 = v35->f0x2fc_32;
                *(uint32_u *)(this->f0x310_64 + v8) = 0;
            L_140ae0d00:
                v36 = v2->f0x0_f32;
                v37 = v2->f0x4_f32;
                v38 = v2->f0x8_f32;
                *(float_u *)local_e0 = v37 * v37 + v36 * v36 + v38 * v38;
                v39 = *(ptr_u *)(this->f0x2f0_64 + 16);
                v40 = v39->f0xe4_f32 * 0.0f + v39->f0xd4_f32 * 0.0f + v39->f0xf4_f32 + v39->f0x104_f32 * 0.0f;
                v41 = v39->f0xe8_f32 * 0.0f + v39->f0xd8_f32 * 0.0f + v39->f0xf8_f32 + v39->f0x108_f32 * 0.0f;
                v42 = v39->f0x100_f32 * 0.0f;
                v1->f0x0_f32 = v39->f0xe0_f32 * 0.0f + v39->f0xd0_f32 * 0.0f + v39->f0xf0_f32 + v42;
                v1->f0x4_f32 = v40;
                v1->f0x8_f32 = v41;
                v43 = *(ptr_u *)local_c8;
                v43->f0x0_64 = 0;
                v43->f0x8_32 = 0;
                v43->f0xc_32 = 0x3f800000;
                return v42;
            }
        } else if (v6 == 2 && v5->f0x74_64 != 0) {
            if (this->f0x2d8_64 == 0) {
                sub_140ae00f0(this);
            }
            v44 = (struct s_140ae0670_35 *)this->f0x2d8_64;
            if (v44 != NULL) {
                v45 = (struct s_140ae0670_36 *)sub_14047d910(v44, &local_128);
                v46 = v45->f0x34_32;
                v47 = v45->f0x38_32;
                a3->f0x0_32 = v45->f0x30_32;
                a3->f0x4_32 = v46;
                a3->f0x8_32 = v47;
                sub_1403886e0(sub_14047d910(this->f0x2d8_64, &local_128), local_c8);
                sub_14036c520(&local_128, local_c8, &g_1423e7980);
                v48 = as_f32(local_128);
                v49 = as_f32(local_100);
                v50 = as_f32(local_104);
                v51 = as_f32(local_108);
                v52 = as_f32(local_110);
                v53 = as_f32(local_114);
                v54 = as_f32(local_124);
                if (!(0.0001f > as_f32(as_u32(v48) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v54) & 0x7fffffff)) || !(0.0001f > as_f32(local_120 & 0x7fffffff)) || !(0.0001f > as_f32(local_118 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v53) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v52) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v51) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v50) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v49) & 0x7fffffff))) {
                    v55 = v53 + v48 + v49;
                    if (!(v55 > 0.0f)) {
                        v56 = v53 > v48;
                        v57 = v49 > *(float_u *)(local_148 + (uint64_t)v56 * 20 + 32) ? 2 : (uint32_t)v56;
                        v58 = v57 << 2;
                        v59 = *(int32_u *)(g_141b62688 + v58);
                        v60 = v59 << 2;
                        v61 = *(int32_u *)(g_141b62688 + v60);
                        v62 = v61 << 2;
                        v63 = 1.0f / f32_sqrt(*(float_u *)(local_148 + v57 * 20 + 32) - *(float_u *)(local_148 + v59 * 20 + 32) - *(float_u *)(local_148 + v61 * 20 + 32) + 1.0f);
                        v64 = v63 * 0.5f;
                        *(float_u *)(local_48 + v58 - 112) = 0.5f / v63;
                        local_ac = as_u32((*(float_u *)(local_148 + ((v61 + v60) << 2) + 32) - *(float_u *)(local_148 + ((v59 + v62) << 2) + 32)) * v64);
                        *(float_u *)(local_48 + v60 - 112) = (*(float_u *)(local_148 + ((v57 + v60) << 2) + 32) + *(float_u *)(local_148 + ((v59 + v58) << 2) + 32)) * v64;
                        *(float_u *)(local_48 + v62 - 112) = (*(float_u *)(local_148 + ((v57 + v62) << 2) + 32) + *(float_u *)(local_148 + ((v61 + v58) << 2) + 32)) * v64;
                        v65 = *(uint32_u *)local_b8;
                        v66 = *(float_u *)&local_b8[4];
                        v67 = as_f32(local_b0);
                        v68 = as_f32(local_ac);
                    } else {
                        v69 = 1.0f / f32_sqrt(v55 + 1.0f);
                        v70 = v69 * 0.5f;
                        v65 = (uint128_t)as_u32((v52 - v50) * v70);
                        v66 = (v51 - as_f32(local_120)) * v70;
                        v67 = (v54 - as_f32(local_118)) * v70;
                        v68 = 0.5f / v69;
                    }
                } else {
                    v65 = *(uint32_u *)&g_1422b4be0;
                    v66 = *(float_u *)&g_1422b4be4;
                    v67 = *(float_u *)&g_1422b4be8;
                    v68 = *(float_u *)&g_1422b4bec;
                }
                v71 = insert128(v_shuffle32x4(v65, v65, 1, 0, 6, 7), as_u32(v66), 0, 32);
                v72 = insert128(v_shuffle32x4(v71, v71, 2, 1, 4, 7), as_u32(v67), 0, 32);
                v73 = insert128(v_shuffle32x4(v72, v72, 3, 1, 6, 4), as_u32(v68), 0, 32);
                *(uint128_u *)a4 = v_shuffle32x4(v73, v73, 1, 2, 7, 4);
                v74 = (struct s_140ae0670_35 *)this->f0x2d8_64;
                v2->f0x0_64 = v74->f0x1a8_64;
                v2->f0x8_32 = v74->f0x1b0_32;
                v75 = v2->f0x0_f32;
                v76 = v2->f0x4_f32;
                v77 = v2->f0x8_f32;
                *(float_u *)local_e0 = v76 * v76 + v75 * v75 + v77 * v77;
                v78 = (struct s_140ae0670_37 *)sub_14047d910(this->f0x2d8_64, &local_128);
                v79 = v78->f0x38_f32 * 0.0f;
                v80 = v78->f0x18_f32 * 0.0f + v78->f0x8_f32 * 0.0f + v78->f0x28_f32;
                v1->f0x0_64 = ((uint64_t)as_u32(v78->f0x14_f32 * 0.0f + v78->f0x4_f32 * 0.0f + v78->f0x24_f32 + v78->f0x34_f32 * 0.0f) << 32) | as_u32(v78->f0x10_f32 * 0.0f + v78->f0x0_f32 * 0.0f + v78->f0x20_f32 + v78->f0x30_f32 * 0.0f);
                v81 = v80 + v79;
                v82 = as_u32(v79);
                v1->f0x8_f32 = v81;
                return as_f32(v82);
            }
        }
    }
    v83 = (struct s_140ae0670_41 *)this->f0x10_64;
    v84 = v83->f0x104_32;
    v85 = v83->f0x108_32;
    a3->f0x0_32 = v83->f0x100_32;
    a3->f0x4_32 = v84;
    a3->f0x8_32 = v85;
    v86 = (struct s_140ae0670_34 *)this->f0x228_64;
    if (v86 != NULL) {
        if ((int32_t)v86->f0xac_32 >= 1) {
            if ((uint32_t)sub_140b54100(v86, (uint32_t)a2, __noarg, local_c8) == 1) {
                v87 = (struct s_140ae0670_43 *)this->f0x20_64;
                if (v87 == NULL || (*(uint8_t *)(v87->f0x68_64 + 128) & 4) != 0) {
                    v88 = *(float_u *)local_c8;
                    v89 = *(float_u *)&local_c8[4];
                    v90 = as_f32(local_c0);
                } else {
                    v91 = (struct s_140ae0670_41 *)this->f0x10_64;
                    v92 = *(float_u *)local_c8;
                    v93 = *(float_u *)&local_c8[4];
                    v94 = as_f32(local_c0);
                    v88 = v93 * v91->f0xe0_f32 + v92 * v91->f0xd0_f32 + v94 * v91->f0xf0_f32 + v91->f0x100_f32 * 0.0f;
                    v89 = v92 * v91->f0xd4_f32 + v93 * v91->f0xe4_f32 + v94 * v91->f0xf4_f32 + v91->f0x104_f32 * 0.0f;
                    v90 = v92 * v91->f0xd8_f32 + v93 * v91->f0xe8_f32 + v94 * v91->f0xf8_f32 + v91->f0x108_f32 * 0.0f;
                }
                v95 = v89 + a3->f0x4_f32;
                v96 = v90 + a3->f0x8_f32;
                a3->f0x0_f32 = v88 + a3->f0x0_f32;
                a3->f0x4_f32 = v95;
                a3->f0x8_f32 = v96;
            }
        }
    }
    sub_1403886e0(this->f0x10_64 + 208, local_b8);
    sub_14036c520(&local_128, local_b8, &g_1423e7980);
    v97 = as_f32(local_128);
    v98 = as_f32(local_100);
    v99 = as_f32(local_108);
    v100 = as_f32(local_110);
    v101 = as_f32(local_114);
    v102 = as_f32(local_120);
    v103 = as_f32(local_124);
    if (!(0.0001f > as_f32(as_u32(v97) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v103) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v102) & 0x7fffffff)) || !(0.0001f > as_f32(local_118 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v101) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v100) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v99) & 0x7fffffff)) || !(0.0001f > as_f32(local_104 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v98) & 0x7fffffff))) {
        v104 = v101 + v97 + v98;
        if (!(v104 > 0.0f)) {
            v105 = v101 > v97;
            v106 = v98 > *(float_u *)(local_148 + (uint64_t)v105 * 20 + 32) ? 2 : (uint32_t)v105;
            v107 = v106 << 2;
            v108 = *(int32_u *)(g_141b62688 + v107);
            v109 = v108 << 2;
            v110 = *(int32_u *)(g_141b62688 + v109);
            v111 = v110 << 2;
            v112 = 1.0f / f32_sqrt(*(float_u *)(local_148 + v106 * 20 + 32) - *(float_u *)(local_148 + v108 * 20 + 32) - *(float_u *)(local_148 + v110 * 20 + 32) + 1.0f);
            v113 = v112 * 0.5f;
            *(float_u *)(local_48 + v107 - 128) = 0.5f / v112;
            local_bc = as_u32((*(float_u *)(local_148 + ((v110 + v109) << 2) + 32) - *(float_u *)(local_148 + ((v108 + v111) << 2) + 32)) * v113);
            *(float_u *)(local_48 + v109 - 128) = (*(float_u *)(local_148 + ((v106 + v109) << 2) + 32) + *(float_u *)(local_148 + ((v108 + v107) << 2) + 32)) * v113;
            *(float_u *)(local_48 + v111 - 128) = (*(float_u *)(local_148 + ((v110 + v107) << 2) + 32) + *(float_u *)(local_148 + ((v106 + v111) << 2) + 32)) * v113;
            v114 = *(uint32_u *)local_c8;
            v115 = *(float_u *)&local_c8[4];
            v116 = as_f32(local_c0);
            v117 = as_f32(local_bc);
        } else {
            v118 = 1.0f / f32_sqrt(v104 + 1.0f);
            v119 = v118 * 0.5f;
            v114 = (uint128_t)as_u32((v100 - as_f32(local_104)) * v119);
            v115 = (v99 - v102) * v119;
            v116 = (v103 - as_f32(local_118)) * v119;
            v117 = 0.5f / v118;
        }
    } else {
        v114 = *(uint32_u *)&g_1422b4be0;
        v115 = *(float_u *)&g_1422b4be4;
        v116 = *(float_u *)&g_1422b4be8;
        v117 = *(float_u *)&g_1422b4bec;
    }
    v120 = insert128(v_shuffle32x4(v114, v114, 1, 0, 6, 7), as_u32(v115), 0, 32);
    v121 = insert128(v_shuffle32x4(v120, v120, 2, 1, 4, 7), as_u32(v116), 0, 32);
    v122 = insert128(v_shuffle32x4(v121, v121, 3, 1, 6, 4), as_u32(v117), 0, 32);
    *(uint128_u *)a4 = v_shuffle32x4(v122, v122, 1, 2, 7, 4);
    v123 = (struct s_140ae0670_41 *)this->f0x10_64;
    v2->f0x0_64 = v123->f0x2f4_64;
    v2->f0x8_32 = v123->f0x2fc_32;
    v124 = v2->f0x0_f32;
    v125 = v2->f0x4_f32;
    v126 = v2->f0x8_f32;
    *(float_u *)local_e0 = v125 * v125 + v124 * v124 + v126 * v126;
    v127 = (struct s_140ae0670_41 *)this->f0x10_64;
    v128 = v127->f0xe4_f32 * 0.0f + v127->f0xd4_f32 * 0.0f + v127->f0xf4_f32 + v127->f0x104_f32 * 0.0f;
    v81 = v127->f0xe8_f32 * 0.0f + v127->f0xd8_f32 * 0.0f + v127->f0xf8_f32 + v127->f0x108_f32 * 0.0f;
    v129 = v127->f0x100_f32 * 0.0f;
    v1->f0x0_f32 = v127->f0xe0_f32 * 0.0f + v127->f0xd0_f32 * 0.0f + v127->f0xf0_f32 + v129;
    v1->f0x4_f32 = v128;
    v82 = as_u32(v129);
    v1->f0x8_f32 = v81;
    return as_f32(v82);
}
