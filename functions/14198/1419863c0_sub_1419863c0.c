/* sub_1419863c0 @ 0x1419863c0
 * source (likely, from 2 reporter calls): ..\..\software\src\PxsFluidDynamics.cpp:191-333
 * 2977 bytes, 82 blocks, 674 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419868e7 sub_1417dc5f0
 *   0x141986976 sub_1419853d0
 *   0x141986997 sub_141986f80
 *   0x1419869f3 sub_1419853d0
 *   0x141986a3e sub_141987ba0
 *   0x141986d95 sub_1419853d0
 *   0x141986def sub_1419853d0
 *   0x141986e3c sub_141987ba0
 *   0x141986f43 sub_1417dc600
 * structure: 43 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x1420a68f0 "..\\..\\software\\src\\PxsFluidDynamics.cpp"
 * globals:
 *   0x1423ad480 g_1423ad480 addr
 *   0x1423ad484 g_1423ad484 addr
 * interface:
 *   signature: i64@rax sub_1419863c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419863c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1419863c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419863c0_3) == 10, "");

struct s_1419863c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419863c0_2) == 16, "");

struct s_1419863c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[8];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419863c0_0) == 68, "");

struct s_1419863c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint16_t f0x188_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419863c0_32) == 394, "");

// 0x1419863c0 sub_1419863c0 (2977 bytes)
// likely: the result (heuristic)
uint64_t sub_1419863c0(struct s_1419863c0_0 *a1, uint32_t a2, struct s_1419863c0_2 *a3, struct s_1419863c0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v13, *v17, *v18, *v19, *v21, *v25, *v27, *v28, *v33, *v35, *v36, *v40, *v43, *v47, *v48,
        *v51, *v52, *v56, *v60, *v63, *v65, *v78, *v80, *v84, *v86, *v87, *v89, *v90, *v92, *v108, *v110,
        *v113, *v115, *v118, *v119, *v122, *v127, *v129, *v135, *v148, *v150, *v154;
    struct s_1419863c0_32 *v2;
    uint16_t v3, v4, v5, v6, v14, v20, v37, v41, v53, v57, v120, v130, v133;
    uint32_t v7, v8, v9, v10, v11, v12, v22, v23, v24, v26, v29, v30, v31, v39, v42, v44, v46, v58, v59,
        v61, v62, v88, v91, v121, v125;
    uint64_t v15, v16, v32, v34, v45, v49, v50, v55, v64, v66, v85, v93, v123, v124, v126, v128, v132,
        v134, v136;
    bool v38, v54, v131;
    float v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v81, v82, v83, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v109, v111, v112, v114, v116, v117,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v149, v151, v152, v153;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (void *)a5;
    v2 = (struct s_1419863c0_32 *)a6;
    *(ptr_u *)shadow_3 = a4;
    v3 = a4->f0x6_16;
    if (v3 > 100 || v2->f0x188_16 > 100) {
        v4 = v2->f0x188_16;
        v5 = a4->f0x6_16;
        v6 = v5 < v4 ? v4 : v5;
        local_f8 = v6;
        v7 = (uint64_t)v6 + 1;
        v8 = v7 | (v7 >> 1);
        v9 = v8 | (v8 >> 2);
        v10 = v9 | (v9 >> 4);
        v11 = v10 | (v10 >> 8);
        v12 = ((v11 >> 16) | v11) + 1;
        local_f0 = v12;
        v13 = (void *)sub_1417dc5f0(((v12 << 2) + v6 + v12) << 2, "..\\..\\software\\src\\PxsFluidDynamics.cpp", 191) /* likely */;
        v14 = a4->f0x6_16;
        v15 = a4->f0x8_16;
        local_e8 = (uint64_t)v13;
        v16 = (uint64_t)v6 << 1;
        v17 = v13 + v16;
        v18 = v17 + v16;
        local_c8 = (uint64_t)v17;
        v19 = v18 + (uint64_t)v12 * 10;
        local_e0 = (uint64_t)v18;
        local_c0 = (uint64_t)v19;
        v20 = v14 % v6;
        v21 = (void *)((v15 << 6) + a3->f0x8_64);
        local_b0 = (uint64_t)v21;
        v22 = v20 != 0 ? (uint32_t)v20 : (uint32_t)v6;
        local_f4 = v22;
        if (v22 <= v14) {
            v23 = v22;
            v24 = 0;
            v25 = v21;
            do {
                sub_1419853d0(v25, v23 - v24, v18, v13, v12, 1);
                sub_141986f80(a1, a2, v25, v18, v13, v12);
                v26 = a4->f0x6_16 - v23;
                v27 = v21 + ((uint64_t)v23 << 6);
                if (v6 > v26) goto continue_b39;
                v28 = v27;
                v29 = v6;
                do {
                    sub_1419853d0(v28, v6, v19, v17, v12, 1);
                    sub_141987ba0(a1, a2, v25, v28, v18, v19, v13, v17, v12, 1);
                    v30 = v29 + v6;
                    v28 = v27 + ((uint64_t)v29 << 6);
                    v29 = v30;
                } while (v29 <= v26);
                v23 = v22;
            continue_b39:
                a4 = *(ptr_u *)shadow_3;
                v22 = v23 + v6;
                v31 = a4->f0x6_16;
                local_f4 = v22;
                v24 = v23;
                v25 = v27;
                v23 = v22;
            } while (v23 <= v31);
        }
        if (v2->f0x188_16 == 0) {
            v32 = sub_1417dc600();
            return v32;
        }
        v33 = (void *)&g_1423ad480;
        v34 = 26;
        v35 = (void *)&g_1423ad480;
        v36 = v1;
        for (;;) {
            v37 = *(uint16_u *)v1;
            local_d8 = v37;
            v38 = v37 == 0;
            if (!v38) {
                v39 = *(uint32_u *)v33;
                v40 = (void *)(((uint64_t)*(uint16_u *)(v1 + 54) << 6) + a3->f0x8_64);
                v41 = v37 % v6;
                local_90 = (uint64_t)v40;
                local_a8 = v39;
                local_a0 = (uint64_t)v40;
                v42 = v41 != 0 ? (uint32_t)v41 : (uint32_t)v6;
                local_f8 = 0;
                local_f4 = v42;
                if (v42 <= v37) {
                    v43 = v40;
                    v44 = v42;
                    v45 = 0;
                    v46 = 0;
                    v47 = v40;
                    for (;;) {
                        v1 = (void *)(((uint64_t)v1 & 0xffffffffffffff00) | 0);
                        *(uint8_t *)shadow_3 = 0;
                        if (v39 != 0) {
                            v48 = v33 + 4;
                            v49 = v39;
                            v50 = v39;
                            v51 = v48;
                            for (;;) {
                                v52 = (void *)v2 + ((uint64_t)*(uint32_u *)v48 << 1);
                                v53 = *(uint16_u *)v52;
                                v54 = v53 == 0;
                                if (v54) {
                                    v55 = v49;
                                } else {
                                    v56 = (void *)(((uint64_t)*(uint16_u *)(v52 + 196) << 6) + a3->f0x8_64);
                                    if (v37 > 100 || v53 > 100) {
                                        if ((uint8_t)(uint64_t)v1 == 0) {
                                            sub_1419853d0(v43, v44 - (uint32_t)v45, v18, v13, v12, 1);
                                            *(uint8_t *)shadow_3 = 1;
                                            v49 = v50;
                                        }
                                        v57 = v53 % v6;
                                        v58 = v57 != 0 ? (uint32_t)v57 : (uint32_t)v6;
                                        if (v58 <= v53) {
                                            v59 = v58;
                                            v60 = v56;
                                            v61 = v58;
                                            do {
                                                sub_1419853d0(v60, v59, v19, v17, v12, 0);
                                                sub_141987ba0(a1, a2, v47, v60, v18, v19, v13, v17, v12, 0);
                                                v62 = v61 + v6;
                                                v59 = v6;
                                                v60 = v56 + ((uint64_t)v61 << 6);
                                                v61 = v62;
                                            } while (v61 <= v53);
                                            v49 = v50;
                                        }
                                        v44 = v42;
                                        v45 = v46;
                                    } else if (!v38) {
                                        v63 = v43 + 36;
                                        v64 = v37;
                                        do {
                                            if (v54) goto continue_b64;
                                            v65 = v56 + 24;
                                            v66 = v53;
                                            do {
                                                v67 = *(float_u *)(v63 - 36) - *(float_u *)(v65 - 24);
                                                v68 = *(float_u *)(v63 - 32) - *(float_u *)(v65 - 20);
                                                v69 = *(float_u *)(v63 - 28) - *(float_u *)(v65 - 16);
                                                v70 = v68 * v68 + v67 * v67 + v69 * v69;
                                                if (v70 >= a1->f0x1c_f32) goto continue_b63;
                                                v71 = v70 * a1->f0x40_f32;
                                                if (a2 != 0) {
                                                    if (f32_lessgreater(v71, 0.0f)) {
                                                        v72 = a1->f0x3c_f32;
                                                        v73 = a1->f0x20_f32;
                                                        v74 = f32_sqrt(v71);
                                                        v75 = (v73 - v74) * a1->f0x30_f32;
                                                        v76 = (1.0f / v74 * a1->f0x24_f32 - (v73 + v73) + v74) * a1->f0x2c_f32 * (*(float_u *)(v65 + 32) + *(float_u *)(v63 + 20));
                                                        v77 = 1.0f / *(float_u *)(v65 - 12);
                                                        v78 = v63 + 4;
                                                        v79 = (v68 * v76 * v72 + (*(float_u *)(v65 - 4) - *(float_u *)(v63 - 16)) * v72 * v75) * v77;
                                                        v80 = v63 - 4;
                                                        v81 = (v67 * v76 * v72 + (*(float_u *)(v65 - 8) - *(float_u *)(v63 - 20)) * v72 * v75) * v77 + *(float_u *)v80;
                                                        *(float_u *)v78 = (v69 * v76 * v72 + (*(float_u *)v65 - *(float_u *)(v63 - 12)) * v72 * v75) * v77 + *(float_u *)v78;
                                                        v82 = v79 + *(float_u *)v63;
                                                        *(float_u *)v80 = v81;
                                                        *(float_u *)v63 = v82;
                                                    }
                                                } else {
                                                    v83 = a1->f0x24_f32 - v71;
                                                    v84 = v63 - 24;
                                                    *(float_u *)v84 = v83 * a1->f0x28_f32 * v83 * v83 + *(float_u *)v84;
                                                }
                                            continue_b63:
                                                v65 = v65 + 64;
                                                v66 = v66 - 1;
                                            } while (v66 != 0);
                                        continue_b64:
                                            v63 = v63 + 64;
                                            v64 = v64 - 1;
                                        } while (v64 != 0);
                                        v49 = v50;
                                    }
                                    v55 = v49;
                                }
                                v48 = v51 + 4;
                                v49 = v55 - 1;
                                v1 = (void *)(uint64_t)*(uint8_t *)shadow_3;
                                local_b8 = v49;
                                local_98 = (uint64_t)v48;
                                if (v55 == 1) break;
                                v43 = v47;
                                v50 = v49;
                                v51 = v48;
                            }
                            v33 = v35;
                        }
                        v45 = v44;
                        v42 = v44 + v6;
                        local_f8 = v44;
                        v43 = v40 + (v45 << 6);
                        local_f4 = v42;
                        local_a0 = (uint64_t)v43;
                        if (v42 > v37) break;
                        v46 = v44;
                        v47 = v43;
                        v44 = v42;
                    }
                    v1 = v36;
                }
            }
            v1 = v1 + 2;
            v33 = v33 + 80;
            v85 = v34 - 1;
            local_d0 = v85;
            local_88 = (uint64_t)v1;
            local_b0 = (uint64_t)v33;
            if (v34 == 1) break;
            v34 = v85;
            v35 = v33;
            v36 = v1;
        }
        v32 = sub_1417dc600();
    } else {
        v86 = (void *)a3->f0x8_64;
        v87 = v86 + ((uint64_t)a4->f0x8_16 << 6);
        if (v3 < 2) {
            v32 = v3;
        } else {
            v88 = (uint32_t)v3 - 1;
            v89 = v87 + 100;
            v90 = v87 + 36;
            v91 = 1;
            do {
                if (v88 == 0) goto continue_b12;
                v92 = v89;
                v93 = v88;
                do {
                    v94 = *(float_u *)v87 - *(float_u *)(v92 - 36);
                    v95 = *(float_u *)(v90 - 32) - *(float_u *)(v92 - 32);
                    v96 = *(float_u *)(v90 - 28) - *(float_u *)(v92 - 28);
                    v97 = v95 * v95 + v94 * v94 + v96 * v96;
                    if (v97 >= a1->f0x1c_f32) goto continue_b11;
                    v98 = v97 * a1->f0x40_f32;
                    if (a2 != 0) {
                        if (f32_lessgreater(v98, 0.0f)) {
                            v99 = a1->f0x3c_f32;
                            v100 = a1->f0x20_f32;
                            v101 = f32_sqrt(v98);
                            v102 = (v100 - v101) * a1->f0x30_f32;
                            v103 = (1.0f / v101 * a1->f0x24_f32 - (v100 + v100) + v101) * a1->f0x2c_f32 * (*(float_u *)(v90 + 20) + *(float_u *)(v92 + 20));
                            v104 = v95 * v103 * v99 + (*(float_u *)(v92 - 16) - *(float_u *)(v90 - 16)) * v99 * v102;
                            v105 = v96 * v103 * v99 + (*(float_u *)(v92 - 12) - *(float_u *)(v90 - 12)) * v99 * v102;
                            v106 = 1.0f / *(float_u *)(v92 - 24);
                            v107 = v94 * v103 * v99 + (*(float_u *)(v92 - 20) - *(float_u *)(v90 - 20)) * v99 * v102;
                            v108 = v90 + 4;
                            v109 = v105 * v106 + *(float_u *)v108;
                            *(float_u *)v90 = v104 * v106 + *(float_u *)v90;
                            v110 = v90 - 4;
                            v111 = v107 * v106 + *(float_u *)v110;
                            *(float_u *)v108 = v109;
                            *(float_u *)v110 = v111;
                            v112 = 1.0f / *(float_u *)(v90 - 24);
                            v113 = v92 - 4;
                            v114 = *(float_u *)v113 - v107 * v112;
                            *(float_u *)v92 = *(float_u *)v92 - v104 * v112;
                            *(float_u *)v113 = v114;
                            v115 = v92 + 4;
                            *(float_u *)v115 = *(float_u *)v115 - v105 * v112;
                        }
                    } else {
                        v116 = a1->f0x24_f32 - v98;
                        v117 = v116 * a1->f0x28_f32 * v116 * v116;
                        v118 = v90 - 24;
                        *(float_u *)v118 = v117 + *(float_u *)v118;
                        v119 = v92 - 24;
                        *(float_u *)v119 = v117 + *(float_u *)v119;
                    }
                continue_b11:
                    v92 = v92 + 64;
                    v93 = v93 - 1;
                } while (v93 != 0);
            continue_b12:
                v120 = a4->f0x6_16;
                v121 = v91 + 1;
                v88 = v88 - 1;
                v89 = v89 + 64;
                v87 = v87 + 64;
                v90 = v90 + 64;
                v91 = v121;
            } while (v91 < v120);
            v32 = v120;
        }
        v122 = (void *)&g_1423ad484;
        v123 = 26;
        v124 = 26;
        for (;;) {
            if (*(uint16_u *)v1 == 0) {
                v124 = v123;
                goto continue_b31;
            }
            v125 = *(uint32_u *)(v122 - 4);
            v126 = ((uint64_t)*(uint16_u *)(v1 + 54) << 6) + 36;
            if (v125 == 0) {
                v124 = v123;
                v32 = v125;
                goto continue_b31;
            }
            v127 = v122;
            v128 = v125;
            do {
                v32 = *(uint32_u *)v127;
                v129 = (void *)v2 + (v32 << 1);
                v130 = *(uint16_u *)v129;
                v131 = v130 == 0;
                if (v131) goto continue_b29;
                v132 = ((uint64_t)*(uint16_u *)(v129 + 196) << 6) + 24;
                v133 = *(uint16_u *)v1;
                if (v133 == 0) goto continue_b29;
                v32 = v126 + (uint64_t)v86;
                v134 = v133;
                do {
                    if (v131) goto continue_b28;
                    v135 = v86 + v132;
                    v136 = v130;
                    do {
                        v137 = *(float_u *)(v32 - 36) - *(float_u *)(v135 - 24);
                        v138 = *(float_u *)(v32 - 32) - *(float_u *)(v135 - 20);
                        v139 = *(float_u *)(v32 - 28) - *(float_u *)(v135 - 16);
                        v140 = v138 * v138 + v137 * v137 + v139 * v139;
                        if (v140 >= a1->f0x1c_f32) goto continue_b27;
                        v141 = v140 * a1->f0x40_f32;
                        if (a2 != 0) {
                            if (f32_lessgreater(v141, 0.0f)) {
                                v142 = a1->f0x3c_f32;
                                v143 = a1->f0x20_f32;
                                v144 = f32_sqrt(v141);
                                v145 = (v143 - v144) * a1->f0x30_f32;
                                v146 = (1.0f / v144 * a1->f0x24_f32 - (v143 + v143) + v144) * a1->f0x2c_f32 * (*(float_u *)(v32 + 20) + *(float_u *)(v135 + 32));
                                v147 = 1.0f / *(float_u *)(v135 - 12);
                                v148 = (void *)(v32 + 4);
                                v149 = (v138 * v146 * v142 + (*(float_u *)(v135 - 4) - *(float_u *)(v32 - 16)) * v142 * v145) * v147;
                                v150 = (void *)(v32 - 4);
                                v151 = (v137 * v146 * v142 + (*(float_u *)(v135 - 8) - *(float_u *)(v32 - 20)) * v142 * v145) * v147 + *(float_u *)v150;
                                *(float_u *)v148 = (v139 * v146 * v142 + (*(float_u *)v135 - *(float_u *)(v32 - 12)) * v142 * v145) * v147 + *(float_u *)v148;
                                v152 = v149 + *(float_u *)v32;
                                *(float_u *)v150 = v151;
                                *(float_u *)v32 = v152;
                            }
                        } else {
                            v153 = a1->f0x24_f32 - v141;
                            v154 = (void *)(v32 - 24);
                            *(float_u *)v154 = v153 * a1->f0x28_f32 * v153 * v153 + *(float_u *)v154;
                        }
                    continue_b27:
                        v135 = v135 + 64;
                        v136 = v136 - 1;
                    } while (v136 != 0);
                continue_b28:
                    v32 = v32 + 64;
                    v134 = v134 - 1;
                } while (v134 != 0);
            continue_b29:
                v127 = v127 + 4;
                v128 = v128 - 1;
            } while (v128 != 0);
        continue_b31:
            v123 = v124 - 1;
            if (v124 != 1) {
                v1 = v1 + 2;
                v122 = v122 + 80;
                v124 = v123;
            } else {
                break;
            }
        }
    }
    return v32;
}
