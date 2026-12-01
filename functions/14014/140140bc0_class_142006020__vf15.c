/* class_142006020::vf15 @ 0x140140bc0
 * name: class_142006020::vf15 (vtable); C name class_142006020__vf15
 * 1759 bytes, 76 blocks, 428 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401412c0, unwind sub_1401413a0
 * calls:
 *   0x140140c1c sub_1400c49b0
 *   0x140140c35 sub_140092130
 *   0x140140c5b memset (import)
 *   0x1401411ac memcpy (import)
 *   0x1401411b3 _errno (import)
 *   0x1401411bf _invalid_parameter_noinfo (import)
 *   0x1401411c9 memset (import)
 *   0x1401411ce _errno (import)
 *   0x1401411da _invalid_parameter_noinfo (import)
 *   0x140141291 free (import)
 * structure: 41 ifs, 0 switches, 10 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142006020 (slot 15, overrides class_142002550::vf15) [likely]
 * vtable slots:
 *   slot 15 of 0x142006020 vtable_142006020 [code]
 * interface:
 *   signature: i64@rax class_142006020__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142002550::vf18 at 0x1400e5432, through class_142002550::vf15
 */
struct s_140140bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140140bc0_1) == 32, "");

struct class_142006020; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0xb0_64, f0xb8_64 */

struct s_140140bc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140140bc0_2) == 32, "");

// 0x140140bc0 class_142006020__vf15 (1759 bytes)
// likely: the result (heuristic)
void *class_142006020__vf15(struct class_142006020 *this, struct s_140140bc0_1 *a2, struct s_140140bc0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22, v25, v27, v28,
        v29, v30, v32, v33, v34, v36, v38, v39, v41, v43, v45, v46, v47, v48, v58, v63, v64, v65, v67,
        v68, v69, v70, v71, v75, v76, v77, v78, v79, v89, v94, v95, v96, v97, v99, v100, v108, v110, v112,
        v113, v114, v115;
    bool v6;
    void *v7, *v31, *v35, *v40, *v42, *v44, *v49, *v50, *v51, *v53, *v55, *v59, *v60, *v61, *v66, *v72,
        *v73, *v74, *v80, *v81, *v82, *v84, *v86, *v90, *v91, *v92, *v98, *v101, *v102, *v103, *v104,
        *v105, *v109, *v111, *v116;
    uint32_t v9, v19, v21, v23, v24, v26, v37, v107;
    int32_t v10, v106;
    uint128_t v52, v54, v56, v57, v62, v83, v85, v87, v88, v93;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = this->f0xb0_64;
    v2 = a2->f0x10_64;
    local_78 = v2;
    v3 = v1 < v2 ? v1 : v2;
    local_70 = v3;
    v4 = (uint64_t)this->f0x90_32 + 63;
    local_90 = v4;
    v5 = v4 >> 6;
    sub_1400c49b0(v5);
    v6 = v5 == 0;
    if (v6) {
        v7 = NULL;
    } else {
        v8 = v5 << 3;
        v7 = (void *)sub_140092130(v8) /* likely */;
        *(uint64_u *)v7 = 0;
        if (v5 != 1) {
            memset(v7 + 8, 0, v8 - 8) /* likely */;
        }
    }
    v9 = this->f0x90_32;
    local_84 = v9;
    v10 = v9 - 1;
    if (v10 >= 0) {
        v11 = (uint64_t)1 << ((uint8_t)v10 & 0x3f);
        local_118 = v11;
        v12 = (uint64_t)(uint32_t)v10 >> 6;
        v13 = a2->f0x18_64;
        v14 = v3 << 3;
        v15 = v4 >> 8 << 2;
        v16 = v15 - 4;
        local_b8 = v16;
        v17 = v16 >> 2;
        v18 = (v3 - 4) >> 2;
        local_98 = (uint64_t)a3;
        v19 = (uint32_t)(v4 >> 6) & 1;
        v20 = v3 - 1;
        local_100 = v20;
        v21 = (uint32_t)v3 & 3;
        v22 = v3 & 0xfffffffffffffffc;
        local_e0 = v22;
        v23 = (uint32_t)(v18 + 1) & 1;
        v24 = (uint32_t)(v17 + 1) & 1;
        local_b0 = v24;
        v25 = (uint64_t)v24 - 1 - v17;
        local_a0 = v25;
        v26 = (uint32_t)(v4 >> 6) & 3;
        v27 = (uint32_t)(v4 >> 6) & 0x7fffffc;
        local_a8 = v27;
        local_110 = v26;
        v28 = -(uint64_t)v26;
        local_f8 = v28;
        local_e8 = v23;
        local_f0 = v18;
        v29 = (uint64_t)v23 - 1 - v18;
        local_c0 = v29;
        local_78 = v21;
        v30 = -(uint64_t)v21;
        local_d8 = v30;
        v31 = (void *)a3->f0x18_64;
        local_80 = (uint64_t)v31;
        v32 = v5 << 3;
        v33 = (uint64_t)v7 + v32;
        local_c8 = v33;
        v34 = v5 - 1;
        local_108 = v34;
        v35 = v7 + 24;
        local_d0 = (uint64_t)v35;
        v36 = v18;
        v37 = v10;
        do {
            if (v12 >= v5) {
                v36 = (v36 & 0xffffffffffffff00) | 1;
                if (v6) goto L_b40;
            } else {
                v36 = (v36 & 0xffffffffffffff00) | (uint8_t)((*(uint64_u *)(v7 + (v12 << 3)) & v11) == 0);
            }
            if (v5 != 1) {
                v38 = 0;
                v39 = 0;
                do {
                    v40 = v7 + (v38 << 3);
                    v41 = *(uint64_u *)v40;
                    v42 = v40 + 8;
                    v43 = *(uint64_u *)v42;
                    *(uint64_u *)v40 = (v41 << 1) | v39;
                    *(uint64_u *)v42 = (uint64_t)((((uint128_t)v43 << 64) | v41) >> 63);
                    v39 = v43 >> 63;
                    v38 = v38 + 2;
                } while (v5 - v19 != v38);
            } else {
                v38 = 0;
                v39 = 0;
            }
            if (v19 != 0) {
                v44 = v7 + (v38 << 3);
                *(uint64_u *)v44 = v39 + (*(uint64_u *)v44 << 1);
            }
            if ((uint8_t)v36 == 0 && !v6) {
                v36 = this->f0x88_64;
                if (v4 < 256 || ((uint64_t)v7 < v36 + v32 && v36 < v33)) {
                    v45 = 0;
                } else {
                    if (v15 == 4) {
                        if (v24 == 0) goto L_b38;
                        v46 = 0;
                    } else {
                        v46 = 0;
                        v47 = v25;
                        do {
                            v48 = v46 << 3;
                            v49 = (void *)(v36 + v48);
                            v50 = v7 + v48;
                            v51 = v50 + 16;
                            v52 = *(uint128_u *)v51 ^ *(uint128_u *)(v49 + 16);
                            v53 = v50 + 32;
                            v54 = *(uint128_u *)v53;
                            v55 = v50 + 48;
                            v56 = *(uint128_u *)v55;
                            *(uint128_u *)v50 = *(uint128_u *)v50 ^ *(uint128_u *)v49;
                            *(uint128_u *)v51 = v52;
                            v57 = *(uint128_u *)(v49 + 48) ^ v56;
                            *(uint128_u *)v53 = *(uint128_u *)(v49 + 32) ^ v54;
                            *(uint128_u *)v55 = v57;
                            v46 = v46 + 8;
                            v47 = v47 + 2;
                        } while (v47 != 0);
                        if (v24 == 0) goto L_b38;
                    }
                    v58 = v46 << 3;
                    v59 = (void *)(v36 + v58);
                    v60 = v7 + v58;
                    v61 = v60 + 16;
                    v62 = *(uint128_u *)v61 ^ *(uint128_u *)(v59 + 16);
                    *(uint128_u *)v60 = *(uint128_u *)v60 ^ *(uint128_u *)v59;
                    *(uint128_u *)v61 = v62;
                L_b38:
                    if (v5 == v27) goto L_b40;
                    v45 = v27;
                }
                if (v26 == 0) {
                    v63 = v45;
                } else {
                    v63 = v45;
                    v64 = v28;
                    do {
                        v65 = v63 << 3;
                        v66 = v7 + v65;
                        *(uint64_u *)v66 = *(uint64_u *)v66 ^ *(uint64_u *)(v36 + v65);
                        v63 = v63 + 1;
                        v64 = v64 + 1;
                    } while (v64 != 0);
                }
                if (v34 - v45 >= 3) {
                    v67 = v63 << 3;
                    v68 = 0;
                    do {
                        v69 = v68 << 3;
                        v70 = v36 + v67 + 24 + v69;
                        v71 = (uint64_t)v35 + v67 + v69;
                        v72 = (void *)(v71 - 24);
                        *(uint64_u *)v72 = *(uint64_u *)v72 ^ *(uint64_u *)(v70 - 24);
                        v73 = (void *)(v71 - 16);
                        *(uint64_u *)v73 = *(uint64_u *)v73 ^ *(uint64_u *)(v70 - 16);
                        v74 = (void *)(v71 - 8);
                        *(uint64_u *)v74 = *(uint64_u *)v74 ^ *(uint64_u *)(v70 - 8);
                        *(uint64_u *)v71 = *(uint64_u *)v71 ^ *(uint64_u *)v70;
                        v68 = v68 + 4;
                    } while (v5 - v63 != v68);
                }
            }
        L_b40:
            v75 = v37;
            v76 = v75 >> 6;
            if (v76 >= a3->f0x10_64 || !((*(uint64_u *)(v31 + (v76 << 3)) >> (v75 & 0x3f)) & 1) || v3 == 0) goto continue_b57;
            if (((v3 < 4) | ((v13 < (uint64_t)v7 + v14) & ((uint64_t)v7 < v13 + v14))) == 0) {
                if (v18 == 0) {
                    if (v23 == 0) goto L_b50;
                    v77 = 0;
                } else {
                    v77 = 0;
                    v78 = v29;
                    do {
                        v79 = v77 << 3;
                        v80 = (void *)(v13 + v79);
                        v81 = v7 + v79;
                        v82 = v81 + 16;
                        v83 = *(uint128_u *)v82 ^ *(uint128_u *)(v80 + 16);
                        v84 = v81 + 32;
                        v85 = *(uint128_u *)v84;
                        v86 = v81 + 48;
                        v87 = *(uint128_u *)v86;
                        *(uint128_u *)v81 = *(uint128_u *)v81 ^ *(uint128_u *)v80;
                        *(uint128_u *)v82 = v83;
                        v88 = *(uint128_u *)(v80 + 48) ^ v87;
                        *(uint128_u *)v84 = *(uint128_u *)(v80 + 32) ^ v85;
                        *(uint128_u *)v86 = v88;
                        v77 = v77 + 8;
                        v78 = v78 + 2;
                    } while (v78 != 0);
                    if (v23 == 0) goto L_b50;
                }
                v89 = v77 << 3;
                v90 = (void *)(v13 + v89);
                v91 = v7 + v89;
                v92 = v91 + 16;
                v93 = *(uint128_u *)v92 ^ *(uint128_u *)(v90 + 16);
                *(uint128_u *)v91 = *(uint128_u *)v91 ^ *(uint128_u *)v90;
                *(uint128_u *)v92 = v93;
            L_b50:
                if (v3 == v22) goto continue_b57;
                v94 = v22;
            } else {
                v94 = 0;
            }
            if (v21 == 0) {
                v95 = v94;
            } else {
                v95 = v94;
                v96 = v30;
                do {
                    v97 = v95 << 3;
                    v98 = v7 + v97;
                    *(uint64_u *)v98 = *(uint64_u *)v98 ^ *(uint64_u *)(v13 + v97);
                    v95 = v95 + 1;
                    v96 = v96 + 1;
                } while (v96 != 0);
            }
            if (v20 - v94 < 3) goto continue_b57;
            v99 = v95 + 1;
            do {
                v100 = v99 << 3;
                v101 = (void *)(v13 + v100);
                v102 = v7 + v100;
                v103 = v102 - 8;
                *(uint64_u *)v103 = *(uint64_u *)v103 ^ *(uint64_u *)(v101 - 8);
                *(uint64_u *)v102 = *(uint64_u *)v102 ^ *(uint64_u *)v101;
                v104 = v102 + 8;
                *(uint64_u *)v104 = *(uint64_u *)v104 ^ *(uint64_u *)(v101 + 8);
                v105 = v102 + 16;
                *(uint64_u *)v105 = *(uint64_u *)v105 ^ *(uint64_u *)(v101 + 16);
                v99 = v99 + 4;
            } while (v3 + 1 != v99);
        continue_b57:
            v106 = v37 - 1;
            v37 = v106;
        } while ((int32_t)v37 > -1);
    }
    v107 = v9 & 0x3f;
    if (v107 != 0) {
        v108 = (uint64_t)v7 + (v5 << 3) - 8;
        *(uint64_u *)v108 = *(uint64_u *)v108 & (shl64(1, (uint8_t)v107) - 1);
    }
    v109 = (void *)this->f0xb8_64;
    if (v109 != v7) {
        v110 = this->f0xb0_64 << 3;
        if (v110 != 0) {
            if (v109 == NULL) {
                *(uint32_u *)_errno(v109, v7, v110) /* likely */ = 22;
                _invalid_parameter_noinfo() /* likely */;
            } else if (v7 == NULL) {
                memset(v109, 0, v110) /* likely */;
                *(uint32_u *)_errno() /* likely */ = 22;
                _invalid_parameter_noinfo() /* likely */;
            } else {
                memcpy(v109, v7, v110) /* likely */;
            }
        }
    }
    if (v6) {
        free(v7) /* likely */;
        return (void *)this + 160;
    }
    v111 = v7 + (v5 << 3);
    v112 = v5 & 7;
    if (v112 == 0) {
        v113 = v5;
    } else {
        v114 = 0;
        do {
            v111 = v111 - 8;
            *(uint64_u *)v111 = 0;
            v114 = v114 + 1;
        } while (v112 != v114);
        v113 = v5 - v114;
    }
    if (v5 - 1 >= 7) {
        v115 = 0;
        do {
            v116 = v111 + (v115 << 3);
            *(uint64_u *)(v116 - 8) = 0;
            *(uint64_u *)(v116 - 16) = 0;
            *(uint64_u *)(v116 - 24) = 0;
            *(uint64_u *)(v116 - 32) = 0;
            *(uint64_u *)(v116 - 40) = 0;
            *(uint64_u *)(v116 - 48) = 0;
            *(uint64_u *)(v116 - 56) = 0;
            *(uint64_u *)(v116 - 64) = 0;
            v115 = v115 - 8;
        } while (-v113 != v115);
    }
    free(v7) /* likely */;
    return (void *)this + 160;
}
