/* sub_14111ee00 @ 0x14111ee00
 * 2790 bytes, 131 blocks, 796 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111ee5c memset (import)
 *   0x14111ee84 powf (import)
 *   0x14111ef1d memset (import)
 * tail calls:
 *   memcpy
 * structure: 72 ifs, 2 switches, 36 loops, 16 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * class: class_141f424e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14111ee00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f424e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x3c_32 */

struct s_14111ee00_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ee00_2) == 20, "");

struct s_14111ee00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ee00_1) == 18, "");

struct s_14111ee00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ee00_32) == 20, "");

// 0x14111ee00 sub_14111ee00 (2790 bytes)
// likely: that there is no result (heuristic)
void sub_14111ee00(struct class_141f424e8 *this, struct s_14111ee00_1 *a2, struct s_14111ee00_2 *a3)
{
    uint16_t v1, v131;
    uint32_t v2, v3, v4, v9, v14, v15, v16, v85, v126;
    void *v5, *v6, *v11, *v13, *v17, *v18, *v21, *v22, *v25, *v26, *v27, *v28, *v32, *v33, *v34, *v35,
        *v37, *v38, *v41, *v42, *v47, *v48, *v49, *v50, *v53, *v54, *v55, *v56, *v58, *v59, *v62, *v63,
        *v66, *v67, *v68, *v69, *v74, *v75, *v76, *v77, *v80, *v81, *v82, *v83, *v86, *v87, *v90, *v91,
        *v93, *v94, *v97, *v98, *v99, *v100, *v103, *v104, *v107, *v108, *v109, *v110, *v112, *v113, *v116,
        *v117, *v121, *v122, *v123, *v124, *v127, *v128, *v133;
    uint8_t v7;
    uint128_t v8, v10, v29, v43, v44, v70, v71, v118;
    uint64_t v12, v20, v23, v24, v30, v31, v36, v40, v45, v46, v51, v52, v57, v61, v64, v65, v72, v73,
        v78, v79, v84, v89, v92, v95, v96, v102, v105, v106, v111, v115, v119, v120, v125, v130, v132,
        v134;
    bool v19, v39, v60, v88, v101, v114, v129;

    v1 = a3->f0x12_16;
    v2 = *(uint32_u *)(this->f0x8_64 + 16);
    if (v2 == 0) {
        memcpy(a2->f0x0_64, a3->f0x0_64, (v1 * this->f0x3c_32) << 2) /* likely */; return;
    }
    v3 = a3->f0x8_32;
    v4 = this->f0x3c_32;
    if (v4 == (uint8_t)v3) {
        memcpy(a2->f0x0_64, a3->f0x0_64, (v1 * this->f0x3c_32) << 2) /* likely */; return;
    }
    v5 = (void *)a2->f0x0_64;
    if (v2 == 2) {
        v6 = (void *)a3->f0x0_64;
        memset(v5, 0, (uint64_t)v1 << 2) /* likely */;
        v7 = a3->f0x8_32;
        if (v7 < 2) {
            if (v7 == 0) {
                return;
            }
            v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v9 = 0;
        } else {
            v10 = powf(0.70710677f, (float)(int64_t)(uint64_t)v7 * 0.5f) /* likely */;
            v8 = v_shuffle32x4(v10, v10, 0, 0, 4, 4);
            v9 = 0;
        }
        for (;;) {
            if (v1 == 0) goto continue_b10;
            v11 = v5;
            v12 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
            for (;;) {
                v13 = v6 + 16;
                *(uint128_u *)v11 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v6, v8), *(uint128_u *)v11);
                if (v12 != 1) {
                    v6 = v13;
                    v11 = v11 + 16;
                    v12 = v12 - 1;
                } else {
                    v6 = v13;
                    break;
                }
            }
        continue_b10:
            v14 = v9 + 1;
            if (v14 >= a3->f0x8_8) {
                return;
            }
            v9 = v14;
        }
    }
    v15 = (v3 >> 12) & 0x63f;
    memset(v5, 0, (v4 * v1) << 2) /* likely */;
    if (v15 > 1539) {
        v16 = v15 - 1543;
        if (v16 > 56) goto L_b118;
        switch ((uint64_t)v16) {
        case 0: case 8:
            v17 = (void *)a2->f0x0_64;
            v18 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 3));
            v19 = v1 == 0;
            if (!v19) {
                v20 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
                do {
                    *(uint128_u *)v17 = v_fadd32x4(v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), *(uint128_u *)v18), *(uint128_u *)v17);
                    v18 = v18 + 16;
                    v17 = v17 + 16;
                    v20 = v20 - 1;
                } while (v20 != 0);
            }
            v21 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            v22 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 3));
            if (!v19) {
                v23 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
                v24 = v23;
                do {
                    *(uint128_u *)v21 = v_fadd32x4(v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), *(uint128_u *)v22), *(uint128_u *)v21);
                    v22 = v22 + 16;
                    v21 = v21 + 16;
                    v24 = v24 - 1;
                } while (v24 != 0);
                v25 = (void *)a3->f0x0_64;
                v26 = (void *)a2->f0x0_64;
                do {
                    *(uint128_u *)v26 = v_fadd32x4(*(uint128_u *)v25, *(uint128_u *)v26);
                    v25 = v25 + 16;
                    v26 = v26 + 16;
                    v23 = v23 - 1;
                } while (v23 != 0);
            }
            v27 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            v28 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 2));
            if (v19) {
                v29 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            } else {
                v30 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
                v31 = v30;
                do {
                    *(uint128_u *)v27 = v_fadd32x4(*(uint128_u *)v28, *(uint128_u *)v27);
                    v28 = v28 + 16;
                    v27 = v27 + 16;
                    v31 = v31 - 1;
                } while (v31 != 0);
                v32 = (void *)(a3->f0x0_64 + (uint64_t)a3->f0x10_16 * 12);
                v33 = (void *)a2->f0x0_64;
                do {
                    *(uint128_u *)v33 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v32, u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)v33);
                    v32 = v32 + 16;
                    v33 = v33 + 16;
                    v30 = v30 - 1;
                } while (v30 != 0);
                v29 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            }
            v34 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            v35 = (void *)(((uint64_t)a3->f0x10_16 << 4) + a3->f0x0_64);
            if (v19) goto L_b118;
            v36 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
            do {
                *(uint128_u *)v34 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v35, v29), *(uint128_u *)v34);
                v35 = v35 + 16;
                v34 = v34 + 16;
                v36 = v36 - 1;
            } while (v36 != 0);
            goto L_b118;
        case 1: case 2: case 3: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 46: case 47: case 49: case 50: case 51: case 53: case 54: case 55:
            goto L_b118;
        case 4:
            break;
        case 44: case 52:
            v37 = (void *)a2->f0x0_64;
            v38 = (void *)a3->f0x0_64;
            v39 = v1 == 0;
            if (!v39) {
                v40 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
                do {
                    *(uint128_u *)v37 = v_fadd32x4(*(uint128_u *)v38, *(uint128_u *)v37);
                    v38 = v38 + 16;
                    v37 = v37 + 16;
                    v40 = v40 - 1;
                } while (v40 != 0);
            }
            v41 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            v42 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 2));
            if (v39) {
                v43 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v44 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            } else {
                v45 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
                v46 = v45;
                do {
                    *(uint128_u *)v41 = v_fadd32x4(*(uint128_u *)v42, *(uint128_u *)v41);
                    v42 = v42 + 16;
                    v41 = v41 + 16;
                    v46 = v46 - 1;
                } while (v46 != 0);
                v47 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 3));
                v48 = (void *)a2->f0x0_64;
                do {
                    *(uint128_u *)v48 = v_fadd32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v47), *(uint128_u *)v48);
                    v47 = v47 + 16;
                    v48 = v48 + 16;
                    v45 = v45 - 1;
                } while (v45 != 0);
                v43 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v44 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            }
            v49 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            v50 = (void *)(a3->f0x0_64 + (uint64_t)a3->f0x10_16 * 12);
            if (!v39) {
                v51 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
                v52 = v51;
                do {
                    *(uint128_u *)v49 = v_fadd32x4(v_fmul32x4(v43, *(uint128_u *)v50), *(uint128_u *)v49);
                    v50 = v50 + 16;
                    v49 = v49 + 16;
                    v52 = v52 - 1;
                } while (v52 != 0);
                v53 = (void *)(((uint64_t)a3->f0x10_16 << 4) + a3->f0x0_64);
                v54 = (void *)a2->f0x0_64;
                do {
                    *(uint128_u *)v54 = v_fadd32x4(v_fmul32x4(v44, *(uint128_u *)v53), *(uint128_u *)v54);
                    v53 = v53 + 16;
                    v54 = v54 + 16;
                    v51 = v51 - 1;
                } while (v51 != 0);
            }
            v55 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            v56 = (void *)(a3->f0x0_64 + (uint64_t)a3->f0x10_16 * 20);
            if (v39) goto L_b118;
            v57 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
            do {
                *(uint128_u *)v55 = v_fadd32x4(v_fmul32x4(v43, *(uint128_u *)v56), *(uint128_u *)v55);
                v56 = v56 + 16;
                v55 = v55 + 16;
                v57 = v57 - 1;
            } while (v57 != 0);
            goto L_b118;
        case 48: case 56:
            v58 = (void *)a2->f0x0_64;
            v59 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 3));
            v60 = v1 == 0;
            if (!v60) {
                v61 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
                do {
                    *(uint128_u *)v58 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v59, u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3)), *(uint128_u *)v58);
                    v59 = v59 + 16;
                    v58 = v58 + 16;
                    v61 = v61 - 1;
                } while (v61 != 0);
            }
            v62 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            v63 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 3));
            if (!v60) {
                v64 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
                v65 = v64;
                do {
                    *(uint128_u *)v62 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v63, u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3)), *(uint128_u *)v62);
                    v63 = v63 + 16;
                    v62 = v62 + 16;
                    v65 = v65 - 1;
                } while (v65 != 0);
                v66 = (void *)a3->f0x0_64;
                v67 = (void *)a2->f0x0_64;
                do {
                    *(uint128_u *)v67 = v_fadd32x4(*(uint128_u *)v66, *(uint128_u *)v67);
                    v66 = v66 + 16;
                    v67 = v67 + 16;
                    v64 = v64 - 1;
                } while (v64 != 0);
            }
            v68 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            v69 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 2));
            if (v60) {
                v70 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v71 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            } else {
                v72 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
                v73 = v72;
                do {
                    *(uint128_u *)v68 = v_fadd32x4(*(uint128_u *)v69, *(uint128_u *)v68);
                    v69 = v69 + 16;
                    v68 = v68 + 16;
                    v73 = v73 - 1;
                } while (v73 != 0);
                v74 = (void *)(a3->f0x0_64 + (uint64_t)a3->f0x10_16 * 12);
                v75 = (void *)a2->f0x0_64;
                do {
                    *(uint128_u *)v75 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v74, u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)v75);
                    v74 = v74 + 16;
                    v75 = v75 + 16;
                    v72 = v72 - 1;
                } while (v72 != 0);
                v70 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v71 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            }
            v76 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            v77 = (void *)(((uint64_t)a3->f0x10_16 << 4) + a3->f0x0_64);
            if (!v60) {
                v78 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
                v79 = v78;
                do {
                    *(uint128_u *)v76 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v77, v70), *(uint128_u *)v76);
                    v77 = v77 + 16;
                    v76 = v76 + 16;
                    v79 = v79 - 1;
                } while (v79 != 0);
                v80 = (void *)(a3->f0x0_64 + (uint64_t)a3->f0x10_16 * 20);
                v81 = (void *)a2->f0x0_64;
                do {
                    *(uint128_u *)v81 = v_fadd32x4(v_fmul32x4(v71, *(uint128_u *)v80), *(uint128_u *)v81);
                    v80 = v80 + 16;
                    v81 = v81 + 16;
                    v78 = v78 - 1;
                } while (v78 != 0);
            }
            v82 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            v83 = (void *)(a3->f0x0_64 + (uint64_t)a3->f0x10_16 * 24);
            if (v60) goto L_b118;
            v84 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
            do {
                *(uint128_u *)v82 = v_fadd32x4(v_fmul32x4(v70, *(uint128_u *)v83), *(uint128_u *)v82);
                v83 = v83 + 16;
                v82 = v82 + 16;
                v84 = v84 - 1;
            } while (v84 != 0);
            goto L_b118;
        default:
            __unreachable();
        }
    } else if (v15 != 1539) {
        v85 = v15 - 3;
        if (v85 > 12) goto L_b118;
        switch ((uint64_t)v85) {
        case 0: case 8:
            v86 = (void *)a2->f0x0_64;
            v87 = (void *)a3->f0x0_64;
            v88 = v1 == 0;
            if (!v88) {
                v89 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
                do {
                    *(uint128_u *)v86 = v_fadd32x4(*(uint128_u *)v87, *(uint128_u *)v86);
                    v87 = v87 + 16;
                    v86 = v86 + 16;
                    v89 = v89 - 1;
                } while (v89 != 0);
            }
            v90 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            v91 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 2));
            if (v88) goto L_b118;
            v92 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
            do {
                *(uint128_u *)v90 = v_fadd32x4(*(uint128_u *)v91, *(uint128_u *)v90);
                v91 = v91 + 16;
                v90 = v90 + 16;
                v92 = v92 - 1;
            } while (v92 != 0);
            goto L_b118;
        case 1: case 9:
            v93 = (void *)a2->f0x0_64;
            v94 = (void *)a3->f0x0_64;
            if (v1 == 0) goto L_b118;
            v95 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
            v96 = v95;
            do {
                *(uint128_u *)v93 = v_fadd32x4(v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), *(uint128_u *)v94), *(uint128_u *)v93);
                v94 = v94 + 16;
                v93 = v93 + 16;
                v96 = v96 - 1;
            } while (v96 != 0);
            v97 = (void *)a3->f0x0_64;
            v98 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            do {
                *(uint128_u *)v98 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v97, u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3)), *(uint128_u *)v98);
                v97 = v97 + 16;
                v98 = v98 + 16;
                v95 = v95 - 1;
            } while (v95 != 0);
            goto L_b118;
        case 2: case 3: case 5: case 6: case 7: case 10: case 11:
            goto L_b118;
        case 4: case 12:
            v99 = (void *)a2->f0x0_64;
            v100 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 3));
            v101 = v1 == 0;
            if (!v101) {
                v102 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
                do {
                    *(uint128_u *)v99 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v100, u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3)), *(uint128_u *)v99);
                    v100 = v100 + 16;
                    v99 = v99 + 16;
                    v102 = v102 - 1;
                } while (v102 != 0);
            }
            v103 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            v104 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 3));
            if (!v101) {
                v105 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
                v106 = v105;
                do {
                    *(uint128_u *)v103 = v_fadd32x4(v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), *(uint128_u *)v104), *(uint128_u *)v103);
                    v104 = v104 + 16;
                    v103 = v103 + 16;
                    v106 = v106 - 1;
                } while (v106 != 0);
                v107 = (void *)a3->f0x0_64;
                v108 = (void *)a2->f0x0_64;
                do {
                    *(uint128_u *)v108 = v_fadd32x4(*(uint128_u *)v107, *(uint128_u *)v108);
                    v107 = v107 + 16;
                    v108 = v108 + 16;
                    v105 = v105 - 1;
                } while (v105 != 0);
            }
            v109 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
            v110 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 2));
            if (v101) goto L_b118;
            v111 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
            do {
                *(uint128_u *)v109 = v_fadd32x4(*(uint128_u *)v110, *(uint128_u *)v109);
                v110 = v110 + 16;
                v109 = v109 + 16;
                v111 = v111 - 1;
            } while (v111 != 0);
            goto L_b118;
        default:
            __unreachable();
        }
    }
    v112 = (void *)a2->f0x0_64;
    v113 = (void *)a3->f0x0_64;
    v114 = v1 == 0;
    if (!v114) {
        v115 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
        do {
            *(uint128_u *)v112 = v_fadd32x4(*(uint128_u *)v113, *(uint128_u *)v112);
            v113 = v113 + 16;
            v112 = v112 + 16;
            v115 = v115 - 1;
        } while (v115 != 0);
    }
    v116 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
    v117 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 2));
    if (v114) {
        v118 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    } else {
        v119 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
        v120 = v119;
        do {
            *(uint128_u *)v116 = v_fadd32x4(*(uint128_u *)v116, *(uint128_u *)v117);
            v116 = v116 + 16;
            v117 = v117 + 16;
            v120 = v120 - 1;
        } while (v120 != 0);
        v121 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 3));
        v122 = (void *)a2->f0x0_64;
        do {
            *(uint128_u *)v122 = v_fadd32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v121), *(uint128_u *)v122);
            v121 = v121 + 16;
            v122 = v122 + 16;
            v119 = v119 - 1;
        } while (v119 != 0);
        v118 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    }
    v123 = (void *)(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2));
    v124 = (void *)(a3->f0x0_64 + (uint64_t)a3->f0x10_16 * 12);
    if (!v114) {
        v125 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
        do {
            *(uint128_u *)v123 = v_fadd32x4(v_fmul32x4(v118, *(uint128_u *)v124), *(uint128_u *)v123);
            v124 = v124 + 16;
            v123 = v123 + 16;
            v125 = v125 - 1;
        } while (v125 != 0);
    }
L_b118:
    v126 = a3->f0x8_32;
    if ((v126 & 0x8000) == 0) {
        return;
    }
    v127 = (void *)a2->f0x0_64;
    v128 = (void *)(a3->f0x0_64 + ((((uint32_t)(uint8_t)v126 - 1) * (uint64_t)a3->f0x10_16) << 2));
    v129 = v1 == 0;
    if (!v129) {
        v130 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
        do {
            *(uint128_u *)v127 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v128, u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3)), *(uint128_u *)v127);
            v128 = v128 + 16;
            v127 = v127 + 16;
            v130 = v130 - 1;
        } while (v130 != 0);
        v127 = (void *)a2->f0x0_64;
    }
    v131 = a3->f0x8_32;
    if ((v131 >> 15) & 1) {
        v132 = a3->f0x0_64 + ((((uint32_t)(uint8_t)v131 - 1) * (uint64_t)a3->f0x10_16) << 2);
    } else {
        v132 = 0;
    }
    v133 = v127 + ((uint64_t)a2->f0x10_16 << 2);
    if (!v129) {
        v134 = ((uint32_t)((uint64_t)v1 - 1) >> 2) + 1;
        do {
            *(uint128_u *)v133 = v_fadd32x4(v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), *(uint128_u *)v132), *(uint128_u *)v133);
            v132 = v132 + 16;
            v133 = v133 + 16;
            v134 = v134 - 1;
        } while (v134 != 0);
    }
    return;
}
