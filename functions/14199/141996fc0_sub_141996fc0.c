/* sub_141996fc0 @ 0x141996fc0
 * 4275 bytes, 40 blocks, 930 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14199717f sub_14198ef90
 *   0x141997356 sub_14196df90
 *   0x1419973b2 sub_1417f5e00
 *   0x141997402 sub_1417f5e00
 *   0x141997470 sub_14192d400
 *   0x1419974d0 sub_14196deb0
 *   0x141997509 memcpy (import)
 *   0x1419979a5 sub_14198f760
 *   0x141997a09 sub_14198f760
 *   0x141997b64 (indirect)
 *   0x141997bd4 (indirect)
 *   0x141997ff2 sub_141998660
 *   0x14199801b __security_check_cookie
 * structure: 22 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 15 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141996fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141996fc0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_2) == 28, "");

struct s_141996fc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141996fc0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_1) == 16, "");

struct s_141996fc0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_3) == 28, "");

struct s_141996fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_0) == 16, "");

struct s_141996fc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141996fc0_33 * */
    uint64_t f0x8_64; /* struct s_14196df90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_32) == 16, "");

struct s_141996fc0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[192];
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[23];
            uint64_t f0xd8_64; /* struct s_141996fc0_37 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint32_t f0xc0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_33) == 224, "");

struct s_14196df90_1; /* likely: accessed elsewhere (types.h) */

struct s_141996fc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_34) == 32, "");

struct s_141996fc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141996fc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_35) == 16, "");

struct s_141996fc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14192d400_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_36) == 80, "");

struct s_14192d400_3; /* likely: accessed elsewhere (types.h) */

struct s_141996fc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_37) == 16, "");

struct s_141996fc0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_38) == 16, "");

struct s_141996fc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_39) == 32, "");

struct s_141996fc0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_40) == 24, "");

struct s_141996fc0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_41) == 16, "");

struct s_141996fc0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141996fc0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_42) == 16, "");

struct s_141996fc0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141996fc0_43) == 72, "");

// 0x141996fc0 sub_141996fc0 (4275 bytes)
// likely: the result (heuristic)
int8_t sub_141996fc0(struct s_141996fc0_0 *a1, struct s_141996fc0_1 *a2, struct s_141996fc0_2 *a3, struct s_141996fc0_3 *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v51, v52, v53, v55, v56, v57, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v103, v107, v108, v109, v111, v112, v113, v114, v115, v116, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v146, v147, v148, v149, v150, v151, v153, v155, v157, v159, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v194, v195, v196, v198, v199, v200, v201, v202,
        v203, v205, v206, v207, v208, v209, v210;
    struct s_141996fc0_32 *v6;
    void *v7, *v48, *v62, *v104, *v106, *v110, *v117, *v161, *v162, *v204;
    uint32_t v24, v50, v54, v60, v66, v102, v144, v145, v156, v160, v190;
    struct s_14196df90_1 *v47;
    struct s_141996fc0_34 *v49;
    uint128_t v58, v152, v154, v158;
    uint64_t v59, v61, v105, v143, v192, v193, v197;
    struct s_141996fc0_33 *v63;
    struct s_141996fc0_35 *v64;
    struct s_141996fc0_36 *v65;
    uint8_t v67;
    struct s_141996fc0_37 *v68;
    bool v69;
    struct s_141996fc0_38 *v70;
    struct s_141996fc0_39 *v71;
    struct s_141996fc0_40 *v101;
    struct s_141996fc0_41 *v128;
    struct s_141996fc0_43 *v191;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint8_t local_1a0[8];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_120[16];
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;

    v1 = a3->f0x14_f32;
    v2 = a3->f0x10_f32;
    v3 = a3->f0xc_f32;
    v4 = a3->f0x4_f32;
    v5 = a3->f0x8_f32;
    v6 = (struct s_141996fc0_32 *)a6;
    v7 = (void *)a5;
    v8 = v2 * v2;
    local_188 = (uint64_t)a2;
    v9 = v3 * v2;
    *(ptr_u *)local_1c8 = a1;
    v10 = v1 * v1;
    *(ptr_u *)local_1a0 = v6;
    local_200 = 0;
    v11 = a3->f0x18_f32;
    v12 = a1->f0xc_f32;
    v13 = v11 * v1;
    v14 = v3 * v1 - v11 * v2;
    v15 = v12 * (1.0f - (v8 + v8 + (v10 + v10)));
    v16 = v12 * (v14 + v14);
    v17 = a3->f0x0_f32;
    v18 = v12 * (v9 + v9 + (v13 + v13));
    v19 = v15 + v17;
    v20 = v16 + v5;
    v21 = v17 + as_f32(as_u32(v15) ^ 0x80000000);
    v22 = v18 + v4;
    v23 = v4 + as_f32(as_u32(v18) ^ 0x80000000);
    v24 = a1->f0x8_32;
    v25 = v5 + as_f32(as_u32(v16) ^ 0x80000000);
    local_204 = as_u32(v19);
    local_20c = as_u32(v20);
    local_214 = as_u32(v22);
    local_1a8 = as_u32(v23);
    *(float_u *)local_1d8 = v23;
    local_1ac = as_u32(v21);
    local_1a4 = as_u32(v25);
    local_208 = v24;
    *(float_u *)local_1e8 = v19;
    *(float_u *)&local_1e8[4] = v22;
    *(float_u *)&local_1e8[8] = v20;
    *(float_u *)&local_1e8[12] = v21;
    *(float_u *)&local_1d8[4] = v25;
    local_1d0 = v24;
    sub_14198ef90(&local_178, a4);
    v26 = as_f32(local_144);
    v27 = as_f32(local_148);
    v28 = as_f32(local_140);
    v29 = as_f32(local_164);
    v30 = as_f32(local_168);
    v31 = as_f32(local_160);
    v32 = as_f32(local_154);
    v33 = as_f32(local_158);
    v34 = as_f32(local_150);
    local_218 = as_u32(v26 * as_f32(local_174) + v27 * as_f32(local_178) + v28 * as_f32(local_170)) ^ 0x80000000;
    v35 = *(float_u *)local_1e8;
    v36 = *(float_u *)&local_1e8[8];
    v37 = *(float_u *)&local_1e8[4];
    v38 = as_f32(local_178);
    v39 = as_f32(local_170);
    v40 = as_f32(as_u32(v29 * v26 + v30 * v27 + v31 * v28) ^ 0x80000000);
    v41 = *(float_u *)&local_1d8[4];
    v42 = as_f32(local_174);
    v43 = as_f32(as_u32(v32 * v26 + v33 * v27 + v34 * v28) ^ 0x80000000);
    v44 = *(float_u *)&local_1e8[12];
    v45 = as_f32(local_174) * v37 + v38 * v35 + v39 * v36 + as_f32(local_218);
    *(float_u *)&local_1e8[4] = v29 * v37 + v30 * v35 + v31 * v36 + v40;
    *(float_u *)&local_1e8[8] = v32 * v37 + v33 * v35 + v34 * v36 + v43;
    *(float_u *)local_1e8 = v45;
    v46 = *(float_u *)local_1d8;
    v47 = (struct s_14196df90_1 *)v6->f0x8_64;
    v48 = (void *)(v6->f0x0_64 + 1096);
    *(float_u *)local_1d8 = v29 * v46 + v30 * v44 + v31 * v41 + v40;
    *(float_u *)&local_1d8[4] = v32 * v46 + v33 * v44 + v34 * v41 + v43;
    *(float_u *)&local_1e8[12] = v42 * v46 + v38 * v44 + v39 * v41 + as_f32(local_218);
    v49 = (struct s_141996fc0_34 *)sub_14196df90(v48, v47);
    if (v49 != NULL) {
        v50 = *(uint32_u *)local_1e8;
        v51 = v49->f0x18_f32;
        *(uint32_u *)&local_1f8[4] = *(uint32_u *)&local_1e8[4];
        v52 = as_f32(local_1d0);
        v53 = v51 - v52;
        *(uint32_u *)local_1f8 = v50;
        local_1f0 = *(uint32_u *)&local_1e8[8];
        local_1ec = as_u32(v52);
        if (v53 >= 0.0f) {
            if (v53 * v53 >= as_f32((uint32_t)sub_1417f5e00(v49, local_1f8, 0))) {
                v54 = *(uint32_u *)&local_1e8[12];
                v55 = v49->f0x18_f32;
                local_194 = *(uint32_u *)local_1d8;
                v56 = as_f32(local_1d0);
                v57 = v55 - v56;
                local_198 = v54;
                local_190 = *(uint32_u *)&local_1d8[4];
                local_18c = as_u32(v56);
                if (v57 >= 0.0f) {
                    v58 = sub_1417f5e00(v49, &local_198, 0, /*out rax*/ &v59);
                    if (v57 * v57 >= as_f32((uint32_t)v58)) {
                        v60 = v49->f0x1c_32;
                        if (v60 == 0) {
                            return 0;
                        }
                        v61 = v60;
                        v62 = (void *)v49 + 32;
                        goto L_b17;
                    }
                }
            }
        }
    }
    v63 = (struct s_141996fc0_33 *)v6->f0x0_64;
    v64 = (struct s_141996fc0_35 *)local_188;
    v63->f0xc0_32 = v63->f0xc0_32 & 0xffffffcc;
    v65 = (struct s_141996fc0_36 *)v64->f0x8_64;
    local_1d0 = as_u32(as_f32(local_1d0) * 1.2f);
    v66 = (uint8_t)sub_14192d400((void *)v63 + 184, (void *)v63 + 408, local_1e8, v65->f0x48_64, 0, 0) != 0;
    v67 = (v63->f0xc0_8 & 4) != 0 ? v66 : 0;
    v68 = (struct s_141996fc0_37 *)v63->f0xd8_64;
    v69 = v68 == NULL;
    if (v69) {
        v61 = 0;
    } else {
        v61 = v68->f0x4_32;
    }
    if (v69) {
        v62 = NULL;
    } else {
        v62 = (void *)v68->f0x8_64;
    }
    v70 = *(ptr_u *)local_1a0;
    sub_14196deb0(v70->f0x0_64 + 1096, local_120, (uint32_t)((v61 << 2) + 32), 0, local_1f8, /*out rax*/ &v59);
    if (*(uint32_u *)&local_120[8] != -1) {
        v71 = *(ptr_u *)local_1f8;
        *(uint128_u *)v71 = *(uint128_u *)local_1e8;
        v71->f0x10_64 = *(uint64_u *)local_1d8;
        v71->f0x18_32 = local_1d0;
        v71->f0x1c_32 = v61;
        memcpy((void *)v71 + 32, v62, (uint64_t)(uint32_t)v61 << 2) /* likely */;
        v59 = v70->f0x8_64;
        *(uint128_u *)v59 = *(uint128_u *)local_120;
    }
    if (v67 == 0) {
        return 0;
    }
    a2 = (struct s_141996fc0_1 *)local_188;
L_b17:
    v72 = a4->f0x14_f32;
    v73 = a4->f0x10_f32;
    v74 = a4->f0xc_f32;
    v75 = v72 + v72;
    v76 = v74 + v74;
    v77 = v73 + v73;
    v78 = v75 * v72;
    v79 = v76 * v74;
    v80 = a4->f0x18_f32;
    v81 = v75 * v80;
    v82 = v76 * v80;
    v83 = v77 * v80;
    v84 = v76 * v72;
    v85 = v77 * v72;
    v86 = v77 * v73;
    v87 = v76 * v73;
    v88 = v81 + v87;
    v89 = 1.0f - (v78 + v79);
    v90 = v85 + v82;
    v91 = 1.0f - (v78 + v86);
    v92 = v84 - v83;
    local_210 = as_u32(v88);
    v93 = 1.0f - (v86 + v79);
    local_174 = as_u32(v88);
    v94 = v87 - v81;
    local_1b8 = as_u32(v89);
    v95 = v83 + v84;
    local_200 = as_u32(v91);
    v96 = v85 - v82;
    local_218 = as_u32(v92);
    local_170 = as_u32(v92);
    local_154 = a4->f0x0_32;
    local_150 = a4->f0x4_32;
    local_14c = a4->f0x8_32;
    local_178 = as_u32(v91);
    local_16c = as_u32(v94);
    local_168 = as_u32(v89);
    local_1b4 = as_u32(v90);
    local_164 = as_u32(v90);
    local_160 = as_u32(v95);
    local_15c = as_u32(v96);
    *(float_u *)local_1a0 = v93;
    local_158 = as_u32(v93);
    if ((uint32_t)v61 != 1) {
        v97 = as_f32(local_204);
        v98 = as_f32(local_20c);
        v99 = as_f32(local_214);
        v100 = as_f32(local_208);
    } else {
        v101 = (struct s_141996fc0_40 *)a2->f0x8_64;
        v102 = *(uint32_u *)v62;
        v103 = as_f32(local_218);
        local_1b0 = v102;
        v104 = (void *)v101->f0x8_64;
        v105 = v101->f0x10_64 + (uint64_t)v102 * 12;
        v106 = v104 + (uint64_t)*(uint32_u *)v105 * 12;
        v107 = *(float_u *)v106;
        v108 = *(float_u *)(v106 + 4);
        v109 = *(float_u *)(v106 + 8);
        v110 = v104 + (uint64_t)*(uint32_u *)(v105 + 4) * 12;
        v111 = *(float_u *)v110;
        v112 = *(float_u *)(v110 + 4);
        v113 = *(float_u *)(v110 + 8);
        v114 = v109 * v95 + (v91 * v107 + v94 * v108) + a4->f0x0_f32;
        v115 = v109 * v96 + (v107 * v88 + v89 * v108) + a4->f0x4_f32;
        v116 = v109 * v93 + (v103 * v107 + v90 * v108) + a4->f0x8_f32;
        v117 = v104 + (uint64_t)*(uint32_u *)(v105 + 8) * 12;
        v118 = *(float_u *)v117;
        v119 = v111 * as_f32(local_210) + v112 * as_f32(local_1b8);
        v120 = *(float_u *)(v117 + 4);
        v121 = v111 * as_f32(local_218) + v112 * as_f32(local_1b4);
        local_110 = as_u32(v114);
        local_10c = as_u32(v115);
        local_108 = as_u32(v116);
        v122 = *(float_u *)(v117 + 8);
        v123 = v91 * v111 + v94 * v112 + v113 * v95 + a4->f0x0_f32;
        v124 = v119 + v113 * v96 + a4->f0x4_f32;
        v125 = v121 + v113 * v93 + a4->f0x8_f32;
        v126 = v122 * *(float_u *)local_1a0;
        local_100 = as_u32(v124);
        local_fc = as_u32(v125);
        local_104 = as_u32(v123);
        v127 = v125 - v116;
        v128 = *(ptr_u *)local_1c8;
        v129 = v123 - v114;
        v130 = v124 - v115;
        v98 = as_f32(local_20c);
        v131 = v118 * as_f32(local_210) + v120 * as_f32(local_1b8) + v122 * v96 + a4->f0x4_f32;
        v132 = as_f32(local_200) * v118 + v94 * v120 + v122 * v95 + a4->f0x0_f32;
        v133 = v118 * as_f32(local_218) + v120 * as_f32(local_1b4) + v126 + a4->f0x8_f32;
        local_f4 = as_u32(v131);
        v134 = v131 - v115;
        v99 = as_f32(local_214);
        local_f8 = as_u32(v132);
        v135 = v132 - v114;
        v136 = as_f32(local_1ac);
        local_f0 = as_u32(v133);
        v137 = v133 - v116;
        v138 = as_f32(local_1a8);
        v139 = as_f32(local_1a4);
        v140 = v130 * v137 - v127 * v134;
        local_210 = as_u32(v140);
        local_200 = as_u32(v127 * v135 - v129 * v137);
        v100 = as_f32(local_208);
        v141 = as_f32(local_200);
        *(float_u *)local_1a0 = v129 * v134 - v130 * v135;
        v97 = as_f32(local_204);
        v142 = *(float_u *)local_1a0;
        local_20c = as_u32((v139 - v98) * 0.5f + v98);
        local_204 = as_u32((v138 - v99) * 0.5f + v99);
        local_208 = as_u32(v100 + v128->f0xc_f32);
        v143 = (uint64_t)&local_110;
        v144 = 0;
        for (;;) {
            v145 = v144 + 1;
            v146 = v141 + *(float_u *)(v143 + 4);
            *(float_u *)local_1c8 = v140 + *(float_u *)v143;
            v147 = v142 + *(float_u *)(v143 + 8);
            *(float_u *)&local_1c8[4] = v146;
            local_1c0 = as_u32(v147);
            sub_14198f760(&local_198, v143, local_1c8, (void *)&local_110 + (uint64_t)(v144 != 2 ? v145 : 0) * 12, /*out rax*/ &v59);
            if (!(as_f32(local_198) * ((v136 - v97) * 0.5f + v97) + as_f32(local_194) * as_f32(local_204) + as_f32(local_190) * as_f32(local_20c) + as_f32(local_18c) >= as_f32(local_208))) break;
            if (v145 >= 3) {
                sub_14198f760(local_1f8, &local_110, &local_104, &local_f8, /*out rax*/ &v59);
                v148 = *(float_u *)local_1f8;
                v149 = *(float_u *)&local_1f8[4];
                v150 = as_f32(local_1f0);
                v151 = v148 * v148 + v149 * v149 + v150 * v150;
                if (!(as_f32(as_u32(v151) & 0x7fffffff) > 1.1920929e-7f)) {
                    v152 = 0x7f7fffff;
                } else {
                    v153 = v149 * v99 + v148 * v97 + v150 * v98 + as_f32(local_1ec);
                    if (!(as_f32(as_u32(v151 - 1.0f) & 0x7fffffff) > 1.1920929e-7f)) {
                        v152 = (uint128_t)as_u32(v153);
                    } else {
                        v152 = (uint128_t)as_u32(v153 / f32_sqrt(v151));
                    }
                }
                if (!(as_f32((uint32_t)((uint128_t)as_u32(v151) & 0x7fffffff)) > 1.1920929e-7f)) {
                    v154 = 0x7f7fffff;
                } else {
                    v155 = v149 * v138 + v148 * v136 + v150 * v139 + as_f32(local_1ec);
                    if (!(as_f32(as_u32(v151 - 1.0f) & 0x7fffffff) > 1.1920929e-7f)) {
                        v154 = (uint128_t)as_u32(v155);
                    } else {
                        v154 = (uint128_t)as_u32(v155 / f32_sqrt(v151));
                    }
                }
                v156 = local_1b0;
                v157 = as_f32((uint32_t)(v152 & 0x7fffffff));
                v158 = v154 & 0x7fffffff;
                if (v157 >= v100) {
                    v159 = v148;
                    v160 = 0;
                } else {
                    v161 = *(ptr_u *)v7;
                    *(float_u *)local_1c8 = v97 - v148 * v157;
                    *(float_u *)&local_1c8[4] = v99 - v149 * v157;
                    local_1c0 = as_u32(v98 - v150 * v157);
                    VTCALL(v161, 0)(v7, local_1c8, local_1f8, &local_f8, 0, v156, /*out rax*/ &v59) /* likely */;
                    v159 = *(float_u *)local_1f8;
                    v149 = *(float_u *)&local_1f8[4];
                    v150 = as_f32(local_1f0);
                    v160 = 1;
                }
                if (as_f32((uint32_t)v158) >= v100) {
                    return v160 != 0;
                }
                v162 = *(ptr_u *)v7;
                *(float_u *)local_1c8 = v136 - v159 * as_f32((uint32_t)v158);
                *(float_u *)&local_1c8[4] = v138 - v149 * as_f32((uint32_t)v158);
                local_1c0 = as_u32(v139 - v150 * as_f32((uint32_t)v158));
                VTCALL(v162, 0)(v7, local_1c8, local_1f8, insert128(v158, as_u32(as_f32((uint32_t)v158) - v100), 0, 32), 0, v156, /*out rax*/ &v59) /* likely */;
                v160 = v160 + 1;
                return v160 != 0;
            }
            v140 = as_f32(local_210);
            v143 = v143 + 12;
            v144 = v145;
        }
    }
    v163 = v97 - a4->f0x0_f32;
    v164 = v98 - a4->f0x8_f32;
    v165 = a4->f0x10_f32;
    v166 = a4->f0x14_f32;
    v167 = a4->f0xc_f32;
    v168 = v99 - a4->f0x4_f32;
    v169 = as_f32(local_1a8) - a4->f0x4_f32;
    v170 = as_f32(local_1a4) - a4->f0x8_f32;
    local_214 = as_u32(v168);
    v171 = v167 * v163 + v165 * v168 + v166 * v164;
    v172 = a4->f0x18_f32;
    v173 = a4->f0xc_f32;
    v174 = (v172 + v172) * v172 - 1.0f;
    v175 = a4->f0x14_f32;
    v176 = a4->f0x10_f32;
    v177 = v167 * v171 * 2.0f + (v163 * v174 - (v165 * v164 - v166 * as_f32(local_214)) * v172 * 2.0f);
    v178 = v165 * v171 * 2.0f + (as_f32(local_214) * v174 - (v166 * v163 - v167 * v164) * v172 * 2.0f);
    v179 = v166 * v171 * 2.0f + (v164 * v174 - (v167 * as_f32(local_214) - v165 * v163) * v172 * 2.0f);
    v180 = as_f32(local_1ac) - a4->f0x0_f32;
    local_138 = as_u32(v177);
    local_134 = as_u32(v178);
    local_130 = as_u32(v179);
    v181 = v180 * v173 + v169 * v176 + v170 * v175;
    local_218 = as_u32(v181 * v173 * 2.0f);
    v182 = as_f32(local_218);
    local_214 = as_u32(v181 * v176 * 2.0f);
    v183 = a4->f0x18_f32;
    v184 = (v183 + v183) * v183 - 1.0f;
    v185 = v182 + (v180 * v184 - (v170 * v176 - v169 * v175) * v183 * 2.0f);
    v186 = as_f32(local_214) + (v169 * v184 - (v180 * v175 - v170 * v173) * v183 * 2.0f);
    v187 = v181 * v175 * 2.0f + (v170 * v184 - (v169 * v173 - v180 * v176) * v183 * 2.0f);
    local_12c = as_u32(v185);
    local_128 = as_u32(v186);
    local_124 = as_u32(v187);
    v188 = (v185 + v177) * 0.5f;
    v189 = (v186 + v178) * 0.5f;
    local_218 = as_u32(v188);
    local_214 = as_u32(v189);
    if ((uint32_t)v61 == 0) {
        v160 = 0;
        return v160 != 0;
    }
    v160 = 0;
    for (;;) {
        v190 = *(uint32_u *)v62;
        v191 = *(ptr_u *)(local_188 + 8);
        v192 = v191->f0x10_64 + (uint64_t)v190 * 12;
        v193 = v191->f0x8_64 + (uint64_t)*(uint32_u *)v192 * 12;
        v194 = *(float_u *)v193;
        local_110 = as_u32(v194);
        v195 = *(float_u *)(v193 + 4);
        local_10c = as_u32(v195);
        v196 = *(float_u *)(v193 + 8);
        local_108 = as_u32(v196);
        v197 = v191->f0x8_64 + (uint64_t)*(uint32_u *)(v192 + 4) * 12;
        v198 = *(float_u *)v197;
        local_104 = as_u32(v198);
        v199 = v198 - v194;
        v200 = *(float_u *)(v197 + 4);
        local_100 = as_u32(v200);
        v201 = v200 - v195;
        v202 = *(float_u *)(v197 + 8);
        local_fc = as_u32(v202);
        v203 = v202 - v196;
        v59 = v191->f0x8_64;
        v204 = (void *)(v59 + (uint64_t)*(uint32_u *)(v192 + 8) * 12);
        v205 = *(float_u *)v204;
        local_f8 = as_u32(v205);
        v206 = v205 - v194;
        v207 = *(float_u *)(v204 + 4);
        local_f4 = as_u32(v207);
        v208 = v207 - v195;
        v209 = *(float_u *)(v204 + 8);
        local_f0 = as_u32(v209);
        v210 = v209 - v196;
        if ((v203 * v206 - v199 * v210) * (v189 - v195) + (v201 * v210 - v203 * v208) * (v188 - v194) + (v199 * v208 - v201 * v206) * ((v187 + v179) * 0.5f - v196) >= 0.0f) {
            v59 = sub_141998660(*(uint8_t *)(v191->f0x40_64 + v190), &local_178, &local_110, &local_138, v100, v7, v190);
            v160 = v160 + (uint32_t)v59;
        }
        if ((uint32_t)v61 == 1) {
            return v160 != 0;
        }
        v188 = as_f32(local_218);
        v62 = v62 + 4;
        v189 = as_f32(local_214);
        v61 = (uint32_t)v61 - 1;
    }
}
