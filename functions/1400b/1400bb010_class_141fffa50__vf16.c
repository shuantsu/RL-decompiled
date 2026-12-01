/* class_141fffa50::vf16 @ 0x1400bb010
 * name: class_141fffa50::vf16 (vtable); C name class_141fffa50__vf16
 * 927 bytes, 57 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400bb058 memcpy (import)
 *   0x1400bb064 memset (import)
 *   0x1400bb069 _errno (import)
 *   0x1400bb075 _invalid_parameter_noinfo (import)
 *   0x1400bb09e memset (import)
 *   0x1400bb0c4 sub_14009d740
 *   0x1400bb0e4 sub_14009e5a0
 * structure: 33 ifs, 0 switches, 8 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141fffa50 (slot 16, overrides class_141fff970::vf16) [likely]
 * vtable slots:
 *   slot 16 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: i64@rax class_141fffa50__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r9, r10, r11, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141fff970::vf18 at 0x1400c0d72, through class_141fff970::vf16
 */
struct s_1400bb010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bb010_1) == 40, "");

struct class_141fffa50; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x68_64, f0xc8_64, f0xf0_64 */

// 0x1400bb010 class_141fffa50__vf16 (927 bytes)
// likely: the result (heuristic)
void *class_141fffa50__vf16(struct class_141fffa50 *this, struct s_1400bb010_1 *a2)
{
    void *v1, *v3, *v4, *v10, *v17, *v19, *v21, *v25, *v34, *v36, *v38, *v52, *v56, *v58, *v68, *v69,
        *v71, *v78, *v79, *v81;
    uint64_t v2, v5, v6, v7, v8, v9, v13, v15, v16, v18, v20, v22, v23, v24, v26, v27, v28, v29, v30,
        v31, v32, v33, v35, v37, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v51, v53, v54,
        v55, v57, v59, v60, v62, v63, v64, v65, v66, v67, v70, v72, v73, v74, v75, v76, v77, v80, v82,
        v83;
    bool v11, v14, v61;
    uint32_t v12, v44;

    v1 = (void *)this->f0xf0_64;
    v2 = this->f0x30_64;
    v3 = (void *)this->f0x68_64;
    v4 = (void *)a2->f0x20_64;
    if (v1 != v4) {
        v5 = a2->f0x18_64 << 3;
        if (v5 != 0) {
            if (v1 != NULL) {
                if (v4 != NULL) {
                    memcpy(v1, v4, v5) /* likely */;
                    goto L_b7;
                }
                memset(v1, 0, v5) /* likely */;
            }
            *(uint32_u *)_errno() /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
        }
    }
L_b7:
    v6 = a2->f0x18_64;
    if (v2 << 1 != v6) {
        v7 = v6 << 3;
        memset(v1 + v7, 0, (v2 << 4) - v7) /* likely */;
    }
    sub_14009d740(v3, v1 + (v2 << 4), v1, this->f0x38_64, this->f0xc8_64, v2);
    v8 = (uint32_t)sub_14009e5a0(v3, v1, v3, v2, this->f0x38_64, v2);
    v9 = v2 << 6;
    v10 = (void *)this->f0x38_64;
    v11 = v9 == v8;
    if (v9 >= v8) {
        if (v11) {
            return (void *)this + 72;
        }
        v12 = (uint32_t)v2 & 1;
        v13 = v9 - v8;
        do {
            v14 = v2 == 0;
            if (!v14) {
                if (v2 != 1) {
                    v15 = 0;
                    v16 = 0;
                    do {
                        v17 = v3 + (v15 << 3);
                        v18 = *(uint64_u *)v17;
                        v19 = v17 + 8;
                        v20 = *(uint64_u *)v19;
                        *(uint64_u *)v17 = (v18 << 1) | v16;
                        *(uint64_u *)v19 = (uint64_t)((((uint128_t)v20 << 64) | v18) >> 63);
                        v16 = v20 >> 63;
                        v15 = v15 + 2;
                    } while (v2 - v12 != v15);
                    if (v12 != 0) {
                        v21 = v3 + (v15 << 3);
                        v22 = *(uint64_u *)v21;
                        *(uint64_u *)v21 = v16 + (v22 << 1);
                        v16 = v22 >> 63;
                    }
                } else if (v12 != 0) {
                    v23 = 0;
                    v24 = 0;
                    v25 = v3 + (v23 << 3);
                    v26 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v24 + (v26 << 1);
                    v16 = v26 >> 63;
                } else {
                    v16 = 0;
                }
                if (v16 != 0) goto L_1400bb363;
            }
            v27 = v2;
            while (v27 != 0) {
                v28 = v27 << 3;
                v29 = *(uint64_u *)(v10 + v28 - 8);
                v30 = *(uint64_u *)(v3 + v28 - 8);
                if (v30 > v29) break;
                if (v30 < v29) goto continue_1400bb3c2;
                v27 = v27 - 1;
            }
        L_1400bb363:
            if (v14) goto continue_1400bb3c2;
            v31 = 0;
            v32 = 0;
            do {
                v33 = v31 << 3;
                v34 = v10 + v33;
                v35 = *(uint64_u *)v34;
                v36 = v3 + v33;
                v37 = *(uint64_u *)v36;
                v38 = v36 + 8;
                v39 = *(uint64_u *)v38;
                v40 = v37 - v35;
                v41 = (v40 < v32) + (uint64_t)(v37 < v35);
                *(uint64_u *)v36 = v40 - v32;
                v42 = *(uint64_u *)(v34 + 8);
                v43 = v39 - v42;
                *(uint64_u *)v38 = v43 - v41;
                v31 = v31 + 2;
                v32 = (v43 < v41) + (uint64_t)(v39 < v42);
            } while (v31 < v2);
        continue_1400bb3c2:
            v13 = v13 - 1;
        } while (v13 != 0);
    } else {
        if (v11) {
            return (void *)this + 72;
        }
        v44 = (uint32_t)v2 & 1;
        v45 = v8 - v9;
        do {
            v46 = *(uint64_u *)v3;
            if (((uint8_t)v46 & 1) != 0) {
                if (v2 == 0) {
                    v47 = 0;
                    v48 = (uint64_t)v3 + (v2 << 3) - 8;
                    *(uint64_u *)v48 = *(uint64_u *)v48 + (v47 << 63);
                } else {
                    v49 = 2;
                    v50 = 0;
                    for (;;) {
                        v51 = v49 << 3;
                        v52 = v10 + v51;
                        v53 = *(uint64_u *)(v52 - 16);
                        v54 = v46 + v53;
                        v55 = add_carry_u64(v54, v50);
                        v56 = v3 + v51;
                        *(uint64_u *)(v56 - 16) = v54 + v50;
                        v57 = *(uint64_u *)(v52 - 8);
                        v58 = v56 - 8;
                        v59 = *(uint64_u *)v58;
                        v60 = v57 + v59;
                        v61 = add_carry_u64(v46, v53);
                        v50 = adc_carry_u64(v55, v60, v61) + (uint64_t)add_carry_u64(v57, v59);
                        *(uint64_u *)v58 = v55 + v60 + v61;
                        if (v49 >= v2) break;
                        v49 = v49 + 2;
                        v46 = *(uint64_u *)v56;
                    }
                    if (v2 == 1) {
                        if (v44 == 0) {
                            v62 = (uint64_t)v3 + (v2 << 3) - 8;
                            *(uint64_u *)v62 = *(uint64_u *)v62 + (v50 << 63);
                            goto continue_1400bb29a;
                        }
                        v63 = v2;
                        v64 = 0;
                        v65 = (uint64_t)v3 + (v63 << 3) - 8;
                        *(uint64_u *)v65 = (*(uint64_u *)v65 >> 1) | v64;
                    } else {
                        v66 = v2;
                        v67 = 0;
                        do {
                            v68 = v3 + (v66 << 3);
                            v69 = v68 - 16;
                            v70 = *(uint64_u *)v69;
                            v71 = v68 - 8;
                            v72 = *(uint64_u *)v71;
                            *(uint64_u *)v71 = (v72 >> 1) | v67;
                            *(uint64_u *)v69 = (uint64_t)((((uint128_t)v72 << 64) | v70) >> 1);
                            v66 = v66 - 2;
                            v67 = v70 << 63;
                        } while (v44 != v66);
                        if (v44 != 0) {
                            v73 = (uint64_t)v3 + (v66 << 3) - 8;
                            *(uint64_u *)v73 = (*(uint64_u *)v73 >> 1) | v67;
                            v74 = (uint64_t)v3 + (v2 << 3) - 8;
                            *(uint64_u *)v74 = *(uint64_u *)v74 + (v50 << 63);
                            goto continue_1400bb29a;
                        }
                    }
                    v75 = (uint64_t)v3 + (v2 << 3) - 8;
                    *(uint64_u *)v75 = *(uint64_u *)v75 + (v50 << 63);
                }
            } else {
                if (v2 == 0) goto continue_1400bb29a;
                if (v2 == 1) {
                    if (((uint8_t)v2 & 1) == 0) goto continue_1400bb29a;
                    v76 = v2;
                    v77 = 0;
                } else {
                    v76 = v2;
                    v77 = 0;
                    do {
                        v78 = v3 + (v76 << 3);
                        v79 = v78 - 16;
                        v80 = *(uint64_u *)v79;
                        v81 = v78 - 8;
                        v82 = *(uint64_u *)v81;
                        *(uint64_u *)v81 = (v82 >> 1) | v77;
                        *(uint64_u *)v79 = (uint64_t)((((uint128_t)v82 << 64) | v80) >> 1);
                        v76 = v76 - 2;
                        v77 = v80 << 63;
                    } while (v44 != v76);
                    if (((uint8_t)v2 & 1) == 0) goto continue_1400bb29a;
                }
                v83 = (uint64_t)v3 + (v76 << 3) - 8;
                *(uint64_u *)v83 = (*(uint64_u *)v83 >> 1) | v77;
            }
        continue_1400bb29a:
            v45 = v45 - 1;
        } while (v45 != 0);
    }
    return (void *)this + 72;
}
