/* sub_141400890 @ 0x141400890
 * 4361 bytes, 222 blocks, 1150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141400915 sub_14137f310
 *   0x14140094b sub_1413b3f00
 *   0x14140097f sub_14137f970
 *   0x1414009a7 sub_14137f310
 *   0x1414009e7 sub_1413b3f00
 *   0x141400a50 sub_14137f970
 *   0x141400a88 sub_14137f310
 *   0x141400ac4 sub_141404260
 *   0x141400b1d sub_1413b5370
 *   0x141400b51 (indirect)
 *   0x141400b9c (indirect)
 *   0x141400baa sub_14135f680
 *   0x141400bb9 sub_14135f700
 *   0x141400bc6 sub_14135f700
 *   0x141400bfe (indirect)
 *   0x141400c27 sub_14137f310
 *   0x141400c34 sub_1413b5030
 *   0x141400c61 sub_1413b5030
 *   0x141400c73 sub_1413b5030
 *   0x141400c86 sub_1413b5030
 *   0x141400cdc sub_1413b5030
 *   0x141400cf0 sub_1413b5030
 *   0x141400d11 sub_1413b5030
 *   0x141400d2c sub_1413b5030
 *   0x141400d51 sub_1413b3ef0
 *   0x141400d72 sub_1413b4d60
 *   0x141400d92 sub_1413b3f00
 *   0x141400dc1 sub_1413b3c80
 *   0x141400ded sub_14137f310
 *   0x141400e45 sub_14137f310
 *   0x141400e58 sub_14137f310
 *   0x141400ea8 sub_1413b3f00
 *   0x141400efb sub_1413b3f00
 *   0x141400f3d sub_14137f970
 *   0x141400f97 sub_1413b3f00
 *   0x141401014 sub_14137f970
 *   0x141401059 sub_1413b3f00
 *   0x1414010d7 sub_1413b3f00
 *   0x141401134 sub_14137f970
 *   0x141401179 sub_1413b3f00
 *   0x1414011c3 sub_141404260
 *   0x141401226 sub_1414041e0
 *   0x14140126c sub_1413b5370
 *   0x14140129c (indirect)
 *   0x1414012e8 (indirect)
 *   0x1414012ff sub_14135f680
 *   0x141401312 sub_14135f700
 *   0x141401335 sub_141411560
 *   0x1414013a8 sub_14135f700
 *   0x141401424 sub_141403f40
 *   0x14140143e sub_141404260
 *   0x141401472 sub_14135f700
 *   0x141401486 sub_1413b3b10
 *   0x141401498 sub_1413b5370
 *   0x1414014aa sub_141402df0
 *   0x1414014ec sub_1413b3f00
 *   0x14140153f sub_1413b3f00
 *   0x141401592 sub_1413b3f00
 *   0x1414015d1 sub_1413b3c80
 *   0x1414015f9 sub_14137f310
 *   0x14140160c sub_1414041e0
 *   0x14140163b sub_1413b3f00
 *   0x141401697 sub_1413b49d0
 *   0x1414016b9 sub_1413b3f00
 *   0x1414016e4 sub_1413b3c80
 *   0x1414016fa sub_14137f310
 *   0x141401751 sub_1413b3f00
 *   0x141401790 sub_1413b3f00
 *   0x1414017bd sub_1413b3ef0
 *   0x1414017e8 sub_1413b3ef0
 *   0x141401815 sub_1413b3f00
 *   0x14140185f sub_1413b3c80
 *   0x141401883 sub_14137f310
 *   0x1414018cf sub_1413fd0b0
 *   0x14140190c sub_1413810d0
 *   0x141401955 (indirect)
 *   0x141401987 __security_check_cookie
 * structure: 112 ifs, 0 switches, 13 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x142013070 "Unicode"
 *   0x142013078 "ShiftJIS"
 *   0x142013084 "ANSI"
 *   0x142013130 "<noname>"
 *   0x142013140 "Corrupted file %s, kerning table of the font '%s' is longer ..."
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200fef8 g_14200fef8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012cc8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141400890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141400890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141400890_33 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_141400890_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400890_1) == 1056, "");

struct class_142012cc8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_8, f0x1c_32, f0x38_64, f0x48_64, f0x50_64, f0x68_64, f0x70_64, f0x78_64 */

struct s_141400890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[20];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400890_32) == 104, "");

struct s_141400890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400890_33) == 64, "");

struct s_141400890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400890_34) == 16, "");

struct class_14200fef8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_8 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141400890_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400890_35) == 16, "");

struct s_141400890_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400890_36) == 16, "");

// 0x141400890 sub_141400890 (4361 bytes)
// likely: that there is no result (heuristic)
void sub_141400890(struct class_142012cc8 *this, struct s_141400890_1 *a2, void *a3)
{
    struct s_141400890_32 *v1;
    uint64_t v2, v18, v19, v29, v33, v34, v35, v36, v44, v47, v48, v49, v50, v54, v55, v56, v58, v63,
        v68, v69, v70, v72, v74, v76, v83, v99, v100, v101, v107, v136, v137, v139, v140, v141, v151,
        v152, v158, v160, v161, v164, v166;
    uint32_t v3, v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v23, v24, v25, v26, v31, v32, v39,
        v40, v41, v43, v46, v52, v60, v65, v84, v85, v88, v92, v97, v105, v106, v110, v111, v112, v114,
        v115, v116, v118, v119, v122, v123, v126, v127, v130, v133, v143, v144, v146, v148, v155, v159,
        v163, v170, v172;
    int32_t v8, v9, v21, v28, v37, v42, v51, v59, v62, v87, v91, v95, v102, v108, v117, v121, v128, v131,
        v138, v145, v150, v154, v168;
    void *v10, *v20, *v22, *v27, *v30, *v38, *v45, *v53, *v57, *v64, *v66, *v73, *v75, *v80, *v89, *v93,
        *v96, *v103, *v104, *v109, *v125, *v129, *v132, *v135, *v142, *v147, *v149, *v156, *v162, *v165,
        *v169, *v173, *v175, *v176, *v178;
    int64_t v61, v153, v167;
    struct class_14200fef8 *v67;
    struct s_141400890_35 *v71;
    struct s_14135f700_0 *v77;
    float v78, v79, v81, v82, v86;
    int16_t v90, v94, v98, v134;
    struct s_141400890_36 *v113;
    uint16_t v120, v124, v157;
    struct s_141400890_34 *v171;
    struct class_14200fef8 *v174;
    struct s_14135f700_0 *v177;
    uint8_t local_148[32];
    uint32_t local_128;
    uint32_t local_120;
    uint8_t local_118;
    uint8_t local_117;
    uint8_t local_116;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_10c[4];
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = (struct s_141400890_32 *)a2->f0x418_64;
    local_a8 = (uint64_t)a3;
    local_98 = (uint64_t)a2;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    v2 = *(uint64_u *)(a2->f0x38_64 + 56);
    v3 = *(uint32_u *)a3;
    local_118 = 1;
    local_a0 = v2;
    if (v3 != 10) {
        if (v3 != 48 && v3 != 75) {
            return;
        }
        sub_14137f310();
        v4 = (uint32_t)sub_1413b5030(v1, 1);
        local_117 = v4 != 0;
        if (v4 == 0) {
            this->f0x1c_32 = this->f0x1c_32 & 0xffffdfff;
        } else {
            this->f0x1c_32 = this->f0x1c_32 | 0x2000;
        }
        v5 = (uint32_t)sub_1413b5030(v1, 1);
        v6 = (uint32_t)sub_1413b5030(v1, 1);
        v7 = (uint32_t)sub_1413b5030(v1, 1);
        if (v5 == 0) {
            if (v7 == 0) {
                this->f0x1c_32 = this->f0x1c_32 & 0xfffffcff;
            } else {
                this->f0x1c_32 = this->f0x1c_32 & 0xfffffdff;
                this->f0x1c_32 = this->f0x1c_32 | 0x100;
            }
        } else {
            this->f0x1c_32 = this->f0x1c_32 & 0xfffffeff;
            this->f0x1c_32 = this->f0x1c_32 | 0x200;
        }
        if (v6 == 0) {
            this->f0x1c_32 = this->f0x1c_32 & 0xffff7fff;
        } else {
            this->f0x1c_32 = this->f0x1c_32 | 0x8000;
        }
        local_116 = (uint32_t)sub_1413b5030(v1, 1) != 0;
        if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
            this->f0x1c_32 = this->f0x1c_32 & 0xffffbfff;
        } else {
            this->f0x1c_32 = this->f0x1c_32 | 0x4000;
        }
        if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
            this->f0x1c_32 = this->f0x1c_32 & 0xfffffffe;
        } else {
            this->f0x1c_32 = this->f0x1c_32 | 1;
        }
        if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
            this->f0x1c_32 = this->f0x1c_32 & 0xfffffffd;
        } else {
            this->f0x1c_32 = this->f0x1c_32 | 2;
        }
        v8 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v8 <= 0) {
            sub_1413b3ef0(v1);
        }
        v1->f0x4c_32 = v1->f0x4c_32 + 1;
        this->f0x38_64 = sub_1413b4d60(v1, *(uint64_u *)(a2->f0x38_64 + 56));
        v9 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v9 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v10 = (void *)v1->f0x60_64;
        v11 = v1->f0x4c_32;
        v12 = ((uint32_t)*(uint8_t *)(v10 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v10 + v11);
        v1->f0x4c_32 = v11 + 2;
        local_114 = v12;
        if ((uint8_t)sub_1413b3c80(v1) != 0) {
            sub_14137f310();
            v13 = this->f0x1c_32;
            v14 = (uint32_t)this->f0x1c_8 & 1;
            local_120 = (v13 >> 1) & 1;
            local_128 = v14;
            sub_14137f310();
            sub_14137f310();
        }
        v15 = v1->f0x50_32;
        v16 = v1->f0x4c_32;
        v17 = v1->f0x54_32 - v15 + v16;
        local_f8 = 0;
        local_110 = v17;
        local_f0 = 0;
        local_e8 = 0;
        if (v12 == 0) {
            v18 = v12;
            v19 = 0;
            v20 = NULL;
        } else {
            v21 = v15 - v16;
            v1->f0x29_8 = 0;
            if (local_116 == 0) {
                if (v21 <= 1) {
                    sub_1413b3f00(v1, 2);
                }
                v22 = (void *)v1->f0x60_64;
                v23 = v1->f0x4c_32;
                v24 = v23 + 2;
                v25 = ((uint32_t)*(uint8_t *)(v22 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v22 + v23);
            } else {
                if (v21 <= 3) {
                    sub_1413b3f00(v1, 4);
                }
                v26 = v1->f0x4c_32;
                v27 = (void *)v1->f0x60_64;
                v24 = v26 + 4;
                v25 = *(uint8_t *)(v27 + v26) | ((((((uint32_t)*(uint8_t *)(v27 + (v26 + 3)) << 8) | *(uint8_t *)(v27 + (v26 + 2))) << 8) | *(uint8_t *)(v27 + (v26 + 1))) << 8);
            }
            v1->f0x4c_32 = v24;
            if (v25 != 0) {
                sub_14137f970(&local_f8, &local_f8, 1);
                v20 = (void *)local_f8;
                local_f0 = 1;
                if (v20 == NULL) {
                    v18 = v12;
                    v19 = 1;
                } else {
                    *(uint32_u *)v20 = v25;
                    v18 = v12;
                    v19 = 1;
                }
            } else {
                local_118 = 0;
                v18 = 0;
                v19 = 0;
                v20 = NULL;
            }
        }
        if (local_116 == 0) {
            if ((uint32_t)v18 >= 2) {
                local_100 = (uint32_t)(v18 - 1);
                do {
                    v28 = v1->f0x50_32 - v1->f0x4c_32;
                    v1->f0x29_8 = 0;
                    if (v28 <= 1) {
                        sub_1413b3f00(v1, 2);
                    }
                    v29 = v19 + 1;
                    v30 = (void *)v1->f0x60_64;
                    v31 = v1->f0x4c_32;
                    v32 = ((uint32_t)*(uint8_t *)(v30 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v30 + v31);
                    v1->f0x4c_32 = v31 + 2;
                    if (v29 >= v19) {
                        if (v29 > local_e8) {
                            v33 = (v29 >> 2) + v29;
                            sub_14137f970(&local_f8, &local_f8, v33);
                            v20 = (void *)local_f8;
                        }
                    } else if (v29 < local_e8 >> 1) {
                        v34 = v29;
                        sub_14137f970(&local_f8, &local_f8, v34);
                        v20 = (void *)local_f8;
                    }
                    local_f0 = v29;
                    v35 = (v29 << 2) - 4 + (uint64_t)v20;
                    if (v35 != 0) {
                        *(uint32_u *)v35 = v32;
                    }
                    v36 = local_100;
                    local_100 = v36 - 1;
                    v19 = v29;
                } while (v36 != 1);
            }
            v37 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v37 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v38 = (void *)v1->f0x60_64;
            v39 = v1->f0x4c_32;
            v40 = v39 + 2;
            v41 = ((uint32_t)*(uint8_t *)(v38 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v38 + v39);
        } else {
            if ((uint32_t)v18 >= 2) {
                local_100 = (uint32_t)(v18 - 1);
                do {
                    v42 = v1->f0x50_32 - v1->f0x4c_32;
                    v1->f0x29_8 = 0;
                    if (v42 <= 3) {
                        sub_1413b3f00(v1, 4);
                    }
                    v43 = v1->f0x4c_32;
                    v44 = v19 + 1;
                    v45 = (void *)v1->f0x60_64;
                    v46 = *(uint8_t *)(v45 + v43) | ((((((uint32_t)*(uint8_t *)(v45 + (v43 + 3)) << 8) | *(uint8_t *)(v45 + (v43 + 2))) << 8) | *(uint8_t *)(v45 + (v43 + 1))) << 8);
                    v1->f0x4c_32 = v43 + 4;
                    if (v44 >= v19) {
                        if (v44 > local_e8) {
                            v47 = (v44 >> 2) + v44;
                            sub_14137f970(&local_f8, &local_f8, v47);
                            v20 = (void *)local_f8;
                        }
                    } else if (v44 < local_e8 >> 1) {
                        v48 = v44;
                        sub_14137f970(&local_f8, &local_f8, v48);
                        v20 = (void *)local_f8;
                    }
                    local_f0 = v44;
                    v49 = (v44 << 2) - 4 + (uint64_t)v20;
                    if (v49 != 0) {
                        *(uint32_u *)v49 = v46;
                    }
                    v50 = local_100;
                    local_100 = v50 - 1;
                    v19 = v44;
                } while (v50 != 1);
            }
            v51 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v51 <= 3) {
                sub_1413b3f00(v1, 4);
            }
            v52 = v1->f0x4c_32;
            v53 = (void *)v1->f0x60_64;
            v40 = v52 + 4;
            v41 = *(uint8_t *)(v53 + v52) | ((((((uint32_t)*(uint8_t *)(v53 + (v52 + 3)) << 8) | *(uint8_t *)(v53 + (v52 + 2))) << 8) | *(uint8_t *)(v53 + (v52 + 1))) << 8);
        }
        v1->f0x4c_32 = v40;
        v54 = local_114;
        v55 = this->f0x50_64;
        local_dc = v41;
        local_100 = v54;
        local_90 = (uint64_t)&this->f0x48_64;
        sub_141404260((void *)this + 72, (void *)this + 72, v54);
        v56 = local_100;
        if (v56 > v55) {
            if (v56 != v55) {
                v57 = (void *)(this->f0x48_64 + (v55 << 3));
                v58 = v56 - v55;
                do {
                    if (v57 != NULL) {
                        *(uint64_u *)v57 = 0;
                    }
                    v57 = v57 + 8;
                    v58 = v58 - 1;
                } while (v58 != 0);
            }
        }
        if (local_118 == 0) {
            v59 = local_110 + v41;
            if (v59 >= (int32_t)sub_1413b3b10(v1)) goto L_b216;
            sub_1413b5370(v1, (uint32_t)v59);
            this->f0x1c_32 = this->f0x1c_32 | 0x1000;
        } else {
            v60 = *(uint32_u *)local_a8;
            local_d8 = v60 == 48 ? 22 : v60;
            if (local_117 != 0) {
                sub_1414041e0((void *)this + 104, v56);
                v56 = local_100;
            }
            local_e0 = 0;
            if (v56 != 0) {
                local_108 = 1;
                v61 = 0;
                v62 = 1;
                v63 = 0;
                do {
                    v64 = v20 + (v61 << 2);
                    sub_1413b5370(v1, local_110 + *(uint32_u *)v64);
                    if (v62 >= (int32_t)local_114) {
                        v65 = local_dc;
                    } else {
                        v65 = *(uint32_u *)(v64 + 4);
                    }
                    v66 = (void *)local_a0;
                    *(uint64_u *)local_d0 = (int32_t)(v65 - *(uint32_u *)v64);
                    v67 = (struct class_14200fef8 *)VCALL(v66, 10)(v66, 32, 0) /* likely */;
                    if (v67 != NULL) {
                        v67->f0x10_64 = 0;
                        v67->vt = (void *)&g_141dfa7f0;
                        v67->vt = (void *)&g_14200fef8;
                        v67->f0x8_32 = 1;
                        v67->f0x18_8 = 0;
                    }
                    if ((uint8_t)v67->vt->vf15__purecall(v67, local_98, local_d8, *(uint32_u *)local_d0, 0) /* likely */ == 0) {
                        v68 = (int32_t)local_e0;
                        if (v68 >= this->f0x70_64) {
                            if (v68 > this->f0x78_64) {
                                v69 = (v68 >> 2) + v68;
                                sub_141403f40((void *)this + 104, (void *)this + 104, v69);
                            }
                        } else if (v68 < this->f0x78_64 >> 1) {
                            v70 = v68;
                            sub_141403f40((void *)this + 104, (void *)this + 104, v70);
                        }
                        v71 = (struct s_141400890_35 *)local_90;
                        this->f0x70_64 = v68;
                        v72 = v71->f0x8_64;
                        sub_141404260(v71, v71, v68);
                        if (v68 > v72) {
                            if (v68 != v72) {
                                v73 = (void *)(v71->f0x0_64 + (v72 << 3));
                                v74 = v68 - v72;
                                do {
                                    if (v73 != NULL) {
                                        *(uint64_u *)v73 = 0;
                                    }
                                    v73 = v73 + 8;
                                    v74 = v74 - 1;
                                } while (v74 != 0);
                            }
                        }
                        if (v67 == NULL) goto L_b216;
                        sub_14135f700(v67);
                        goto L_b216;
                    }
                    *(uint64_u *)local_d0 = this->f0x48_64;
                    sub_14135f680(v67);
                    v75 = *(ptr_u *)local_d0;
                    v76 = v61 << 3;
                    v77 = *(ptr_u *)(v75 + v76);
                    if (v77 != NULL) {
                        sub_14135f700(v77);
                        v75 = *(ptr_u *)local_d0;
                    }
                    *(ptr_u *)(v75 + v76) = v67;
                    if (local_117 == 0) goto continue_b145;
                    *(uint128_u *)local_78 = 0;
                    sub_141411560(v67, local_78);
                    v78 = *(float_u *)&local_78[8];
                    v79 = *(float_u *)local_78;
                    v80 = (void *)this->f0x68_64;
                    if (v78 >= v79) {
                        v81 = *(float_u *)&local_78[12];
                        v82 = *(float_u *)&local_78[4];
                        if (v81 >= v82) {
                            v83 = v63 + (uint64_t)v80;
                            *(uint16_u *)(v83 + 4) = f32_to_i32_trunc(v79 * 20.0f);
                            *(uint16_u *)(v83 + 6) = f32_to_i32_trunc(v82 * 20.0f);
                            *(uint16_u *)(v83 + 8) = f32_to_i64_trunc((v78 - v79) * 20.0f);
                            *(uint16_u *)(v83 + 10) = f32_to_i64_trunc((v81 - v82) * 20.0f);
                            goto continue_b145;
                        }
                    }
                    *(uint64_u *)(v80 + v63 + 4) = 0;
                continue_b145:
                    sub_14135f700(v67);
                    v84 = local_108;
                    v61 = v61 + 1;
                    local_e0 = local_e0 + 1;
                    v85 = v84 + 1;
                    local_108 = v85;
                    v62 = v85;
                    v63 = v63 + 12;
                } while (v61 < (int64_t)local_100);
            }
            if (local_dc + local_110 != v1->f0x54_32 - v1->f0x50_32 + v1->f0x4c_32) goto L_b216;
        }
        sub_141402df0(this, v1);
        if (local_117 != 0) {
            if (*(uint32_u *)local_a8 != 75) {
                v86 = 1.0f;
            } else {
                v86 = 0.05f;
            }
            v87 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v87 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v88 = v1->f0x4c_32;
            v89 = (void *)v1->f0x60_64;
            v90 = ((uint16_t)*(uint8_t *)(v89 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v89 + v88);
            v1->f0x4c_32 = v88 + 2;
            this->f0x10_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v90)) * v86;
            v91 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v91 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v92 = v1->f0x4c_32;
            v93 = (void *)v1->f0x60_64;
            v94 = ((uint16_t)*(uint8_t *)(v93 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v93 + v92);
            v1->f0x4c_32 = v92 + 2;
            this->f0x14_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v94)) * v86;
            v95 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v95 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v96 = (void *)v1->f0x60_64;
            v97 = v1->f0x4c_32;
            v98 = ((uint16_t)*(uint8_t *)(v96 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v96 + v97);
            v1->f0x4c_32 = v97 + 2;
            this->f0x18_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v98)) * v86;
            if ((uint8_t)sub_1413b3c80(v1) != 0) {
                local_128 = f32_to_i32_trunc(this->f0x18_f32);
                sub_14137f310();
            }
            v99 = this->f0x50_64;
            if (this->f0x70_64 != v99) {
                sub_1414041e0((void *)this + 104, v99);
            }
            v100 = this->f0x70_64;
            v101 = 0;
            while (v100 != 0) {
                v102 = v1->f0x50_32 - v1->f0x4c_32;
                v103 = (void *)this->f0x68_64;
                v1->f0x29_8 = 0;
                if (v102 <= 1) {
                    sub_1413b3f00(v1, 2);
                }
                v104 = (void *)v1->f0x60_64;
                v105 = v1->f0x4c_32;
                v106 = ((uint32_t)*(uint8_t *)(v104 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v104 + v105);
                v1->f0x4c_32 = v105 + 2;
                *(float_u *)(v103 + v101) = as_f32((uint32_t)v_sitof32x4((uint128_t)v106)) * v86;
                v101 = v101 + 12;
                v100 = v100 - 1;
            }
            v107 = this->f0x50_64;
            local_68 = 0;
            while (v107 != 0) {
                sub_1413b49d0(v1, &local_68);
                v107 = v107 - 1;
            }
            v108 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v108 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v109 = (void *)v1->f0x60_64;
            v110 = v1->f0x4c_32;
            v111 = ((uint32_t)*(uint8_t *)(v109 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v109 + v110);
            v1->f0x4c_32 = v110 + 2;
            local_d8 = v111;
            if ((uint8_t)sub_1413b3c80(v1) != 0) {
                sub_14137f310();
            }
            if (v111 != 0) {
                v112 = 0;
                for (;;) {
                    v113 = (struct s_141400890_36 *)local_a8;
                    v114 = v1->f0x50_32;
                    v115 = v1->f0x4c_32;
                    if ((int32_t)(v1->f0x54_32 - v114 + v115) >= (int32_t)(v113->f0xc_32 + v113->f0x8_32)) break;
                    v116 = this->f0x1c_32;
                    v117 = v114 - v115;
                    v1->f0x29_8 = 0;
                    if (((uint8_t)(v116 >> 14) & 1) == 0) {
                        if (v117 <= 0) {
                            sub_1413b3ef0(v1);
                        }
                        v118 = v1->f0x4c_32;
                        v119 = v118 + 1;
                        v120 = *(uint8_t *)(v118 + v1->f0x60_64);
                        v121 = v1->f0x50_32 - v119;
                        v1->f0x4c_32 = v119;
                        v1->f0x29_8 = 0;
                        if (v121 <= 0) {
                            sub_1413b3ef0(v1);
                        }
                        v122 = v1->f0x4c_32;
                        v123 = v122 + 1;
                        v124 = *(uint8_t *)(v122 + v1->f0x60_64);
                    } else {
                        if (v117 <= 1) {
                            sub_1413b3f00(v1, 2);
                        }
                        v125 = (void *)v1->f0x60_64;
                        v126 = v1->f0x4c_32;
                        v127 = v126 + 2;
                        v120 = ((uint16_t)*(uint8_t *)(v125 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v125 + v126);
                        v1->f0x4c_32 = v127;
                        v128 = v1->f0x50_32 - v127;
                        v1->f0x29_8 = 0;
                        if (v128 <= 1) {
                            sub_1413b3f00(v1, 2);
                        }
                        v129 = (void *)v1->f0x60_64;
                        v130 = v1->f0x4c_32;
                        v123 = v130 + 2;
                        v124 = ((uint16_t)*(uint8_t *)(v129 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v129 + v130);
                    }
                    v1->f0x4c_32 = v123;
                    v131 = v1->f0x50_32 - v1->f0x4c_32;
                    v1->f0x29_8 = 0;
                    if (v131 <= 1) {
                        sub_1413b3f00(v1, 2);
                    }
                    v132 = (void *)v1->f0x60_64;
                    v133 = v1->f0x4c_32;
                    v134 = ((uint16_t)*(uint8_t *)(v132 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v132 + v133);
                    *(uint16_u *)local_10c = v120;
                    *(uint16_u *)&local_10c[2] = v124;
                    v1->f0x4c_32 = v133 + 2;
                    local_c8 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v134)) * v86);
                    if ((uint8_t)sub_1413b3c80(v1) != 0) {
                        local_128 = f32_to_i32_trunc(as_f32(local_c8));
                        sub_14137f310();
                    }
                    local_88 = (uint64_t)local_10c;
                    v135 = (void *)this + 128;
                    local_80 = (uint64_t)&local_c8;
                    v136 = 4;
                    v137 = 5381;
                    do {
                        v137 = v137 * 0x1003f + *(uint8_t *)(local_148 + v136 + 59);
                        v136 = v136 - 1;
                    } while (v136 != 0);
                    sub_1413fd0b0(v135, v135, &local_88, v137);
                    v138 = v112 + 1;
                    if (v138 >= (int32_t)local_d8) goto L_b212;
                    v112 = v138;
                }
                v139 = this->f0x38_64;
                sub_1413810d0(v1, "Corrupted file %s, kerning table of the font '%s' is longer than tagLength.", (v1->f0x30_64 & 0xfffffffffffffffc) + 12, v139 != 0 ? v139 : (uint64_t)"<noname>") /* likely */;
            }
        }
    L_b212:
        if (local_118 == 0) {
            v140 = this->f0x70_64;
            v141 = 0;
            while (v140 != 0) {
                v141 = v141 + 12;
                *(uint64_u *)(v141 + this->f0x68_64 - 8) = 0;
                v140 = v140 - 1;
            }
        }
    L_b216:
        if (v20 != NULL) {
            v142 = *(ptr_u *)&g_14251f348;
            VCALL(v142, 12)(v142, v20) /* likely */;
        }
    } else {
        sub_14137f310();
        v143 = v1->f0x50_32;
        v144 = v1->f0x54_32 - v143;
        local_c0 = 0;
        v145 = v143 - v1->f0x4c_32;
        local_108 = v144 + v1->f0x4c_32;
        local_b8 = 0;
        local_b0 = 0;
        v1->f0x29_8 = 0;
        if (v145 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v146 = v1->f0x4c_32;
        v147 = (void *)v1->f0x60_64;
        v148 = ((uint32_t)*(uint8_t *)(v147 + (v146 + 1)) << 8) | *(uint8_t *)(v147 + v146);
        v1->f0x4c_32 = v146 + 2;
        sub_14137f970(&local_c0, &local_c0, 1);
        v149 = (void *)local_c0;
        local_b8 = 1;
        if (v149 != NULL) {
            *(uint32_u *)v149 = v148;
        }
        sub_14137f310();
        v150 = *(int32_u *)v149 >> 1;
        local_114 = v150;
        local_110 = 1;
        if (v150 < 2) {
            v151 = v150;
        } else {
            v152 = 1;
            v153 = 1;
            v151 = v150;
            do {
                v154 = v1->f0x50_32 - v1->f0x4c_32;
                v1->f0x29_8 = 0;
                if (v154 <= 1) {
                    sub_1413b3f00(v1, 2);
                }
                v155 = v1->f0x4c_32;
                v156 = (void *)v1->f0x60_64;
                v157 = ((uint16_t)*(uint8_t *)(v156 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v156 + v155);
                v1->f0x4c_32 = v155 + 2;
                if (v157 == 0) {
                    local_118 = 0;
                    goto L_b23;
                }
                v158 = v152 + 1;
                *(uint32_u *)local_10c = v157;
                if (v158 >= v152) {
                    if (v158 <= local_b0) {
                        v159 = v157;
                    } else {
                        v160 = (v158 >> 2) + v158;
                        sub_14137f970(&local_c0, &local_c0, v160);
                        v149 = (void *)local_c0;
                        v159 = *(uint32_u *)local_10c;
                    }
                } else if (v158 >= local_b0 >> 1) {
                    v159 = v157;
                } else {
                    v161 = v158;
                    sub_14137f970(&local_c0, &local_c0, v161);
                    v149 = (void *)local_c0;
                    v159 = *(uint32_u *)local_10c;
                }
                local_b8 = v158;
                v162 = v149 + (v152 << 2);
                if (v162 != NULL) {
                    *(uint32_u *)v162 = v159;
                }
                v163 = local_110;
                sub_14137f310();
                v151 = (int32_t)local_114;
                v153 = v153 + 1;
                local_110 = v163 + 1;
                v152 = v158;
            } while (v153 < (int64_t)v151);
        }
    L_b23:
        v164 = this->f0x50_64;
        *(ptr_u *)local_d0 = (void *)this + 72;
        sub_141404260((void *)this + 72, (void *)this + 72, v151);
        if (v151 > v164) {
            v165 = (void *)(this->f0x48_64 + (v164 << 3));
            if (v151 != v164) {
                v166 = v151 - v164;
                do {
                    if (v165 != NULL) {
                        *(uint64_u *)v165 = 0;
                    }
                    v165 = v165 + 8;
                    v166 = v166 - 1;
                } while (v166 != 0);
            }
        }
        if (local_118 == 0) {
            this->f0x1c_32 = this->f0x1c_32 | 0x1000;
        } else if ((int64_t)v151 >= 1) {
            v167 = 0;
            v168 = 1;
            do {
                v169 = v149 + (v167 << 2);
                v170 = local_108 + *(uint32_u *)v169;
                sub_1413b5370(v1, v170);
                if (v168 >= (int32_t)local_114) {
                    v171 = (struct s_141400890_34 *)local_a8;
                    v172 = v171->f0xc_32 + v171->f0x8_32 - v170;
                } else {
                    v172 = *(uint32_u *)(v169 + 4) - *(uint32_u *)v169;
                }
                v173 = (void *)local_a0;
                v174 = (struct class_14200fef8 *)VCALL(v173, 10)(v173, 32, 0) /* likely */;
                if (v174 != NULL) {
                    v174->f0x10_64 = 0;
                    v174->vt = (void *)&g_141dfa7f0;
                    v174->vt = (void *)&g_14200fef8;
                    v174->f0x8_32 = 1;
                    v174->f0x18_8 = 0;
                }
                v174->vt->vf15__purecall(v174, local_98, 2, v172, 0) /* likely */;
                v175 = *(ptr_u *)*(uint64_u *)local_d0;
                sub_14135f680(v174);
                v176 = v175 + (v167 << 3);
                v177 = *(ptr_u *)v176;
                if (v177 != NULL) {
                    sub_14135f700(v177);
                }
                *(ptr_u *)v176 = v174;
                sub_14135f700(v174);
                v167 = v167 + 1;
                v168 = v168 + 1;
            } while (v167 < (int32_t)local_114);
        }
        if (v149 != NULL) {
            v178 = *(ptr_u *)&g_14251f348;
            VCALL(v178, 12)(v178, v149) /* likely */;
        }
    }
    return;
}
