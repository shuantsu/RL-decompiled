/* sub_140b20750 @ 0x140b20750
 * 5440 bytes, 68 blocks, 1165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2078b sub_140375a70
 *   0x140b209dd sinf (import)
 *   0x140b20a0f cosf (import)
 * structure: 27 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 27 loads from read-only memory folded
 * class: class_141d39008 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140b20750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b20750_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140b20750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b20750_1) == 24, "");

struct class_141d39008; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xc4_32, f0xc8_32, f0xd0_64, f0xe0_64, f0x100_32, f0x188_32, f0x198_32, f0x19c_32, f0x1a0_32, f0x1b8_64, f0x234_32 */

struct s_140b20750_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint64_t f0xc_64;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint32_t f0x24_32;
            uint8_t _pad_0x28[20];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
            uint8_t _pad_0x44[8];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint64_t f0x58_64;
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint32_t f0x70_32;
            uint8_t _pad_0x74[20];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b20750_32) == 144, "");

struct s_140b20750_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b20750_33) == 36, "");

// 0x140b20750 sub_140b20750 (5440 bytes)
// likely: the result (heuristic)
int32_t sub_140b20750(struct class_141d39008 *this, struct s_140b20750_1 *a2)
{
    float v1, v12, v14, v15, v16, v17, v25, v27, v29, v30, v36, v37, v38, v39, v43, v44, v45, v46, v47,
        v51, v54, v55, v56, v58, v60, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v143, v144, v145, v146, v147, v149, v150, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v191, v192;
    void *v2, *v7, *v22, *v26, *v66, *v100, *v126, *v195;
    struct s_140b20750_32 *v3;
    int32_t v4, v5, v6, v10, v18, v19, v24, v140, v190, v198, v199, v200;
    uint128_t v8, v13, v23, v34, v35, v42, v57, v61, v62, v63, v64, v99, v125, v148, v194;
    uint64_t v9, v11, v20, v33, v49, v52, v53, v59, v124, v141, v142, v151, v193;
    struct s_140b20750_33 *v21;
    uint32_t v28, v31, v32, v40, v48, v50, v101, v127, v128, v129, v130, v196, v197;
    bool v41;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_1a8[16];
    uint8_t local_188[16];

    v1 = as_f32(__undef32());
    v2 = (void *)a2->f0x0_64;
    v3 = (struct s_140b20750_32 *)a2->f0x10_64;
    sub_140375a70(0, *(uint128_u *)(v2 + 176), *(uint128_u *)(v2 + 192), *(uint128_u *)(v2 + 208));
    v4 = this->f0x19c_32;
    v5 = this->f0xc4_32;
    local_2b0 = 0;
    v6 = this->f0x198_32;
    this->f0x19c_32 = v4 > 0 ? v4 : 1;
    local_29c = 0;
    this->f0x198_32 = v6 > 0 ? v6 : 1;
    v7 = (void *)this->f0x10_64;
    local_2b4 = 0;
    local_2b8 = 0;
    v8 = *(uint128_u *)(v7 + 32);
    if (v5 < 1) {
        return 0;
    }
    v9 = 0;
    v10 = v5;
    v11 = 0;
    v12 = v1;
    v13 = (uint128_t)as_u32(v1);
    v14 = 0.0f;
    v15 = 0.0f;
    v16 = 0.0f;
    v17 = 0.0f;
    v18 = 0;
    do {
        v19 = *(uint16_u *)(this->f0xe0_64 + v9) * this->f0xc8_32;
        v20 = v19 + this->f0xd0_64;
        v21 = (struct s_140b20750_33 *)((int32_t)this->f0x188_32 + v20);
        if ((v21->f0x0_32 & 0xf0000000) != 0x40000000) goto continue_b64;
        v22 = (void *)(v20 + 96);
        v23 = *(uint128_u *)v22;
        v24 = this->f0x198_32;
        v25 = this->f0x100_f32;
        v26 = (void *)(v20 + 80);
        v27 = v25 * *(float_u *)v26;
        v28 = v10 * this->f0x19c_32 + 1;
        *(uint128_u *)local_1a8 = v23;
        *(uint128_u *)local_238 = v23;
        v29 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v28));
        if (v24 < 1) goto continue_b64;
        v30 = as_f32((uint32_t)(v8 >> 32)) * as_f32((uint32_t)(v8 >> 32)) + as_f32((uint32_t)v8) * as_f32((uint32_t)v8) + as_f32((uint32_t)(v8 >> 64)) * as_f32((uint32_t)(v8 >> 64));
        v31 = 0;
        v32 = v24;
        v33 = (uint32_t)v19;
        v34 = (uint128_t)as_u32(v30);
        v35 = (uint128_t)as_u32(v25);
        v36 = as_f32((uint32_t)v23);
        v37 = as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 5, 5));
        v38 = as_f32((uint32_t)v_shuffle32x4(v23, v23, 2, 2, 6, 6));
        v39 = as_f32((uint32_t)v_shuffle32x4(v23, v23, 3, 3, 7, 7));
        v40 = 1;
        for (;;) {
            v41 = v31 == 0;
            if (!v41) {
                v42 = v_sitof32x4((uint128_t)v31);
                v43 = as_f32((uint32_t)sinf(v33, v42, v11, v34) /* likely */);
                v15 = v1 * v43;
                local_2b4 = as_u32(v15);
                v16 = v12 * v43;
                local_2b0 = as_u32(v16);
                v14 = as_f32((uint32_t)v13) * v43;
                local_2b8 = as_u32(v14);
                v17 = as_f32((uint32_t)cosf(insert128(0x40490fdb, as_u32(3.1415927f / as_f32((uint32_t)v_sitof32x4((uint128_t)v32)) * as_f32((uint32_t)v42) * 0.5f), 0, 32), insert128(v13, as_u32(v14), 0, 32)) /* likely */);
                local_29c = as_u32(v17);
            }
            local_2a8 = 0;
            local_2ac = (uint32_t)(v8 >> 64);
            if (!(v30 > 1e-8f)) {
                v44 = as_f32((uint32_t)v8);
                v45 = as_f32((uint32_t)(v8 >> 32));
                v46 = as_f32((uint32_t)(v8 >> 64));
            } else {
                v47 = 1.0f / f32_sqrt(v30);
                v44 = v47 * as_f32((uint32_t)v8);
                v45 = v47 * as_f32((uint32_t)(v8 >> 32));
                v46 = v47 * as_f32((uint32_t)(v8 >> 64));
            }
            v48 = this->f0x234_32;
            v49 = *(uint64_u *)(v20 + 16);
            v50 = this->f0x1a0_32;
            v51 = as_f32((uint32_t)v35) * *(float_u *)v26;
            v52 = this->f0x1b8_64 + (int64_t)(int32_t)v21->f0x4_32 * 12;
            v53 = *(uint64_u *)v52;
            v54 = as_f32((uint32_t)v_sitof32x4((uint128_t)v50));
            v55 = v54 * v21->f0x18_f32;
            v56 = v54 * v21->f0x1c_f32;
            v57 = *(uint128_u *)v22;
            v58 = v54 * v21->f0x20_f32;
            v59 = *(uint64_u *)v52;
            v60 = *(float_u *)(v20 + 24);
            local_294 = as_u32(v60);
            local_298 = v49;
            v61 = v_shuffle32x4(v57, v57, 3, 3, 7, 7);
            v62 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
            v63 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
            *(uint128_u *)local_188 = v63;
            local_2a0 = as_u32(v51);
            if (v48 != 0) {
                v11 = v50;
                v64 = v35;
                v65 = 0.0f;
            } else {
                v66 = (void *)(v52 + 8);
                v67 = *(float_u *)v66;
                local_28c = as_u32(v67);
                v68 = as_f32((uint32_t)v53) * 0.0f + v44 * v54 * 0.0f + v55 * 0.0f + as_f32((uint32_t)v49);
                v69 = as_f32((uint32_t)(v53 >> 32)) * 0.0f + v45 * v54 * 0.0f + v56 * 0.0f + as_f32((uint32_t)(v49 >> 32));
                v70 = *(float_u *)v66 * 0.0f + v46 * v54 * 0.0f + v58 * 0.0f;
                local_2ac = v59;
                local_288 = (uint32_t)(v59 >> 32);
                v71 = *(float_u *)local_188 - v37;
                v12 = as_f32((uint32_t)(v59 >> 32)) - v69;
                local_290 = as_u32(v69);
                v72 = v70 + v60;
                v1 = as_f32((uint32_t)v59) - v68;
                v73 = v67 - v72;
                *(float_u *)local_228 = as_f32((uint32_t)v57) - v36 + v36;
                *(float_u *)&local_228[4] = v71 + v37;
                local_2a4 = as_u32(v72);
                *(float_u *)&local_228[8] = as_f32((uint32_t)v62) - v38 + v38;
                *(float_u *)&local_228[12] = as_f32((uint32_t)v61) - v39 + v39;
                v74 = v12 * v12 + v1 * v1 + v73 * v73;
                if (!(v74 > 1e-8f)) {
                    v13 = (uint128_t)as_u32(v73);
                } else {
                    v75 = 1.0f / f32_sqrt(v74);
                    v12 = v75 * v12;
                    v13 = insert128(0x3f800000, as_u32(v75 * v73), 0, 32);
                    v1 = v75 * v1;
                }
                if (v40 == 0) {
                    v76 = 0.0f;
                } else {
                    v77 = as_f32((uint32_t)(v59 >> 32)) - as_f32((uint32_t)(__clobbered_xmm3 >> 32));
                    v78 = v67 - as_f32((uint32_t)(__clobbered_xmm3 >> 64));
                    v79 = as_f32((uint32_t)v59) - as_f32((uint32_t)__clobbered_xmm3);
                    v80 = v12 * v78 - as_f32((uint32_t)v13) * v77;
                    v81 = as_f32((uint32_t)v13) * v79 - v1 * v78;
                    v82 = v1 * v77 - v12 * v79;
                    v83 = v81 * v81 + v80 * v80 + v82 * v82;
                    if (!(v83 > 1e-8f)) {
                        v84 = as_f32((uint32_t)(__clobbered_xmm1 >> 32));
                        v85 = as_f32((uint32_t)__clobbered_xmm1);
                        v86 = as_f32((uint32_t)(__clobbered_xmm1 >> 64));
                    } else {
                        v87 = 1.0f / f32_sqrt(v83);
                        v84 = v81 * v87;
                        v85 = v80 * v87;
                        v86 = v82 * v87;
                    }
                    if (!v41) {
                        v88 = v17 + v17;
                        v89 = v17 * v17 - (v16 * v16 + v15 * v15 + v14 * v14);
                        v90 = v84 * v16 + v85 * v15 + v86 * v14;
                        v91 = v90 + v90;
                        v92 = (v86 * v16 - v84 * v14) * v88 + v85 * v89 + v15 * v91;
                        v93 = (v85 * v14 - v86 * v15) * v88 + v84 * v89 + v16 * v91;
                        v86 = (v84 * v15 - v85 * v16) * v88 + v86 * v89 + v14 * v91;
                        v85 = v92;
                        v84 = v93;
                    }
                    if (0.0001f > as_f32(as_u32(v85) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v84) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v86) & 0x7fffffff)) {
                        v85 = as_f32((uint32_t)__clobbered_xmm2);
                        v84 = as_f32((uint32_t)(__clobbered_xmm2 >> 32));
                        v86 = as_f32((uint32_t)(__clobbered_xmm2 >> 64));
                        v94 = v84 * v84 + v85 * v85 + v86 * v86;
                        if (v94 > 1e-8f) {
                            v95 = 1.0f / f32_sqrt(v94);
                            v85 = v85 * v95;
                            v84 = v95 * v84;
                            v86 = v86 * v95;
                        }
                    }
                    v96 = v85 * v27;
                    v97 = v84 * v27;
                    v98 = v86 * v27;
                    v3->f0x0_f32 = as_f32((uint32_t)v59) + v96;
                    v3->f0x4_f32 = as_f32((uint32_t)(v59 >> 32)) + v97;
                    v3->f0x8_f32 = v67 + v98;
                    v99 = *(uint128_u *)local_1a8;
                    v3->f0x3c_64 = 0;
                    v3->f0xc_64 = v59;
                    v3->f0x18_f32 = v27;
                    v3->f0x1c_f32 = v27;
                    v3->f0x20_f32 = v27;
                    v3->f0x14_f32 = v67;
                    v100 = (void *)(v20 + 44);
                    v101 = *(uint32_u *)v100;
                    *(uint128_u *)((void *)v3 + 44) = v99;
                    v3->f0x24_32 = v101;
                    v3->f0x4c_f32 = as_f32((uint32_t)v59) - v96;
                    v3->f0x50_f32 = as_f32((uint32_t)(v59 >> 32)) - v97;
                    v3->f0x54_f32 = v67 - v98;
                    v3->f0x58_64 = v59;
                    v3->f0x60_f32 = v67;
                    v3->f0x64_f32 = v27;
                    v3->f0x68_f32 = v27;
                    v3->f0x6c_f32 = v27;
                    v3->f0x88_32 = 0;
                    v3->f0x8c_32 = 0x3f800000;
                    v3->f0x70_32 = *(uint32_u *)v100;
                    *(uint128_u *)((void *)v3 + 120) = v99;
                    v3 = (void *)v3 + 152;
                    v40 = 0;
                    v76 = v29 + 0.0f;
                }
                v102 = v72 - as_f32((uint32_t)(__clobbered_xmm3 >> 64));
                v103 = v69 - as_f32((uint32_t)(__clobbered_xmm3 >> 32));
                v104 = v68 - as_f32((uint32_t)__clobbered_xmm3);
                v105 = v12 * v102 - as_f32((uint32_t)v13) * v103;
                v106 = as_f32((uint32_t)v13) * v104 - v1 * v102;
                v107 = v1 * v103 - v12 * v104;
                v108 = v106 * v106 + v105 * v105 + v107 * v107;
                if (!(v108 > 1e-8f)) {
                    v109 = as_f32((uint32_t)(__clobbered_xmm1 >> 32));
                    v110 = as_f32((uint32_t)__clobbered_xmm1);
                    v111 = as_f32((uint32_t)(__clobbered_xmm1 >> 64));
                } else {
                    v112 = 1.0f / f32_sqrt(v108);
                    v109 = v106 * v112;
                    v110 = v105 * v112;
                    v111 = v107 * v112;
                }
                if (!v41) {
                    v113 = v17 + v17;
                    v114 = v17 * v17 - (v16 * v16 + v15 * v15 + v14 * v14);
                    v115 = v109 * v16 + v110 * v15 + v111 * v14;
                    v116 = v115 + v115;
                    v117 = (v111 * v16 - v109 * v14) * v113 + v110 * v114 + v15 * v116;
                    v118 = (v110 * v14 - v111 * v15) * v113 + v109 * v114 + v16 * v116;
                    v111 = (v109 * v15 - v110 * v16) * v113 + v111 * v114 + v14 * v116;
                    v110 = v117;
                    v109 = v118;
                }
                if (0.0001f > as_f32(as_u32(v110) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v109) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v111) & 0x7fffffff)) {
                    v109 = as_f32((uint32_t)(__clobbered_xmm2 >> 32));
                    v110 = as_f32((uint32_t)__clobbered_xmm2);
                    v111 = as_f32((uint32_t)(__clobbered_xmm2 >> 64));
                    v119 = v109 * v109 + v110 * v110 + v111 * v111;
                    if (v119 > 1e-8f) {
                        v120 = 1.0f / f32_sqrt(v119);
                        v111 = v111 * v120;
                        v110 = v110 * v120;
                        v109 = v109 * v120;
                    }
                }
                v121 = v111 * v51;
                v122 = v110 * v51;
                v123 = v109 * v51;
                v124 = ((uint64_t)as_u32(v69) << 32) | as_u32(v68);
                v3->f0x0_f32 = v68 + v122;
                v3->f0x4_f32 = v69 + v123;
                v3->f0x8_f32 = v72 + v121;
                v125 = *(uint128_u *)local_228;
                v3->f0x40_32 = 0;
                v63 = *(uint128_u *)local_188;
                v3->f0xc_64 = v124;
                v3->f0x18_f32 = v51;
                v3->f0x1c_f32 = v51;
                v3->f0x20_f32 = v51;
                v3->f0x3c_f32 = v76;
                v3->f0x14_f32 = v72;
                v126 = (void *)(v20 + 44);
                v127 = *(uint32_u *)v126;
                *(uint128_u *)((void *)v3 + 44) = v125;
                v3->f0x24_32 = v127;
                v3->f0x4c_f32 = v68 - v122;
                v3->f0x50_f32 = v69 - v123;
                v3->f0x54_f32 = v72 - v121;
                v3->f0x88_f32 = v76;
                v65 = v76 + v29;
                v3->f0x58_64 = v124;
                v3->f0x64_f32 = v51;
                v3->f0x68_f32 = v51;
                v3->f0x6c_f32 = v51;
                v3->f0x60_f32 = v72;
                v3->f0x8c_32 = 0x3f800000;
                v128 = *(uint32_u *)v126;
                *(uint128_u *)((void *)v3 + 120) = v125;
                v3->f0x70_32 = v128;
                v35 = this->f0x100_32;
                v11 = this->f0x1a0_32;
                local_2a8 = as_u32(v65);
                v3 = (void *)v3 + 152;
                v64 = v35;
            }
            v129 = v21->f0x0_32;
            *(uint32_u *)local_238 = v57;
            *(uint32_u *)&local_238[4] = v63;
            *(uint32_u *)&local_238[8] = v62;
            *(uint32_u *)&local_238[12] = v61;
            if ((v129 & 0xf0000000) != 0x40000000 || (v129 & 0x3fff) != 0x3fff) {
                v130 = v129;
                v37 = as_f32((uint32_t)v63);
                v131 = as_f32((uint32_t)v57);
                v132 = as_f32((uint32_t)v61);
                v133 = as_f32((uint32_t)v62);
                v134 = as_f32((uint32_t)v57);
                v135 = as_f32((uint32_t)v63);
                v136 = as_f32((uint32_t)v62);
                v137 = as_f32((uint32_t)v61);
                v138 = as_f32((uint32_t)v49);
                v139 = as_f32((uint32_t)(v49 >> 32));
                do {
                    v140 = this->f0x19c_32;
                    v141 = (int32_t)((v130 & 0x3fff) * this->f0xc8_32) + this->f0xd0_64;
                    v21 = (struct s_140b20750_33 *)((int32_t)this->f0x188_32 + v141);
                    v142 = *(uint64_u *)(v141 + 16);
                    v143 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v11));
                    v144 = v143 * v21->f0x18_f32;
                    v145 = *(float_u *)(v141 + 24);
                    v27 = as_f32((uint32_t)v35) * *(float_u *)(v141 + 80);
                    local_28c = as_u32(v144);
                    v146 = v143 * v21->f0x20_f32;
                    v147 = v143 * v21->f0x1c_f32;
                    local_2ac = as_u32(v146);
                    local_2a0 = as_u32(v139);
                    local_2a4 = as_u32(v60);
                    local_288 = as_u32(v147);
                    v148 = *(uint128_u *)(v141 + 96);
                    v149 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v140));
                    local_290 = v142;
                    local_284 = as_u32(v149);
                    *(uint32_u *)local_188 = v_shuffle32x4(v148, v148, 1, 1, 5, 5);
                    v38 = as_f32((uint32_t)v_shuffle32x4(v148, v148, 2, 2, 6, 6));
                    v39 = as_f32((uint32_t)v_shuffle32x4(v148, v148, 3, 3, 7, 7));
                    if (v140 < 1) goto continue_b57;
                    v150 = *(float_u *)local_188 - v135;
                    v151 = 0;
                    v152 = v138;
                    v153 = v60;
                    v154 = v139;
                    do {
                        *(float_u *)local_1a8 = v152;
                        v155 = (float)(int32_t)(v151 + 1) * v149;
                        v156 = v155 * v155;
                        v157 = v156 * 3.0f;
                        v158 = v156 * v155;
                        v159 = v158 + v158;
                        v160 = v158 - v156;
                        v161 = v158 - (v156 + v156) + v155;
                        v162 = v157 - v159;
                        v163 = v159 - v157 + 1.0f;
                        v164 = v55 * v161 + v163 * v138 + v160 * v144 + v162 * as_f32((uint32_t)v142);
                        v1 = v152 - v164;
                        v165 = v56 * v161 + v163 * v139 + v160 * v147 + v162 * as_f32((uint32_t)(v142 >> 32));
                        *(float_u *)&local_228[4] = v150 * v155 + v37;
                        v166 = v58 * v161 + v163 * v60 + v146 * v160 + v162 * v145;
                        *(float_u *)local_228 = (as_f32((uint32_t)v148) - v134) * v155 + v131;
                        *(float_u *)&local_228[12] = (v39 - v137) * v155 + v132;
                        *(float_u *)&local_1a8[8] = v153;
                        *(float_u *)&local_228[8] = (v38 - v136) * v155 + v133;
                        *(float_u *)&local_1a8[4] = v154;
                        v12 = v154 - v165;
                        v167 = v153 - v166;
                        v168 = v12 * v12 + v1 * v1 + v167 * v167;
                        if (!(v168 > 1e-8f)) {
                            v13 = (uint128_t)as_u32(v167);
                        } else {
                            v169 = 1.0f / f32_sqrt(v168);
                            v1 = v1 * v169;
                            v12 = v12 * v169;
                            v13 = (uint128_t)as_u32(v167 * v169);
                        }
                        v170 = v166 - as_f32((uint32_t)(__clobbered_xmm3 >> 64));
                        v171 = v165 - as_f32((uint32_t)(__clobbered_xmm3 >> 32));
                        v172 = v170 * v12 - v171 * as_f32((uint32_t)v13);
                        v173 = v164 - as_f32((uint32_t)__clobbered_xmm3);
                        v174 = v171 * v1 - v173 * v12;
                        v175 = v173 * as_f32((uint32_t)v13) - v170 * v1;
                        v176 = v175 * v175 + v172 * v172 + v174 * v174;
                        if (!(v176 > 1e-8f)) {
                            v177 = as_f32((uint32_t)(__clobbered_xmm1 >> 32));
                            v178 = as_f32((uint32_t)__clobbered_xmm1);
                            v179 = as_f32((uint32_t)(__clobbered_xmm1 >> 64));
                        } else {
                            v180 = 1.0f / f32_sqrt(v176);
                            v177 = v175 * v180;
                            v178 = v172 * v180;
                            v179 = v174 * v180;
                        }
                        if (!v41) {
                            v181 = v17 + v17;
                            v182 = v17 * v17 - (v16 * v16 + v15 * v15 + v14 * v14);
                            v183 = v177 * v16 + v178 * v15 + v179 * v14;
                            v184 = v183 + v183;
                            v185 = (v179 * v16 - v177 * v14) * v181 + v178 * v182 + v15 * v184;
                            v186 = (v178 * v14 - v179 * v15) * v181 + v177 * v182 + v16 * v184;
                            v179 = (v177 * v15 - v178 * v16) * v181 + v179 * v182 + v14 * v184;
                            v178 = v185;
                            v177 = v186;
                        }
                        if (!(0.0001f > as_f32(as_u32(v178) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v177) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v179) & 0x7fffffff))) goto continue_b55;
                        v177 = as_f32((uint32_t)(__clobbered_xmm2 >> 32));
                        v178 = as_f32((uint32_t)__clobbered_xmm2);
                        v179 = as_f32((uint32_t)(__clobbered_xmm2 >> 64));
                        v187 = v177 * v177 + v178 * v178 + v179 * v179;
                        if (v187 > 1e-8f) {
                            v188 = 1.0f / f32_sqrt(v187);
                            v178 = v178 * v188;
                            v177 = v177 * v188;
                            v179 = v179 * v188;
                        }
                    continue_b55:
                        v189 = v178 * v27;
                        v190 = (uint32_t)v151 + 1;
                        v191 = v177 * v27;
                        v192 = v179 * v27;
                        v3->f0x0_f32 = v164 + v189;
                        v193 = ((uint64_t)as_u32(v165) << 32) | as_u32(v164);
                        v3->f0x4_f32 = v165 + v191;
                        v3->f0x8_f32 = v166 + v192;
                        v194 = *(uint128_u *)local_228;
                        v3->f0x40_32 = 0;
                        v3->f0xc_64 = v193;
                        v3->f0x3c_f32 = v65;
                        v3->f0x14_f32 = v166;
                        v3->f0x18_f32 = v27;
                        v3->f0x1c_f32 = v27;
                        v3->f0x20_f32 = v27;
                        v195 = (void *)(v141 + 44);
                        v3->f0x24_32 = *(uint32_u *)v195;
                        *(uint128_u *)((void *)v3 + 44) = v194;
                        v3->f0x4c_f32 = v164 - v189;
                        v3->f0x50_f32 = v165 - v191;
                        v3->f0x54_f32 = v166 - v192;
                        v3->f0x88_f32 = v65;
                        v65 = v65 + v29;
                        v3->f0x58_64 = v193;
                        v3->f0x60_f32 = v166;
                        v3->f0x64_f32 = v27;
                        v3->f0x68_f32 = v27;
                        v3->f0x6c_f32 = v27;
                        v3->f0x8c_32 = 0x3f800000;
                        v3->f0x70_32 = *(uint32_u *)v195;
                        *(uint128_u *)((void *)v3 + 120) = v194;
                        v3 = (void *)v3 + 152;
                        local_2a0 = as_u32(v165);
                        local_2a8 = as_u32(v65);
                        local_2a4 = as_u32(v166);
                        v151 = (uint32_t)v190;
                        v152 = v164;
                        v153 = v166;
                        v154 = v165;
                    } while (v190 < v140);
                    v35 = this->f0x100_32;
                    v11 = this->f0x1a0_32;
                continue_b57:
                    v196 = v21->f0x0_32;
                    local_298 = v142;
                    v197 = v196 & 0xf0000000;
                    v139 = as_f32((uint32_t)(v142 >> 32));
                    v37 = as_f32((uint32_t)*(uint128_u *)local_188);
                    *(float_u *)&local_238[4] = v37;
                    *(uint32_u *)local_238 = v148;
                    *(float_u *)&local_238[8] = v38;
                    *(float_u *)&local_238[12] = v39;
                    local_294 = as_u32(v145);
                    v130 = v196;
                    v131 = as_f32((uint32_t)v148);
                    v132 = v39;
                    v133 = v38;
                    v134 = as_f32((uint32_t)v148);
                    v135 = v37;
                    v136 = v38;
                    v137 = v39;
                    v138 = as_f32((uint32_t)v142);
                    v60 = v145;
                    v55 = v144;
                    v56 = v147;
                    v58 = v146;
                } while (v197 != 0x80000000 && (v197 != 0x40000000 || (v130 & 0x3fff) != 0x3fff));
                v33 = v196;
                v34 = v35;
                v35 = this->f0x100_32;
                v36 = as_f32((uint32_t)v148);
            } else {
                v33 = v129;
                v34 = v35;
                v35 = v64;
                v36 = as_f32((uint32_t)v57);
                v37 = as_f32((uint32_t)v63);
                v38 = as_f32((uint32_t)v62);
                v39 = as_f32((uint32_t)v61);
                v27 = v51;
            }
            v198 = this->f0x198_32;
            v199 = v31 + 1;
            if (v199 >= v198) break;
            *(uint128_u *)local_1a8 = *(uint128_u *)local_238;
            v31 = v199;
            v32 = v198;
        }
        v11 = (uint32_t)v18;
    continue_b64:
        v200 = this->f0xc4_32;
        v18 = (uint32_t)v11 + 1;
        v9 = v9 + 2;
        v10 = v200;
        v11 = (uint32_t)v18;
    } while (v18 < v10);
    return 0;
}
