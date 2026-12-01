/* sub_140b54140 @ 0x140b54140
 * 1720 bytes, 56 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b54355 sub_140372d00
 *   0x140b54389 sub_140ae03b0
 *   0x140b54434 sub_14047d910
 *   0x140b544ba sub_14047d910
 *   0x140b544e7 sub_140372d00
 *   0x140b54506 sub_140ae03b0
 *   0x140b54573 rand (import)
 *   0x140b545b5 (indirect)
 *   0x140b54621 sub_140b54070
 *   0x140b5476f sub_140372d00
 * structure: 25 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140b54140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b54140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t _pad_0x72[2];
    uint64_t f0x74_64;
    uint8_t _pad_0x7c[48];
    uint32_t f0xac_32;
    uint64_t f0xb0_64; /* struct s_140b54140_34 * */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54140_0) == 188, "");

struct s_140b54140_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54140_3) == 8, "");

struct s_140b54140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b54140_33 * */
    uint8_t _pad_0x18[424];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[40];
    uint32_t f0x1ec_32;
    uint8_t _pad_0x1f0[64];
    uint64_t f0x230_64; /* pointer */
    uint8_t _pad_0x238[8];
    uint64_t f0x240_64; /* pointer */
    uint8_t _pad_0x248[72];
    uint64_t f0x290_64; /* struct s_14047d910_0 * */
    uint64_t f0x298_64; /* struct s_140b54140_34 * */
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[4];
    uint64_t f0x2a8_64; /* struct s_140b54140_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54140_1) == 688, "");

struct s_140b54140_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b54140_32) == 12, "");

struct s_140b54140_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b54140_33) == 268, "");

struct s_140b54140_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54140_34) == 12, "");

struct s_140b54140_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54140_35) == 12, "");

struct s_14047d910_0; /* likely: accessed elsewhere (types.h) */

struct s_140b54140_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b54140_36) == 60, "");

struct s_140b54140_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54140_37) == 12, "");

struct s_140b54140_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54140_38) == 12, "");

struct s_140b54140_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140b54140_41 * */
    uint8_t _pad_0x18[268];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54140_39) == 296, "");

struct s_140b54140_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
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
_Static_assert(sizeof(struct s_140b54140_40) == 28, "");

struct s_140b54140_41 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b54140_41) == 268, "");

struct s_140b54140_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54140_42) == 12, "");

// 0x140b54140 sub_140b54140 (1720 bytes)
// likely: the result (heuristic)
int32_t sub_140b54140(struct s_140b54140_0 *a1, struct s_140b54140_1 *a2, void *a3, struct s_140b54140_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140b54140_32 *v1;
    uint8_t v2, v8;
    struct s_140b54140_39 *v3, *v11;
    uint64_t v4, v6, v9, v30, v40, v41, v60, v61, v71;
    uint32_t v5, v7, v15, v16, v29, v46, v47, v68, v69, v70;
    int32_t v10, v32, v33, v34, v52, v53, v54;
    struct s_140b54140_40 *v12;
    bool v13;
    struct s_140b54140_41 *v14, *v20, *v24;
    float v17, v18, v19, v21, v22, v23, v25, v26, v27, v36, v37, v43, v49, v50, v51, v55, v56, v57, v63,
        v64, v65;
    struct s_140b54140_42 *v28;
    struct s_14047d910_0 *v31;
    uint128_t v35, v39, v59;
    struct s_140b54140_34 *v38, *v58;
    struct s_140b54140_36 *v42;
    struct s_140b54140_37 *v44;
    struct s_140b54140_38 *v45;
    struct s_140b54140_33 *v48, *v62, *v66;
    struct s_140b54140_35 *v67;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[64];

    v1 = (struct s_140b54140_32 *)a5;
    v2 = a1->f0x70_8;
    if (v2 == 1) {
        if (a2->f0x2a8_64 == 0) {
            sub_140ae03b0(a2);
        }
        v3 = (struct s_140b54140_39 *)a2->f0x2a8_64;
        if (v3 != NULL) {
            if (a1->f0x70_8 != 1) {
                v4 = 0;
            } else {
                v4 = (int32_t)a2->f0x1c0_32 + (uint64_t)a3;
            }
            v5 = *(uint32_u *)v4;
            if (v5 != -1) {
                v6 = v5;
                v7 = 0;
            } else {
                v8 = a1->f0x71_8;
                if (v8 == 0) {
                    v9 = rand(v8, 0, v3) /* likely */;
                    v6 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(a2->f0x2a8_64 + 292))) * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9)) / 32767.0f));
                } else if (v8 != 1) {
                    v6 = 0;
                } else {
                    a2->f0x1ec_32 = a2->f0x1ec_32 + 1;
                    v10 = a2->f0x1ec_32;
                    if (v10 < (int32_t)v3->f0x124_32) {
                        v6 = (uint32_t)v10;
                    } else {
                        v6 = 0;
                    }
                }
                *(uint32_u *)v4 = v6;
                v7 = 1;
            }
            v11 = (struct s_140b54140_39 *)a2->f0x2a8_64;
            v12 = (struct s_140b54140_40 *)VCALL(v11, 39)(v11, v6) /* likely */;
            v13 = v12 == NULL;
            if (v13) {
                v14 = *(ptr_u *)(a2->f0x2a8_64 + 16);
                v15 = v14->f0x104_32;
                v16 = v14->f0x108_32;
                v1->f0x0_32 = v14->f0x100_32;
                v1->f0x4_32 = v15;
                v1->f0x8_32 = v16;
            } else {
                v1->f0x0_64 = v12->f0x10_64;
                v1->f0x8_32 = v12->f0x18_32;
            }
            if ((int32_t)a1->f0xac_32 >= 1) {
                sub_140b54070(a1, local_c8, a2, a3, a4);
                v17 = *(float_u *)local_c8;
                v18 = *(float_u *)&local_c8[4];
                v19 = as_f32(local_c0);
                v20 = *(ptr_u *)(a2->f0x2a8_64 + 16);
                v21 = v18 * v20->f0xe0_f32 + v17 * v20->f0xd0_f32 + v19 * v20->f0xf0_f32;
                v22 = v17 * v20->f0xd8_f32 + v18 * v20->f0xe8_f32 + v19 * v20->f0xf8_f32 + v20->f0x108_f32 * 0.0f;
                v23 = v20->f0x100_f32 * 0.0f;
                v1->f0x4_f32 = v17 * v20->f0xd4_f32 + v18 * v20->f0xe4_f32 + v19 * v20->f0xf4_f32 + v20->f0x104_f32 * 0.0f + v1->f0x4_f32;
                v1->f0x8_f32 = v22 + v1->f0x8_f32;
                v1->f0x0_f32 = v21 + v23 + v1->f0x0_f32;
            }
            if (v13) {
                v24 = *(ptr_u *)(a2->f0x2a8_64 + 16);
                v25 = v24->f0xd0_f32;
                v26 = v24->f0xd4_f32;
                v27 = v24->f0xd8_f32;
            } else {
                v25 = v12->f0x10_f32 - v12->f0x0_f32;
                v26 = v12->f0x14_f32 - v12->f0x4_f32;
                v27 = v12->f0x18_f32 - v12->f0x8_f32;
            }
            v28 = (struct s_140b54140_42 *)a6;
            v28->f0x0_f32 = v25;
            v28->f0x4_f32 = v26;
            v28->f0x8_f32 = v27;
            sub_140372d00(v28, 1e-8f);
            if (v7 != 0) {
                v29 = v1->f0x8_32;
                v30 = a2->f0x230_64 + (int64_t)(int32_t)a4->f0x4_32 * 12;
                *(uint64_u *)v30 = v1->f0x0_64;
                *(uint32_u *)(v30 + 8) = v29;
            }
        }
    } else if (v2 == 2) {
        if (a1->f0x74_64 != 0) {
            if (a2->f0x290_64 == 0) {
                sub_140ae03b0(a2);
            }
            v31 = (struct s_14047d910_0 *)a2->f0x290_64;
            if (v31 != NULL) {
                v32 = a4->f0x4_32;
                v33 = a2->f0x2a0_32;
                if (v33 <= v32) {
                    v34 = a1->f0xb8_32;
                    if (v34 <= v32) {
                        if (v33 != 1) {
                            if (v34 != 1) {
                                v35 = 0;
                                v36 = 0.0f;
                                v37 = 0.0f;
                                goto L_b29;
                            }
                            v38 = (struct s_140b54140_34 *)a1->f0xb0_64;
                        } else {
                            v38 = (struct s_140b54140_34 *)a2->f0x298_64;
                        }
                        v39 = v38->f0x0_64;
                        v37 = v38->f0x8_f32;
                    } else {
                        v40 = a1->f0xb0_64 + (int64_t)v32 * 12;
                        v39 = *(uint64_u *)v40;
                        v37 = *(float_u *)(v40 + 8);
                    }
                } else {
                    v41 = a2->f0x298_64 + (int64_t)v32 * 12;
                    v39 = *(uint64_u *)v41;
                    v37 = *(float_u *)(v41 + 8);
                }
                *(uint64_u *)local_c8 = v39;
                v35 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
                v36 = *(float_u *)local_c8;
            L_b29:
                v42 = (struct s_140b54140_36 *)sub_14047d910(v31, local_b8);
                v43 = as_f32((uint32_t)v35) * v42->f0x18_f32 + v36 * v42->f0x8_f32 + v37 * v42->f0x28_f32 + v42->f0x38_f32;
                v1->f0x0_64 = v_shuffle32x4(insert128(v35, as_u32(as_f32((uint32_t)v35) * v42->f0x10_f32 + v36 * v42->f0x0_f32 + v37 * v42->f0x20_f32 + v42->f0x30_f32), 0, 32), insert128(v35, as_u32(as_f32((uint32_t)v35) * v42->f0x14_f32 + v36 * v42->f0x4_f32 + v37 * v42->f0x24_f32 + v42->f0x34_f32), 0, 32), 0, 4, 1, 5);
                v1->f0x8_f32 = v43;
                v44 = (struct s_140b54140_37 *)sub_14047d910(a2->f0x290_64, local_b8);
                v45 = (struct s_140b54140_38 *)a6;
                v46 = v44->f0x8_32;
                v47 = v44->f0x4_32;
                v45->f0x0_32 = v44->f0x0_32;
                v45->f0x4_32 = v47;
                v45->f0x8_32 = v46;
                sub_140372d00(v45, 1e-8f);
            }
        }
    } else {
        v48 = (struct s_140b54140_33 *)a2->f0x10_64;
        v49 = v48->f0x100_f32;
        v50 = v48->f0x104_f32;
        v51 = v48->f0x108_f32;
        v1->f0x0_f32 = v49;
        v1->f0x4_f32 = v50;
        v1->f0x8_f32 = v51;
        if ((int32_t)a1->f0xac_32 >= 1) {
            v52 = a4->f0x4_32;
            v53 = a2->f0x2a0_32;
            if (v53 <= v52) {
                v54 = a1->f0xb8_32;
                if (v54 <= v52) {
                    if (v53 != 1) {
                        if (v54 != 1) {
                            v55 = 0.0f;
                            v56 = 0.0f;
                            v57 = 0.0f;
                            goto L_b13;
                        }
                        v58 = (struct s_140b54140_34 *)a1->f0xb0_64;
                    } else {
                        v58 = (struct s_140b54140_34 *)a2->f0x298_64;
                    }
                    v59 = v58->f0x0_64;
                    v57 = v58->f0x8_f32;
                } else {
                    v60 = a1->f0xb0_64 + (int64_t)v52 * 12;
                    v59 = *(uint64_u *)v60;
                    v57 = *(float_u *)(v60 + 8);
                }
            } else {
                v61 = a2->f0x298_64 + (int64_t)v52 * 12;
                v59 = *(uint64_u *)v61;
                v57 = *(float_u *)(v61 + 8);
            }
            *(uint64_u *)local_c8 = v59;
            v55 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 5, 5));
            v56 = *(float_u *)local_c8;
        L_b13:
            v62 = (struct s_140b54140_33 *)a2->f0x10_64;
            v63 = v55 * v62->f0xe0_f32 + v56 * v62->f0xd0_f32 + v57 * v62->f0xf0_f32;
            v64 = v55 * v62->f0xe8_f32 + v56 * v62->f0xd8_f32 + v57 * v62->f0xf8_f32 + v62->f0x108_f32 * 0.0f;
            v65 = v62->f0x100_f32 * 0.0f;
            v1->f0x4_f32 = v55 * v62->f0xe4_f32 + v56 * v62->f0xd4_f32 + v57 * v62->f0xf4_f32 + v62->f0x104_f32 * 0.0f + v50;
            v1->f0x8_f32 = v64 + v51;
            v1->f0x0_f32 = v63 + v65 + v49;
        }
        v66 = (struct s_140b54140_33 *)a2->f0x10_64;
        v67 = (struct s_140b54140_35 *)a6;
        v68 = v66->f0xd8_32;
        v69 = v66->f0xd4_32;
        v67->f0x0_32 = v66->f0xd0_32;
        v67->f0x4_32 = v69;
        v67->f0x8_32 = v68;
        sub_140372d00(v67, 1e-8f);
    }
    v70 = v1->f0x8_32;
    v71 = a2->f0x240_64 + (int64_t)(int32_t)a4->f0x4_32 * 12;
    *(uint64_u *)v71 = v1->f0x0_64;
    *(uint32_u *)(v71 + 8) = v70;
    return 1;
}
