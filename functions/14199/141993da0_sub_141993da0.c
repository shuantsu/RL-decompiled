/* sub_141993da0 @ 0x141993da0
 * 3511 bytes, 49 blocks, 709 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141993f9a sub_1419b2220
 *   0x14199454b (indirect)
 *   0x141994665 (indirect)
 *   0x14199488c (indirect)
 *   0x141994981 (indirect)
 *   0x141994ae8 (indirect)
 * structure: 22 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 18 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141993da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141993da0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993da0_2) == 28, "");

struct s_141993da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993da0_1) == 16, "");

struct s_141993da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993da0_0) == 16, "");

struct s_141993da0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993da0_3) == 28, "");

// 0x141993da0 sub_141993da0 (3511 bytes)
// likely: the result (heuristic)
int8_t sub_141993da0(struct s_141993da0_0 *a1, struct s_141993da0_1 *a2, struct s_141993da0_2 *a3, struct s_141993da0_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v44, v45, v47, v48, v49, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v99, v102, v103, v104, v105, v106,
        v107, v108, v110, v112, v113, v114, v115, v116, v117, v118, v122, v123, v124, v125, v126, v127,
        v128, v129, v131, v133, v134, v135, v136, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151;
    uint128_t v30, v43, v51, v52, v86, v89, v98, v109, v111, v119, v121, v130, v153;
    void *v46, *v101, *v120, *v132, *v137, *v152;
    uint32_t v100;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0x14_f32;
    v2 = a3->f0x10_f32;
    v3 = a3->f0xc_f32;
    v4 = v2 * v2;
    v5 = v1 * v1;
    v6 = a4->f0xc_f32;
    v7 = v3 * v2;
    v8 = a3->f0x18_f32;
    v9 = v8 * v1;
    v10 = a4->f0x14_f32;
    v11 = a4->f0x10_f32;
    v12 = v6 * v11;
    v13 = v3 * v1 - v8 * v2;
    v14 = a1->f0xc_f32;
    v15 = (1.0f - (v4 + v4 + (v5 + v5))) * v14;
    v16 = v10 * v10;
    v17 = (v7 + v7 + (v9 + v9)) * v14;
    local_158 = as_u32(v15);
    v18 = (v13 + v13) * v14;
    local_14c = as_u32(v15) ^ 0x80000000;
    v19 = v11 * v11;
    local_150 = as_u32(v18);
    local_144 = as_u32(v18) ^ 0x80000000;
    local_154 = as_u32(v17);
    local_148 = as_u32(v17) ^ 0x80000000;
    v20 = a4->f0x18_f32;
    v21 = v20 * v10;
    v22 = v6 * v10 - v20 * v11;
    v23 = a2->f0xc_f32;
    v24 = (1.0f - (v19 + v19 + (v16 + v16))) * v23;
    v25 = (v22 + v22) * v23;
    v26 = (v12 + v12 + (v21 + v21)) * v23;
    v27 = a4->f0x0_f32 - a3->f0x0_f32;
    v28 = a4->f0x4_f32 - a3->f0x4_f32;
    v29 = a4->f0x8_f32 - a3->f0x8_f32;
    local_140 = as_u32(v24 + v27);
    local_134 = as_u32(v27 + as_f32(as_u32(v24) ^ 0x80000000));
    local_13c = as_u32(v26 + v28);
    local_130 = as_u32(v28 + as_f32(as_u32(v26) ^ 0x80000000));
    local_138 = as_u32(v25 + v29);
    local_12c = as_u32(v29 + as_f32(as_u32(v25) ^ 0x80000000));
    sub_1419b2220(&local_158, &local_140, &local_f0, &local_ec, /*out xmm0*/ &v30);
    v31 = a1->f0x8_f32 + a2->f0x8_f32;
    local_e8 = v30;
    local_178 = as_u32(v31);
    if (!(as_f32((uint32_t)v30) >= v31 * v31)) {
        v32 = as_f32(local_158);
        v33 = as_f32(local_154);
        v34 = as_f32(local_134) - as_f32(local_140);
        v35 = as_f32(local_12c) - as_f32(local_138);
        v36 = as_f32(local_130) - as_f32(local_13c);
        v37 = as_f32(local_150);
        v38 = as_f32(local_144) - v37;
        v39 = as_f32(local_148) - v33;
        v40 = as_f32(local_14c) - v32;
        local_17c = as_u32(v38);
        local_120 = as_u32(v39);
        v41 = f32_sqrt(v39 * v39 + v40 * v40 + v38 * v38);
        local_15c = as_u32(v41);
        v42 = f32_sqrt(v36 * v36 + v34 * v34 + v35 * v35);
        if (!f32_lessgreater(v41, 0.0f)) {
            v43 = (uint128_t)as_u32(v40);
        } else {
            v44 = 1.0f / v41;
            v39 = v39 * v44;
            v38 = v38 * v44;
            local_120 = as_u32(v39);
            local_17c = as_u32(v38);
            v43 = (uint128_t)as_u32(v40 * v44);
        }
        if (f32_lessgreater(v42, 0.0f)) {
            v45 = 1.0f / v42;
            v36 = v36 * v45;
            v34 = v34 * v45;
            v35 = v35 * v45;
        }
        v46 = (void *)a5;
        v47 = v36 * v39 + v34 * as_f32((uint32_t)v43) + v35 * v38;
        v48 = as_f32(as_u32(v47) & 0x7fffffff);
        if (v48 > 0.9998f) {
            if (!(v47 > 0.0f)) {
                v49 = as_f32(local_13c);
                v50 = as_f32(local_134);
                v51 = local_130;
                v52 = local_12c;
                shadow_2 = as_u32(as_f32(local_140) - v32);
                v53 = as_f32(local_138);
            } else {
                v50 = as_f32(local_140);
                v51 = local_13c;
                v52 = local_138;
                v49 = as_f32(local_130);
                shadow_2 = as_u32(as_f32(local_134) - v32);
                v53 = as_f32(local_12c);
            }
            v54 = as_f32(local_17c);
            v55 = v49 - v33;
            v56 = as_f32((uint32_t)v51) - v33;
            v57 = v50 - v32;
            v58 = as_f32((uint32_t)v52) - v37;
            shadow_0 = as_u32(v53 - v37);
            shadow_3 = as_u32(v55);
            v59 = v56 * v39 + v57 * as_f32((uint32_t)v43) + v58 * v54;
            v60 = v55 * v39 + as_f32(shadow_2) * as_f32((uint32_t)v43) + as_f32(shadow_0) * v54;
            local_114 = as_u32(v60);
            if (v60 >= 0.0f && !(v59 > as_f32(local_15c))) {
                v61 = v59 * as_f32((uint32_t)v43);
                v62 = v59 * v54;
                local_118 = as_u32(v61);
                v63 = v57 - v61;
                v64 = v59 * v39;
                v65 = v60 * as_f32((uint32_t)v43);
                v66 = v58 - v62;
                v67 = v56 - v64;
                local_11c = as_u32(v64);
                local_100 = as_u32(v62);
                v68 = v60 * v54;
                v69 = as_f32(shadow_2) - v65;
                local_fc = as_u32(v65);
                v70 = as_f32(shadow_3);
                v71 = v60 * v39;
                local_f4 = as_u32(v68);
                shadow_2 = as_u32(v69);
                local_f8 = as_u32(v71);
                shadow_3 = as_u32(v70 - v71);
                shadow_0 = as_u32(as_f32(shadow_0) - v68);
                v72 = as_f32(shadow_2);
                v73 = as_f32(shadow_3);
                shadow_1 = as_u32(f32_sqrt(v67 * v67 + v63 * v63 + v66 * v66));
                v74 = as_f32(shadow_0);
                v75 = f32_sqrt(v73 * v73 + v72 * v72 + v74 * v74);
                v76 = v73 * v67 + as_f32(shadow_2) * v63 + as_f32(shadow_0) * v66;
                local_160 = as_u32(v75);
                if (v76 > 0.0f) {
                    v77 = 1.0f / v75;
                    v78 = as_f32(shadow_2) * v77;
                    shadow_3 = as_u32(as_f32(shadow_3) * v77);
                    shadow_0 = as_u32(as_f32(shadow_0) * v77);
                    v79 = 1.0f / as_f32(shadow_1);
                    v80 = v63 * v79 + v78;
                    v81 = v67 * v79 + as_f32(shadow_3);
                    v82 = v66 * v79 + as_f32(shadow_0);
                    v83 = v81 * v81 + v80 * v80 + v82 * v82;
                    if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v51, as_u32(v83), 0, 32))) > 1e-6) {
                        v84 = 1.0f / f32_sqrt(v83);
                        v85 = v81 * v84;
                        v86 = insert128(v51, as_u32(v85), 0, 32);
                        v87 = v80 * v84;
                        v88 = v82 * v84;
                        v89 = insert128(v52, as_u32(v88), 0, 32);
                        if (!(v59 > 0.0f)) {
                            v90 = v85 * a1->f0x8_f32 + v33;
                            shadow_2 = as_u32(v75 - as_f32(shadow_1));
                            v91 = v90 + a3->f0x4_f32;
                            v92 = 1.0f / (v59 - as_f32(local_114));
                            v93 = as_f32(shadow_2) * v59;
                            shadow_3 = as_u32(v92);
                            local_16c = as_u32(v91);
                            v94 = as_f32(shadow_1);
                            v95 = v87 * a1->f0x8_f32;
                            shadow_0 = as_u32(v93 * v92 + as_f32(shadow_1));
                            v96 = as_f32(shadow_0);
                            v97 = v88 * a1->f0x8_f32 + v37;
                            local_170 = as_u32(v95 + v32 + a3->f0x0_f32);
                            local_168 = as_u32(v97 + a3->f0x8_f32);
                            if (v94 >= v75) {
                                v98 = (uint128_t)as_u32(v96);
                            } else {
                                v98 = (uint128_t)as_u32(v96 * v48);
                            }
                            v99 = as_f32((uint32_t)v98) - as_f32(local_178);
                            if (v99 >= 0.0f) {
                                v100 = 0;
                            } else {
                                v101 = *(ptr_u *)v46;
                                local_188 = as_u32(v87) ^ 0x80000000;
                                local_180 = v89 ^ 0x80000000;
                                local_184 = v86 ^ 0x80000000;
                                VTCALL(v101, 0)(v46, &local_170, &local_188, insert128(v98, as_u32(v99), 0, 32), 0, 0) /* likely */;
                                v33 = as_f32(local_154);
                                v37 = as_f32(local_150);
                                v32 = as_f32(local_158);
                                v94 = as_f32(shadow_1);
                                v100 = 1;
                            }
                            v102 = as_f32(local_15c);
                            v103 = a1->f0x8_f32;
                            if (as_f32(local_114) >= v102) {
                                v104 = v85 * v103 + as_f32(local_148) + a3->f0x4_f32;
                                v105 = (v59 - v102) * as_f32(shadow_2) * as_f32(shadow_3) + v94;
                                local_170 = as_u32(v87 * v103 + as_f32(local_14c) + a3->f0x0_f32);
                                v106 = as_f32(shadow_1);
                                v107 = as_f32(local_160);
                                v108 = v88 * v103 + as_f32(local_144);
                                local_16c = as_u32(v104);
                                local_168 = as_u32(v108 + a3->f0x8_f32);
                                if (!(v106 > v107)) {
                                    v109 = insert128(v51, as_u32(v105), 0, 32);
                                } else {
                                    v109 = insert128(v51, as_u32(v105 * v48), 0, 32);
                                }
                                v110 = as_f32((uint32_t)v109) - as_f32(local_178);
                                if (v110 >= 0.0f) goto L_b23;
                                v111 = insert128(v109, as_u32(v110), 0, 32);
                                goto L_b35;
                            }
                        } else {
                            v112 = a1->f0x8_f32;
                            v113 = as_f32(local_118);
                            local_11c = as_u32(as_f32(local_11c) + v33);
                            v114 = as_f32(local_100) + v37 + v88 * v112;
                            v115 = as_f32(shadow_1);
                            local_118 = as_u32(v113 + v32 + v87 * v112);
                            v116 = v114 + a3->f0x8_f32;
                            v117 = as_f32(local_11c) + v85 * v112;
                            local_170 = as_u32(as_f32(local_118) + a3->f0x0_f32);
                            v118 = v115 - as_f32(local_178);
                            local_168 = as_u32(v116);
                            v39 = as_f32(local_120);
                            local_16c = as_u32(v117 + a3->f0x4_f32);
                            shadow_0 = as_u32(v118);
                            if (v118 >= 0.0f) {
                                v119 = (uint128_t)as_u32(v75);
                                v100 = 0;
                            } else {
                                v120 = *(ptr_u *)v46;
                                v121 = shadow_0;
                                local_188 = as_u32(v87) ^ 0x80000000;
                                local_184 = v86 ^ 0x80000000;
                                local_180 = v89 ^ 0x80000000;
                                VTCALL(v120, 0)(v46, &local_170, &local_188, v121, 0, 0) /* likely */;
                                v119 = local_160;
                                v115 = as_f32(shadow_1);
                                v100 = 1;
                                v33 = as_f32(local_154);
                                v37 = as_f32(local_150);
                                v32 = as_f32(local_158);
                            }
                            v122 = as_f32(local_114);
                            if (v122 >= as_f32(local_15c)) {
                                v123 = a1->f0x8_f32;
                                v124 = (as_f32((uint32_t)v119) - v115) * (v59 - as_f32(local_15c)) / (v59 - v122) + v115;
                                v125 = v88 * v123 + as_f32(local_144);
                                v126 = v85 * v123 + as_f32(local_148);
                                local_170 = as_u32(v87 * v123 + as_f32(local_14c) + a3->f0x0_f32);
                                v127 = v125 + a3->f0x8_f32;
                                v128 = as_f32(shadow_1);
                                v129 = as_f32(local_160);
                                local_16c = as_u32(v126 + a3->f0x4_f32);
                                local_168 = as_u32(v127);
                                if (!(v128 > v129)) {
                                    v130 = insert128(v119, as_u32(v124), 0, 32);
                                } else {
                                    v130 = insert128(v119, as_u32(v124 * v48), 0, 32);
                                }
                                v131 = as_f32((uint32_t)v130) - as_f32(local_178);
                                if (!(v131 >= 0.0f)) {
                                    v132 = *(ptr_u *)v46;
                                    local_188 = as_u32(v87) ^ 0x80000000;
                                    local_184 = as_u32(v85) ^ 0x80000000;
                                    local_180 = as_u32(v88) ^ 0x80000000;
                                    VTCALL(v132, 0)(v46, &local_170, &local_188, insert128(v130, as_u32(v131), 0, 32), 0, 0) /* likely */;
                                    v100 = v100 + 1;
                                    v33 = as_f32(local_154);
                                    v32 = as_f32(local_158);
                                    v37 = as_f32(local_150);
                                }
                                v39 = as_f32(local_120);
                                goto L_b23;
                            }
                            v103 = a1->f0x8_f32;
                        }
                        v133 = as_f32(local_fc) + v32 + v87 * v103;
                        v134 = as_f32(local_f4) + v37 + v88 * v103 + a3->f0x8_f32;
                        local_16c = as_u32(as_f32(local_f8) + v33 + v85 * v103 + a3->f0x4_f32);
                        v135 = v133 + a3->f0x0_f32;
                        local_168 = as_u32(v134);
                        local_170 = as_u32(v135);
                        v136 = as_f32(local_160) - as_f32(local_178);
                        if (!(v136 >= 0.0f)) {
                            v111 = (uint128_t)as_u32(v136);
                        L_b35:
                            v137 = *(ptr_u *)v46;
                            local_184 = as_u32(v85) ^ 0x80000000;
                            VTCALL(v137, 0)(v46, &local_170, &local_188, v111, 0, 0, as_u32(v87) ^ 0x80000000, as_u32(v88) ^ 0x80000000) /* likely */;
                            v100 = v100 + 1;
                            v33 = as_f32(local_154);
                            v32 = as_f32(local_158);
                            v37 = as_f32(local_150);
                        }
                    L_b23:
                        if (v100 != 0) {
                            return 1;
                        }
                    }
                }
            }
            v38 = as_f32(local_17c);
        }
        v138 = as_f32(local_f0);
        v139 = (as_f32(local_148) - v33) * v138 + v33;
        v140 = as_f32(local_ec);
        v141 = (as_f32(local_14c) - v32) * v138 + v32;
        v142 = (as_f32(local_144) - v37) * v138 + v37;
        v143 = v141 - ((as_f32(local_134) - as_f32(local_140)) * v140 + as_f32(local_140));
        v144 = v139 - ((as_f32(local_130) - as_f32(local_13c)) * v140 + as_f32(local_13c));
        v145 = v142 - ((as_f32(local_12c) - as_f32(local_138)) * v140 + as_f32(local_138));
        v146 = v144 * v144 + v143 * v143 + v145 * v145;
        if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v146))) >= 1e-6) {
            v147 = 1.0f / f32_sqrt(v146);
            v38 = v145 * v147;
            v43 = (uint128_t)as_u32(v143 * v147);
            v39 = v144 * v147;
            local_108 = as_u32(v38);
        } else if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)local_15c)) > 1e-6)) {
            v38 = 0.0f;
            v43 = 0x3f800000;
            v39 = 0.0f;
            local_108 = as_u32(v38);
        } else {
            local_108 = as_u32(v38);
        }
        v148 = a1->f0x8_f32;
        v149 = v141 + a3->f0x0_f32;
        v150 = v139 + a3->f0x4_f32;
        v151 = v142 + a3->f0x8_f32;
        v152 = *(ptr_u *)v46;
        local_110 = v43;
        v153 = insert128(v43, as_u32(f32_sqrt(as_f32(local_e8)) - as_f32(local_178)), 0, 32);
        local_10c = as_u32(v39);
        local_188 = as_u32(v149 - v148 * as_f32((uint32_t)v43));
        local_184 = as_u32(v150 - v148 * v39);
        local_180 = as_u32(v151 - v148 * v38);
        VTCALL(v152, 0)(v46, &local_188, &local_110, v153, 0, 0) /* likely */;
        return 1;
    }
    return 0;
}
