/* sub_141986f80 @ 0x141986f80
 * 3087 bytes, 114 blocks, 724 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141987b7d __security_check_cookie
 * structure: 56 ifs, 0 switches, 19 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_141986f80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419863c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141986f80_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141986f80_0) == 68, "");

struct s_141986f80_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_32) == 8, "");

struct s_141986f80_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_33) == 8, "");

struct s_141986f80_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_34) == 8, "");

struct s_141986f80_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_35) == 8, "");

struct s_141986f80_36 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_36) == 8, "");

struct s_141986f80_37 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_37) == 8, "");

struct s_141986f80_38 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_38) == 8, "");

struct s_141986f80_39 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_39) == 8, "");

struct s_141986f80_40 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_40) == 8, "");

struct s_141986f80_41 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_41) == 8, "");

struct s_141986f80_42 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_42) == 8, "");

struct s_141986f80_43 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_43) == 8, "");

struct s_141986f80_44 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_44) == 8, "");

struct s_141986f80_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f80_45) == 10, "");

// 0x141986f80 sub_141986f80 (3087 bytes)
// likely: the result (heuristic)
uint64_t sub_141986f80(struct s_141986f80_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v4, v12, v18, v47, v63, v66, v68, v74, v92, v95, v97, v98, v99, v100, v130, v131, v133,
        v134, v135, v137, v138, v139, v140;
    uint32_t v2, v5, v6, v11, v14, v16, v19, v35, v37, v51, v53, v67, v75, v96, v129, v169, v170, v171;
    void *v3, *v7, *v93, *v115, *v116, *v118, *v121, *v122, *v124, *v127, *v128, *v155, *v156, *v158,
        *v161, *v162, *v164, *v167, *v168;
    uint16_t v8, v9, v10, v13, v15, v17, v20, v21, v22, v23, v25, v26, v28, v29, v30, v31, v32, v34, v36,
        v38, v40, v41, v42, v43, v45, v46, v49, v50, v52, v54, v56, v57, v58, v59, v61, v62, v65, v70,
        v71, v72, v73, v76, v78, v79, v80, v81, v82, v84, v85, v86, v87, v89, v90, v91, v94, v136;
    struct s_141986f80_32 *v24;
    struct s_141986f80_33 *v27;
    struct s_141986f80_34 *v33;
    struct s_141986f80_35 *v39;
    struct s_141986f80_36 *v44;
    struct s_141986f80_37 *v48;
    struct s_141986f80_38 *v55;
    struct s_141986f80_39 *v60;
    struct s_141986f80_40 *v64;
    struct s_141986f80_41 *v69;
    struct s_141986f80_42 *v77;
    struct s_141986f80_43 *v83;
    struct s_141986f80_44 *v88;
    float v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v117, v119,
        v120, v123, v125, v126, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v157, v159, v160, v163, v165, v166;
    struct s_141986f80_45 *v132;
    uint16_t local_138;
    uint16_t local_136;
    uint32_t local_134;
    uint8_t local_130[4];
    uint32_t local_12c;
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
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

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)&local_138;
    v2 = a6;
    v3 = (void *)a5;
    local_134 = a2;
    local_108 = (uint64_t)a1;
    local_12c = 0;
    if (v2 == 0) {
        return v1;
    }
    local_110 = 0;
    v1 = 0;
    v4 = v2;
    v5 = a2;
    v6 = 0;
    do {
        local_118 = v1 * 5;
        v7 = a4 + v1 * 10;
        if (*(uint16_u *)(v7 + 6) == 0xffff) goto continue_b111;
        v8 = *(uint16_u *)(v7 + 2);
        v9 = *(uint16_u *)v7;
        v10 = *(uint16_u *)(v7 + 4);
        local_138 = v10;
        local_136 = v8;
        v11 = (uint64_t)v9 - 1;
        v12 = v11;
        v13 = v10 - 1;
        v14 = (uint32_t)v13 * 7919;
        v15 = v8 - 1;
        v16 = (uint32_t)v15 * 101;
        *(uint32_u *)local_130 = v14;
        v17 = (uint16_t)v16 + (uint16_t)v14;
        v18 = ((uint64_t)v16 & 0xffffffffffff0000) | v17;
        v19 = v12 + v18;
        v20 = v4 - 1;
        v21 = v19;
        v22 = v19;
        for (;;) {
            v23 = v21 & v20;
            v24 = a4 + (uint64_t)v23 * 10;
            if (v24->f0x6_16 == 0xffff) break;
            v22 = v23;
            if ((uint16_t)v11 == v24->f0x0_16 && v15 == v24->f0x2_16 && v13 == v24->f0x4_16) break;
            v21 = v22 + 1;
        }
        v25 = v18 + v9;
        v26 = v25 & v20;
        local_f8 = v24->f0x6_16 != 0xffff ? (uint64_t)v24 : 0;
        v27 = a4 + (uint64_t)v26 * 10;
        if (v27->f0x6_16 != 0xffff) {
            v28 = v26;
            while (v9 != v27->f0x0_16 || v15 != v27->f0x2_16 || v13 != v27->f0x4_16) {
                v29 = (v28 + 1) & v20;
                v27 = a4 + (uint64_t)v29 * 10;
                if (v27->f0x6_16 == 0xffff) break;
                v28 = v29;
            }
        }
        v30 = v9 + 1;
        v31 = (v17 + v30) & v20;
        local_f0 = v27->f0x6_16 != 0xffff ? (uint64_t)v27 : 0;
        v32 = v31;
        for (;;) {
            v33 = a4 + (uint64_t)v31 * 10;
            if (v33->f0x6_16 == 0xffff) break;
            if (v30 == v33->f0x0_16 && v15 == v33->f0x2_16 && v13 == v33->f0x4_16) break;
            v31 = (v32 + 1) & v20;
            v32 = v31;
        }
        v34 = local_136;
        local_e8 = v33->f0x6_16 != 0xffff ? (uint64_t)v33 : 0;
        v35 = (uint32_t)v34 * 101;
        *(uint32_u *)local_128 = v35;
        v36 = (uint16_t)v35 + *(uint16_u *)local_130;
        v37 = v12 + v36;
        v38 = (uint16_t)v37 & v20;
        v39 = a4 + (uint64_t)v38 * 10;
        if (v39->f0x6_16 != 0xffff) {
            v40 = v38;
            while ((uint16_t)v11 != v39->f0x0_16 || v34 != v39->f0x2_16 || v13 != v39->f0x4_16) {
                v41 = (v40 + 1) & v20;
                v39 = a4 + (uint64_t)v41 * 10;
                if (v39->f0x6_16 == 0xffff) break;
                v40 = v41;
            }
        }
        v42 = v36 + (uint64_t)v9;
        v43 = v42 & v20;
        local_e0 = v39->f0x6_16 != 0xffff ? (uint64_t)v39 : 0;
        v44 = a4 + (uint64_t)v43 * 10;
        if (v44->f0x6_16 != 0xffff) {
            v45 = v43;
            while (v9 != v44->f0x0_16 || v34 != v44->f0x2_16 || v13 != v44->f0x4_16) {
                v46 = (v45 + 1) & v20;
                v44 = a4 + (uint64_t)v46 * 10;
                if (v44->f0x6_16 == 0xffff) break;
                v45 = v46;
            }
        }
        v47 = (v36 + v30) & v20;
        local_d8 = v44->f0x6_16 != 0xffff ? (uint64_t)v44 : 0;
        v48 = a4 + v47 * 10;
        if (v48->f0x6_16 != 0xffff) {
            while (v30 != v48->f0x0_16 || v34 != v48->f0x2_16 || v13 != v48->f0x4_16) {
                v49 = ((uint16_t)v47 + 1) & v20;
                v48 = a4 + (uint64_t)v49 * 10;
                if (v48->f0x6_16 == 0xffff) break;
                v47 = (v47 & 0xffffffffffff0000) | v49;
            }
        }
        v50 = v34 + 1;
        local_d0 = v48->f0x6_16 != 0xffff ? (uint64_t)v48 : 0;
        v51 = (uint32_t)v50 * 101;
        *(uint32_u *)local_120 = v51;
        v52 = (uint16_t)v51 + *(uint16_u *)local_130;
        v53 = v12 + v52;
        v54 = (uint16_t)v53 & v20;
        v55 = a4 + (uint64_t)v54 * 10;
        if (v55->f0x6_16 != 0xffff) {
            v56 = v54;
            while ((uint16_t)v11 != v55->f0x0_16 || v50 != v55->f0x2_16 || v13 != v55->f0x4_16) {
                v57 = (v56 + 1) & v20;
                v55 = a4 + (uint64_t)v57 * 10;
                if (v55->f0x6_16 == 0xffff) break;
                v56 = v57;
            }
        }
        v58 = v52 + (uint64_t)v9;
        v59 = v58 & v20;
        local_c8 = v55->f0x6_16 != 0xffff ? (uint64_t)v55 : 0;
        v60 = a4 + (uint64_t)v59 * 10;
        if (v60->f0x6_16 != 0xffff) {
            v61 = v59;
            while (v9 != v60->f0x0_16 || v50 != v60->f0x2_16 || v13 != v60->f0x4_16) {
                v62 = (v61 + 1) & v20;
                v60 = a4 + (uint64_t)v62 * 10;
                if (v60->f0x6_16 == 0xffff) break;
                v61 = v62;
            }
        }
        v63 = (v52 + v30) & v20;
        local_c0 = v60->f0x6_16 != 0xffff ? (uint64_t)v60 : 0;
        v64 = a4 + v63 * 10;
        if (v64->f0x6_16 != 0xffff) {
            while (v30 != v64->f0x0_16 || v50 != v64->f0x2_16 || v13 != v64->f0x4_16) {
                v65 = ((uint16_t)v63 + 1) & v20;
                v64 = a4 + (uint64_t)v65 * 10;
                if (v64->f0x6_16 == 0xffff) break;
                v63 = (v63 & 0xffffffffffff0000) | v65;
            }
        }
        v66 = local_118;
        local_b8 = v64->f0x6_16 != 0xffff ? (uint64_t)v64 : 0;
        v67 = (uint32_t)*(uint16_u *)(a4 + (v66 << 1) + 4) * 7919;
        v68 = ((uint16_t)v67 + *(uint16_u *)local_128 + v30) & v20;
        v69 = a4 + v68 * 10;
        if (v69->f0x6_16 != 0xffff) {
            v70 = local_136;
            v71 = local_138;
            while (v30 != v69->f0x0_16 || v70 != v69->f0x2_16 || v71 != v69->f0x4_16) {
                v72 = ((uint16_t)v68 + 1) & v20;
                v69 = a4 + (uint64_t)v72 * 10;
                if (v69->f0x6_16 == 0xffff) break;
                v68 = (v68 & 0xffffffffffff0000) | v72;
            }
            a1 = (struct s_141986f80_0 *)local_108;
            v5 = local_134;
        }
        v73 = (uint16_t)v67 + *(uint16_u *)local_120;
        v74 = ((uint64_t)v67 & 0xffffffffffff0000) | v73;
        local_b0 = v69->f0x6_16 != 0xffff ? (uint64_t)v69 : 0;
        v75 = v12 + v74;
        v76 = (uint16_t)v75 & v20;
        v77 = a4 + (uint64_t)v76 * 10;
        if (v77->f0x6_16 != 0xffff) {
            v78 = local_138;
            v79 = v76;
            while ((uint16_t)v11 != v77->f0x0_16 || v50 != v77->f0x2_16 || v78 != v77->f0x4_16) {
                v80 = (v79 + 1) & v20;
                v77 = a4 + (uint64_t)v80 * 10;
                if (v77->f0x6_16 == 0xffff) break;
                v79 = v80;
            }
            v5 = local_134;
        }
        v81 = v74 + v9;
        v82 = v81 & v20;
        local_a8 = v77->f0x6_16 != 0xffff ? (uint64_t)v77 : 0;
        v83 = a4 + (uint64_t)v82 * 10;
        if (v83->f0x6_16 != 0xffff) {
            v84 = local_138;
            v85 = v82;
            while (v9 != v83->f0x0_16 || v50 != v83->f0x2_16 || v84 != v83->f0x4_16) {
                v86 = (v85 + 1) & v20;
                v83 = a4 + (uint64_t)v86 * 10;
                if (v83->f0x6_16 == 0xffff) break;
                v85 = v86;
            }
            v5 = local_134;
        }
        v87 = (v73 + v30) & v20;
        local_a0 = v83->f0x6_16 != 0xffff ? (uint64_t)v83 : 0;
        v88 = a4 + (uint64_t)v87 * 10;
        if (v88->f0x6_16 != 0xffff) {
            v89 = local_138;
            v90 = v87;
            while (v30 != v88->f0x0_16 || v50 != v88->f0x2_16 || v89 != v88->f0x4_16) {
                v91 = (v90 + 1) & v20;
                v88 = a4 + (uint64_t)v91 * 10;
                if (v88->f0x6_16 == 0xffff) break;
                v90 = v91;
            }
            v5 = local_134;
        }
        v92 = local_118;
        v93 = a4 + (v92 << 1);
        v94 = *(uint16_u *)(v93 + 6);
        local_98 = v88->f0x6_16 != 0xffff ? (uint64_t)v88 : 0;
        if (v94 >= 2) {
            v95 = *(uint16_u *)(v93 + 8);
            v96 = 1;
            do {
                v97 = ((uint64_t)*(uint16_u *)(v3 + ((uint64_t)((uint32_t)(v95 - 1) + v96) << 1)) << 6) + (uint64_t)a3;
                if ((uint16_t)v96 >= v94) goto continue_b93;
                v98 = v95 + (uint16_t)v96;
                v99 = v94 - (uint32_t)(uint16_t)v96;
                do {
                    v100 = ((uint64_t)*(uint16_u *)(v3 + (v98 << 1)) << 6) + (uint64_t)a3;
                    v101 = *(float_u *)v97 - *(float_u *)v100;
                    v102 = *(float_u *)(v97 + 4) - *(float_u *)(v100 + 4);
                    v103 = *(float_u *)(v97 + 8) - *(float_u *)(v100 + 8);
                    v104 = v102 * v102 + v101 * v101 + v103 * v103;
                    if (v104 >= a1->f0x1c_f32) goto continue_b92;
                    v105 = v104 * a1->f0x40_f32;
                    if (v5 != 0) {
                        if (f32_lessgreater(v105, 0.0f)) {
                            v106 = a1->f0x3c_f32;
                            v107 = a1->f0x20_f32;
                            v108 = f32_sqrt(v105);
                            v109 = (v107 - v108) * a1->f0x30_f32;
                            v110 = (1.0f / v108 * a1->f0x24_f32 - (v107 + v107) + v108) * a1->f0x2c_f32 * (*(float_u *)(v100 + 56) + *(float_u *)(v97 + 56));
                            v111 = v102 * v110 * v106 + (*(float_u *)(v100 + 20) - *(float_u *)(v97 + 20)) * v106 * v109;
                            v112 = v103 * v110 * v106 + (*(float_u *)(v100 + 24) - *(float_u *)(v97 + 24)) * v106 * v109;
                            v113 = 1.0f / *(float_u *)(v100 + 12);
                            v114 = v101 * v110 * v106 + (*(float_u *)(v100 + 16) - *(float_u *)(v97 + 16)) * v106 * v109;
                            v115 = (void *)(v97 + 36);
                            v116 = (void *)(v97 + 40);
                            v117 = v112 * v113 + *(float_u *)v116;
                            *(float_u *)v115 = v111 * v113 + *(float_u *)v115;
                            v118 = (void *)(v97 + 32);
                            v119 = v114 * v113 + *(float_u *)v118;
                            *(float_u *)v116 = v117;
                            *(float_u *)v118 = v119;
                            v120 = 1.0f / *(float_u *)(v97 + 12);
                            v121 = (void *)(v100 + 36);
                            v122 = (void *)(v100 + 32);
                            v123 = *(float_u *)v122 - v114 * v120;
                            *(float_u *)v121 = *(float_u *)v121 - v111 * v120;
                            *(float_u *)v122 = v123;
                            v124 = (void *)(v100 + 40);
                            *(float_u *)v124 = *(float_u *)v124 - v112 * v120;
                        }
                    } else {
                        v125 = a1->f0x24_f32 - v105;
                        v126 = v125 * a1->f0x28_f32 * v125 * v125;
                        v127 = (void *)(v97 + 12);
                        *(float_u *)v127 = v126 + *(float_u *)v127;
                        v128 = (void *)(v100 + 12);
                        *(float_u *)v128 = v126 + *(float_u *)v128;
                    }
                continue_b92:
                    v98 = (uint32_t)v98 + 1;
                    v99 = v99 - 1;
                } while (v99 != 0);
            continue_b93:
                v129 = v96 + 1;
                v96 = v129;
            } while (v96 < v94);
            v92 = local_118;
        }
        *(ptr_u *)local_120 = &local_f8;
        *(uint64_u *)local_128 = 13;
        v130 = (uint64_t)&local_f8;
        v131 = 13;
        do {
            v132 = *(ptr_u *)v130;
            if (v132 == NULL) {
                v133 = v131;
                goto continue_b109;
            }
            if (v94 == 0) {
                v133 = v131;
                goto continue_b109;
            }
            v134 = *(uint16_u *)(a4 + (v92 << 1) + 8);
            v135 = 0;
            do {
                v136 = v132->f0x6_16;
                v137 = ((uint64_t)*(uint16_u *)(v3 + ((uint64_t)(uint32_t)(v135 + v134) << 1)) << 6) + (uint64_t)a3;
                if (v136 == 0) goto continue_b107;
                v138 = v132->f0x8_16;
                v139 = 0;
                do {
                    v140 = ((uint64_t)*(uint16_u *)(v3 + ((uint64_t)(uint32_t)(v138 + v139) << 1)) << 6) + (uint64_t)a3;
                    v141 = *(float_u *)v137 - *(float_u *)v140;
                    v142 = *(float_u *)(v137 + 4) - *(float_u *)(v140 + 4);
                    v143 = *(float_u *)(v137 + 8) - *(float_u *)(v140 + 8);
                    v144 = v142 * v142 + v141 * v141 + v143 * v143;
                    if (v144 >= a1->f0x1c_f32) goto continue_b106;
                    v145 = v144 * a1->f0x40_f32;
                    if (v5 != 0) {
                        if (f32_lessgreater(v145, 0.0f)) {
                            v146 = a1->f0x3c_f32;
                            v147 = a1->f0x20_f32;
                            v148 = f32_sqrt(v145);
                            v149 = (v147 - v148) * a1->f0x30_f32;
                            v150 = (1.0f / v148 * a1->f0x24_f32 - (v147 + v147) + v148) * a1->f0x2c_f32 * (*(float_u *)(v140 + 56) + *(float_u *)(v137 + 56));
                            v151 = v142 * v150 * v146 + (*(float_u *)(v140 + 20) - *(float_u *)(v137 + 20)) * v146 * v149;
                            v152 = v143 * v150 * v146 + (*(float_u *)(v140 + 24) - *(float_u *)(v137 + 24)) * v146 * v149;
                            v153 = 1.0f / *(float_u *)(v140 + 12);
                            v154 = v141 * v150 * v146 + (*(float_u *)(v140 + 16) - *(float_u *)(v137 + 16)) * v146 * v149;
                            v155 = (void *)(v137 + 36);
                            v156 = (void *)(v137 + 40);
                            v157 = v152 * v153 + *(float_u *)v156;
                            *(float_u *)v155 = v151 * v153 + *(float_u *)v155;
                            v158 = (void *)(v137 + 32);
                            v159 = v154 * v153 + *(float_u *)v158;
                            *(float_u *)v156 = v157;
                            *(float_u *)v158 = v159;
                            v160 = 1.0f / *(float_u *)(v137 + 12);
                            v161 = (void *)(v140 + 36);
                            v162 = (void *)(v140 + 32);
                            v163 = *(float_u *)v162 - v154 * v160;
                            *(float_u *)v161 = *(float_u *)v161 - v151 * v160;
                            *(float_u *)v162 = v163;
                            v164 = (void *)(v140 + 40);
                            *(float_u *)v164 = *(float_u *)v164 - v152 * v160;
                        }
                    } else {
                        v165 = a1->f0x24_f32 - v145;
                        v166 = v165 * a1->f0x28_f32 * v165 * v165;
                        v167 = (void *)(v137 + 12);
                        *(float_u *)v167 = v166 + *(float_u *)v167;
                        v168 = (void *)(v140 + 12);
                        *(float_u *)v168 = v166 + *(float_u *)v168;
                    }
                continue_b106:
                    v169 = (uint32_t)v139 + 1;
                    v139 = v169;
                } while (v169 < v136);
            continue_b107:
                v170 = (uint32_t)v135 + 1;
                v135 = v170;
            } while (v170 < v94);
            v130 = *(uint64_u *)local_120;
            v133 = *(uint64_u *)local_128;
        continue_b109:
            v92 = local_118;
            v130 = v130 + 8;
            v131 = v133 - 1;
            *(uint64_u *)local_120 = v130;
            *(uint64_u *)local_128 = v131;
        } while (v133 != 1);
        v6 = local_12c;
        v1 = local_110;
        v4 = a6;
    continue_b111:
        v171 = v6 + 1;
        v1 = v1 + 1;
        local_12c = v171;
        local_110 = v1;
        v6 = v171;
    } while (v6 < (uint32_t)v4);
    return v1;
}
