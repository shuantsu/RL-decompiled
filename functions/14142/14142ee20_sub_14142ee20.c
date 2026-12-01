/* sub_14142ee20 @ 0x14142ee20
 * 1812 bytes, 40 blocks, 398 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142f0a4 sqrtf (import)
 * structure: 18 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: void sub_14142ee20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142ee20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[72];
    uint64_t f0x388_64; /* pointer */
    uint64_t f0x390_64;
    uint8_t _pad_0x398[28];
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142ee20_0) == 952, "");

struct s_14142ee20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142ee20_32) == 8, "");

struct s_14142ee20_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142ee20_33) == 8, "");

struct s_14142ee20_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142ee20_34) == 8, "");

// 0x14142ee20 sub_14142ee20 (1812 bytes)
// likely: that there is no result (heuristic)
void sub_14142ee20(struct s_14142ee20_0 *a1)
{
    uint32_t v1, v3, v17, v19, v24, v27, v28, v33, v54;
    uint8_t v2, v8;
    uint64_t v4, v5, v6, v7, v9, v10, v11, v13, v14, v18, v21, v25, v29, v34, v39, v41;
    void *v12, *v20, *v22, *v26, *v31, *v36, *v43, *v55, *v56, *v64, *v65, *v73, *v74, *v86, *v87, *v88;
    struct s_14142ee20_32 *v15;
    struct s_14142ee20_33 *v16;
    struct s_14142ee20_34 *v23;
    float v30, v32, v35, v37, v38, v40, v42, v44, v45, v46, v47, v48, v49, v50, v51, v53, v57, v58, v59,
        v60, v61, v62, v63, v66, v67, v68, v69, v70, v71, v72, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85;
    uint128_t v52;

    v1 = 0;
    v2 = (uint8_t)(uint64_t)a1;
    v3 = 0;
    while (v1 <= 7) {
        v2 = 0;
        if (a1->f0x390_64 == 0) goto continue_b37;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(v4 + a1->f0x388_64);
            if (v9 == 0) goto continue_b35;
            v10 = 0;
            v11 = 0;
            do {
                v12 = (void *)a1->f0x338_64;
                v13 = (uint32_t)v10 & 0xf;
                v14 = *(uint64_u *)(*(uint64_u *)(a1->f0x388_64 + v4 + 24) + (v10 >> 4 << 3)) + v13 * 24;
                v15 = *(ptr_u *)v14;
                v16 = *(ptr_u *)(v14 + 8);
                v17 = v15->f0x0_32;
                v18 = v17 & 0xf;
                v19 = v16->f0x0_32;
                v20 = *(ptr_u *)(v12 + ((uint64_t)(v17 & 0xfffffff) >> 4 << 3));
                v21 = v19 & 0xf;
                v22 = *(ptr_u *)(v12 + ((uint64_t)(v19 & 0xfffffff) >> 4 << 3));
                v23 = *(ptr_u *)(v14 + 16);
                v24 = v23->f0x0_32;
                v25 = v24 & 0xf;
                v26 = *(ptr_u *)(v12 + ((uint64_t)(v24 & 0xfffffff) >> 4 << 3));
                v27 = v15->f0x4_32;
                v28 = v16->f0x4_32;
                v29 = *(uint64_u *)(v12 + ((uint64_t)(v27 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v27 & 0xf) * 20;
                v30 = *(float_u *)v29;
                v31 = (void *)(v29 + 4);
                v32 = *(float_u *)v31;
                v33 = v23->f0x4_32;
                v34 = *(uint64_u *)(v12 + ((uint64_t)(v28 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v28 & 0xf) * 20;
                v35 = *(float_u *)v34;
                v36 = (void *)(v34 + 4);
                v37 = *(float_u *)v36;
                v38 = v35 - v30;
                v39 = v33 & 0xf;
                v40 = v37 - v32;
                v41 = *(uint64_u *)(v12 + ((uint64_t)(v33 & 0xfffffff) >> 4 << 3)) + v39 * 20;
                v42 = *(float_u *)v41;
                v43 = (void *)(v41 + 4);
                v44 = *(float_u *)v43;
                v45 = v42 - v35;
                v46 = v44 - v37;
                if (!(v45 * v40 - v38 * v46 >= 0.0f)) {
                    v2 = v8;
                } else {
                    v47 = v30 - v42;
                    v48 = v32 - v44;
                    v49 = v40 * v40 + v38 * v38;
                    v50 = v46 * v46 + v45 * v45;
                    v51 = v48 * v48 + v47 * v47;
                    v52 = sqrtf(v39, v23, v25 * 5, v13 * 3) /* likely */;
                    v53 = as_f32((uint32_t)v52) * a1->f0x3b4_f32;
                    if (!(v49 > v50)) {
                        v54 = (uint32_t)!(v50 > v51) + 2;
                    } else {
                        v54 = v49 > v51 ? (uint32_t)1 : 3;
                    }
                    if (v54 == 1) {
                        v55 = v26 + v25 * 20;
                        v56 = v55 + 4;
                        v57 = *(float_u *)v55;
                        v58 = *(float_u *)v56 - v44;
                        v59 = v57 - v42;
                        v60 = v59 * v40 - v58 * v38;
                        if (!((double)v53 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v60)) & 0x7fffffffffffffff))) {
                            v61 = ((v44 - v32) * v38 - (v42 - v30) * v40) / v60;
                            if (!(0.0f >= v61) && !(v61 >= 1.0f)) {
                                v62 = v59 * v61 + v42;
                                v63 = v58 * v61 + v44;
                                *(float_u *)v41 = (v57 - v62) * 0.125f + v62;
                                *(float_u *)v43 = (*(float_u *)v56 - v63) * 0.125f + v63;
                                goto L_14142f2da;
                            }
                        }
                        *(float_u *)v41 = v57;
                        *(uint32_u *)v43 = *(uint32_u *)v56;
                    } else if (v54 == 2) {
                        v64 = v20 + v18 * 20;
                        v65 = v64 + 4;
                        v66 = *(float_u *)v64;
                        v67 = *(float_u *)v65 - v32;
                        v68 = v66 - v30;
                        v69 = v68 * v46 - v67 * v45;
                        if (!((double)v53 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v69)) & 0x7fffffffffffffff))) {
                            v70 = ((v32 - *(float_u *)v36) * v45 - (v30 - *(float_u *)v34) * v46) / v69;
                            if (!(0.0f >= v70) && !(v70 >= 1.0f)) {
                                v71 = v68 * v70 + v30;
                                v72 = v67 * v70 + v32;
                                *(float_u *)v29 = (v66 - v71) * 0.125f + v71;
                                *(float_u *)v31 = (*(float_u *)v65 - v72) * 0.125f + v72;
                                goto L_14142f2da;
                            }
                        }
                        *(float_u *)v29 = v66;
                        *(uint32_u *)v31 = *(uint32_u *)v65;
                    } else if (v54 == 3) {
                        v73 = v22 + v21 * 20;
                        v74 = v73 + 4;
                        v75 = *(float_u *)v73;
                        v76 = *(float_u *)v34;
                        v77 = *(float_u *)v36;
                        v78 = v75 - v76;
                        v79 = *(float_u *)v74 - v77;
                        v80 = v78 * v48 - v79 * v47;
                        if (!((double)v53 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v80)) & 0x7fffffffffffffff))) {
                            v81 = ((v77 - v44) * v47 - (v76 - v42) * v48) / v80;
                            if (!(0.0f >= v81) && !(v81 >= 1.0f)) {
                                v82 = v78 * v81 + v76;
                                v83 = v79 * v81 + v77;
                                *(float_u *)v34 = (v75 - v82) * 0.125f + v82;
                                *(float_u *)v36 = (*(float_u *)v74 - v83) * 0.125f + v83;
                                goto L_14142f2da;
                            }
                        }
                        *(float_u *)v34 = v75;
                        *(uint32_u *)v36 = *(uint32_u *)v74;
                    }
                L_14142f2da:
                    v84 = *(float_u *)v36;
                    v85 = *(float_u *)v34;
                    if ((v84 - *(float_u *)v31) * (*(float_u *)v41 - v85) - (*(float_u *)v43 - v84) * (v85 - *(float_u *)v29) >= 0.0f) {
                        v86 = v20 + v18 * 20;
                        *(uint32_u *)v29 = *(uint32_u *)v86;
                        *(uint32_u *)v31 = *(uint32_u *)(v86 + 4);
                        v87 = v22 + v21 * 20;
                        *(uint32_u *)v34 = *(uint32_u *)v87;
                        *(uint32_u *)v36 = *(uint32_u *)(v87 + 4);
                        v88 = v26 + v25 * 20;
                        *(uint32_u *)v41 = *(uint32_u *)v88;
                        *(uint32_u *)v43 = *(uint32_u *)(v88 + 4);
                    }
                    v2 = 1;
                    v8 = 1;
                }
                v10 = v11 + 1;
                v4 = v6;
                v11 = v10;
            } while (v11 < v9);
            v5 = v7;
            v4 = v6;
        continue_b35:
            v5 = v5 + 1;
            v4 = v4 + 32;
            v6 = v4;
            v7 = v5;
        } while (v7 < a1->f0x390_64);
        v1 = v3;
    continue_b37:
        v3 = v1 + 1;
        if (v2 == 0) break;
        v1 = v3;
    }
    return;
}
