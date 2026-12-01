/* sub_141047cd0 @ 0x141047cd0
 * 1160 bytes, 106 blocks, 342 instructions; found by UnwindHint (High confidence); state ok
 * structure: 62 ifs, 0 switches, 9 loops, 3 gotos, 2 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141047cd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141047cd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_2) == 12, "");

struct s_141047cd0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_3) == 16, "");

struct s_141047cd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_1) == 12, "");

struct s_141047cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_32) == 13, "");

struct s_141047cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_33) == 13, "");

struct s_141047cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_34) == 13, "");

struct s_141047cd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_35) == 13, "");

struct s_141047cd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_36) == 13, "");

struct s_141047cd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_37) == 25, "");

struct s_141047cd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_38) == 25, "");

struct s_141047cd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_39) == 25, "");

struct s_141047cd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_40) == 25, "");

struct s_141047cd0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_41) == 25, "");

struct s_141047cd0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_42) == 14, "");

struct s_141047cd0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_43) == 26, "");

struct s_141047cd0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_44) == 14, "");

struct s_141047cd0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_45) == 26, "");

struct s_141047cd0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_46) == 16, "");

struct s_141047cd0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141047cd0_47) == 12, "");

// 0x141047cd0 sub_141047cd0 (1160 bytes)
// likely: the result (heuristic)
int32_t sub_141047cd0(void *a1, struct s_141047cd0_1 *a2, struct s_141047cd0_2 *a3, struct s_141047cd0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141047cd0_47 *v1;
    struct s_141047cd0_46 *v2;
    uint32_t v3, v6, v7, v8, v23, v25, v26, v42, v56, v70, v79, v80, v89, v102;
    void *v4, *v9, *v19, *v24, *v29, *v38, *v43, *v45, *v57, *v59, *v71, *v73, *v74, *v76, *v81, *v83,
        *v84, *v86, *v90, *v92, *v93, *v94, *v96, *v99, *v100, *v104;
    uint64_t v5, v10, v20, v27, v28, v39, v44, v58, v72, v82, v91, v106;
    struct s_141047cd0_32 *v11;
    float v12, v14, v16, v18, v22, v31, v33, v35, v37, v41, v47, v52, v61, v66;
    struct s_141047cd0_33 *v13;
    struct s_141047cd0_34 *v15;
    struct s_141047cd0_35 *v17;
    struct s_141047cd0_36 *v21;
    struct s_141047cd0_37 *v30;
    struct s_141047cd0_38 *v32;
    struct s_141047cd0_39 *v34;
    struct s_141047cd0_40 *v36;
    struct s_141047cd0_41 *v40;
    struct s_141047cd0_42 *v46;
    int8_t v48, v53, v62, v67, v75, v85, v95, v101;
    uint8_t v49, v50, v54, v55, v63, v64, v68, v69, v77, v78, v87, v88, v97, v98, v103, v105, v107;
    struct s_141047cd0_43 *v51;
    struct s_141047cd0_44 *v60;
    struct s_141047cd0_45 *v65;

    v1 = (struct s_141047cd0_47 *)a6;
    v2 = (struct s_141047cd0_46 *)a5;
    v3 = a4->f0x8_32;
    if (v3 < 4) {
        if (v3 == 0) goto L_b19;
        v4 = (void *)a4->f0x0_64;
        v5 = 0;
        v6 = 0;
    } else {
        v4 = (void *)a4->f0x0_64;
        v7 = ((v3 - 4) >> 2) + 1;
        v8 = v7 << 2;
        v9 = v4 + 4;
        v10 = v7;
        do {
            v11 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v9 - 4) << 3));
            v12 = v11->f0x8_f32;
            v11->f0x4_f32 = v12;
            if (!(v12 > 0.1f)) {
                v11->f0xc_8 = 4;
            }
            v13 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v9 - 2) << 3));
            v14 = v13->f0x8_f32;
            v13->f0x4_f32 = v14;
            if (!(v14 > 0.1f)) {
                v13->f0xc_8 = 4;
            }
            v15 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)v9 << 3));
            v16 = v15->f0x8_f32;
            v15->f0x4_f32 = v16;
            if (!(v16 > 0.1f)) {
                v15->f0xc_8 = 4;
            }
            v17 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v9 + 2) << 3));
            v18 = v17->f0x8_f32;
            v17->f0x4_f32 = v18;
            if (!(v18 > 0.1f)) {
                v17->f0xc_8 = 4;
            }
            v9 = v9 + 8;
            v10 = v10 - 1;
        } while (v10 != 0);
        if (v8 >= v3) goto L_b19;
        v5 = (uint64_t)v7 << 2;
        v6 = v8;
    }
    v19 = v4 + (v5 << 1);
    v20 = v3 - v6;
    do {
        v21 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)v19 << 3));
        v22 = v21->f0x8_f32;
        v21->f0x4_f32 = v22;
        if (!(v22 > 0.1f)) {
            v21->f0xc_8 = 4;
        }
        v19 = v19 + 2;
        v20 = v20 - 1;
    } while (v20 != 0);
L_b19:
    v23 = a4->f0xc_32;
    if (v3 < v23) {
        v24 = (void *)a4->f0x0_64;
        v25 = v23 - v3;
        if (v25 < 4) {
            v26 = v3;
            v27 = v3;
        } else {
            v28 = ((v25 - 4) >> 2) + 1;
            v27 = v3 + (v28 << 2);
            v29 = v24 + (((uint64_t)v3 << 1) + 4);
            do {
                v30 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v29 - 4) << 3));
                v31 = v30->f0x14_f32;
                v30->f0x10_f32 = v31;
                if (!(v31 > 0.1f)) {
                    v30->f0x18_8 = 4;
                }
                v32 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v29 - 2) << 3));
                v33 = v32->f0x14_f32;
                v32->f0x10_f32 = v33;
                if (!(v33 > 0.1f)) {
                    v32->f0x18_8 = 4;
                }
                v34 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)v29 << 3));
                v35 = v34->f0x14_f32;
                v34->f0x10_f32 = v35;
                if (!(v35 > 0.1f)) {
                    v34->f0x18_8 = 4;
                }
                v36 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v29 + 2) << 3));
                v37 = v36->f0x14_f32;
                v36->f0x10_f32 = v37;
                if (!(v37 > 0.1f)) {
                    v36->f0x18_8 = 4;
                }
                v29 = v29 + 8;
                v28 = v28 - 1;
            } while (v28 != 0);
            if ((uint32_t)v27 >= v23) goto L_b36;
            v26 = v27;
        }
        v38 = v24 + (v27 << 1);
        v39 = v23 - v26;
        do {
            v40 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)v38 << 3));
            v41 = v40->f0x14_f32;
            v40->f0x10_f32 = v41;
            if (!(v41 > 0.1f)) {
                v40->f0x18_8 = 4;
            }
            v38 = v38 + 2;
            v39 = v39 - 1;
        } while (v39 != 0);
    }
L_b36:
    v42 = a2->f0x8_32;
    if (v42 != 0) {
        v43 = (void *)a2->f0x0_64;
        v44 = v42;
        do {
            v45 = a1 + ((uint64_t)*(uint16_u *)v43 << 3);
            v46 = *(ptr_u *)v45;
            v47 = v46->f0x8_f32;
            if (!f32_lessgreater(v47, v46->f0x4_f32)) {
                v48 = v46->f0xc_8;
                if (v48 >= 1) {
                    v46->f0xc_8 = v48 - 1;
                    if (v48 == 1) {
                        v49 = v46->f0xd_8;
                        if ((v49 & 4) != 0) {
                            v50 = v49;
                        } else {
                            v50 = v49 & 0xf7;
                        }
                        v46->f0xd_8 = v50 | 4;
                    }
                }
            } else {
                v46->f0x4_f32 = v47;
                if (!(v47 > 0.1f)) {
                    v46->f0xc_8 = 4;
                }
            }
            v51 = *(ptr_u *)v45;
            v52 = v51->f0x14_f32;
            if (!f32_lessgreater(v52, v51->f0x10_f32)) {
                v53 = v51->f0x18_8;
                if (v53 < 1) goto continue_141047f8e;
                v51->f0x18_8 = v53 - 1;
                if (v53 != 1) goto continue_141047f8e;
                v54 = v51->f0x19_8;
                if ((v54 & 4) != 0) {
                    v55 = v54;
                } else {
                    v55 = v54 & 0xf7;
                }
                v51->f0x19_8 = v55 | 4;
            } else {
                v51->f0x10_f32 = v52;
                if (!(v52 > 0.1f)) {
                    v51->f0x18_8 = 4;
                }
            }
        continue_141047f8e:
            v43 = v43 + 2;
            v44 = v44 - 1;
        } while (v44 != 0);
    }
    v56 = v1->f0x8_32;
    if (v56 != 0) {
        v57 = (void *)v1->f0x0_64;
        v58 = v56;
        do {
            v59 = a1 + ((uint64_t)*(uint16_u *)v57 << 3);
            v60 = *(ptr_u *)v59;
            v61 = v60->f0x8_f32;
            if (!f32_lessgreater(v61, v60->f0x4_f32)) {
                v62 = v60->f0xc_8;
                if (v62 >= 1) {
                    v60->f0xc_8 = v62 - 1;
                    if (v62 == 1) {
                        v63 = v60->f0xd_8;
                        if ((v63 & 4) != 0) {
                            v64 = v63;
                        } else {
                            v64 = v63 & 0xf7;
                        }
                        v60->f0xd_8 = v64 | 4;
                    }
                }
            } else {
                v60->f0x4_f32 = v61;
                if (!(v61 > 0.1f)) {
                    v60->f0xc_8 = 4;
                }
            }
            v65 = *(ptr_u *)v59;
            v66 = v65->f0x14_f32;
            if (!f32_lessgreater(v66, v65->f0x10_f32)) {
                v67 = v65->f0x18_8;
                if (v67 < 1) goto continue_14104803e;
                v65->f0x18_8 = v67 - 1;
                if (v67 != 1) goto continue_14104803e;
                v68 = v65->f0x19_8;
                if ((v68 & 4) != 0) {
                    v69 = v68;
                } else {
                    v69 = v68 & 0xf7;
                }
                v65->f0x19_8 = v69 | 4;
            } else {
                v65->f0x10_f32 = v66;
                if (!(v66 > 0.1f)) {
                    v65->f0x18_8 = 4;
                }
            }
        continue_14104803e:
            v57 = v57 + 2;
            v58 = v58 - 1;
        } while (v58 != 0);
    }
    v70 = v2->f0x8_32;
    if (v70 != 0) {
        v71 = (void *)v2->f0x0_64;
        v72 = v70;
        do {
            v73 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)v71 << 3));
            v74 = v73 + 12;
            v75 = *(uint8_t *)v74;
            if (v75 < 1) goto continue_141048085;
            *(uint8_t *)v74 = v75 - 1;
            if (v75 != 1) goto continue_141048085;
            v76 = v73 + 13;
            v77 = *(uint8_t *)v76;
            if ((v77 & 4) != 0) {
                v78 = v77;
            } else {
                v78 = v77 & 0xf7;
            }
            *(uint8_t *)v76 = v78 | 4;
        continue_141048085:
            v71 = v71 + 2;
            v72 = v72 - 1;
        } while (v72 != 0);
    }
    v79 = v2->f0x8_32;
    v80 = v2->f0xc_32;
    if (v79 < v80) {
        v81 = (void *)(v2->f0x0_64 + ((uint64_t)v79 << 1));
        v82 = v80 - v79;
        do {
            v83 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)v81 << 3));
            v84 = v83 + 24;
            v85 = *(uint8_t *)v84;
            if (v85 < 1) goto continue_1410480d5;
            *(uint8_t *)v84 = v85 - 1;
            if (v85 != 1) goto continue_1410480d5;
            v86 = v83 + 25;
            v87 = *(uint8_t *)v86;
            if ((v87 & 4) != 0) {
                v88 = v87;
            } else {
                v88 = v87 & 0xf7;
            }
            *(uint8_t *)v86 = v88 | 4;
        continue_1410480d5:
            v81 = v81 + 2;
            v82 = v82 - 1;
        } while (v82 != 0);
    }
    v89 = a3->f0x8_32;
    if (v89 == 0) {
        return v89;
    }
    v90 = (void *)a3->f0x0_64;
    v91 = v89;
    do {
        v92 = a1 + ((uint64_t)*(uint16_u *)v90 << 3);
        v93 = *(ptr_u *)v92;
        v94 = v93 + 12;
        v95 = *(uint8_t *)v94;
        if (v95 >= 1) {
            *(uint8_t *)v94 = v95 - 1;
            if (v95 == 1) {
                v96 = v93 + 13;
                v97 = *(uint8_t *)v96;
                if ((v97 & 4) != 0) {
                    v98 = v97;
                } else {
                    v98 = v97 & 0xf7;
                }
                *(uint8_t *)v96 = v98 | 4;
            }
        }
        v99 = *(ptr_u *)v92;
        v100 = v99 + 24;
        v101 = *(uint8_t *)v100;
        if (v101 < 1) {
            v102 = (uint8_t)v101;
            goto continue_b102;
        }
        v103 = v101 - 1;
        *(uint8_t *)v100 = v103;
        if (v101 != 1) {
            v102 = v103;
            goto continue_b102;
        }
        v104 = v99 + 25;
        v105 = *(uint8_t *)v104;
        if ((v105 & 4) != 0) {
            v106 = v105;
        } else {
            v106 = v105 & 0xf7;
        }
        v107 = (uint8_t)v106 | 4;
        *(uint8_t *)v104 = v107;
        v102 = (v106 & 0xffffffffffffff00) | v107;
    continue_b102:
        v90 = v90 + 2;
        v91 = v91 - 1;
    } while (v91 != 0);
    return v102;
}
