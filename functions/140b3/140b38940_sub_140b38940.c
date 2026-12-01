/* sub_140b38940 @ 0x140b38940
 * 2579 bytes, 51 blocks, 568 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140b0ec40
 * structure: 28 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140b38940(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b38940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
    uint8_t _pad_0x2cc[12];
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    uint8_t _pad_0x2dc[12];
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
    uint8_t _pad_0x2ec[12];
    union { uint32_t f0x2f8_32; float f0x2f8_f32; };
    uint8_t _pad_0x2fc[196];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38940_32) == 972, "");

struct s_140b38940_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b38940_33) == 60, "");

// 0x140b38940 sub_140b38940 (2579 bytes)
// likely: that there is no result (heuristic)
void sub_140b38940(uint64_t a1, int32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v3, *v4, *v11, *v14, *v18, *v20, *v22, *v24, *v26, *v30, *v35, *v39, *v41, *v43, *v44,
        *v47, *v53, *v81, *v91, *v108, *v122, *v128;
    uint32_t v2, v13, v19, v25, v34, v40, v46, v105, v120;
    struct s_140b38940_33 *v5;
    struct s_140b38940_32 *v6;
    uint64_t v7, v9, v12, v16, v17, v21, v23, v28, v31, v33, v37, v38, v42, v45, v49, v51, v54, v56, v57,
        v62, v63, v64, v69, v70, v74, v75, v80, v83, v84, v89, v92, v104, v106, v109, v110, v113, v114,
        v116, v118, v121, v123, v126, v129;
    int32_t v8, v10, v15, v27, v29, v32, v36, v48, v50, v52, v79, v87, v90, v101, v107, v112, v125, v127,
        v134;
    float v55, v58, v59, v60, v61, v65, v66, v67, v68, v71, v72, v73, v76, v77, v78, v82, v85, v86, v88,
        v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v111, v115, v117, v119, v124, v130, v131,
        v132, v133;

    v1 = (void *)a5;
    v2 = a6;
    v3 = (void *)a7;
    v4 = (void *)a10;
    v5 = (struct s_140b38940_33 *)a9;
    v6 = (struct s_140b38940_32 *)a8;
    if (a2 != 1) {
        if (a2 != 2) {
            if (a2 != 3) {
                if (a2 != 4) {
                    sub_140b0ec40(v4, (uint32_t)a4); return;
                }
                if ((int32_t)a4 < a2) {
                    if ((int32_t)a4 < 1) {
                        sub_140b0ec40(v4, (uint32_t)a4); return;
                    }
                    v7 = 0;
                    v8 = 0;
                } else {
                    v9 = 0;
                    v10 = 0;
                    v11 = v4 + 8;
                    v7 = 0;
                    v12 = 2;
                    do {
                        v13 = *(uint16_u *)(*(uint64_u *)v3 + v9);
                        v14 = *(ptr_u *)v1;
                        *(uint32_u *)(v11 - 8) = v10;
                        v15 = v10 + 4;
                        *(float_u *)(v11 - 4) = 1.0f - *(float_u *)(v14 + (int32_t)(v13 * v2) + 12);
                        v16 = v7 << 1;
                        v17 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v16 + 2) * v2);
                        v18 = *(ptr_u *)v1;
                        *(uint32_u *)v11 = v12 - 1;
                        *(float_u *)(v11 + 4) = 1.0f - *(float_u *)(v18 + v17 + 12);
                        v19 = *(uint16_u *)(*(uint64_u *)v3 + v16 + 4);
                        v20 = *(ptr_u *)v1;
                        *(uint32_u *)(v11 + 8) = v12;
                        *(float_u *)(v11 + 12) = 1.0f - *(float_u *)(v20 + (int32_t)(v19 * v2) + 12);
                        v7 = v7 + 4;
                        v21 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v16 + 6) * v2);
                        v22 = *(ptr_u *)v1;
                        *(uint32_u *)(v11 + 16) = v12 + 1;
                        *(float_u *)(v11 + 20) = 1.0f - *(float_u *)(v22 + v21 + 12);
                        v9 = v9 + 8;
                        v10 = v15;
                        v11 = v11 + 32;
                        v12 = (uint32_t)v12 + 4;
                    } while (v10 < (int32_t)(a4 - 3));
                    if (v15 >= (int32_t)a4) {
                        sub_140b0ec40(v4, (uint32_t)a4); return;
                    }
                    v8 = v15;
                }
                v23 = v7 << 1;
                v24 = v4 + (v7 << 3);
                do {
                    v25 = *(uint16_u *)(*(uint64_u *)v3 + v23);
                    v26 = *(ptr_u *)v1;
                    *(uint32_u *)v24 = v8;
                    v27 = v8 + 1;
                    *(float_u *)(v24 + 4) = 1.0f - *(float_u *)(v26 + (int32_t)(v25 * v2) + 12);
                    v23 = v23 + 2;
                    v8 = v27;
                    v24 = v24 + 8;
                } while (v8 < (int32_t)a4);
            } else {
                if ((int32_t)a4 < 4) {
                    if ((int32_t)a4 < 1) {
                        sub_140b0ec40(v4, (uint32_t)a4); return;
                    }
                    v28 = 0;
                    v29 = 0;
                } else {
                    v30 = v4 + 8;
                    v31 = 0;
                    v32 = 0;
                    v28 = 0;
                    v33 = 2;
                    do {
                        v31 = v31 + 8;
                        v34 = *(uint16_u *)(*(uint64_u *)v3 + v31 - 8);
                        v35 = *(ptr_u *)v1;
                        *(uint32_u *)(v30 - 8) = v32;
                        v36 = v32 + 4;
                        *(uint32_u *)(v30 - 4) = *(uint32_u *)(v35 + (int32_t)(v34 * v2) + 12);
                        v37 = v28 << 1;
                        v38 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v37 + 2) * v2);
                        v39 = *(ptr_u *)v1;
                        *(uint32_u *)v30 = v33 - 1;
                        *(uint32_u *)(v30 + 4) = *(uint32_u *)(v39 + v38 + 12);
                        v40 = *(uint16_u *)(*(uint64_u *)v3 + v37 + 4);
                        v41 = *(ptr_u *)v1;
                        *(uint32_u *)(v30 + 8) = v33;
                        *(uint32_u *)(v30 + 12) = *(uint32_u *)(v41 + (int32_t)(v40 * v2) + 12);
                        v28 = v28 + 4;
                        v42 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v37 + 6) * v2);
                        v43 = *(ptr_u *)v1;
                        *(uint32_u *)(v30 + 16) = v33 + 1;
                        *(uint32_u *)(v30 + 20) = *(uint32_u *)(v43 + v42 + 12);
                        v30 = v30 + 32;
                        v32 = v36;
                        v33 = (uint32_t)v33 + 4;
                    } while (v32 < (int32_t)(a4 - 3));
                    if (v36 >= (int32_t)a4) {
                        sub_140b0ec40(v4, (uint32_t)a4); return;
                    }
                    v29 = v36;
                }
                v44 = v4 + (v28 << 3);
                v45 = v28 << 1;
                do {
                    v45 = v45 + 2;
                    v46 = *(uint16_u *)(*(uint64_u *)v3 + v45 - 2);
                    v47 = *(ptr_u *)v1;
                    *(uint32_u *)v44 = v29;
                    v48 = v29 + 1;
                    *(uint32_u *)(v44 + 4) = *(uint32_u *)(v47 + (int32_t)(v46 * v2) + 12);
                    v44 = v44 + 8;
                    v29 = v48;
                } while (v29 < (int32_t)a4);
            }
        } else {
            if ((int32_t)a4 < 1) {
                sub_140b0ec40(v4, (uint32_t)a4); return;
            }
            if (a3 == 0) {
                if ((int32_t)a4 < 4) {
                    v49 = 0;
                    v50 = 0;
                } else {
                    v51 = 0;
                    v52 = 0;
                    v53 = v4 + 8;
                    v49 = 0;
                    v54 = 2;
                    do {
                        v55 = v6->f0x3c4_f32;
                        v56 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v51) * v2) + *(uint64_u *)v1;
                        v57 = *(uint64_u *)(v56 + 16);
                        v58 = v6->f0x3c0_f32 - as_f32((uint32_t)v57);
                        v59 = v6->f0x3c8_f32 - *(float_u *)(v56 + 24);
                        *(uint32_u *)(v53 - 8) = v52;
                        v60 = v55 - as_f32((uint32_t)(v57 >> 32));
                        *(float_u *)(v53 - 4) = v60 * v60 + v58 * v58 + v59 * v59;
                        v61 = v6->f0x3c4_f32;
                        v62 = v49 << 1;
                        v63 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v62 + 2) * v2) + *(uint64_u *)v1;
                        v64 = *(uint64_u *)(v63 + 16);
                        v65 = v6->f0x3c0_f32 - as_f32((uint32_t)v64);
                        v66 = v6->f0x3c8_f32 - *(float_u *)(v63 + 24);
                        *(uint32_u *)v53 = v54 - 1;
                        v67 = v61 - as_f32((uint32_t)(v64 >> 32));
                        *(float_u *)(v53 + 4) = v67 * v67 + v65 * v65 + v66 * v66;
                        v68 = v6->f0x3c4_f32;
                        v69 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v62 + 4) * v2) + *(uint64_u *)v1;
                        v70 = *(uint64_u *)(v69 + 16);
                        v71 = v6->f0x3c0_f32 - as_f32((uint32_t)v70);
                        v72 = v6->f0x3c8_f32 - *(float_u *)(v69 + 24);
                        *(uint32_u *)(v53 + 8) = v54;
                        v73 = v68 - as_f32((uint32_t)(v70 >> 32));
                        *(float_u *)(v53 + 12) = v73 * v73 + v71 * v71 + v72 * v72;
                        v74 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v62 + 6) * v2) + *(uint64_u *)v1;
                        v75 = *(uint64_u *)(v74 + 16);
                        v76 = v6->f0x3c0_f32 - as_f32((uint32_t)v75);
                        v77 = v6->f0x3c8_f32 - *(float_u *)(v74 + 24);
                        v78 = v6->f0x3c4_f32 - as_f32((uint32_t)(v75 >> 32));
                        *(uint32_u *)(v53 + 16) = v54 + 1;
                        v49 = v49 + 4;
                        v79 = v52 + 4;
                        *(float_u *)(v53 + 20) = v78 * v78 + v76 * v76 + v77 * v77;
                        v51 = v51 + 8;
                        v52 = v79;
                        v53 = v53 + 32;
                        v54 = (uint32_t)v54 + 4;
                    } while (v52 < (int32_t)(a4 - 3));
                    if (v79 >= (int32_t)a4) {
                        sub_140b0ec40(v4, (uint32_t)a4); return;
                    }
                    v50 = v79;
                }
                v80 = v49 << 1;
                v81 = v4 + (v49 << 3);
                do {
                    v82 = v6->f0x3c4_f32;
                    v83 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v80) * v2) + *(uint64_u *)v1;
                    v84 = *(uint64_u *)(v83 + 16);
                    v85 = v6->f0x3c0_f32 - as_f32((uint32_t)v84);
                    v86 = v6->f0x3c8_f32 - *(float_u *)(v83 + 24);
                    *(uint32_u *)v81 = v50;
                    v87 = v50 + 1;
                    v88 = v82 - as_f32((uint32_t)(v84 >> 32));
                    *(float_u *)(v81 + 4) = v88 * v88 + v85 * v85 + v86 * v86;
                    v80 = v80 + 2;
                    v50 = v87;
                    v81 = v81 + 8;
                } while (v50 < (int32_t)a4);
            } else {
                v89 = 0;
                v90 = 0;
                v91 = v4;
                do {
                    v92 = (int32_t)(*(uint16_u *)(v89 + *(uint64_u *)v3) * v2) + *(uint64_u *)v1;
                    v93 = *(float_u *)(v92 + 16);
                    v94 = *(float_u *)(v92 + 20);
                    v95 = *(float_u *)(v92 + 24);
                    v96 = v6->f0x3c8_f32;
                    v97 = v6->f0x3c4_f32;
                    v98 = v6->f0x3c0_f32 - (v93 * v5->f0x0_f32 + v94 * v5->f0x10_f32 + v95 * v5->f0x20_f32 + v5->f0x30_f32);
                    v99 = v94 * v5->f0x14_f32 + v93 * v5->f0x4_f32 + v95 * v5->f0x24_f32 + v5->f0x34_f32;
                    v100 = v94 * v5->f0x18_f32 + v93 * v5->f0x8_f32 + v95 * v5->f0x28_f32 + v5->f0x38_f32;
                    *(uint32_u *)v91 = v90;
                    v101 = v90 + 1;
                    v102 = v97 - v99;
                    v103 = v96 - v100;
                    *(float_u *)(v91 + 4) = v102 * v102 + v98 * v98 + v103 * v103;
                    v89 = v89 + 2;
                    v90 = v101;
                    v91 = v91 + 8;
                } while (v90 < (int32_t)a4);
            }
        }
    } else {
        if ((int32_t)a4 < 1) {
            sub_140b0ec40(v4, (uint32_t)a4); return;
        }
        if (a3 == 0) {
            if ((int32_t)a4 < 4) {
                v104 = 0;
                v105 = 0;
            } else {
                v106 = 0;
                v107 = 0;
                v108 = v4 + 8;
                v104 = 0;
                v109 = 2;
                do {
                    v110 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v106) * v2) + *(uint64_u *)v1;
                    v111 = *(float_u *)(v110 + 16) * v6->f0x2c8_f32 + *(float_u *)(v110 + 20) * v6->f0x2d8_f32 + *(float_u *)(v110 + 24) * v6->f0x2e8_f32 + v6->f0x2f8_f32;
                    *(uint32_u *)(v108 - 8) = v107;
                    v112 = v107 + 4;
                    *(float_u *)(v108 - 4) = v111;
                    v113 = v104 << 1;
                    v114 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v113 + 2) * v2) + *(uint64_u *)v1;
                    v115 = *(float_u *)(v114 + 20) * v6->f0x2d8_f32 + *(float_u *)(v114 + 16) * v6->f0x2c8_f32 + *(float_u *)(v114 + 24) * v6->f0x2e8_f32 + v6->f0x2f8_f32;
                    *(uint32_u *)v108 = v109 - 1;
                    *(float_u *)(v108 + 4) = v115;
                    v116 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v113 + 4) * v2) + *(uint64_u *)v1;
                    v117 = *(float_u *)(v116 + 20) * v6->f0x2d8_f32 + *(float_u *)(v116 + 16) * v6->f0x2c8_f32 + *(float_u *)(v116 + 24) * v6->f0x2e8_f32 + v6->f0x2f8_f32;
                    *(uint32_u *)(v108 + 8) = v109;
                    *(float_u *)(v108 + 12) = v117;
                    v104 = v104 + 4;
                    v118 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v113 + 6) * v2) + *(uint64_u *)v1;
                    v119 = *(float_u *)(v118 + 20) * v6->f0x2d8_f32 + *(float_u *)(v118 + 16) * v6->f0x2c8_f32 + *(float_u *)(v118 + 24) * v6->f0x2e8_f32 + v6->f0x2f8_f32;
                    *(uint32_u *)(v108 + 16) = v109 + 1;
                    *(float_u *)(v108 + 20) = v119;
                    v106 = v106 + 8;
                    v107 = v112;
                    v108 = v108 + 32;
                    v109 = (uint32_t)v109 + 4;
                } while (v107 < (int32_t)(a4 - 3));
                v120 = a4;
                if (v112 >= (int32_t)a4) {
                    a4 = v120;
                    sub_140b0ec40(v4, (uint32_t)a4); return;
                }
                v105 = v112;
                a4 = v120;
            }
            v121 = v104 << 1;
            v122 = v4 + (v104 << 3);
            for (;;) {
                v123 = (int32_t)(*(uint16_u *)(v121 + *(uint64_u *)v3) * v2) + *(uint64_u *)v1;
                v124 = *(float_u *)(v123 + 20) * v6->f0x2d8_f32 + *(float_u *)(v123 + 16) * v6->f0x2c8_f32 + *(float_u *)(v123 + 24) * v6->f0x2e8_f32 + v6->f0x2f8_f32;
                *(uint32_u *)v122 = v105;
                v125 = v105 + 1;
                *(float_u *)(v122 + 4) = v124;
                if (v125 >= (int32_t)a4) {
                    v120 = a4;
                    a4 = v120;
                    sub_140b0ec40(v4, (uint32_t)a4); return;
                }
                v121 = v121 + 2;
                v105 = v125;
                v122 = v122 + 8;
            }
        }
        v126 = 0;
        v127 = 0;
        v128 = v4;
        do {
            v129 = (int32_t)(*(uint16_u *)(*(uint64_u *)v3 + v126) * v2) + *(uint64_u *)v1;
            v130 = *(float_u *)(v129 + 16);
            v131 = *(float_u *)(v129 + 20);
            v132 = *(float_u *)(v129 + 24);
            v133 = (v131 * v5->f0x10_f32 + v130 * v5->f0x0_f32 + v132 * v5->f0x20_f32 + v5->f0x30_f32) * v6->f0x2c8_f32 + (v131 * v5->f0x14_f32 + v130 * v5->f0x4_f32 + v132 * v5->f0x24_f32 + v5->f0x34_f32) * v6->f0x2d8_f32 + (v131 * v5->f0x18_f32 + v130 * v5->f0x8_f32 + v132 * v5->f0x28_f32 + v5->f0x38_f32) * v6->f0x2e8_f32 + v6->f0x2f8_f32;
            *(uint32_u *)v128 = v127;
            v134 = v127 + 1;
            *(float_u *)(v128 + 4) = v133;
            v126 = v126 + 2;
            v127 = v134;
            v128 = v128 + 8;
        } while (v127 < (int32_t)a4);
    }
    sub_140b0ec40(v4, (uint32_t)a4); return;
}
