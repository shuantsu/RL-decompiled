/* class_1420a2590::vf121 @ 0x141907e00
 * name: class_1420a2590::vf121 (vtable); C name class_1420a2590__vf121
 * 2593 bytes, 77 blocks, 538 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141908802 (indirect)
 * structure: 42 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a2590 (slot 121, introduced)
 * vtable slots:
 *   slot 121 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf121(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0xc_8, f0x84_32, f0x248_64, f0x250_64, f0x278_64, f0x290_64, f0x3e8_64 */

struct s_141907e00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141907e00_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907e00_1) == 20, "");

struct s_141907e00_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907e00_32) == 12, "");

struct s_141907e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141907e00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907e00_33) == 16, "");

struct s_141907e00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907e00_34) == 188, "");

// 0x141907e00 class_1420a2590__vf121 (2593 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf121(struct class_1420a2590 *this, struct s_141907e00_1 *a2)
{
    struct s_141907e00_32 *v1;
    uint32_t v2, v5, v6, v53, v54, v101, v102, v132, v133;
    float v3, v11, v12, v14, v18, v19, v22, v26, v27, v30, v34, v35, v38, v46, v49, v51, v59, v60, v61,
        v66, v67, v68, v74, v75, v76, v82, v83, v84, v94, v97, v99, v137, v138, v143, v144, v150, v151,
        v157, v158, v169, v171;
    int64_t v4, v52, v100, v131;
    uint64_t v7, v8, v9, v10, v13, v20, v28, v36, v41, v42, v43, v44, v45, v47, v55, v56, v57, v58, v62,
        v69, v77, v85, v89, v90, v91, v92, v93, v95, v103, v104, v105, v106, v110, v115, v120, v124, v125,
        v126, v127, v128, v134, v135, v136, v139, v145, v152, v159, v163, v164, v165, v166, v167;
    void *v15, *v16, *v17, *v21, *v23, *v24, *v25, *v29, *v31, *v32, *v33, *v37, *v39, *v40, *v48, *v50,
        *v63, *v64, *v65, *v70, *v71, *v72, *v73, *v78, *v79, *v80, *v81, *v86, *v87, *v88, *v96, *v98,
        *v107, *v108, *v109, *v111, *v112, *v113, *v114, *v116, *v117, *v118, *v119, *v121, *v122, *v123,
        *v129, *v130, *v140, *v141, *v142, *v146, *v147, *v148, *v149, *v153, *v154, *v155, *v156, *v160,
        *v161, *v162, *v168, *v170;

    if ((this->f0xc_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_141907e00_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x0_32;
    v3 = *(float_u *)(*(uint64_u *)(this->f0x3e8_64 + 8) + 184);
    if (v2 == 0) {
        v4 = this->f0x250_64 - this->f0x248_64;
        if ((uint32_t)((uint64_t)v4 >> 4) < 4) {
            v5 = 0;
        } else {
            v6 = ((uint32_t)((v4 >> 4) - 4) >> 2) + 1;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = v6;
            do {
                if ((*(uint16_u *)(v7 + this->f0x278_64) & 0x400) == 0) {
                    v11 = *(float_u *)(v8 + this->f0x248_64 + 12);
                    v12 = v11 * v1->f0x4_f32 * v3;
                    v13 = v9 + this->f0x290_64;
                    v14 = v11 * v1->f0x8_f32 * v3;
                    *(float_u *)v13 = v11 * v1->f0x0_f32 * v3 + *(float_u *)v13;
                    v15 = (void *)(v13 + 4);
                    *(float_u *)v15 = v12 + *(float_u *)v15;
                    v16 = (void *)(v13 + 8);
                    *(float_u *)v16 = v14 + *(float_u *)v16;
                }
                v17 = (void *)v1 + a2->f0x10_32;
                if ((*(uint16_u *)(v7 + this->f0x278_64 + 2) & 0x400) == 0) {
                    v18 = *(float_u *)(v8 + this->f0x248_64 + 28);
                    v19 = v18 * *(float_u *)(v17 + 4) * v3;
                    v20 = this->f0x290_64 + v9;
                    v21 = (void *)(v20 + 12);
                    v22 = v18 * *(float_u *)(v17 + 8) * v3;
                    *(float_u *)v21 = v18 * *(float_u *)v17 * v3 + *(float_u *)v21;
                    v23 = (void *)(v20 + 16);
                    *(float_u *)v23 = v19 + *(float_u *)v23;
                    v24 = (void *)(v20 + 20);
                    *(float_u *)v24 = v22 + *(float_u *)v24;
                }
                v25 = v17 + a2->f0x10_32;
                if ((*(uint16_u *)(v7 + this->f0x278_64 + 4) & 0x400) == 0) {
                    v26 = *(float_u *)(v8 + this->f0x248_64 + 44);
                    v27 = v26 * *(float_u *)(v25 + 4) * v3;
                    v28 = this->f0x290_64 + v9;
                    v29 = (void *)(v28 + 24);
                    v30 = v26 * *(float_u *)(v25 + 8) * v3;
                    *(float_u *)v29 = v26 * *(float_u *)v25 * v3 + *(float_u *)v29;
                    v31 = (void *)(v28 + 28);
                    *(float_u *)v31 = v27 + *(float_u *)v31;
                    v32 = (void *)(v28 + 32);
                    *(float_u *)v32 = v30 + *(float_u *)v32;
                }
                v33 = v25 + a2->f0x10_32;
                if ((*(uint16_u *)(v7 + this->f0x278_64 + 6) & 0x400) == 0) {
                    v34 = *(float_u *)(v8 + this->f0x248_64 + 60);
                    v35 = v34 * *(float_u *)(v33 + 4) * v3;
                    v36 = this->f0x290_64 + v9;
                    v37 = (void *)(v36 + 36);
                    v38 = v34 * *(float_u *)(v33 + 8) * v3;
                    *(float_u *)v37 = v34 * *(float_u *)v33 * v3 + *(float_u *)v37;
                    v39 = (void *)(v36 + 40);
                    *(float_u *)v39 = v35 + *(float_u *)v39;
                    v40 = (void *)(v36 + 44);
                    *(float_u *)v40 = v38 + *(float_u *)v40;
                }
                v1 = v33 + a2->f0x10_32;
                v7 = v7 + 8;
                v8 = v8 + 64;
                v9 = v9 + 48;
                v10 = v10 - 1;
            } while (v10 != 0);
            v5 = v6 << 2;
        }
        if (v5 >= (uint32_t)((uint64_t)v4 >> 4)) {
            this->vt->vf93(this, this->f0x84_32) /* likely */;
            return;
        }
        v41 = v5;
        v42 = v41 << 1;
        v43 = v41 << 4;
        v44 = v41 * 12;
        v45 = (uint32_t)((uint64_t)v4 >> 4) - v5;
        do {
            if ((*(uint16_u *)(v42 + this->f0x278_64) & 0x400) == 0) {
                v46 = *(float_u *)(v43 + this->f0x248_64 + 12);
                v47 = v44 + this->f0x290_64;
                v48 = (void *)(v47 + 4);
                v49 = v46 * v1->f0x4_f32 * v3 + *(float_u *)v48;
                v50 = (void *)(v47 + 8);
                v51 = v46 * v1->f0x8_f32 * v3 + *(float_u *)v50;
                *(float_u *)v47 = v46 * v1->f0x0_f32 * v3 + *(float_u *)v47;
                *(float_u *)v48 = v49;
                *(float_u *)v50 = v51;
            }
            v42 = v42 + 2;
            v43 = v43 + 16;
            v1 = (void *)v1 + a2->f0x10_32;
            v44 = v44 + 12;
            v45 = v45 - 1;
        } while (v45 != 0);
    } else if (v2 == 1) {
        v52 = this->f0x250_64 - this->f0x248_64;
        if ((uint32_t)((uint64_t)v52 >> 4) < 4) {
            v53 = 0;
        } else {
            v54 = ((uint32_t)((v52 >> 4) - 4) >> 2) + 1;
            v55 = 0;
            v56 = 0;
            v57 = 0;
            v58 = v54;
            do {
                if ((*(uint16_u *)(v55 + this->f0x278_64) & 0x400) == 0) {
                    v59 = *(float_u *)(v56 + this->f0x248_64 + 12);
                    v60 = v59 * v1->f0x4_f32;
                    v61 = v59 * v1->f0x8_f32;
                    v62 = v57 + this->f0x290_64;
                    *(float_u *)v62 = v59 * v1->f0x0_f32 + *(float_u *)v62;
                    v63 = (void *)(v62 + 4);
                    *(float_u *)v63 = v60 + *(float_u *)v63;
                    v64 = (void *)(v62 + 8);
                    *(float_u *)v64 = v61 + *(float_u *)v64;
                }
                v65 = (void *)v1 + a2->f0x10_32;
                if ((*(uint16_u *)(this->f0x278_64 + v55 + 2) & 0x400) == 0) {
                    v66 = *(float_u *)(v56 + this->f0x248_64 + 28);
                    v67 = v66 * *(float_u *)(v65 + 4);
                    v68 = v66 * *(float_u *)(v65 + 8);
                    v69 = this->f0x290_64 + v57;
                    v70 = (void *)(v69 + 12);
                    *(float_u *)v70 = v66 * *(float_u *)v65 + *(float_u *)v70;
                    v71 = (void *)(v69 + 16);
                    *(float_u *)v71 = v67 + *(float_u *)v71;
                    v72 = (void *)(v69 + 20);
                    *(float_u *)v72 = v68 + *(float_u *)v72;
                }
                v73 = v65 + a2->f0x10_32;
                if ((*(uint16_u *)(this->f0x278_64 + v55 + 4) & 0x400) == 0) {
                    v74 = *(float_u *)(v56 + this->f0x248_64 + 44);
                    v75 = v74 * *(float_u *)(v73 + 4);
                    v76 = v74 * *(float_u *)(v73 + 8);
                    v77 = this->f0x290_64 + v57;
                    v78 = (void *)(v77 + 24);
                    *(float_u *)v78 = v74 * *(float_u *)v73 + *(float_u *)v78;
                    v79 = (void *)(v77 + 28);
                    *(float_u *)v79 = v75 + *(float_u *)v79;
                    v80 = (void *)(v77 + 32);
                    *(float_u *)v80 = v76 + *(float_u *)v80;
                }
                v81 = v73 + a2->f0x10_32;
                if ((*(uint16_u *)(v55 + this->f0x278_64 + 6) & 0x400) == 0) {
                    v82 = *(float_u *)(v56 + this->f0x248_64 + 60);
                    v83 = v82 * *(float_u *)(v81 + 4);
                    v84 = v82 * *(float_u *)(v81 + 8);
                    v85 = this->f0x290_64 + v57;
                    v86 = (void *)(v85 + 36);
                    *(float_u *)v86 = v82 * *(float_u *)v81 + *(float_u *)v86;
                    v87 = (void *)(v85 + 40);
                    *(float_u *)v87 = v83 + *(float_u *)v87;
                    v88 = (void *)(v85 + 44);
                    *(float_u *)v88 = v84 + *(float_u *)v88;
                }
                v1 = v81 + a2->f0x10_32;
                v55 = v55 + 8;
                v56 = v56 + 64;
                v57 = v57 + 48;
                v58 = v58 - 1;
            } while (v58 != 0);
            v53 = v54 << 2;
        }
        if (v53 >= (uint32_t)((uint64_t)v52 >> 4)) {
            this->vt->vf93(this, this->f0x84_32) /* likely */;
            return;
        }
        v89 = v53;
        v90 = v89 << 1;
        v91 = v89 << 4;
        v92 = v89 * 12;
        v93 = (uint32_t)((uint64_t)v52 >> 4) - v53;
        do {
            if ((*(uint16_u *)(v90 + this->f0x278_64) & 0x400) == 0) {
                v94 = *(float_u *)(v91 + this->f0x248_64 + 12);
                v95 = v92 + this->f0x290_64;
                v96 = (void *)(v95 + 4);
                v97 = v94 * v1->f0x4_f32 + *(float_u *)v96;
                v98 = (void *)(v95 + 8);
                v99 = v94 * v1->f0x8_f32 + *(float_u *)v98;
                *(float_u *)v95 = v94 * v1->f0x0_f32 + *(float_u *)v95;
                *(float_u *)v96 = v97;
                *(float_u *)v98 = v99;
            }
            v90 = v90 + 2;
            v91 = v91 + 16;
            v1 = (void *)v1 + a2->f0x10_32;
            v92 = v92 + 12;
            v93 = v93 - 1;
        } while (v93 != 0);
    } else if (v2 == 2) {
        v100 = this->f0x250_64 - this->f0x248_64;
        if ((uint32_t)((uint64_t)v100 >> 4) < 4) {
            v101 = 0;
        } else {
            v102 = ((uint32_t)((v100 >> 4) - 4) >> 2) + 1;
            v103 = 0;
            v104 = 0;
            v105 = v102;
            do {
                if ((*(uint16_u *)(v103 + this->f0x278_64) & 0x400) == 0) {
                    v106 = v104 + this->f0x290_64;
                    *(float_u *)v106 = v1->f0x0_f32 + *(float_u *)v106;
                    v107 = (void *)(v106 + 4);
                    *(float_u *)v107 = v1->f0x4_f32 + *(float_u *)v107;
                    v108 = (void *)(v106 + 8);
                    *(float_u *)v108 = v1->f0x8_f32 + *(float_u *)v108;
                }
                v109 = (void *)v1 + a2->f0x10_32;
                if ((*(uint16_u *)(v103 + this->f0x278_64 + 2) & 0x400) == 0) {
                    v110 = this->f0x290_64 + v104;
                    v111 = (void *)(v110 + 12);
                    *(float_u *)v111 = *(float_u *)v109 + *(float_u *)v111;
                    v112 = (void *)(v110 + 16);
                    *(float_u *)v112 = *(float_u *)(v109 + 4) + *(float_u *)v112;
                    v113 = (void *)(v110 + 20);
                    *(float_u *)v113 = *(float_u *)(v109 + 8) + *(float_u *)v113;
                }
                v114 = v109 + a2->f0x10_32;
                if ((*(uint16_u *)(v103 + this->f0x278_64 + 4) & 0x400) == 0) {
                    v115 = this->f0x290_64 + v104;
                    v116 = (void *)(v115 + 24);
                    *(float_u *)v116 = *(float_u *)v114 + *(float_u *)v116;
                    v117 = (void *)(v115 + 28);
                    *(float_u *)v117 = *(float_u *)(v114 + 4) + *(float_u *)v117;
                    v118 = (void *)(v115 + 32);
                    *(float_u *)v118 = *(float_u *)(v114 + 8) + *(float_u *)v118;
                }
                v119 = v114 + a2->f0x10_32;
                if ((*(uint16_u *)(v103 + this->f0x278_64 + 6) & 0x400) == 0) {
                    v120 = this->f0x290_64 + v104;
                    v121 = (void *)(v120 + 36);
                    *(float_u *)v121 = *(float_u *)v119 + *(float_u *)v121;
                    v122 = (void *)(v120 + 40);
                    *(float_u *)v122 = *(float_u *)(v119 + 4) + *(float_u *)v122;
                    v123 = (void *)(v120 + 44);
                    *(float_u *)v123 = *(float_u *)(v119 + 8) + *(float_u *)v123;
                }
                v1 = v119 + a2->f0x10_32;
                v103 = v103 + 8;
                v104 = v104 + 48;
                v105 = v105 - 1;
            } while (v105 != 0);
            v101 = v102 << 2;
        }
        if (v101 >= (uint32_t)((uint64_t)v100 >> 4)) {
            this->vt->vf93(this, this->f0x84_32) /* likely */;
            return;
        }
        v124 = v101;
        v125 = v124 << 1;
        v126 = v124 * 12;
        v127 = (uint32_t)((uint64_t)v100 >> 4) - v101;
        do {
            if ((*(uint16_u *)(v125 + this->f0x278_64) & 0x400) == 0) {
                v128 = v126 + this->f0x290_64;
                *(float_u *)v128 = v1->f0x0_f32 + *(float_u *)v128;
                v129 = (void *)(v128 + 4);
                *(float_u *)v129 = v1->f0x4_f32 + *(float_u *)v129;
                v130 = (void *)(v128 + 8);
                *(float_u *)v130 = v1->f0x8_f32 + *(float_u *)v130;
            }
            v125 = v125 + 2;
            v1 = (void *)v1 + a2->f0x10_32;
            v126 = v126 + 12;
            v127 = v127 - 1;
        } while (v127 != 0);
    } else {
        if (v2 != 5) {
            return;
        }
        v131 = this->f0x250_64 - this->f0x248_64;
        if ((uint32_t)((uint64_t)v131 >> 4) < 4) {
            v132 = 0;
        } else {
            v133 = ((uint32_t)((v131 >> 4) - 4) >> 2) + 1;
            v134 = 0;
            v135 = 0;
            v136 = v133;
            do {
                if ((*(uint16_u *)(v134 + this->f0x278_64) & 0x400) == 0) {
                    v137 = v3 * v1->f0x4_f32;
                    v138 = v3 * v1->f0x8_f32;
                    v139 = v135 + this->f0x290_64;
                    *(float_u *)v139 = v3 * v1->f0x0_f32 + *(float_u *)v139;
                    v140 = (void *)(v139 + 4);
                    *(float_u *)v140 = v137 + *(float_u *)v140;
                    v141 = (void *)(v139 + 8);
                    *(float_u *)v141 = v138 + *(float_u *)v141;
                }
                v142 = (void *)v1 + a2->f0x10_32;
                if ((*(uint16_u *)(v134 + this->f0x278_64 + 2) & 0x400) == 0) {
                    v143 = v3 * *(float_u *)(v142 + 4);
                    v144 = v3 * *(float_u *)(v142 + 8);
                    v145 = this->f0x290_64 + v135;
                    v146 = (void *)(v145 + 12);
                    *(float_u *)v146 = v3 * *(float_u *)v142 + *(float_u *)v146;
                    v147 = (void *)(v145 + 16);
                    *(float_u *)v147 = v143 + *(float_u *)v147;
                    v148 = (void *)(v145 + 20);
                    *(float_u *)v148 = v144 + *(float_u *)v148;
                }
                v149 = v142 + a2->f0x10_32;
                if ((*(uint16_u *)(v134 + this->f0x278_64 + 4) & 0x400) == 0) {
                    v150 = v3 * *(float_u *)(v149 + 4);
                    v151 = v3 * *(float_u *)(v149 + 8);
                    v152 = this->f0x290_64 + v135;
                    v153 = (void *)(v152 + 24);
                    *(float_u *)v153 = v3 * *(float_u *)v149 + *(float_u *)v153;
                    v154 = (void *)(v152 + 28);
                    *(float_u *)v154 = v150 + *(float_u *)v154;
                    v155 = (void *)(v152 + 32);
                    *(float_u *)v155 = v151 + *(float_u *)v155;
                }
                v156 = v149 + a2->f0x10_32;
                if ((*(uint16_u *)(v134 + this->f0x278_64 + 6) & 0x400) == 0) {
                    v157 = v3 * *(float_u *)(v156 + 4);
                    v158 = v3 * *(float_u *)(v156 + 8);
                    v159 = this->f0x290_64 + v135;
                    v160 = (void *)(v159 + 36);
                    *(float_u *)v160 = v3 * *(float_u *)v156 + *(float_u *)v160;
                    v161 = (void *)(v159 + 40);
                    *(float_u *)v161 = v157 + *(float_u *)v161;
                    v162 = (void *)(v159 + 44);
                    *(float_u *)v162 = v158 + *(float_u *)v162;
                }
                v1 = v156 + a2->f0x10_32;
                v134 = v134 + 8;
                v135 = v135 + 48;
                v136 = v136 - 1;
            } while (v136 != 0);
            v132 = v133 << 2;
        }
        if (v132 >= (uint32_t)((uint64_t)v131 >> 4)) {
            this->vt->vf93(this, this->f0x84_32) /* likely */;
            return;
        }
        v163 = v132;
        v164 = v163 << 1;
        v165 = v163 * 12;
        v166 = (uint32_t)((uint64_t)v131 >> 4) - v132;
        do {
            if ((*(uint16_u *)(v164 + this->f0x278_64) & 0x400) == 0) {
                v167 = v165 + this->f0x290_64;
                v168 = (void *)(v167 + 4);
                v169 = v3 * v1->f0x4_f32 + *(float_u *)v168;
                v170 = (void *)(v167 + 8);
                v171 = v3 * v1->f0x8_f32 + *(float_u *)v170;
                *(float_u *)v167 = v3 * v1->f0x0_f32 + *(float_u *)v167;
                *(float_u *)v168 = v169;
                *(float_u *)v170 = v171;
            }
            v164 = v164 + 2;
            v1 = (void *)v1 + a2->f0x10_32;
            v165 = v165 + 12;
            v166 = v166 - 1;
        } while (v166 != 0);
    }
    this->vt->vf93(this, this->f0x84_32) /* likely */;
    return;
}
