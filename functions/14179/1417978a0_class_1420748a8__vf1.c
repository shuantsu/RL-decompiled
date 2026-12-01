/* class_1420748a8::vf1 @ 0x1417978a0
 * name: class_1420748a8::vf1 (vtable); C name class_1420748a8__vf1
 * 2894 bytes, 100 blocks, 781 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417978f4 sub_141792080
 *   0x141797915 sub_141791de0
 *   0x141797ac0 sub_141747170
 *   0x141797acf (indirect)
 *   0x141797ad7 sub_141747170
 *   0x141797ae9 (indirect)
 *   0x141797c83 sub_141791de0
 *   0x141797c92 (indirect)
 *   0x141797cd1 sub_141792300
 *   0x141797cec (indirect)
 *   0x141797d2a sub_141799240
 *   0x141797d43 sub_141791de0
 *   0x141797db5 sub_141791de0
 *   0x141797dba sub_141747170
 *   0x141797dd6 (indirect)
 *   0x141797df9 (indirect)
 *   0x141797e84 sub_141747170
 *   0x141797e92 (indirect)
 *   0x1417980cb (indirect)
 *   0x1417980d8 (indirect)
 *   0x141798106 sub_141792520
 *   0x141798115 (indirect)
 *   0x14179814b (indirect)
 *   0x1417981d3 (indirect)
 *   0x1417981f3 sub_141799240
 *   0x14179820c sub_141791de0
 *   0x141798239 __chkstk
 *   0x141798248 sub_141747170
 *   0x141798260 (indirect)
 *   0x141798270 (indirect)
 *   0x14179829d sub_141792520
 *   0x1417982d3 (indirect)
 *   0x141798300 sub_141792520
 *   0x141798334 (indirect)
 *   0x14179836f sub_141792300
 *   0x1417983a6 sub_141747170
 *   0x1417983b4 (indirect)
 *   0x1417983c6 (indirect)
 *   0x1417983d2 __security_check_cookie
 * structure: 51 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_1420748a8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420748a8 vtable_1420748a8 [code]
 * interface:
 *   signature: i8@rax class_1420748a8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420748a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_32, f0x18_64, f0x20_64, f0x34_32, f0x38_64, f0x40_64, f0x48_64, f0x50_32, f0x54_64, f0x5c_64, f0x64_64, f0x6c_64, f0x78_64 */

struct s_1417978a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417978a0_32) == 20, "");

// 0x1417978a0 class_1420748a8__vf1 (2894 bytes)
// likely: the result (heuristic)
int8_t class_1420748a8__vf1(struct class_1420748a8 *this, void *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    struct s_1417978a0_32 *v1, *v158;
    uint32_t v2, v3, v4, v5, v6, v7, v22, v25, v30, v39, v52, v54, v56, v64, v65, v69, v70, v76, v78,
        v84, v130, v150, v155, v161, v162, v163, v171, v176, v177, v180, v184, v185, v192, v193, v195;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v26, v27, v28,
        v29, v31, v32, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v60, v61,
        v68, v71, v72, v73, v74, v77, v80, v81, v82, v85, v86, v89, v93, v95, v96, v98, v99, v107, v115,
        v123, v131, v139, v149, v154, v159, v160, v165, v166, v167, v168, v173, v174, v175, v182, v183,
        v187, v188, v194;
    void *v33, *v34, *v35, *v51, *v53, *v55, *v58, *v75, *v79, *v83, *v87, *v90, *v91, *v94, *v97, *v100,
        *v102, *v103, *v105, *v108, *v110, *v111, *v113, *v116, *v118, *v119, *v121, *v124, *v125, *v127,
        *v129, *v132, *v134, *v135, *v137, *v140, *v142, *v143, *v145, *v164, *v196;
    uint8_t v57, v59, v62, v63, v67, v88, v92, v101, v104, v106, v109, v112, v114, v117, v120, v122, v126,
        v128, v133, v136, v138, v141, v144, v146, v147, v148, v151, v152, v153, v156, v157, v169, v170,
        v178, v179, v186, v189, v190, v191;
    uint16_t v66, v172, v181;
    uint8_t local_b8[64];
    uint8_t local_78;
    uint32_t local_74;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_2 = rbx;
    v1 = (struct s_1417978a0_32 *)sub_141792080(67, 86, 72, 76, &local_74, &local_78, a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return 0;
    }
    sub_141791de0(&local_68, 6, local_78, a2);
    v2 = local_68;
    v3 = local_5c;
    v4 = local_64;
    v5 = local_60;
    v6 = local_54;
    v7 = local_58;
    this->f0x34_32 = v3;
    v8 = ((uint64_t)v3 + 1) * 44;
    this->f0x14_32 = v2;
    this->f0x8_32 = v4;
    v9 = v8 / 12;
    this->f0x50_32 = v5;
    local_6c = v6;
    v10 = v8 % 12;
    if (v8 != v9 * 12) {
        v8 = v8 + (12 - v10);
    }
    v11 = v8 + (uint64_t)v2 * 12;
    v12 = v11 % 12;
    if (v11 == v11 / 12 * 12) {
        v13 = v11;
    } else {
        v13 = v11 + (12 - v12);
    }
    v14 = v13 + (v11 != 0 ? (uint64_t)v4 : (uint64_t)v4 + 1) * 12;
    v15 = v14 % 12;
    if (v14 == v14 / 12 * 12) {
        v16 = v14;
    } else {
        v16 = v14 + (12 - v15);
    }
    v17 = v16 + (v14 != 0 ? (uint64_t)v2 : (uint64_t)v2 + 1) * 12;
    v18 = (uint64_t)v5 + 1;
    v19 = v17 % 12;
    if (v17 == v17 / 12 * 12) {
        v20 = v17;
    } else {
        v20 = v17 + (12 - v19);
    }
    v21 = v20 + (v17 != 0 ? (uint64_t)v5 : v18) * 12;
    v22 = (uint32_t)v21 & 7;
    if (v22 == 0) {
        v23 = v21;
    } else {
        v23 = v21 + (8 - (uint64_t)v22);
    }
    v24 = v23 + ((v21 != 0 ? (uint64_t)v5 : v18) << 3);
    v25 = (uint32_t)v24 & 1;
    if (v25 == 0) {
        v26 = v24;
    } else {
        v26 = v24 + (2 - (uint64_t)v25);
    }
    v27 = v26 + ((v24 != 0 ? (uint64_t)v5 : v18) << 1);
    v28 = (uint64_t)v7 + 1;
    v29 = v27 != 0 ? (uint64_t)v7 : v28;
    v30 = (uint32_t)v27 & 1;
    if (v30 != 0) {
        v27 = v27 + (2 - (uint64_t)v30);
    }
    v31 = v27 + (v29 << 1);
    v32 = (v31 != 0 ? (uint64_t)v7 : v28) + v31;
    *(uint64_u *)local_50 = (v32 != 0 ? (uint64_t)v6 : (uint64_t)v6 + 1) + 44 + v32;
    if (this->f0x78_64 != 0) {
        v33 = (void *)sub_141747170();
        v34 = *(ptr_u *)v33;
        VTCALL(v34, 3)(v33, this->f0x78_64, v34, v29) /* likely */;
        this->f0x78_64 = 0;
    }
    v35 = (void *)sub_141747170();
    v1 = (struct s_1417978a0_32 *)VCALL(v35, 0)(v35, *(uint64_u *)local_50, 0) /* likely */;
    this->f0x78_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return 0;
    }
    v36 = (uint64_t)v1 / 44 * 44;
    if ((uint64_t)v1 != v36) {
        v1 = (struct s_1417978a0_32 *)(v36 + 44);
    }
    v37 = this->f0x34_32;
    v38 = (uint64_t)v1 / 44 * 44;
    if ((uint64_t)v1 != v38) {
        v1 = (struct s_1417978a0_32 *)(v38 + 44);
    }
    v39 = this->f0x14_32;
    this->f0x38_64 = (uint64_t)v1;
    v40 = (uint64_t)v1 + v37 * 44;
    v41 = v40 % 12;
    if (v40 != v40 / 12 * 12) {
        v40 = v40 + (12 - v41);
    }
    v42 = this->f0x8_32;
    v43 = (uint64_t)v39 * 12;
    v44 = v40 + v43;
    this->f0x18_64 = v40;
    v45 = v44 % 12;
    if (v44 != v44 / 12 * 12) {
        v44 = v44 + (12 - v45);
    }
    this->f0xc_64 = v44;
    v46 = v44 + v42 * 12;
    v47 = v46 % 12;
    if (v46 != v46 / 12 * 12) {
        v46 = v46 + (12 - v47);
    }
    this->f0x20_64 = v46;
    v48 = v46 + v43;
    v49 = this->f0x50_32;
    v50 = v48 % 12;
    if (v48 != v48 / 12 * 12) {
        v48 = v48 + (12 - v50);
    }
    this->f0x5c_64 = v48;
    v51 = (void *)(v48 + v49 * 12);
    v52 = (uint32_t)(uint64_t)v51 & 7;
    if (v52 != 0) {
        v51 = v51 + (8 - (uint64_t)v52);
    }
    v53 = v51 + (v49 << 3);
    this->f0x64_64 = (uint64_t)v51;
    v54 = (uint32_t)(uint64_t)v53 & 1;
    if (v54 != 0) {
        v53 = v53 + (2 - (uint64_t)v54);
    }
    v55 = v53 + (v49 << 1);
    this->f0x54_64 = (uint64_t)v53;
    v56 = (uint32_t)(uint64_t)v55 & 1;
    if (v56 != 0) {
        v55 = v55 + (2 - (uint64_t)v56);
    }
    v57 = local_78;
    v58 = v55 + ((uint64_t)v7 << 1);
    this->f0x48_64 = (uint64_t)v55;
    this->f0x40_64 = (uint64_t)v58;
    this->f0x6c_64 = (uint64_t)v58 + v7;
    sub_141791de0(v40, v39 * 3, v57, a2);
    v59 = local_78;
    v60 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)local_50 = v60;
    if (v59 == 0) {
        v61 = (uint32_t)v60;
    } else {
        *(uint8_t *)local_50 = *(uint8_t *)&local_50[3];
        v62 = *(uint8_t *)&local_50[2];
        *(uint8_t *)&local_50[3] = v60;
        v63 = *(uint8_t *)&local_50[1];
        *(uint8_t *)&local_50[1] = v62;
        *(uint8_t *)&local_50[2] = v63;
        v61 = *(uint32_u *)local_50;
    }
    sub_141792300(v61, this->f0x8_32 * 3, this->f0xc_64, a2, local_78);
    v64 = local_74;
    if (v64 < 5) {
        v65 = v64;
        v66 = 0;
    } else {
        v67 = local_78;
        v68 = VCALL(a2, 2)(a2) /* likely */;
        *(uint16_u *)local_50 = v68;
        if (v67 == 0) {
            v66 = v68;
        } else {
            *(uint8_t *)local_50 = *(uint8_t *)&local_50[1];
            *(uint8_t *)&local_50[1] = v68;
            v66 = *(uint16_u *)local_50;
        }
        v65 = local_74;
    }
    if (v65 < 4 || v66 != 0) {
        sub_141791de0(this->f0x20_64, this->f0x14_32 * 3, local_78, a2);
        if (local_74 <= 1 && this->f0x14_32 != 0) {
            v69 = 0;
            do {
                v70 = v69 + 1;
                v71 = (uint64_t)v69 * 12;
                v72 = this->f0x20_64 + v71;
                *(uint32_u *)v72 = *(uint32_u *)v72 ^ 0x80000000;
                v73 = this->f0x20_64 + v71 + 4;
                *(uint32_u *)v73 = *(uint32_u *)v73 ^ 0x80000000;
                v74 = this->f0x20_64 + v71 + 8;
                *(uint32_u *)v74 = (uint128_t)*(uint32_u *)v74 ^ 0x80000000;
                v69 = v70;
            } while (v69 < this->f0x14_32);
        }
    } else {
        sub_141799240(this->f0x14_32, this->f0x20_64, local_78, a2);
    }
    sub_141791de0((void *)this + 40, 3, local_78, a2);
    v75 = (void *)sub_141747170();
    v1 = (struct s_1417978a0_32 *)VCALL(v75, 0)(v75, (uint64_t)this->f0x34_32 * 36, 1) /* likely */;
    if (v1 == NULL) {
        return 0;
    }
    VCALL(a2, 6)(a2, v1, this->f0x34_32 * 36) /* likely */;
    if (this->f0x34_32 != 0) {
        v76 = 0;
        do {
            v77 = v76;
            v78 = v76 + 1;
            v79 = (void *)v1 + v77 * 36;
            v80 = v77 * 44 + this->f0x38_64;
            v81 = *(uint32_u *)(v79 + 8);
            v82 = *(uint32_u *)(v79 + 4);
            *(uint16_u *)v80 = *(uint16_u *)v79;
            *(uint16_u *)(v80 + 2) = *(uint16_u *)(v79 + 2);
            *(uint64_u *)(v80 + 12) = v81;
            *(uint64_u *)(v80 + 4) = v82;
            *(uint32_u *)(v80 + 20) = *(uint32_u *)(v79 + 12);
            *(uint32_u *)(v80 + 24) = *(uint32_u *)(v79 + 16);
            *(uint32_u *)(v80 + 28) = *(uint32_u *)(v79 + 20);
            *(uint32_u *)(v80 + 32) = *(uint32_u *)(v79 + 24);
            *(uint32_u *)(v80 + 36) = *(uint32_u *)(v79 + 28);
            *(uint32_u *)(v80 + 40) = *(uint32_u *)(v79 + 32);
            v76 = v78;
        } while (v76 < this->f0x34_32);
    }
    v83 = (void *)sub_141747170();
    VCALL(v83, 3)(v83, v1) /* likely */;
    if (local_78 != 0) {
        if (this->f0x34_32 != 0) {
            v84 = 0;
            do {
                v85 = (uint64_t)v84 * 44;
                v86 = v85 + this->f0x38_64;
                v87 = (void *)(v86 + 1);
                v88 = *(uint8_t *)v87;
                *(uint8_t *)v87 = *(uint8_t *)v86;
                *(uint8_t *)v86 = v88;
                v89 = v85 + this->f0x38_64;
                v90 = (void *)(v89 + 2);
                v91 = (void *)(v89 + 3);
                v92 = *(uint8_t *)v91;
                *(uint8_t *)v91 = *(uint8_t *)v90;
                *(uint8_t *)v90 = v92;
                v93 = v85 + this->f0x38_64;
                v94 = (void *)(v93 + 12);
                v95 = *(uint64_u *)v94;
                *(uint8_t *)(v93 + 19) = v95;
                *(uint64_u *)local_50 = v95;
                *(uint8_t *)v94 = *(uint8_t *)&local_50[7];
                *(uint8_t *)(v93 + 13) = *(uint8_t *)&local_50[6];
                *(uint8_t *)(v93 + 14) = *(uint8_t *)&local_50[5];
                *(uint8_t *)(v93 + 15) = *(uint8_t *)&local_50[4];
                *(uint8_t *)(v93 + 16) = *(uint8_t *)&local_50[3];
                *(uint8_t *)(v93 + 17) = *(uint8_t *)&local_50[2];
                *(uint8_t *)(v93 + 18) = *(uint8_t *)&local_50[1];
                v96 = v85 + this->f0x38_64;
                v97 = (void *)(v96 + 4);
                v98 = *(uint64_u *)v97;
                *(uint8_t *)(v96 + 11) = v98;
                *(uint64_u *)local_50 = v98;
                *(uint8_t *)v97 = *(uint8_t *)&local_50[7];
                *(uint8_t *)(v96 + 5) = *(uint8_t *)&local_50[6];
                *(uint8_t *)(v96 + 6) = *(uint8_t *)&local_50[5];
                *(uint8_t *)(v96 + 7) = *(uint8_t *)&local_50[4];
                *(uint8_t *)(v96 + 8) = *(uint8_t *)&local_50[3];
                *(uint8_t *)(v96 + 9) = *(uint8_t *)&local_50[2];
                *(uint8_t *)(v96 + 10) = *(uint8_t *)&local_50[1];
                v99 = v85 + this->f0x38_64;
                v100 = (void *)(v99 + 20);
                v101 = *(uint8_t *)v100;
                v102 = (void *)(v99 + 23);
                *(uint8_t *)v100 = *(uint8_t *)v102;
                v103 = (void *)(v99 + 22);
                v104 = *(uint8_t *)v103;
                *(uint8_t *)v102 = v101;
                v105 = (void *)(v99 + 21);
                v106 = *(uint8_t *)v105;
                *(uint8_t *)v105 = v104;
                *(uint8_t *)v103 = v106;
                v107 = v85 + this->f0x38_64;
                v108 = (void *)(v107 + 24);
                v109 = *(uint8_t *)v108;
                v110 = (void *)(v107 + 27);
                *(uint8_t *)v108 = *(uint8_t *)v110;
                v111 = (void *)(v107 + 26);
                v112 = *(uint8_t *)v111;
                *(uint8_t *)v110 = v109;
                v113 = (void *)(v107 + 25);
                v114 = *(uint8_t *)v113;
                *(uint8_t *)v113 = v112;
                *(uint8_t *)v111 = v114;
                v115 = v85 + this->f0x38_64;
                v116 = (void *)(v115 + 28);
                v117 = *(uint8_t *)v116;
                v118 = (void *)(v115 + 31);
                *(uint8_t *)v116 = *(uint8_t *)v118;
                v119 = (void *)(v115 + 30);
                v120 = *(uint8_t *)v119;
                *(uint8_t *)v118 = v117;
                v121 = (void *)(v115 + 29);
                v122 = *(uint8_t *)v121;
                *(uint8_t *)v121 = v120;
                *(uint8_t *)v119 = v122;
                v123 = v85 + this->f0x38_64;
                v124 = (void *)(v123 + 32);
                v125 = (void *)(v123 + 35);
                v126 = *(uint8_t *)v125;
                *(uint8_t *)v125 = *(uint8_t *)v124;
                v127 = (void *)(v123 + 33);
                v128 = *(uint8_t *)v127;
                *(uint8_t *)v124 = v126;
                v129 = (void *)(v123 + 34);
                v130 = v84 + 1;
                *(uint8_t *)v127 = *(uint8_t *)v129;
                *(uint8_t *)v129 = v128;
                v131 = v85 + this->f0x38_64;
                v132 = (void *)(v131 + 36);
                v133 = *(uint8_t *)v132;
                v134 = (void *)(v131 + 39);
                *(uint8_t *)v132 = *(uint8_t *)v134;
                v135 = (void *)(v131 + 38);
                v136 = *(uint8_t *)v135;
                *(uint8_t *)v134 = v133;
                v137 = (void *)(v131 + 37);
                v138 = *(uint8_t *)v137;
                *(uint8_t *)v137 = v136;
                *(uint8_t *)v135 = v138;
                v139 = v85 + this->f0x38_64;
                v140 = (void *)(v139 + 40);
                v141 = *(uint8_t *)v140;
                v142 = (void *)(v139 + 43);
                *(uint8_t *)v140 = *(uint8_t *)v142;
                v143 = (void *)(v139 + 42);
                v144 = *(uint8_t *)v143;
                *(uint8_t *)v142 = v141;
                v145 = (void *)(v139 + 41);
                v146 = *(uint8_t *)v145;
                *(uint8_t *)v145 = v144;
                *(uint8_t *)v143 = v146;
                v84 = v130;
            } while (v84 < this->f0x34_32);
        }
    }
    if (local_74 >= 3) {
        VCALL(a2, 6)(a2, this->f0x40_64, v7) /* likely */;
        v147 = local_78;
        *(uint32_u *)local_50 = (uint32_t)VCALL(a2, 3)(a2) /* likely */;
        if (v147 != 0) {
            *(uint8_t *)local_50 = *(uint8_t *)&local_50[3];
            *(uint8_t *)&local_50[1] = *(uint8_t *)&local_50[2];
        }
        sub_141792520(*(uint16_u *)local_50, v7, this->f0x48_64, a2, local_78);
    }
    v148 = local_78;
    v149 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)local_50 = v149;
    if (v148 == 0) {
        v150 = v149;
    } else {
        *(uint8_t *)local_50 = *(uint8_t *)&local_50[3];
        v151 = *(uint8_t *)&local_50[2];
        *(uint8_t *)&local_50[3] = v149;
        v152 = *(uint8_t *)&local_50[1];
        *(uint8_t *)&local_50[1] = v151;
        *(uint8_t *)&local_50[2] = v152;
        v150 = *(uint32_u *)local_50;
    }
    v153 = local_78;
    v154 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)local_50 = v154;
    if (v153 == 0) {
        v155 = v154;
    } else {
        *(uint8_t *)local_50 = *(uint8_t *)&local_50[3];
        v156 = *(uint8_t *)&local_50[2];
        *(uint8_t *)&local_50[3] = v154;
        v157 = *(uint8_t *)&local_50[1];
        *(uint8_t *)&local_50[1] = v156;
        *(uint8_t *)&local_50[2] = v157;
        v155 = *(uint32_u *)local_50;
    }
    v158 = (struct s_1417978a0_32 *)this->f0x38_64;
    v159 = (uint64_t)this->f0x34_32 * 44 + (uint64_t)v158;
    while ((uint64_t)v158 != v159) {
        v160 = v158->f0xc_64;
        v158->f0x4_64 = v158->f0x4_64 + (this->f0x40_64 - v150);
        v158->f0xc_64 = this->f0x48_64 + ((v160 - v155) & 0xfffffffffffffffe);
        v158 = (void *)v158 + 44;
    }
    v161 = local_74;
    if (v161 < 3) {
        v162 = v161;
    } else {
        VCALL(a2, 6)(a2, this->f0x54_64, this->f0x50_32 << 1) /* likely */;
        v162 = local_74;
    }
    if (v162 < 4 || v66 != 0) {
        sub_141791de0(this->f0x5c_64, this->f0x50_32 * 3, local_78, a2);
    } else {
        sub_141799240(this->f0x50_32, this->f0x5c_64, local_78, a2);
    }
    v163 = this->f0x50_32;
    if (v163 > 256) {
        v164 = (void *)sub_141747170();
        v165 = VCALL(v164, 0)(v164, (uint64_t)this->f0x50_32 << 2, 1) /* likely */;
        v166 = (uint64_t)local_b8;
    } else {
        v167 = (uint64_t)v163 << 2;
        v168 = v167 + 15;
        if (v168 <= v167) {
            v168 = 0xffffffffffffff0;
        }
        __chkstk();
        v166 = (uint64_t)local_b8 - (v168 & 0xfffffffffffffff0);
        v165 = v166 + 64;
    }
    v169 = local_78;
    *(uint32_u *)local_50 = (uint32_t)VCALL(a2, 3)(a2) /* likely */;
    if (v169 != 0) {
        *(uint8_t *)local_50 = *(uint8_t *)&local_50[3];
        *(uint8_t *)&local_50[1] = *(uint8_t *)&local_50[2];
    }
    v170 = local_78;
    v171 = this->f0x50_32;
    v172 = *(uint16_u *)local_50;
    v173 = v166 + 32;
    *(uint8_t *)v173 = v170;
    sub_141792520(v172, v171, v165, a2, v170);
    if (this->f0x50_32 == 0) {
        v174 = __clobbered_rdx;
        v175 = 0;
    } else {
        v176 = 0;
        do {
            v174 = v176;
            v177 = v176 + 1;
            *(uint16_u *)(this->f0x64_64 + (v174 << 3)) = *(uint16_u *)(v165 + (v174 << 1));
            v176 = v177;
        } while (v176 < this->f0x50_32);
        v175 = v177;
    }
    v178 = local_78;
    *(uint32_u *)local_50 = (uint32_t)VCALL(a2, 3)(a2, v174, v175) /* likely */;
    if (v178 != 0) {
        *(uint8_t *)local_50 = *(uint8_t *)&local_50[3];
        *(uint8_t *)&local_50[1] = *(uint8_t *)&local_50[2];
    }
    v179 = local_78;
    v180 = this->f0x50_32;
    v181 = *(uint16_u *)local_50;
    *(uint8_t *)v173 = v179;
    sub_141792520(v181, v180, v165, a2, v179);
    if (this->f0x50_32 == 0) {
        v182 = __clobbered_rdx;
        v183 = 0;
    } else {
        v184 = 0;
        do {
            v182 = v184;
            v185 = v184 + 1;
            *(uint16_u *)(this->f0x64_64 + (v182 << 3) + 2) = *(uint16_u *)(v165 + (v182 << 1));
            v184 = v185;
        } while (v184 < this->f0x50_32);
        v183 = v185;
    }
    v186 = local_78;
    v187 = VCALL(a2, 3)(a2, v182, v183) /* likely */;
    *(uint32_u *)local_50 = v187;
    if (v186 == 0) {
        v188 = (uint32_t)v187;
    } else {
        *(uint8_t *)local_50 = *(uint8_t *)&local_50[3];
        v189 = *(uint8_t *)&local_50[2];
        *(uint8_t *)&local_50[3] = v187;
        v190 = *(uint8_t *)&local_50[1];
        *(uint8_t *)&local_50[1] = v189;
        *(uint8_t *)&local_50[2] = v190;
        v188 = *(uint32_u *)local_50;
    }
    v191 = local_78;
    v192 = this->f0x50_32;
    *(uint8_t *)v173 = v191;
    sub_141792300(v188, v192, v165, a2, v191);
    if (this->f0x50_32 != 0) {
        v193 = 0;
        do {
            v194 = v193;
            v195 = v193 + 1;
            *(uint32_u *)(this->f0x64_64 + (v194 << 3) + 4) = *(uint32_u *)(v165 + (v194 << 2));
            v193 = v195;
        } while (v193 < this->f0x50_32);
    }
    if (this->f0x50_32 >= 257 && v165 != 0) {
        v196 = (void *)sub_141747170();
        VCALL(v196, 3)(v196, v165) /* likely */;
    }
    VCALL(a2, 6)(a2, this->f0x6c_64, local_6c) /* likely */;
    return 1;
}
