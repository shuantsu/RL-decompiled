/* sub_1417f8a40 @ 0x1417f8a40
 * 4238 bytes, 101 blocks, 870 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f949f sub_141771df0
 *   0x1417f94b1 sub_141771df0
 *   0x1417f94c4 sub_141779e20
 *   0x1417f94d2 sub_14178c850
 *   0x1417f988f sub_141771df0
 *   0x1417f9a0a sub_14177bcf0
 * structure: 52 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417f8a40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f8a40_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f8a40_1) == 24, "");

struct s_1417f8a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_1417f8a40_32 * */
    uint64_t f0x20_64; /* struct s_1417f8a40_34 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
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
_Static_assert(sizeof(struct s_1417f8a40_0) == 325, "");

struct s_1417f8a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f8a40_32) == 40, "");

struct s_1417f8a40_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f8a40_33) == 12, "");

struct s_1417f8a40_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f8a40_34) == 16, "");

// 0x1417f8a40 sub_1417f8a40 (4238 bytes)
// likely: that there is no result (heuristic)
void sub_1417f8a40(struct s_1417f8a40_0 *a1, struct s_1417f8a40_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v31, v32, v34, v36, v38, v41, v43, v46, v48, v59, v60, v61, v63, v64,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v117, v118, v119, v120, v121,
        v122, v123, v124, v126, v127, v128, v129, v130, v131, v133, v134, v135, v136, v137, v139, v140,
        v141, v142, v143, v144, v146, v147, v148, v149, v151, v152, v153, v154, v156, v157, v159, v160,
        v161, v162, v163, v164, v166, v167, v168, v169, v170, v171;
    uint128_t v4, v155;
    uint16_t v5;
    uint32_t v10, v19, v26, v33, v35, v37, v39, v40, v42, v44, v45, v47, v49, v50, v116, v125, v132, v138,
        v145, v150, v158, v165, v173;
    int32_t v51;
    struct s_1417f8a40_32 *v52;
    void *v53, *v58, *v62, *v65;
    uint64_t v54, v55, v56, v57;
    struct s_1417f8a40_33 *v103;
    struct s_1417f8a40_34 *v172;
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
        v1 = a1->f0xc0_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x28_f32;
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x2c_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x30_f32;
        v4 = a2->f0x8_16;
        v5 = a2->f0xa_16;
        v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x6_16)) * a1->f0x34_f32;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v7 = v6 + a1->f0xf0_f32;
        v8 = as_f32((uint32_t)v_sitof32x4(v4)) * a1->f0x38_f32;
        shadow_2 = as_u32(v1);
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) * a1->f0x3c_f32;
        v10 = shadow_2 & 0x7fffffff;
        shadow_1 = as_u32(v7);
        if (v10 <= shadow_1) {
            v11 = a1->f0xc4_f32 - v2;
            shadow_1 = as_u32(v8 + a1->f0xf4_f32);
            shadow_2 = as_u32(v11);
            if ((shadow_2 & 0x7fffffff) <= shadow_1) {
                v12 = a1->f0xc8_f32 - v3;
                shadow_1 = as_u32(v9 + a1->f0xf8_f32);
                shadow_2 = as_u32(v12);
                if ((shadow_2 & 0x7fffffff) <= shadow_1) {
                    v13 = a1->f0x94_f32;
                    v14 = a1->f0x90_f32;
                    v15 = a1->f0x98_f32;
                    v16 = a1->f0x48_f32;
                    v17 = a1->f0x50_f32;
                    local_174 = as_u32(v13);
                    local_178 = as_u32(v14);
                    shadow_3 = as_u32(v15);
                    v18 = a1->f0x4c_f32;
                    local_170 = as_u32(v18);
                    shadow_1 = as_u32(v13 * v11 + v14 * v1 + v15 * v12);
                    v19 = shadow_1 & 0x7fffffff;
                    shadow_2 = as_u32(v16 * v6 + v18 * v8 + v17 * v9 + a1->f0xcc_f32);
                    if (v19 <= shadow_2) {
                        v20 = a1->f0xa0_f32;
                        v21 = a1->f0x9c_f32;
                        v22 = a1->f0xa4_f32;
                        v23 = a1->f0x54_f32;
                        v24 = a1->f0x5c_f32;
                        local_16c = as_u32(v20);
                        local_164 = as_u32(v21);
                        local_184 = as_u32(v22);
                        v25 = a1->f0x58_f32;
                        local_168 = as_u32(v25);
                        shadow_1 = as_u32(v20 * v11 + v21 * v1 + v22 * v12);
                        v26 = shadow_1 & 0x7fffffff;
                        shadow_2 = as_u32(v23 * v6 + v25 * v8 + v24 * v9 + a1->f0xd0_f32);
                        if (v26 <= shadow_2) {
                            v27 = a1->f0xac_f32;
                            v28 = a1->f0xa8_f32;
                            v29 = a1->f0xb0_f32;
                            v30 = a1->f0x60_f32;
                            v31 = a1->f0x68_f32;
                            local_180 = as_u32(v27);
                            local_160 = as_u32(v28);
                            local_188 = as_u32(v29);
                            v32 = a1->f0x64_f32;
                            local_17c = as_u32(v32);
                            shadow_1 = as_u32(v27 * v11 + v28 * v1 + v29 * v12);
                            v33 = shadow_1 & 0x7fffffff;
                            shadow_2 = as_u32(v30 * v6 + v32 * v8 + v31 * v9 + a1->f0xd4_f32);
                            if (v33 <= shadow_2) {
                                if (a1->f0x144_8 != 0 || a1->f0x40_32 == 1) {
                                    v34 = v17 * v8 + as_f32(local_170) * v9;
                                    shadow_1 = as_u32(as_f32(local_174) * v12 - as_f32(shadow_3) * v11);
                                    v35 = shadow_1 & 0x7fffffff;
                                    shadow_2 = as_u32(v34 + a1->f0xfc_f32);
                                    if (v35 <= shadow_2) {
                                        v36 = v24 * v8 + as_f32(local_168) * v9;
                                        shadow_1 = as_u32(as_f32(local_16c) * v12 - as_f32(local_184) * v11);
                                        v37 = shadow_1 & 0x7fffffff;
                                        shadow_2 = as_u32(v36 + a1->f0x100_f32);
                                        if (v37 <= shadow_2) {
                                            v38 = v31 * v8 + as_f32(local_17c) * v9;
                                            shadow_1 = as_u32(as_f32(local_180) * v12 - as_f32(local_188) * v11);
                                            v39 = shadow_1 & 0x7fffffff;
                                            shadow_2 = as_u32(v38 + a1->f0x104_f32);
                                            if (v39 <= shadow_2) {
                                                shadow_1 = as_u32(as_f32(shadow_3) * v1 - as_f32(local_178) * v12);
                                                v40 = shadow_1 & 0x7fffffff;
                                                shadow_2 = as_u32(v17 * v6 + v16 * v9 + a1->f0x108_f32);
                                                if (v40 <= shadow_2) {
                                                    v41 = as_f32(local_164);
                                                    shadow_1 = as_u32(as_f32(local_184) * v1 - v41 * v12);
                                                    v42 = shadow_1 & 0x7fffffff;
                                                    shadow_2 = as_u32(v24 * v6 + v23 * v9 + a1->f0x10c_f32);
                                                    if (v42 <= shadow_2) {
                                                        v43 = as_f32(local_160);
                                                        shadow_1 = as_u32(as_f32(local_188) * v1 - v43 * v12);
                                                        v44 = shadow_1 & 0x7fffffff;
                                                        shadow_2 = as_u32(v31 * v6 + v30 * v9 + a1->f0x110_f32);
                                                        if (v44 <= shadow_2) {
                                                            shadow_1 = as_u32(as_f32(local_178) * v11 - as_f32(local_174) * v1);
                                                            v45 = shadow_1 & 0x7fffffff;
                                                            shadow_2 = as_u32(v16 * v8 + as_f32(local_170) * v6 + a1->f0x114_f32);
                                                            if (v45 <= shadow_2) {
                                                                v46 = v23 * v8 + as_f32(local_168) * v6;
                                                                shadow_1 = as_u32(v41 * v11 - as_f32(local_16c) * v1);
                                                                v47 = shadow_1 & 0x7fffffff;
                                                                shadow_2 = as_u32(v46 + a1->f0x118_f32);
                                                                if (v47 <= shadow_2) {
                                                                    v48 = v30 * v8 + as_f32(local_17c) * v6;
                                                                    shadow_1 = as_u32(v43 * v11 - as_f32(local_180) * v1);
                                                                    v49 = shadow_1 & 0x7fffffff;
                                                                    shadow_2 = as_u32(v48 + a1->f0x11c_f32);
                                                                    if (v49 <= shadow_2) {
                                                                        v50 = 1;
                                                                    } else {
                                                                        v50 = 0;
                                                                    }
                                                                } else {
                                                                    v50 = 0;
                                                                }
                                                            } else {
                                                                v50 = 0;
                                                            }
                                                        } else {
                                                            v50 = 0;
                                                        }
                                                    } else {
                                                        v50 = 0;
                                                    }
                                                } else {
                                                    v50 = 0;
                                                }
                                            } else {
                                                v50 = 0;
                                            }
                                        } else {
                                            v50 = 0;
                                        }
                                    } else {
                                        v50 = 0;
                                    }
                                } else {
                                    v50 = 1;
                                }
                            } else {
                                v50 = 0;
                            }
                        } else {
                            v50 = 0;
                        }
                    } else {
                        v50 = 0;
                    }
                } else {
                    v50 = 0;
                }
            } else {
                v50 = 0;
            }
        } else {
            v50 = 0;
        }
        v51 = a2->f0xc_32;
        if (v51 <= -1) {
            if (v50 == 0) goto L_b95;
            v52 = (struct s_1417f8a40_32 *)a1->f0x18_64;
            v53 = (void *)v52->f0x20_64;
            v54 = v52->f0x18_64 + (uint64_t)((uint32_t)v51 & 0x3fffffff) * 12;
            v55 = *(uint32_u *)v54;
            v56 = *(uint32_u *)(v54 + 4);
            v57 = *(uint32_u *)(v54 + 8);
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v58 = v53 + v55 * 12;
            v59 = *(float_u *)(v58 + 4);
            v60 = *(float_u *)(v58 + 8);
            v61 = *(float_u *)v58;
            v62 = v53 + v56 * 12;
            v63 = *(float_u *)v62;
            v64 = v61 * a1->f0x74_f32 + a1->f0xbc_f32;
            v65 = v53 + v57 * 12;
            v66 = *(float_u *)v65;
            v67 = v59 * a1->f0x80_f32;
            v68 = v61 * a1->f0x6c_f32 + a1->f0xb4_f32 + v59 * a1->f0x78_f32 + v60 * a1->f0x84_f32;
            v69 = v63 * a1->f0x6c_f32 + a1->f0xb4_f32;
            v70 = v63 * a1->f0x70_f32 + a1->f0xb8_f32;
            v71 = v63 * a1->f0x74_f32 + a1->f0xbc_f32;
            v72 = v66 * a1->f0x6c_f32;
            v73 = v61 * a1->f0x70_f32 + a1->f0xb8_f32 + v59 * a1->f0x7c_f32;
            shadow_1 = as_u32(v68);
            v74 = v60 * a1->f0x8c_f32;
            v75 = *(float_u *)(v62 + 4);
            v76 = v73 + v60 * a1->f0x88_f32;
            local_108 = as_u32(v68);
            v77 = v75 * a1->f0x78_f32;
            v78 = v64 + v67 + v74;
            v79 = *(float_u *)(v62 + 8);
            local_104 = as_u32(v76);
            v80 = v79 * a1->f0x84_f32;
            local_100 = as_u32(v78);
            v81 = v69 + v77 + v80;
            v82 = v79 * a1->f0x8c_f32;
            v83 = v79 * a1->f0x88_f32;
            v84 = v71 + v75 * a1->f0x80_f32;
            v85 = *(float_u *)(v65 + 4);
            v86 = v70 + v75 * a1->f0x7c_f32;
            local_184 = as_u32(v81);
            local_148 = as_u32(v81);
            v87 = v84 + v82;
            v88 = *(float_u *)(v65 + 8);
            v89 = v86 + v83;
            local_188 = as_u32(v87);
            local_140 = as_u32(v87);
            shadow_3 = as_u32(v89);
            local_144 = as_u32(v89);
            v90 = a1->f0xcc_f32;
            v91 = v85 * a1->f0x80_f32;
            v92 = v72 + a1->f0xb4_f32 + v85 * a1->f0x78_f32 + v88 * a1->f0x84_f32;
            v93 = v66 * a1->f0x74_f32 + a1->f0xbc_f32;
            v94 = v88 * a1->f0x8c_f32;
            v95 = v88 * a1->f0x88_f32;
            v96 = v66 * a1->f0x70_f32 + a1->f0xb8_f32 + v85 * a1->f0x7c_f32;
            shadow_2 = as_u32(v92);
            local_118 = as_u32(v92);
            v97 = v96 + v95;
            v98 = v93 + v91 + v94;
            local_180 = as_u32(v97);
            local_114 = as_u32(v97);
            local_110 = as_u32(v98);
            if (!(f32_min_x86(v92, f32_min_x86(v81, v68)) > v90)) {
                v99 = as_f32(as_u32(v90) ^ 0x80000000);
                if (f32_max_x86(f32_max_x86(v81, v68), v92) >= v99) {
                    v100 = a1->f0xd0_f32;
                    if (!(f32_min_x86(v97, f32_min_x86(v89, v76)) > v100)) {
                        if (f32_max_x86(f32_max_x86(v89, v76), v97) >= as_f32(as_u32(v100) ^ 0x80000000)) {
                            v101 = as_f32(local_188);
                            v102 = a1->f0xd4_f32;
                            if (!(f32_min_x86(v98, f32_min_x86(v101, v78)) > v102)) {
                                if (f32_max_x86(f32_max_x86(v101, v78), v98) >= as_f32(as_u32(v102) ^ 0x80000000)) {
                                    sub_141771df0(&local_148, &local_138, &local_108);
                                    sub_141771df0(&local_118, &local_128, &local_148);
                                    sub_141779e20(&local_138, &local_158, &local_128);
                                    v103 = (struct s_1417f8a40_33 *)sub_14178c850(&local_158, local_e8);
                                    v104 = as_f32(local_158);
                                    v105 = v76 * v103->f0x4_f32 + v68 * v103->f0x0_f32 + v78 * v103->f0x8_f32;
                                    if (!(v104 > 0.0f)) {
                                        local_17c = as_u32(v90);
                                        v90 = v99;
                                    } else {
                                        local_17c = as_u32(v99);
                                    }
                                    v106 = as_f32(local_154);
                                    if (!(v106 > 0.0f)) {
                                        v107 = a1->f0xd0_f32;
                                        v108 = as_f32(as_u32(v107) ^ 0x80000000);
                                    } else {
                                        v108 = a1->f0xd0_f32;
                                        v107 = as_f32(as_u32(v108) ^ 0x80000000);
                                    }
                                    v109 = as_f32(local_150);
                                    if (!(v109 > 0.0f)) {
                                        v110 = a1->f0xd4_f32;
                                        v111 = as_f32(as_u32(v110) ^ 0x80000000);
                                    } else {
                                        v111 = a1->f0xd4_f32;
                                        v110 = as_f32(as_u32(v111) ^ 0x80000000);
                                    }
                                    if (!(v104 * as_f32(local_17c) + v106 * v107 + v109 * v110 + v105 > 0.0f) && v90 * as_f32(local_158) + v108 * v106 + v111 * v109 + v105 >= 0.0f) {
                                        v112 = as_f32(local_134);
                                        v113 = as_f32(local_130);
                                        v114 = v113 * v76 - v112 * v78;
                                        v115 = v113 * v97 - v112 * v98;
                                        if (v114 > v115) {
                                            v116 = as_u32(v115);
                                            v115 = v114;
                                            v114 = as_f32(v116);
                                        }
                                        v117 = a1->f0xd0_f32;
                                        v118 = a1->f0xd4_f32;
                                        v119 = as_f32(as_u32(v112) & 0x7fffffff);
                                        v120 = as_f32((uint32_t)((uint128_t)as_u32(v113) & 0x7fffffff));
                                        v121 = v119 * v118 + v120 * v117;
                                        if (!(v114 > v121) && v115 >= as_f32(as_u32(v121) ^ 0x80000000)) {
                                            v122 = as_f32(local_138);
                                            v123 = v122 * v78 - v113 * as_f32(shadow_1);
                                            v124 = v122 * v98 - v113 * as_f32(shadow_2);
                                            if (v123 > v124) {
                                                v125 = as_u32(v124);
                                                v124 = v123;
                                                v123 = as_f32(v125);
                                            }
                                            v126 = a1->f0xcc_f32;
                                            v127 = as_f32((uint32_t)((uint128_t)as_u32(v122) & 0x7fffffff));
                                            v128 = v120 * v126 + v127 * v118;
                                            if (!(v123 > v128) && v124 >= as_f32(as_u32(v128) ^ 0x80000000)) {
                                                v129 = as_f32(local_180);
                                                v130 = v112 * as_f32(local_184) - v122 * as_f32(shadow_3);
                                                v131 = v112 * as_f32(shadow_2) - v122 * v129;
                                                if (v130 > v131) {
                                                    v132 = as_u32(v131);
                                                    v131 = v130;
                                                    v130 = as_f32(v132);
                                                }
                                                v133 = v119 * v126 + v127 * v117;
                                                if (!(v130 > v133) && v131 >= as_f32(as_u32(v133) ^ 0x80000000)) {
                                                    v134 = as_f32(local_124);
                                                    v135 = as_f32(local_120);
                                                    v136 = v135 * v76 - v134 * v78;
                                                    v137 = v135 * v129 - v134 * v98;
                                                    if (v136 > v137) {
                                                        v138 = as_u32(v137);
                                                        v137 = v136;
                                                        v136 = as_f32(v138);
                                                    }
                                                    v139 = as_f32(as_u32(v134) & 0x7fffffff);
                                                    v140 = as_f32((uint32_t)((uint128_t)as_u32(v135) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                    v141 = v139 * v118 + v140 * v117;
                                                    if (!(v136 > v141) && v137 >= as_f32(as_u32(v141) ^ 0x80000000)) {
                                                        v142 = as_f32(local_128);
                                                        v143 = v142 * v78 - v135 * as_f32(shadow_1);
                                                        v144 = v142 * v98 - v135 * as_f32(shadow_2);
                                                        if (v143 > v144) {
                                                            v145 = as_u32(v144);
                                                            v144 = v143;
                                                            v143 = as_f32(v145);
                                                        }
                                                        v146 = as_f32((uint32_t)((uint128_t)as_u32(v142) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                        v147 = v140 * v126 + v146 * v118;
                                                        if (!(v143 > v147) && v144 >= as_f32(as_u32(v147) ^ 0x80000000)) {
                                                            v148 = v134 * as_f32(local_184) - v142 * as_f32(shadow_3);
                                                            v149 = v134 * as_f32(shadow_1) - v142 * v76;
                                                            if (v149 > v148) {
                                                                v150 = as_u32(v148);
                                                                v148 = v149;
                                                                v149 = as_f32(v150);
                                                            }
                                                            v151 = v139 * v126 + v146 * v117;
                                                            if (!(v149 > v151) && v148 >= as_f32(as_u32(v151) ^ 0x80000000)) {
                                                                sub_141771df0(&local_108, &local_f8, &local_118);
                                                                v152 = as_f32(local_f4);
                                                                v153 = as_f32(local_f0);
                                                                v154 = as_f32(shadow_3);
                                                                v155 = (uint128_t)as_u32(v152) & 0x7fffffff;
                                                                v156 = v153 * v76 - v152 * v78;
                                                                v157 = v153 * v154 - v152 * as_f32(local_188);
                                                                if (v156 > v157) {
                                                                    v158 = as_u32(v157);
                                                                    v157 = v156;
                                                                    v156 = as_f32(v158);
                                                                }
                                                                v159 = as_f32((uint32_t)((uint128_t)as_u32(v153) & 0x7fffffff));
                                                                v160 = as_f32((uint32_t)v155) * v118 + v159 * v117;
                                                                if (!(v156 > v160) && v157 >= as_f32(as_u32(v160) ^ 0x80000000)) {
                                                                    v161 = as_f32(local_f8);
                                                                    v162 = as_f32(local_184);
                                                                    v163 = v161 * v78 - v153 * as_f32(shadow_1);
                                                                    v164 = v161 * as_f32(local_188) - v153 * v162;
                                                                    if (v163 > v164) {
                                                                        v165 = as_u32(v164);
                                                                        v164 = v163;
                                                                        v163 = as_f32(v165);
                                                                    }
                                                                    v166 = as_f32((uint32_t)((uint128_t)as_u32(v161) & 0x7fffffff));
                                                                    v167 = v159 * v126 + v166 * v118;
                                                                    if (!(v163 > v167) && v164 >= as_f32(as_u32(v167) ^ 0x80000000)) {
                                                                        v168 = v152 * as_f32(shadow_2) - v161 * as_f32(local_180);
                                                                        v169 = v152 * v162 - v161 * v154;
                                                                        if (!(v169 > v168)) {
                                                                            v170 = v169;
                                                                        } else {
                                                                            v170 = v168;
                                                                            v168 = v169;
                                                                        }
                                                                        v171 = as_f32((uint32_t)v155) * v126 + v166 * v117;
                                                                        if (!(v170 > v171)) {
                                                                            if (v168 >= as_f32((uint32_t)(insert128(v155, as_u32(v171), 0, 32) ^ 0x80000000))) {
                                                                                a1->f0x8_32 = a1->f0x8_32 | 4;
                                                                                v172 = (struct s_1417f8a40_34 *)a1->f0x20_64;
                                                                                v173 = a2->f0xc_32 & 0x3fffffff;
                                                                                if (v172->f0x4_32 == v172->f0x0_32) {
                                                                                    sub_14177bcf0(v172, 1);
                                                                                }
                                                                                *(uint32_u *)(v172->f0x8_64 + ((uint64_t)v172->f0x4_32 << 2)) = v173;
                                                                                v172->f0x4_32 = v172->f0x4_32 + 1;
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
        if (v50 != 0) goto continue_b97;
    L_b95:
        if (v51 >= 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x14_32 * 24;
        }
    continue_b97:
        a2 = (void *)a2 + 24;
    } while ((uint64_t)a2 < a3);
    return;
}
