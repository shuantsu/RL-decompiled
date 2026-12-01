/* class_141ce8028::vf5 @ 0x14092a950
 * name: class_141ce8028::vf5 (vtable); C name class_141ce8028__vf5
 * 1469 bytes, 67 blocks, 369 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092a9fd (indirect)
 *   0x14092aa0d (indirect)
 *   0x14092aa55 sub_140902100
 *   0x14092ab26 sub_140324c10
 *   0x14092ab53 sub_140324c10
 *   0x14092ab6d sub_1402d7bd0
 *   0x14092ab8d sub_140324c10
 *   0x14092ad3b sub_140324c10
 *   0x14092ad68 sub_140324c10
 *   0x14092ad82 sub_1402d7bd0
 *   0x14092ada2 sub_140324c10
 *   0x14092aefe sub_14092af10
 * structure: 35 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141ce8028 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141ce8028 vtable_141ce8028 [code]
 * interface:
 *   signature: void class_141ce8028__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ce8028::vf4 at 0x14092a5b4, through class_141ce8028::vf5 (vf5__purecall)
 */
struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x74_32, f0x88_64, f0x98_64 */

struct s_14092a950_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_14092a950_32 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a950_1) == 68, "");

struct s_14092a950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a950_32) == 12, "");

struct s_14092a950_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a950_33) == 12, "");

struct s_14092a950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64; /* struct s_14092a950_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a950_34) == 808, "");

struct s_14092a950_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a950_35) == 16, "");

struct s_14092a950_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64; /* struct s_14092a950_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a950_36) == 808, "");

struct s_14092a950_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092a950_37) == 16, "");

// 0x14092a950 class_141ce8028__vf5 (1469 bytes)
// likely: that there is no result (heuristic)
void class_141ce8028__vf5(struct class_141ce8028 *this, struct s_14092a950_1 *a2)
{
    struct s_14092a950_1 *v1, *v30, *v60, *v76;
    uint32_t v2, v12, v14;
    int32_t v3, v9, v18, v22, v25, v27, v48, v52, v55, v57;
    struct s_14092a950_32 *v4, *v5, *v6;
    void *v7, *v10, *v11, *v19, *v20, *v49, *v50;
    int64_t v8, v31, v33, v61, v63;
    struct s_14092a950_33 *v13;
    uint64_t v15, v16, v17, v23, v24, v26, v28, v29, v32, v34, v45, v46, v47, v53, v54, v56, v58, v59,
        v62, v64, v75;
    struct s_14092a950_35 *v21;
    uint128_t v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74;
    struct s_14092a950_37 *v51;

    v1 = (struct s_14092a950_1 *)this->f0x98_64;
    if (v1 == NULL) {
        v2 = 1;
    } else if (v1->f0x28_32 != a2->f0x28_32) {
        VCALL(v1, 0)(v1, 1) /* likely */;
        v2 = 1;
    } else {
        v3 = v1->f0x38_32;
        if (a2->f0x38_32 != (uint32_t)v3) {
            VCALL(v1, 0)(v1, 1) /* likely */;
            v2 = 1;
        } else {
            if (v3 >= 1) {
                v4 = (struct s_14092a950_32 *)v1->f0x30_64;
                v5 = (struct s_14092a950_32 *)a2->f0x30_64;
                v6 = v5;
                v7 = (void *)v4 + 8;
                v8 = 0;
                do {
                    if (*(uint64_u *)((void *)v6 + ((uint64_t)v4 - (uint64_t)v5)) != v6->f0x0_64) {
                        VCALL(v1, 0)(v1, 1) /* likely */;
                        v2 = 1;
                        goto L_b11;
                    }
                    if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v7 - v6->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.001f) {
                        VCALL(v1, 0)(v1, 1) /* likely */;
                        v2 = 1;
                        goto L_b11;
                    }
                    v8 = v8 + 1;
                    v6 = (void *)v6 + 16;
                    v7 = v7 + 16;
                } while (v8 < v3);
            }
            VCALL(v1, 0)(v1, 1) /* likely */;
            v2 = 0;
        }
    }
L_b11:
    this->f0x98_64 = (uint64_t)a2;
    v9 = a2->f0x28_32;
    v10 = (void *)this->f0x8_64;
    v11 = (void *)((int64_t)v9 * 352 + this->f0x88_64);
    v12 = *(uint32_u *)(v11 + 64) != 0 ? v2 : 1;
    v13 = (struct s_14092a950_33 *)sub_140902100(this, (uint32_t)v9);
    if (*(uint32_u *)(v10 + ((int64_t)v9 << 5) + 24) == 0 || *(int32_u *)(v11 + 248) <= 0) {
        v14 = 0;
    } else {
        v14 = 1;
    }
    v15 = v14 == 0 ? (uint32_t)144 : 240;
    if (*(int32_u *)(this->f0x98_64 + 64) > 0 || *(int32_u *)(v11 + v15 + 8) >= 1) {
        if ((int32_t)v13->f0x8_32 >= 1) {
            v16 = 0;
            v17 = 0;
            v18 = 0;
            do {
                v19 = (void *)v13->f0x0_64;
                if (*(int32_u *)(this->f0x98_64 + 64) < 1) {
                    v20 = *(ptr_u *)(v11 + v15);
                } else {
                    v20 = *(ptr_u *)(v11 + v15 + 32);
                }
                v21 = *(ptr_u *)(*(uint64_u *)(v20 + v16) + 800);
                v22 = v21->f0xc_32;
                v21->f0x8_32 = 0;
                if (v22 <= -1) {
                    v21->f0xc_32 = 0;
                    v23 = v21->f0x0_64;
                    if (v23 != 0) {
                        v21->f0x0_64 = sub_140324c10(v23, 0, 8) /* likely */;
                    }
                }
                v24 = v17 + (uint64_t)v19;
                v25 = *(uint32_u *)(v24 + 48);
                if (v25 > (int32_t)v21->f0xc_32) {
                    v21->f0xc_32 = v25;
                    v26 = v21->f0x0_64;
                    if (v26 != 0 || v25 >= 1) {
                        v21->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 * 48), 8) /* likely */;
                    }
                }
                v27 = v21->f0xc_32;
                v21->f0x8_32 = v25;
                if (v25 > v27) {
                    v28 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v27, 48);
                    v21->f0xc_32 = v28;
                    v29 = v21->f0x0_64;
                    if (v29 != 0 || (int32_t)v28 >= 1) {
                        v21->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 * 3) << 4, 8) /* likely */;
                    }
                }
                v30 = (struct s_14092a950_1 *)this->f0x98_64;
                if (v25 < 1) goto continue_b36;
                v31 = 0;
                v32 = 0;
                do {
                    v33 = v31 + 1;
                    v34 = ((uint64_t)*(uint16_u *)(*(uint64_u *)(v24 + 40) + (v31 << 1)) << 5) + v30->f0x8_64;
                    v35 = *(uint128_u *)v34;
                    v36 = *(uint128_u *)(v34 + 16);
                    v37 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
                    v38 = v_fmul32x4(v_fadd32x4(v35, v35), v37);
                    v39 = v_fmul32x4(v38, v35);
                    v40 = v_fsub32x4(v37, v_fadd32x4(v_shuffle32x4(v39, v39, 2, 2, 5, 4), v_shuffle32x4(v39, v39, 1, 0, 4, 4)));
                    v41 = v_fmul32x4(v_shuffle32x4(v38, v38, 1, 2, 6, 4), v_shuffle32x4(v35, v35, 0, 1, 4, 4));
                    v42 = v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 4), v_shuffle32x4(v35, v35, 3, 3, 7, 7));
                    v43 = v_fadd32x4(v42, v41);
                    v44 = v_fsub32x4(v41, v42);
                    v45 = v32 + v21->f0x0_64;
                    *(uint128_u *)(v45 + 16) = v_shuffle32x4(v_shuffle32x4(v43, v40, 0, 0, 5, 5), v_shuffle32x4(v44, v36, 1, 1, 5, 5), 0, 2, 4, 6);
                    *(uint128_u *)v45 = v_shuffle32x4(v_shuffle32x4(v40, v44, 0, 0, 4, 4), v_shuffle32x4(v43, v36, 2, 2, 4, 4), 0, 2, 4, 6);
                    *(uint128_u *)(v45 + 32) = v_shuffle32x4(v_shuffle32x4(v44, v43, 2, 2, 5, 5), v_shuffle32x4(v40, v36, 2, 2, 6, 6), 0, 2, 4, 6);
                    v31 = v33;
                    v32 = v32 + 48;
                } while (v31 < v25);
            continue_b36:
                v18 = v18 + 1;
                v16 = v16 + 8;
                v17 = v17 + 72;
            } while (v18 < (int32_t)v13->f0x8_32);
        }
    }
    if (this->f0x74_32 != 0) {
        if (*(int32_u *)(this->f0x98_64 + 64) > 0 || *(int32_u *)(v11 + v15 + 24) >= 1) {
            if ((int32_t)v13->f0x8_32 >= 1) {
                v46 = 0;
                v47 = 0;
                v48 = 0;
                do {
                    v49 = (void *)v13->f0x0_64;
                    if (*(int32_u *)(this->f0x98_64 + 64) < 1) {
                        v50 = *(ptr_u *)(v11 + v15 + 16);
                    } else {
                        v50 = *(ptr_u *)(v11 + v15 + 48);
                    }
                    v51 = *(ptr_u *)(*(uint64_u *)(v50 + v46) + 800);
                    v52 = v51->f0xc_32;
                    v51->f0x8_32 = 0;
                    if (v52 <= -1) {
                        v51->f0xc_32 = 0;
                        v53 = v51->f0x0_64;
                        if (v53 != 0) {
                            v51->f0x0_64 = sub_140324c10(v53, 0, 8) /* likely */;
                        }
                    }
                    v54 = v47 + (uint64_t)v49;
                    v55 = *(uint32_u *)(v54 + 48);
                    if (v55 > (int32_t)v51->f0xc_32) {
                        v51->f0xc_32 = v55;
                        v56 = v51->f0x0_64;
                        if (v56 != 0 || v55 >= 1) {
                            v51->f0x0_64 = sub_140324c10(v56, (uint32_t)(v55 * 48), 8) /* likely */;
                        }
                    }
                    v57 = v51->f0xc_32;
                    v51->f0x8_32 = v55;
                    if (v55 > v57) {
                        v58 = sub_1402d7bd0((uint32_t)v55, (uint32_t)v57, 48);
                        v51->f0xc_32 = v58;
                        v59 = v51->f0x0_64;
                        if (v59 != 0 || (int32_t)v58 >= 1) {
                            v51->f0x0_64 = sub_140324c10(v59, (uint32_t)(v58 * 3) << 4, 8) /* likely */;
                        }
                    }
                    v60 = (struct s_14092a950_1 *)this->f0x98_64;
                    if (v55 < 1) goto continue_b60;
                    v61 = 0;
                    v62 = 0;
                    do {
                        v63 = v61 + 1;
                        v64 = ((uint64_t)*(uint16_u *)(*(uint64_u *)(v54 + 40) + (v61 << 1)) << 5) + v60->f0x8_64;
                        v65 = *(uint128_u *)v64;
                        v66 = *(uint128_u *)(v64 + 16);
                        v67 = v_shuffle32x4(v66, v66, 3, 3, 7, 7);
                        v68 = v_fmul32x4(v_fadd32x4(v65, v65), v67);
                        v69 = v_fmul32x4(v68, v65);
                        v70 = v_fsub32x4(v67, v_fadd32x4(v_shuffle32x4(v69, v69, 2, 2, 5, 4), v_shuffle32x4(v69, v69, 1, 0, 4, 4)));
                        v71 = v_fmul32x4(v_shuffle32x4(v68, v68, 1, 2, 6, 4), v_shuffle32x4(v65, v65, 0, 1, 4, 4));
                        v72 = v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 4), v_shuffle32x4(v65, v65, 3, 3, 7, 7));
                        v73 = v_fadd32x4(v72, v71);
                        v74 = v_fsub32x4(v71, v72);
                        v75 = v51->f0x0_64 + v62;
                        *(uint128_u *)(v75 + 16) = v_shuffle32x4(v_shuffle32x4(v73, v70, 0, 0, 5, 5), v_shuffle32x4(v74, v66, 1, 1, 5, 5), 0, 2, 4, 6);
                        *(uint128_u *)v75 = v_shuffle32x4(v_shuffle32x4(v70, v74, 0, 0, 4, 4), v_shuffle32x4(v73, v66, 2, 2, 4, 4), 0, 2, 4, 6);
                        *(uint128_u *)(v75 + 32) = v_shuffle32x4(v_shuffle32x4(v74, v73, 2, 2, 5, 5), v_shuffle32x4(v70, v66, 2, 2, 6, 6), 0, 2, 4, 6);
                        v61 = v63;
                        v62 = v62 + 48;
                    } while (v61 < v55);
                continue_b60:
                    v48 = v48 + 1;
                    v46 = v46 + 8;
                    v47 = v47 + 72;
                } while (v48 < (int32_t)v13->f0x8_32);
            }
        }
    }
    if (v12 != 0) {
        v76 = (struct s_14092a950_1 *)this->f0x98_64;
        if ((int32_t)v76->f0x40_32 >= 1) {
            sub_14092af10(v11, (void *)v76 + 48);
        }
    }
    return;
}
