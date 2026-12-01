/* sub_1417f7220 @ 0x1417f7220
 * 4165 bytes, 101 blocks, 855 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f7c3d sub_141771df0
 *   0x1417f7c4f sub_141771df0
 *   0x1417f7c62 sub_141779e20
 *   0x1417f7c70 sub_14178c850
 *   0x1417f8029 sub_141771df0
 *   0x1417f81a1 sub_14177bcf0
 * structure: 54 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417f7220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f7220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_1417f7220_32 * */
    uint64_t f0x20_64; /* struct s_1417f7220_34 * */
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[24];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[36];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f7220_0) == 325, "");

struct s_1417f7220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f7220_32) == 40, "");

struct s_1417f7220_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f7220_33) == 12, "");

struct s_1417f7220_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f7220_34) == 16, "");

// 0x1417f7220 sub_1417f7220 (4165 bytes)
// likely: that there is no result (heuristic)
void sub_1417f7220(struct s_1417f7220_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v31, v32, v34, v36, v38, v40, v42, v44, v46, v48, v50, v62, v63, v64,
        v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v120, v121,
        v122, v123, v124, v125, v127, v128, v130, v131, v132, v133, v134, v136, v137, v138, v139, v140,
        v142, v143, v144, v145, v146, v147, v149, v150, v151, v152, v154, v155, v156, v157, v158, v159,
        v161, v162, v163, v164, v165, v167, v168, v170, v171, v172, v173, v174;
    uint32_t v4, v8, v12, v19, v26, v33, v35, v37, v39, v41, v43, v45, v47, v49, v51, v52, v119, v129,
        v135, v141, v148, v153, v160, v169, v176;
    void *v53, *v56, *v61, *v65, *v68;
    int32_t v54;
    struct s_1417f7220_32 *v55;
    uint64_t v57, v58, v59, v60;
    struct s_1417f7220_33 *v106;
    uint128_t v126, v166;
    struct s_1417f7220_34 *v175;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v1 = a1->f0xc0_f32 - *(float_u *)a2;
        v2 = *(float_u *)(a2 + 12);
        v3 = v2 + a1->f0xf0_f32;
        shadow_2 = as_u32(v1);
        v4 = shadow_2 & 0x7fffffff;
        shadow_1 = as_u32(v3);
        if (v4 <= shadow_1) {
            v5 = a1->f0xc4_f32 - *(float_u *)(a2 + 4);
            v6 = *(float_u *)(a2 + 16);
            v7 = v6 + a1->f0xf4_f32;
            shadow_2 = as_u32(v5);
            v8 = shadow_2 & 0x7fffffff;
            shadow_1 = as_u32(v7);
            if (v8 <= shadow_1) {
                v9 = a1->f0xc8_f32 - *(float_u *)(a2 + 8);
                v10 = *(float_u *)(a2 + 20);
                v11 = v10 + a1->f0xf8_f32;
                shadow_2 = as_u32(v9);
                v12 = shadow_2 & 0x7fffffff;
                shadow_1 = as_u32(v11);
                if (v12 <= shadow_1) {
                    v13 = a1->f0x94_f32;
                    v14 = a1->f0x98_f32;
                    v15 = a1->f0x90_f32;
                    v16 = a1->f0x48_f32;
                    local_16c = as_u32(v13);
                    shadow_3 = as_u32(v14);
                    v17 = a1->f0x4c_f32;
                    local_168 = as_u32(v17);
                    v18 = a1->f0x50_f32;
                    local_184 = as_u32(v18);
                    shadow_1 = as_u32(v13 * v5 + v15 * v1 + v14 * v9);
                    v19 = shadow_1 & 0x7fffffff;
                    shadow_2 = as_u32(v17 * v6 + v16 * v2 + v18 * v10 + a1->f0xcc_f32);
                    if (v19 <= shadow_2) {
                        v20 = a1->f0xa0_f32;
                        v21 = a1->f0xa4_f32;
                        v22 = a1->f0x9c_f32;
                        v23 = a1->f0x54_f32;
                        local_164 = as_u32(v20);
                        local_188 = as_u32(v21);
                        v24 = a1->f0x58_f32;
                        local_160 = as_u32(v24);
                        v25 = a1->f0x5c_f32;
                        local_178 = as_u32(v25);
                        shadow_1 = as_u32(v20 * v5 + v22 * v1 + v21 * v9);
                        v26 = shadow_1 & 0x7fffffff;
                        shadow_2 = as_u32(v24 * v6 + v23 * v2 + v25 * v10 + a1->f0xd0_f32);
                        if (v26 <= shadow_2) {
                            v27 = a1->f0xac_f32;
                            v28 = a1->f0xb0_f32;
                            v29 = a1->f0xa8_f32;
                            v30 = a1->f0x60_f32;
                            local_180 = as_u32(v27);
                            local_174 = as_u32(v28);
                            v31 = a1->f0x64_f32;
                            local_17c = as_u32(v31);
                            v32 = a1->f0x68_f32;
                            local_170 = as_u32(v32);
                            shadow_1 = as_u32(v27 * v5 + v29 * v1 + v28 * v9);
                            v33 = shadow_1 & 0x7fffffff;
                            shadow_2 = as_u32(v31 * v6 + v30 * v2 + v32 * v10 + a1->f0xd4_f32);
                            if (v33 <= shadow_2) {
                                if (a1->f0x144_8 != 0 || a1->f0x40_32 == 1) {
                                    v34 = as_f32(local_168) * v10 + as_f32(local_184) * v6;
                                    shadow_1 = as_u32(as_f32(local_16c) * v9 - as_f32(shadow_3) * v5);
                                    v35 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v34 + a1->f0xfc_f32);
                                    if (v35 <= shadow_2) {
                                        v36 = as_f32(local_160) * v10 + as_f32(local_178) * v6;
                                        shadow_1 = as_u32(as_f32(local_164) * v9 - as_f32(local_188) * v5);
                                        v37 = shadow_1 & 0x7fffffff;
                                        shadow_2 = as_u32(v36 + a1->f0x100_f32);
                                        if (v37 <= shadow_2) {
                                            v38 = as_f32(local_17c) * v10 + as_f32(local_170) * v6;
                                            shadow_1 = as_u32(as_f32(local_180) * v9 - as_f32(local_174) * v5);
                                            v39 = shadow_1 & 0x7fffffff;
                                            shadow_2 = as_u32(v38 + a1->f0x104_f32);
                                            if (v39 <= shadow_2) {
                                                v40 = as_f32(local_184) * v2;
                                                shadow_1 = as_u32(as_f32(shadow_3) * v1 - v15 * v9);
                                                v41 = shadow_1 & 0x7fffffff;
                                                shadow_2 = as_u32(v16 * v10 + v40 + a1->f0x108_f32);
                                                if (v41 <= shadow_2) {
                                                    v42 = as_f32(local_178) * v2;
                                                    shadow_1 = as_u32(as_f32(local_188) * v1 - v22 * v9);
                                                    v43 = shadow_1 & 0x7fffffff;
                                                    shadow_2 = as_u32(v23 * v10 + v42 + a1->f0x10c_f32);
                                                    if (v43 <= shadow_2) {
                                                        v44 = as_f32(local_170) * v2;
                                                        shadow_1 = as_u32(as_f32(local_174) * v1 - v29 * v9);
                                                        v45 = shadow_1 & 0x7fffffff;
                                                        shadow_2 = as_u32(v30 * v10 + v44 + a1->f0x110_f32);
                                                        if (v45 <= shadow_2) {
                                                            v46 = v16 * v6 + as_f32(local_168) * v2;
                                                            shadow_1 = as_u32(v15 * v5 - as_f32(local_16c) * v1);
                                                            v47 = shadow_1 & 0x7fffffff;
                                                            shadow_2 = as_u32(v46 + a1->f0x114_f32);
                                                            if (v47 <= shadow_2) {
                                                                v48 = v23 * v6 + as_f32(local_160) * v2;
                                                                shadow_1 = as_u32(v22 * v5 - as_f32(local_164) * v1);
                                                                v49 = shadow_1 & 0x7fffffff;
                                                                shadow_2 = as_u32(v48 + a1->f0x118_f32);
                                                                if (v49 <= shadow_2) {
                                                                    v50 = v30 * v6 + as_f32(local_17c) * v2;
                                                                    shadow_1 = as_u32(v29 * v5 - as_f32(local_180) * v1);
                                                                    v51 = shadow_1 & 0x7fffffff;
                                                                    shadow_2 = as_u32(v50 + a1->f0x11c_f32);
                                                                    if (v51 <= shadow_2) {
                                                                        v52 = 1;
                                                                    } else {
                                                                        v52 = 0;
                                                                    }
                                                                } else {
                                                                    v52 = 0;
                                                                }
                                                            } else {
                                                                v52 = 0;
                                                            }
                                                        } else {
                                                            v52 = 0;
                                                        }
                                                    } else {
                                                        v52 = 0;
                                                    }
                                                } else {
                                                    v52 = 0;
                                                }
                                            } else {
                                                v52 = 0;
                                            }
                                        } else {
                                            v52 = 0;
                                        }
                                    } else {
                                        v52 = 0;
                                    }
                                } else {
                                    v52 = 1;
                                }
                            } else {
                                v52 = 0;
                            }
                        } else {
                            v52 = 0;
                        }
                    } else {
                        v52 = 0;
                    }
                } else {
                    v52 = 0;
                }
            } else {
                v52 = 0;
            }
        } else {
            v52 = 0;
        }
        v53 = a2 + 24;
        v54 = *(uint32_u *)v53;
        if (v54 <= -1) {
            if (v52 == 0) goto L_b95;
            v55 = (struct s_1417f7220_32 *)a1->f0x18_64;
            v56 = (void *)v55->f0x20_64;
            v57 = v55->f0x18_64 + (uint64_t)((uint32_t)v54 & 0x3fffffff) * 12;
            v58 = *(uint32_u *)v57;
            v59 = *(uint32_u *)(v57 + 4);
            v60 = *(uint32_u *)(v57 + 8);
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v61 = v56 + v58 * 12;
            v62 = *(float_u *)(v61 + 4);
            v63 = *(float_u *)(v61 + 8);
            v64 = *(float_u *)v61;
            v65 = v56 + v59 * 12;
            v66 = *(float_u *)v65;
            v67 = v64 * a1->f0x74_f32 + a1->f0xbc_f32;
            v68 = v56 + v60 * 12;
            v69 = *(float_u *)v68;
            v70 = v62 * a1->f0x80_f32;
            v71 = v64 * a1->f0x6c_f32 + a1->f0xb4_f32 + v62 * a1->f0x78_f32 + v63 * a1->f0x84_f32;
            v72 = v66 * a1->f0x6c_f32 + a1->f0xb4_f32;
            v73 = v66 * a1->f0x70_f32 + a1->f0xb8_f32;
            v74 = v66 * a1->f0x74_f32 + a1->f0xbc_f32;
            v75 = v69 * a1->f0x6c_f32;
            v76 = v64 * a1->f0x70_f32 + a1->f0xb8_f32 + v62 * a1->f0x7c_f32;
            shadow_1 = as_u32(v71);
            v77 = v63 * a1->f0x8c_f32;
            v78 = *(float_u *)(v65 + 4);
            v79 = v76 + v63 * a1->f0x88_f32;
            local_108 = as_u32(v71);
            v80 = v78 * a1->f0x78_f32;
            v81 = v67 + v70 + v77;
            v82 = *(float_u *)(v65 + 8);
            local_104 = as_u32(v79);
            v83 = v82 * a1->f0x84_f32;
            local_100 = as_u32(v81);
            v84 = v72 + v80 + v83;
            v85 = v82 * a1->f0x8c_f32;
            v86 = v82 * a1->f0x88_f32;
            v87 = v74 + v78 * a1->f0x80_f32;
            v88 = *(float_u *)(v68 + 4);
            v89 = v73 + v78 * a1->f0x7c_f32;
            local_184 = as_u32(v84);
            local_148 = as_u32(v84);
            v90 = v87 + v85;
            v91 = *(float_u *)(v68 + 8);
            v92 = v89 + v86;
            local_188 = as_u32(v90);
            local_140 = as_u32(v90);
            shadow_3 = as_u32(v92);
            local_144 = as_u32(v92);
            v93 = a1->f0xcc_f32;
            v94 = v88 * a1->f0x80_f32;
            v95 = v75 + a1->f0xb4_f32 + v88 * a1->f0x78_f32 + v91 * a1->f0x84_f32;
            v96 = v69 * a1->f0x74_f32 + a1->f0xbc_f32;
            v97 = v91 * a1->f0x8c_f32;
            v98 = v91 * a1->f0x88_f32;
            v99 = v69 * a1->f0x70_f32 + a1->f0xb8_f32 + v88 * a1->f0x7c_f32;
            shadow_2 = as_u32(v95);
            local_118 = as_u32(v95);
            v100 = v99 + v98;
            v101 = v96 + v94 + v97;
            local_180 = as_u32(v100);
            local_114 = as_u32(v100);
            local_110 = as_u32(v101);
            if (!(f32_min_x86(v95, f32_min_x86(v84, v71)) > v93)) {
                v102 = as_f32(as_u32(v93) ^ 0x80000000);
                if (f32_max_x86(f32_max_x86(v84, v71), v95) >= v102) {
                    v103 = a1->f0xd0_f32;
                    if (!(f32_min_x86(v100, f32_min_x86(v92, v79)) > v103)) {
                        if (f32_max_x86(f32_max_x86(v92, v79), v100) >= as_f32(as_u32(v103) ^ 0x80000000)) {
                            v104 = as_f32(local_188);
                            v105 = a1->f0xd4_f32;
                            if (!(f32_min_x86(v101, f32_min_x86(v104, v81)) > v105)) {
                                if (f32_max_x86(f32_max_x86(v104, v81), v101) >= as_f32(as_u32(v105) ^ 0x80000000)) {
                                    sub_141771df0(&local_148, &local_138, &local_108);
                                    sub_141771df0(&local_118, &local_128, &local_148);
                                    sub_141779e20(&local_138, &local_158, &local_128);
                                    v106 = (struct s_1417f7220_33 *)sub_14178c850(&local_158, local_e8);
                                    v107 = as_f32(local_158);
                                    v108 = v79 * v106->f0x4_f32 + v71 * v106->f0x0_f32 + v81 * v106->f0x8_f32;
                                    if (!(v107 > 0.0f)) {
                                        local_17c = as_u32(v93);
                                        v93 = v102;
                                    } else {
                                        local_17c = as_u32(v102);
                                    }
                                    v109 = as_f32(local_154);
                                    if (!(v109 > 0.0f)) {
                                        v110 = a1->f0xd0_f32;
                                        v111 = as_f32(as_u32(v110) ^ 0x80000000);
                                    } else {
                                        v111 = a1->f0xd0_f32;
                                        v110 = as_f32(as_u32(v111) ^ 0x80000000);
                                    }
                                    v112 = as_f32(local_150);
                                    if (!(v112 > 0.0f)) {
                                        v113 = a1->f0xd4_f32;
                                        v114 = as_f32(as_u32(v113) ^ 0x80000000);
                                    } else {
                                        v114 = a1->f0xd4_f32;
                                        v113 = as_f32(as_u32(v114) ^ 0x80000000);
                                    }
                                    if (!(v107 * as_f32(local_17c) + v109 * v110 + v112 * v113 + v108 > 0.0f) && v93 * as_f32(local_158) + v111 * v109 + v114 * v112 + v108 >= 0.0f) {
                                        v115 = as_f32(local_134);
                                        v116 = as_f32(local_130);
                                        v117 = v116 * v79 - v115 * v81;
                                        v118 = v116 * v100 - v115 * v101;
                                        if (v117 > v118) {
                                            v119 = as_u32(v118);
                                            v118 = v117;
                                            v117 = as_f32(v119);
                                        }
                                        v120 = a1->f0xd0_f32;
                                        v121 = a1->f0xd4_f32;
                                        v122 = as_f32(as_u32(v115) & 0x7fffffff);
                                        v123 = as_f32((uint32_t)((uint128_t)as_u32(v116) & 0x7fffffff));
                                        v124 = v122 * v121 + v123 * v120;
                                        if (!(v117 > v124) && v118 >= as_f32(as_u32(v124) ^ 0x80000000)) {
                                            v125 = as_f32(local_138);
                                            v126 = (uint128_t)as_u32(v125) & 0x7fffffff;
                                            v127 = v125 * v81 - v116 * as_f32(shadow_1);
                                            v128 = v125 * v101 - v116 * as_f32(shadow_2);
                                            if (v127 > v128) {
                                                v129 = as_u32(v128);
                                                v128 = v127;
                                                v127 = as_f32(v129);
                                            }
                                            v130 = a1->f0xcc_f32;
                                            v131 = as_f32((uint32_t)v126) * v121 + v123 * v130;
                                            if (!(v127 > v131)) {
                                                if (v128 >= as_f32((uint32_t)(insert128(v126, as_u32(v131), 0, 32) ^ 0x80000000))) {
                                                    v132 = as_f32(local_180);
                                                    v133 = v115 * as_f32(local_184) - v125 * as_f32(shadow_3);
                                                    v134 = v115 * as_f32(shadow_2) - v125 * v132;
                                                    if (v133 > v134) {
                                                        v135 = as_u32(v134);
                                                        v134 = v133;
                                                        v133 = as_f32(v135);
                                                    }
                                                    v136 = v122 * v130 + as_f32((uint32_t)v126) * v120;
                                                    if (!(v133 > v136) && v134 >= as_f32(as_u32(v136) ^ 0x80000000)) {
                                                        v137 = as_f32(local_124);
                                                        v138 = as_f32(local_120);
                                                        v139 = v138 * v79 - v137 * v81;
                                                        v140 = v138 * v132 - v137 * v101;
                                                        if (v139 > v140) {
                                                            v141 = as_u32(v140);
                                                            v140 = v139;
                                                            v139 = as_f32(v141);
                                                        }
                                                        v142 = as_f32(as_u32(v137) & 0x7fffffff);
                                                        v143 = as_f32((uint32_t)((uint128_t)as_u32(v138) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                        v144 = v142 * v121 + v143 * v120;
                                                        if (!(v139 > v144) && v140 >= as_f32(as_u32(v144) ^ 0x80000000)) {
                                                            v145 = as_f32(local_128);
                                                            v146 = v145 * v81 - v138 * as_f32(shadow_1);
                                                            v147 = v145 * v101 - v138 * as_f32(shadow_2);
                                                            if (v146 > v147) {
                                                                v148 = as_u32(v147);
                                                                v147 = v146;
                                                                v146 = as_f32(v148);
                                                            }
                                                            v149 = as_f32((uint32_t)((uint128_t)as_u32(v145) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                            v150 = v143 * v130 + v149 * v121;
                                                            if (!(v146 > v150) && v147 >= as_f32(as_u32(v150) ^ 0x80000000)) {
                                                                v151 = v137 * as_f32(local_184) - v145 * as_f32(shadow_3);
                                                                v152 = v137 * as_f32(shadow_1) - v145 * v79;
                                                                if (v152 > v151) {
                                                                    v153 = as_u32(v151);
                                                                    v151 = v152;
                                                                    v152 = as_f32(v153);
                                                                }
                                                                v154 = v142 * v130 + v149 * v120;
                                                                if (!(v152 > v154) && v151 >= as_f32(as_u32(v154) ^ 0x80000000)) {
                                                                    sub_141771df0(&local_108, &local_f8, &local_118);
                                                                    v155 = as_f32(local_f4);
                                                                    v156 = as_f32(local_f0);
                                                                    v157 = as_f32(shadow_3);
                                                                    v158 = v156 * v79 - v155 * v81;
                                                                    v159 = v156 * v157 - v155 * as_f32(local_188);
                                                                    if (v158 > v159) {
                                                                        v160 = as_u32(v159);
                                                                        v159 = v158;
                                                                        v158 = as_f32(v160);
                                                                    }
                                                                    v161 = as_f32(as_u32(v155) & 0x7fffffff);
                                                                    v162 = as_f32((uint32_t)((uint128_t)as_u32(v156) & 0x7fffffff));
                                                                    v163 = v161 * v121 + v162 * v120;
                                                                    if (!(v158 > v163) && v159 >= as_f32(as_u32(v163) ^ 0x80000000)) {
                                                                        v164 = as_f32(local_f8);
                                                                        v165 = as_f32(local_184);
                                                                        v166 = (uint128_t)as_u32(v164) & 0x7fffffff;
                                                                        v167 = v164 * v81 - v156 * as_f32(shadow_1);
                                                                        v168 = v164 * as_f32(local_188) - v156 * v165;
                                                                        if (v167 > v168) {
                                                                            v169 = as_u32(v168);
                                                                            v168 = v167;
                                                                            v167 = as_f32(v169);
                                                                        }
                                                                        v170 = as_f32((uint32_t)v166) * v121 + v162 * v130;
                                                                        if (!(v167 > v170)) {
                                                                            if (v168 >= as_f32((uint32_t)(insert128(v166, as_u32(v170), 0, 32) ^ 0x80000000))) {
                                                                                v171 = v155 * as_f32(shadow_2) - v164 * as_f32(local_180);
                                                                                v172 = v155 * v165 - v164 * v157;
                                                                                if (!(v172 > v171)) {
                                                                                    v173 = v172;
                                                                                } else {
                                                                                    v173 = v171;
                                                                                    v171 = v172;
                                                                                }
                                                                                v174 = as_f32((uint32_t)v166) * v120 + v161 * v130;
                                                                                if (!(v173 > v174)) {
                                                                                    if (v171 >= as_f32((uint32_t)(insert128(v166, as_u32(v174), 0, 32) ^ 0x80000000))) {
                                                                                        a1->f0x8_32 = a1->f0x8_32 | 4;
                                                                                        v175 = (struct s_1417f7220_34 *)a1->f0x20_64;
                                                                                        v176 = *(uint32_u *)v53 & 0x3fffffff;
                                                                                        if (v175->f0x4_32 == v175->f0x0_32) {
                                                                                            sub_14177bcf0(v175, 1);
                                                                                        }
                                                                                        *(uint32_u *)(v175->f0x8_64 + ((uint64_t)v175->f0x4_32 << 2)) = v176;
                                                                                        v175->f0x4_32 = v175->f0x4_32 + 1;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v52 != 0) goto continue_b97;
    L_b95:
        if (v54 >= 0) {
            a2 = a2 + (uint64_t)*(uint32_u *)(a2 + 32) * 36;
        }
    continue_b97:
        a2 = a2 + 36;
    } while ((uint64_t)a2 < a3);
    return;
}
