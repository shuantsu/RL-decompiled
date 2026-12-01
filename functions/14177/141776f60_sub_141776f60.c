/* sub_141776f60 @ 0x141776f60
 * 4171 bytes, 195 blocks, 1075 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbc10, unwind sub_1419fbc1c
 * calls:
 *   0x141777038 (indirect)
 *   0x1417770d4 sub_14174ee30
 *   0x141777144 (indirect)
 *   0x141777169 (indirect)
 *   0x1417771d4 sub_141753760
 *   0x14177720e (indirect)
 *   0x141777243 (indirect)
 *   0x141777282 sub_141778350
 *   0x1417772b7 sub_14174ee30
 *   0x141777357 sub_141778750
 *   0x1417773e1 sub_141778750
 *   0x1417774e5 sub_141753c30
 *   0x141777538 (indirect)
 *   0x1417776d6 sub_14174ee30
 *   0x1417777fe (indirect)
 *   0x141777854 (indirect)
 *   0x1417779a9 (indirect)
 *   0x1417779f0 (indirect)
 *   0x141777a7c sub_141753c30
 *   0x141777acf (indirect)
 *   0x141777bba sub_141753c30
 *   0x141777c12 (indirect)
 *   0x141777c7a sub_14174ee30
 *   0x141777d44 sub_14174ee30
 *   0x141777dd5 (indirect)
 *   0x141777e0a (indirect)
 *   0x141777e65 sub_14174ee30
 *   0x141777ec2 sub_141753c30
 *   0x141777efd (indirect)
 *   0x141777f1f (indirect)
 *   0x141777f3b (indirect)
 *   0x141777f64 (indirect)
 *   0x141777f7a (indirect)
 *   0x141777f85 __security_check_cookie
 * structure: 99 ifs, 0 switches, 17 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141776f60(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141722ab0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141776f60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[744];
    uint32_t f0x350_32;
    uint32_t f0x354_32;
    uint64_t f0x358_64; /* struct s_141776f60_32 * */
    uint64_t f0x360_64; /* struct s_141776f60_33 * */
    uint8_t _pad_0x368[8];
    uint64_t f0x370_64; /* struct s_141776f60_35 * */
    uint64_t f0x378_64; /* struct s_141776f60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776f60_0) == 896, "");

struct s_141776f60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776f60_32) == 16, "");

struct s_141776f60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776f60_33) == 16, "");

struct s_141776f60_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_141776f60_35 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776f60_34) == 56, "");

struct s_141776f60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776f60_35) == 24, "");

struct s_141778750_0; /* likely: accessed elsewhere (types.h) */

struct s_141776f60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776f60_36) == 24, "");

struct s_141776f60_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776f60_37) == 24, "");

struct s_141776f60_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776f60_38) == 56, "");

struct s_141776f60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776f60_39) == 48, "");

struct s_141776f60_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776f60_40) == 56, "");

struct s_141776f60_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776f60_41) == 32, "");

struct s_141776f60_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776f60_42) == 56, "");

// 0x141776f60 sub_141776f60 (4171 bytes)
// likely: that there is no result (heuristic)
void sub_141776f60(struct s_141776f60_0 *a1)
{
    struct s_141776f60_32 *v1;
    struct s_141776f60_33 *v2;
    int64_t v3, v18, v32, v37, v59, v72, v110, v114, v146;
    uint64_t v4, v10, v14, v16, v23, v25, v28, v30, v31, v34, v35, v40, v45, v48, v57, v65, v70, v75,
        v81, v85, v87, v92, v93, v94, v96, v104, v105, v107, v109, v112, v113, v116, v119, v120, v122,
        v130, v131, v133, v134, v136, v137, v138, v141, v142, v144, v145, v149, v152, v153, v155, v158,
        v160, v163, v164, v167, v173, v177, v180, v182, v187, v188;
    uint32_t v5, v6, v26, v27, v46, v49, v50, v56, v60, v62, v63, v68, v69, v74, v79, v86, v95, v98, v99,
        v117, v121, v123, v124, v125, v127, v129, v132, v135, v147, v148, v159, v161, v165, v166, v185;
    void *v7, *v9, *v11, *v12, *v13, *v15, *v17, *v19, *v20, *v21, *v24, *v29, *v33, *v41, *v42, *v47,
        *v53, *v58, *v61, *v66, *v82, *v88, *v89, *v90, *v91, *v100, *v101, *v102, *v103, *v106, *v108,
        *v111, *v118, *v140, *v150, *v151, *v154, *v156, *v168, *v169, *v171, *v172, *v174, *v178, *v181,
        *v183, *v184, *v189, *v190;
    struct s_141776f60_34 *v8;
    int32_t v22, v36, v44, v51, v52, v54, v71, v73, v76, v77, v126, v143, v157, v162;
    struct s_141776f60_35 *v38, *v39, *v115, *v170, *v175;
    uint8_t v43;
    struct s_141778750_0 *v55;
    struct s_141776f60_36 *v64, *v80, *v176, *v186;
    struct s_141776f60_38 *v67;
    struct s_141776f60_39 *v78;
    struct s_141776f60_40 *v83;
    struct s_141776f60_41 *v84;
    bool v97;
    struct s_141776f60_37 *v128;
    float v139;
    struct s_141776f60_42 *v179;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140[8];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];

    local_68 = 0xfffffffffffffffe;
    local_110 = (uint64_t)a1;
    v1 = (struct s_141776f60_32 *)a1->f0x358_64;
    *(uint64_u *)local_108 = (int64_t)(v1->f0x8_64 - v1->f0x0_64) / 12;
    v2 = (struct s_141776f60_33 *)a1->f0x360_64;
    v3 = v2->f0x8_64 - v2->f0x0_64;
    v4 = v3 >> 6;
    *(uint64_u *)local_b0 = v4;
    if (a1->f0x4c_8 == 0) {
        local_120 = 960;
    } else {
        v5 = a1->f0x48_32;
        if (v5 != 1) {
            v6 = v5 == 2 ? 45 : local_130;
        } else {
            v6 = v5 + 24;
        }
        local_120 = (60 - v6) << 4;
    }
    v7 = *(ptr_u *)&g_1425578d0;
    v8 = (struct s_141776f60_34 *)VCALL(v7, 2)(v7, 56, 292) /* likely */;
    local_128 = (uint64_t)v8;
    if (v8 == NULL) {
        local_128 = 0;
        v8 = NULL;
    } else {
        v8->f0x8_64 = 0;
        v8->f0x10_64 = 0;
        v8->f0x18_64 = 0;
        v8->f0x20_64 = 0;
        v8->f0x28_64 = 0;
        v8->f0x30_64 = 0;
        v8->f0x0_32 = 0;
    }
    local_134 = 0;
    local_148 = 0;
    local_138 = 0;
    local_144 = 0;
    *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_f8[8] = 0xff7fffff7f7fffff;
    local_e8 = 0xff7fffff;
    local_e4 = 0xff7fffff;
    local_98 = 0;
    local_88 = 0;
    local_100 = 0;
    local_90 = 0;
    *(uint128_u *)local_d8 = 0;
    local_c8 = 0;
    if ((uint32_t)((uint64_t)v3 >> 6) != 0) {
        sub_14174ee30(local_d8, (uint32_t)(v4 << 1));
        v9 = *(ptr_u *)local_d8;
        v10 = local_c8;
        v11 = v9 - 4;
        v12 = *(ptr_u *)&local_d8[8];
        v13 = v12 - 4;
        v14 = (uint32_t)((uint64_t)v3 >> 6);
        v15 = v12 + (v14 << 2);
        v16 = (uint64_t)v15 - 4;
        if (v13 != v11) {
            v16 = v16 - (uint64_t)v13;
            do {
                *(uint32_u *)(v13 + v16) = *(uint32_u *)v13;
                v13 = v13 - 4;
            } while (v13 != v11);
        }
        if (*(uint32_u *)local_b0 != 0) {
            v17 = v9;
            while (v14 != 0) {
                *(uint32_u *)v17 = 0;
                v14 = v14 - 1;
                v17 = v17 + 4;
            }
        }
        *(ptr_u *)&local_d8[8] = v15;
        if (v9 != v15) {
            if (v10 <= (uint64_t)v15) goto L_b21;
            v18 = (uint64_t)v15 - (uint64_t)v9;
            v19 = *(ptr_u *)&g_1425578d0;
            v9 = (void *)VCALL(v19, 4)(v19, v9, (uint64_t)(uint32_t)((uint64_t)v18 >> 2) << 2, v11) /* likely */;
            *(ptr_u *)local_d8 = v9;
            v20 = v9 + (v18 >> 2 << 2);
            *(ptr_u *)&local_d8[8] = v20;
            local_c8 = (uint64_t)v20;
            goto L_b21;
        }
        if (v9 != NULL) {
            v21 = *(ptr_u *)&g_1425578d0;
            VCALL(v21, 5)(v21, v9, v16, v11) /* likely */;
        }
    }
    *(uint128_u *)local_d8 = 0;
    local_c8 = 0;
    v9 = *(ptr_u *)local_d8;
L_b21:
    v22 = *(uint64_u *)local_b0;
    if (v22 >= 1) {
        v23 = v22;
        while (v23 != 0) {
            *(uint32_u *)v9 = 0xffffffff;
            v23 = v23 - 1;
            v9 = v9 + 4;
        }
    }
    local_130 = 0;
    v24 = (void *)a1->f0x58_64;
    v25 = a1->f0x50_64;
    v26 = *(uint64_u *)local_108;
    v27 = (uint32_t)(((uint64_t)v24 - v25) >> 2);
    if (v26 <= v27) {
        if (v26 < v27) {
            a1->f0x58_64 = (uint64_t)v24 - (((uint64_t)v24 - (v25 + ((uint64_t)v26 << 2))) & 0xfffffffffffffffc);
        }
    } else {
        sub_141753760((void *)a1 + 80, v24, v26 - v27, &local_130);
    }
    v28 = a1->f0x50_64;
    if (v28 == a1->f0x58_64) {
        if (v28 != 0) {
            v29 = *(ptr_u *)&g_1425578d0;
            VCALL(v29, 5)(v29, v28) /* likely */;
        }
        a1->f0x50_64 = 0;
        a1->f0x58_64 = 0;
        a1->f0x60_64 = 0;
    }
    v30 = a1->f0x58_64;
    if (a1->f0x60_64 > v30) {
        v31 = a1->f0x50_64;
        v32 = v30 - v31;
        v33 = *(ptr_u *)&g_1425578d0;
        v34 = VCALL(v33, 4)(v33, v31, (uint64_t)(uint32_t)((uint64_t)v32 >> 2) << 2) /* likely */;
        a1->f0x50_64 = v34;
        v35 = v34 + (v32 >> 2 << 2);
        a1->f0x58_64 = v35;
        a1->f0x60_64 = v35;
    }
    v36 = *(uint32_u *)local_108;
    if (v36 >= 1) {
        v37 = 0;
        do {
            *(uint32_u *)(a1->f0x50_64 + (v37 << 2)) = 0xffffffff;
            v37 = v37 + 1;
        } while (v37 < v36);
    }
    sub_141778350(a1);
    v38 = (struct s_141776f60_35 *)a1->f0x370_64;
    v38->f0x8_64 = v38->f0x0_64;
    v39 = (struct s_141776f60_35 *)a1->f0x370_64;
    v40 = v39->f0x8_64;
    if (v39->f0x10_64 <= v40) {
        sub_14174ee30(v39, (uint32_t)(((int64_t)(v40 - v39->f0x0_64) >> 2 << 1) + 2));
        v38 = (struct s_141776f60_35 *)__clobbered_rcx;
    }
    *(uint32_u *)v39->f0x8_64 = 0;
    v39->f0x8_64 = v39->f0x8_64 + 4;
    local_a0 = 0;
    v41 = NULL;
    v42 = NULL;
    for (;;) {
        *(uint32_u *)local_140 = 0xffffffff;
        local_130 = 0xffffffff;
        *(uint32_u *)local_118 = 0x7f7fffff;
        v43 = 0;
        v44 = (uint32_t)(((uint64_t)v41 - (uint64_t)v42) >> 2);
        if (v44 < 1) {
            v45 = 0xffffffff;
        } else {
            v46 = local_148;
            v47 = *(ptr_u *)local_d8;
            v48 = (int32_t)local_134;
            v49 = 0;
            do {
                v50 = *(uint32_u *)(v42 + ((uint64_t)v49 << 2));
                if (*(uint32_u *)(v47 + ((uint64_t)v50 << 2)) == -1) {
                    sub_141778750(a1, v50, v46, (void *)a1 + ((v48 + ((v48 + 5) << 1)) << 3), local_f8, &local_130, local_118, local_140);
                    v43 = 1;
                }
                v51 = v49 + 1;
                v49 = v51;
            } while ((int32_t)v49 < v44);
            v41 = (void *)local_100;
            v8 = (struct s_141776f60_34 *)local_128;
            v52 = *(uint32_u *)local_140;
            if (v52 > -1) {
                v45 = (uint32_t)v52;
                v53 = v41;
                v41 = v42;
                goto L_b52;
            }
            v45 = (uint32_t)v52;
        }
        v54 = *(uint32_u *)local_b0;
        if (v54 < 1) {
            a1 = (struct s_141776f60_0 *)local_110;
            v53 = v41;
            v41 = v42;
        } else {
            v55 = (struct s_141778750_0 *)local_110;
            v56 = local_148;
            v57 = (int32_t)local_134;
            v58 = *(ptr_u *)local_d8;
            v59 = 0;
            v60 = 0;
            do {
                if (*(uint32_u *)(v58 + (v59 << 2)) == -1) {
                    sub_141778750(v55, v60, v56, (void *)v55 + ((v57 + ((v57 + 5) << 1)) << 3), local_f8, &local_130, local_118, local_140);
                    v58 = *(ptr_u *)local_d8;
                    v43 = 1;
                }
                v59 = v59 + 1;
                v60 = v60 + 1;
            } while (v59 < v54);
            v45 = *(uint32_u *)local_140;
            v8 = (struct s_141776f60_34 *)local_128;
            v61 = (void *)local_98;
            a1 = (struct s_141776f60_0 *)local_110;
            v53 = v41;
            v41 = v61;
        }
    L_b52:
        if (v43 == 0) {
            v62 = local_134;
            if ((int32_t)local_138 < 1) {
                v63 = v62;
                break;
            }
            v63 = v62 + 1;
            break;
        }
        if ((int32_t)v45 < 0) {
            if ((int32_t)local_144 >= 1) {
                v64 = (struct s_141776f60_36 *)a1->f0x378_64;
                v65 = v64->f0x8_64;
                if (v64->f0x10_64 <= v65) {
                    sub_141753c30(v64, (uint32_t)(((int64_t)(v65 - v64->f0x0_64) >> 3 << 1) + 2));
                }
                *(ptr_u *)v64->f0x8_64 = v8;
                v64->f0x8_64 = v64->f0x8_64 + 8;
                local_148 = local_148 + 1;
                local_144 = 0;
                *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_f8[8] = 0xff7fffff7f7fffff;
                local_e8 = 0xff7fffff;
                local_e4 = 0xff7fffff;
                local_100 = (uint64_t)v41;
                local_90 = (uint64_t)v41;
                v66 = *(ptr_u *)&g_1425578d0;
                v67 = (struct s_141776f60_38 *)VCALL(v66, 2)(v66, 56, 292) /* likely */;
                local_128 = (uint64_t)v67;
                local_b8 = (uint64_t)v67;
                if (v67 == NULL) {
                    local_128 = 0;
                    v53 = v41;
                } else {
                    v67->f0x8_64 = 0;
                    v67->f0x10_64 = 0;
                    v67->f0x18_64 = 0;
                    v67->f0x20_64 = 0;
                    v67->f0x28_64 = 0;
                    v67->f0x30_64 = 0;
                    v67->f0x0_32 = 0;
                    v53 = v41;
                }
            }
            v68 = local_134;
            if (v68 != 0) {
                v69 = v68;
            } else {
                v70 = local_120;
                local_138 = 0;
                v71 = *(uint64_u *)local_108;
                if (v71 < 1) {
                    v69 = v68;
                } else {
                    v72 = 0;
                    v73 = v70;
                    v74 = 0xffffffff;
                    do {
                        v75 = v72 << 2;
                        if (*(uint32_u *)(a1->f0x50_64 + v75) != -1) goto continue_b145;
                        if ((int32_t)(v70 + 16) > v73) {
                            for (;;) {
                                v76 = v74 + 1;
                                v77 = local_148;
                                if (v76 >= v77) break;
                                v78 = *(ptr_u *)(*(uint64_u *)a1->f0x378_64 + ((uint64_t)(uint32_t)v76 << 3));
                                v79 = (uint32_t)(((int64_t)(v78->f0x28_64 - v78->f0x20_64) >> 5) + ((int64_t)(v78->f0x10_64 - v78->f0x8_64) >> 2 << 1)) << 3;
                                if ((int32_t)(v79 + 16) <= v73) {
                                    v74 = v76;
                                    v70 = v79;
                                    goto L_b141;
                                }
                                v74 = v76;
                            }
                            v80 = (struct s_141776f60_36 *)a1->f0x378_64;
                            v81 = v80->f0x8_64;
                            if (v80->f0x10_64 <= v81) {
                                sub_141753c30(v80, (uint32_t)(((int64_t)(v81 - v80->f0x0_64) >> 3 << 1) + 2));
                            }
                            *(uint64_u *)v80->f0x8_64 = local_128;
                            v80->f0x8_64 = v80->f0x8_64 + 8;
                            local_148 = v77 + 1;
                            local_144 = 0;
                            *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
                            *(uint64_u *)&local_f8[8] = 0xff7fffff7f7fffff;
                            local_e8 = 0xff7fffff;
                            local_e4 = 0xff7fffff;
                            local_90 = (uint64_t)v41;
                            v82 = *(ptr_u *)&g_1425578d0;
                            v83 = (struct s_141776f60_40 *)VCALL(v82, 2)(v82, 56, 292) /* likely */;
                            local_128 = (uint64_t)v83;
                            local_b8 = (uint64_t)v83;
                            if (v83 == NULL) {
                                local_128 = 0;
                                v74 = v77;
                                v70 = 0;
                                v53 = v41;
                            } else {
                                v83->f0x8_64 = 0;
                                v83->f0x10_64 = 0;
                                v83->f0x18_64 = 0;
                                v83->f0x20_64 = 0;
                                v83->f0x28_64 = 0;
                                v83->f0x30_64 = 0;
                                v83->f0x0_32 = 0;
                                v74 = v77;
                                v70 = 0;
                                v53 = v41;
                            }
                        }
                    L_b141:
                        *(uint32_u *)(a1->f0x50_64 + v75) = v74;
                        v84 = *(ptr_u *)(*(uint64_u *)a1->f0x378_64 + ((uint64_t)v74 << 3));
                        v85 = v84->f0x10_64;
                        if (v84->f0x18_64 <= v85) {
                            sub_14174ee30((void *)v84 + 8, (uint32_t)(((int64_t)(v85 - v84->f0x8_64) >> 2 << 1) + 2));
                        }
                        *(uint32_u *)v84->f0x10_64 = local_138;
                        v84->f0x10_64 = v84->f0x10_64 + 4;
                        v70 = (uint32_t)v70 + 16;
                        a1 = (struct s_141776f60_0 *)local_110;
                        v73 = local_120;
                        v71 = *(uint64_u *)local_108;
                        if (v74 == local_148) {
                            local_144 = local_144 + 16;
                        }
                    continue_b145:
                        local_138 = local_138 + 1;
                        v72 = v72 + 1;
                    } while (v72 < v71);
                    local_100 = (uint64_t)v53;
                    v69 = local_134;
                }
            }
            v86 = v69 + 1;
            local_134 = v86;
            v87 = local_a0 + 1;
            local_a0 = v87;
            local_138 = 0;
            if (v69 == 31) {
                v63 = v86;
                break;
            }
            v88 = (void *)a1 + v87 * 24;
            v89 = v88 + 88;
            v90 = *(ptr_u *)v89;
            v91 = v88 + 80;
            v92 = *(uint64_u *)v91;
            v93 = (uint64_t)v90 - v92;
            v94 = (int64_t)v93 >> 2;
            v95 = *(uint64_u *)local_108;
            if (v95 <= (uint32_t)(v93 >> 2)) {
                if (v95 < (uint32_t)(v93 >> 2)) {
                    *(ptr_u *)v89 = v90 - (((uint64_t)v90 - (v92 + ((uint64_t)v95 << 2))) & 0xfffffffffffffffc);
                }
            } else {
                v96 = v95 - (uint32_t)(v93 >> 2);
                v97 = v95 == (uint32_t)(v93 >> 2);
                if (!v97) {
                    if (v92 != 0) {
                        v98 = (int64_t)(*(uint64_u *)(v88 + 96) - v92) >> 2;
                    } else {
                        v98 = 0;
                    }
                    v99 = v96 + v94;
                    if (v98 < v99) {
                        sub_14174ee30(v91, v99 << 1);
                        v90 = (void *)(*(uint64_u *)v91 + (v94 << 2));
                    }
                    v100 = v90 - 4;
                    v101 = *(ptr_u *)v89;
                    v102 = v101 - 4;
                    v103 = v101 + ((v96 - 1) << 2);
                    while (v102 != v100) {
                        *(uint32_u *)v103 = *(uint32_u *)v102;
                        v102 = v102 - 4;
                        v103 = v103 - 4;
                    }
                    if (!v97) {
                        v104 = v96;
                        while (v104 != 0) {
                            *(uint32_u *)v90 = 0;
                            v104 = v104 - 1;
                            v90 = v90 + 4;
                        }
                    }
                    *(uint64_u *)v89 = *(uint64_u *)v89 + (v96 << 2);
                }
                a1 = (struct s_141776f60_0 *)local_110;
            }
            v105 = *(uint64_u *)v91;
            if (v105 == *(uint64_u *)v89) {
                if (v105 != 0) {
                    v106 = *(ptr_u *)&g_1425578d0;
                    VCALL(v106, 5)(v106, v105) /* likely */;
                }
                *(uint64_u *)v91 = 0;
                *(uint64_u *)v89 = 0;
                *(uint64_u *)(v88 + 96) = 0;
            }
            v107 = *(uint64_u *)v89;
            v108 = v88 + 96;
            if (*(uint64_u *)v108 > v107) {
                v109 = *(uint64_u *)v91;
                v110 = v107 - v109;
                v111 = *(ptr_u *)&g_1425578d0;
                v112 = VCALL(v111, 4)(v111, v109, (uint64_t)(uint32_t)((uint64_t)v110 >> 2) << 2) /* likely */;
                *(uint64_u *)v91 = v112;
                v113 = v112 + (v110 >> 2 << 2);
                *(uint64_u *)v89 = v113;
                *(uint64_u *)v108 = v113;
            }
            if ((int32_t)v95 >= 1) {
                v114 = 0;
                do {
                    *(uint32_u *)(*(uint64_u *)v91 + (v114 << 2)) = 0xffffffff;
                    v114 = v114 + 1;
                } while (v114 < (int32_t)v95);
            }
            v115 = (struct s_141776f60_35 *)a1->f0x370_64;
            v116 = v115->f0x8_64;
            if (v115->f0x10_64 <= v116) {
                sub_14174ee30(v115, (uint32_t)(((int64_t)(v116 - v115->f0x0_64) >> 2 << 1) + 2));
            }
            v117 = local_148;
            *(uint32_u *)v115->f0x8_64 = v117;
            v115->f0x8_64 = v115->f0x8_64 + 4;
            v38 = (struct s_141776f60_35 *)(uint64_t)v117;
            v42 = v41;
            v8 = (struct s_141776f60_34 *)local_128;
            v41 = v53;
        } else {
            local_b8 = v45;
            v118 = (void *)((v45 << 6) + *(uint64_u *)a1->f0x360_64);
            local_a8 = (uint64_t)v118;
            v119 = local_a0;
            v120 = v119 * 3;
            local_70 = v120;
            v121 = *(uint32_u *)v118;
            if (v121 == -1) {
                v122 = 8;
            } else {
                v122 = *(uint32_u *)(*(uint64_u *)((void *)a1 + v119 * 24 + 80) + ((uint64_t)v121 << 2)) == -1 ? (uint32_t)24 : 8;
            }
            v123 = *(uint32_u *)(v118 + 4);
            if (v123 != -1 && *(uint32_u *)(*(uint64_u *)((void *)a1 + v119 * 24 + 80) + ((uint64_t)v123 << 2)) == -1) {
                v122 = (uint32_t)v122 + 16;
            }
            v124 = *(uint32_u *)(v118 + 8);
            if (v124 != -1 && *(uint32_u *)(*(uint64_u *)((void *)a1 + v119 * 24 + 80) + ((uint64_t)v124 << 2)) == -1) {
                v122 = (uint32_t)v122 + 16;
            }
            v125 = *(uint32_u *)(v118 + 12);
            if (v125 != -1 && *(uint32_u *)(*(uint64_u *)((void *)a1 + v119 * 24 + 80) + ((uint64_t)v125 << 2)) == -1) {
                v122 = (uint32_t)v122 + 16;
            }
            v126 = local_144;
            if ((int32_t)(v122 + (uint32_t)v126) <= (int32_t)local_120 || v126 < 1) {
                v127 = a1->f0x48_32;
                if (v127 != 1) {
                    if (v127 == 2) {
                        *(uint16_u *)local_60 = 0xffff;
                        *(uint16_u *)&local_60[2] = 0xffff;
                        *(uint16_u *)&local_60[4] = 0xffff;
                        *(uint16_u *)&local_60[6] = 0xffff;
                        *(uint32_u *)&local_60[8] = *(uint32_u *)(v118 + 56);
                        *(uint32_u *)local_140 = *(uint32_u *)(v118 + 32);
                        *(uint16_u *)&local_60[12] = (uint16_t)(*(uint32_u *)local_140 >> 16);
                        *(uint32_u *)local_140 = *(uint32_u *)(v118 + 36);
                        *(uint16_u *)&local_60[14] = (uint16_t)(*(uint32_u *)local_140 >> 16);
                        *(uint32_u *)local_140 = *(uint32_u *)(v118 + 40);
                        *(uint16_u *)local_50 = (uint16_t)(*(uint32_u *)local_140 >> 16);
                        *(uint32_u *)local_140 = *(uint32_u *)(v118 + 44);
                        *(uint16_u *)&local_50[2] = (uint16_t)(*(uint32_u *)local_140 >> 16);
                        *(uint32_u *)local_140 = *(uint32_u *)(v118 + 48);
                        *(uint16_u *)&local_50[4] = (uint16_t)(*(uint32_u *)local_140 >> 16);
                        *(uint32_u *)local_140 = *(uint32_u *)(v118 + 52);
                        *(uint16_u *)&local_50[6] = (uint16_t)(*(uint32_u *)local_140 >> 16);
                        *(uint16_u *)&local_50[12] = *(uint16_u *)(v118 + 24);
                    }
                } else {
                    *(uint16_u *)local_60 = 0xffff;
                    *(uint16_u *)&local_60[2] = 0xffff;
                    *(uint16_u *)&local_60[4] = 0xffff;
                    *(uint16_u *)&local_60[6] = 0xffff;
                    *(uint16_u *)&local_60[8] = 0xffff;
                    *(uint16_u *)&local_60[10] = 0xffff;
                    *(uint32_u *)&local_60[12] = *(uint32_u *)(v118 + 32);
                    *(uint32_u *)local_50 = *(uint32_u *)(v118 + 36);
                    *(uint32_u *)&local_50[4] = *(uint32_u *)(v118 + 40);
                    *(uint16_u *)&local_50[12] = *(uint16_u *)(v118 + 24);
                }
                local_78 = (uint64_t)&v8->f0x8_64;
                *(ptr_u *)local_118 = local_60;
                *(uint64_u *)local_140 = 4;
                v128 = (void *)v8 + 8;
                v129 = v126;
                v42 = v41;
                v130 = (uint64_t)local_60;
                v131 = 4;
                v41 = v53;
                do {
                    v132 = *(uint32_u *)v118;
                    if (v132 == -1) {
                        v133 = v131;
                        goto continue_b109;
                    }
                    v134 = *(uint64_u *)((void *)a1 + (v120 << 3) + 80) + ((uint64_t)v132 << 2);
                    if (*(uint32_u *)v134 == -1) {
                        *(uint32_u *)v134 = local_148;
                        v135 = *(uint32_u *)v118;
                        v136 = v128->f0x8_64;
                        if (v128->f0x10_64 <= v136) {
                            sub_14174ee30(v128, (uint32_t)(((int64_t)(v136 - v128->f0x0_64) >> 2 << 1) + 2));
                            v129 = local_144;
                        }
                        *(uint32_u *)v128->f0x8_64 = v135;
                        v128->f0x8_64 = v128->f0x8_64 + 4;
                        local_144 = v129 + 16;
                        local_138 = local_138 + 16;
                        v137 = *(uint32_u *)v118;
                        v138 = *(uint64_u *)a1->f0x358_64 + v137 * 12;
                        *(float_u *)&local_f8[12] = f32_max_x86(*(float_u *)&local_f8[12], *(float_u *)v138);
                        v139 = *(float_u *)(v138 + 4);
                        local_e8 = as_u32(f32_max_x86(v139, as_f32(local_e8)));
                        v140 = (void *)(v138 + 8);
                        local_e4 = as_u32(f32_max_x86(as_f32(local_e4), *(float_u *)v140));
                        *(float_u *)local_f8 = f32_min_x86(*(float_u *)local_f8, *(float_u *)v138);
                        *(float_u *)&local_f8[4] = f32_min_x86(v139, *(float_u *)&local_f8[4]);
                        *(float_u *)&local_f8[8] = f32_min_x86(*(float_u *)&local_f8[8], *(float_u *)v140);
                        v141 = v137 << 2;
                        v142 = a1->f0x30_64 + ((uint64_t)*(uint32_u *)(a1->f0x18_64 + v141) << 2);
                        local_c0 = v142;
                        local_130 = 0;
                        if (*(int32_u *)(a1->f0x0_64 + v141) >= 1) {
                            v143 = 0;
                            do {
                                v144 = *(uint32_u *)v142;
                                local_80 = v144;
                                if (*(uint32_u *)(*(uint64_u *)local_d8 + (v144 << 2)) != -1) goto continue_b99;
                                v145 = local_88;
                                if (v145 <= (uint64_t)v41) {
                                    v146 = (uint64_t)v41 - (uint64_t)v42;
                                    v147 = (v146 >> 2 << 1) + 2;
                                    if (v42 != NULL) {
                                        v148 = (int64_t)(v145 - (uint64_t)v42) >> 2;
                                    } else {
                                        v148 = 0;
                                    }
                                    if (v148 < v147) {
                                        v149 = (uint64_t)v147 << 2;
                                        local_100 = v149;
                                        v150 = *(ptr_u *)&g_1425578d0;
                                        v151 = (void *)VCALL(v150, 2)(v150, v149, 289) /* likely */;
                                        v152 = (uint64_t)v42 > (uint64_t)v41 ? 0 : (uint64_t)(v146 + 3) >> 2;
                                        if (v152 == 0) {
                                            v153 = __clobbered_r8;
                                        } else {
                                            v153 = (uint64_t)v42 - (uint64_t)v151;
                                            v154 = v151;
                                            v155 = 0;
                                            do {
                                                *(uint32_u *)v154 = *(uint32_u *)(v154 + v153);
                                                v155 = v155 + 1;
                                                v154 = v154 + 4;
                                            } while (v155 != v152);
                                        }
                                        if (v42 != NULL) {
                                            v156 = *(ptr_u *)&g_1425578d0;
                                            VCALL(v156, 5)(v156, v42, v153, v152) /* likely */;
                                        }
                                        local_88 = local_100 + (uint64_t)v151;
                                        local_98 = (uint64_t)v151;
                                        v144 = local_80;
                                        v41 = v151 + ((uint64_t)(uint32_t)((uint64_t)v146 >> 2) << 2);
                                        v143 = local_130;
                                        a1 = (struct s_141776f60_0 *)local_110;
                                        v42 = v151;
                                    }
                                    v142 = local_c0;
                                    v118 = (void *)local_a8;
                                }
                                *(uint32_u *)v41 = v144;
                                v41 = v41 + 4;
                                local_90 = (uint64_t)v41;
                            continue_b99:
                                v157 = v143 + 1;
                                local_130 = v157;
                                local_c0 = v142 + 4;
                                v142 = local_c0;
                                v143 = v157;
                            } while (v143 < *(int32_u *)(a1->f0x0_64 + ((uint64_t)*(uint32_u *)v118 << 2)));
                            local_100 = (uint64_t)v41;
                            v128 = (struct s_141776f60_37 *)local_78;
                        }
                        v131 = *(uint64_u *)local_140;
                    }
                    if ((int32_t)(uint32_t)((v128->f0x8_64 - v128->f0x0_64) >> 2) < 1) {
                        v130 = *(uint64_u *)local_118;
                        v133 = v131;
                    } else {
                        v158 = v128->f0x0_64;
                        v159 = *(uint32_u *)v118;
                        v160 = v128->f0x8_64 - v158;
                        v161 = 0;
                        do {
                            if (*(uint32_u *)(v158 + ((uint64_t)v161 << 2)) == v159) {
                                v130 = *(uint64_u *)local_118;
                                *(uint16_u *)v130 = v161;
                                v133 = *(uint64_u *)local_140;
                                goto continue_b109;
                            }
                            v162 = v161 + 1;
                            v161 = v162;
                        } while ((int32_t)v161 < (int32_t)(uint32_t)(v160 >> 2));
                        v133 = *(uint64_u *)local_140;
                        v130 = *(uint64_u *)local_118;
                    }
                continue_b109:
                    v118 = v118 + 4;
                    local_a8 = (uint64_t)v118;
                    v130 = v130 + 2;
                    *(uint64_u *)local_118 = v130;
                    v131 = v133 - 1;
                    *(uint64_u *)local_140 = v131;
                    v120 = local_70;
                    v129 = local_144;
                } while (v133 != 1);
                *(uint32_u *)(*(uint64_u *)local_d8 + (local_b8 << 2)) = local_148;
                v8 = (struct s_141776f60_34 *)local_128;
                v163 = v8->f0x30_64;
                v38 = (struct s_141776f60_35 *)v8->f0x28_64;
                if (v163 <= (uint64_t)v38) {
                    v164 = v8->f0x20_64;
                    v165 = ((int64_t)((uint64_t)v38 - v164) >> 5 << 1) + 2;
                    if (v164 != 0) {
                        v166 = (int64_t)(v163 - v164) >> 5;
                    } else {
                        v166 = 0;
                    }
                    if (v166 >= v165) {
                        v38 = (struct s_141776f60_35 *)(uint64_t)v165;
                    } else {
                        v167 = (uint64_t)v165 << 5;
                        v168 = *(ptr_u *)&g_1425578d0;
                        v169 = (void *)VCALL(v168, 2)(v168, v167, 289) /* likely */;
                        v170 = (struct s_141776f60_35 *)v8->f0x28_64;
                        v171 = (void *)v8->f0x20_64;
                        v172 = v169;
                        while (v171 != v170) {
                            *(uint128_u *)v172 = *(uint128_u *)v171;
                            *(uint128_u *)(v172 + 16) = *(uint128_u *)(v171 + 16);
                            v171 = v171 + 32;
                            v172 = v172 + 32;
                        }
                        v173 = v8->f0x20_64;
                        if (v173 != 0) {
                            v174 = *(ptr_u *)&g_1425578d0;
                            VCALL(v174, 5)(v174, v173) /* likely */;
                        }
                        v8->f0x30_64 = (uint64_t)v169 + v167;
                        v38 = v169 + ((uint64_t)(uint32_t)((v8->f0x28_64 - v8->f0x20_64) >> 5) << 5);
                        v8->f0x28_64 = (uint64_t)v38;
                        v8->f0x20_64 = (uint64_t)v169;
                        a1 = (struct s_141776f60_0 *)local_110;
                    }
                }
                v175 = (struct s_141776f60_35 *)v8->f0x28_64;
                *(uint128_u *)v175 = *(uint128_u *)local_60;
                *(uint128_u *)&v175->f0x10_64 = *(uint128_u *)local_50;
                v8->f0x28_64 = v8->f0x28_64 + 32;
                local_144 = local_144 + 8;
                local_138 = local_138 + 8;
            } else {
                v176 = (struct s_141776f60_36 *)a1->f0x378_64;
                v177 = v176->f0x8_64;
                if (v176->f0x10_64 <= v177) {
                    sub_141753c30(v176, (uint32_t)(((int64_t)(v177 - v176->f0x0_64) >> 3 << 1) + 2));
                }
                *(ptr_u *)v176->f0x8_64 = v8;
                v176->f0x8_64 = v176->f0x8_64 + 8;
                local_148 = local_148 + 1;
                local_144 = 0;
                *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_f8[8] = 0xff7fffff7f7fffff;
                local_e8 = 0xff7fffff;
                local_e4 = 0xff7fffff;
                local_100 = (uint64_t)v41;
                local_90 = (uint64_t)v41;
                v178 = *(ptr_u *)&g_1425578d0;
                v8 = (struct s_141776f60_34 *)VCALL(v178, 2)(v178, 56, 292) /* likely */;
                local_128 = (uint64_t)v8;
                local_b8 = (uint64_t)v8;
                if (v8 == NULL) {
                    local_128 = 0;
                    v8 = NULL;
                } else {
                    v8->f0x8_64 = 0;
                    v8->f0x10_64 = 0;
                    v8->f0x18_64 = 0;
                    v8->f0x20_64 = 0;
                    v8->f0x28_64 = 0;
                    v8->f0x30_64 = 0;
                    v8->f0x0_32 = 0;
                }
                v38 = (struct s_141776f60_35 *)__clobbered_rcx;
                v42 = v41;
            }
        }
    }
    if ((int32_t)local_144 < 1) {
        v179 = (struct s_141776f60_42 *)local_128;
        if (v179 != NULL) {
            v180 = v179->f0x20_64;
            if (v180 != 0) {
                v181 = *(ptr_u *)&g_1425578d0;
                VCALL(v181, 5)(v181, v180) /* likely */;
            }
            v179->f0x20_64 = 0;
            v179->f0x28_64 = 0;
            v179->f0x30_64 = 0;
            v182 = v179->f0x8_64;
            if (v182 != 0) {
                v183 = *(ptr_u *)&g_1425578d0;
                VCALL(v183, 5)(v183, v182) /* likely */;
            }
            v179->f0x8_64 = 0;
            v179->f0x10_64 = 0;
            v179->f0x18_64 = 0;
            v184 = *(ptr_u *)&g_1425578d0;
            VCALL(v184, 5)(v184, v179) /* likely */;
        }
        v185 = local_148;
    } else {
        v186 = (struct s_141776f60_36 *)a1->f0x378_64;
        v187 = v186->f0x8_64;
        if (v186->f0x10_64 <= v187) {
            sub_141753c30(v186, (uint32_t)(((int64_t)(v187 - v186->f0x0_64) >> 3 << 1) + 2));
        }
        *(uint64_u *)v186->f0x8_64 = local_128;
        v186->f0x8_64 = v186->f0x8_64 + 8;
        v185 = local_148 + 1;
    }
    a1->f0x350_32 = v185;
    a1->f0x354_32 = v63;
    v188 = *(uint64_u *)local_d8;
    if (v188 != 0) {
        v189 = *(ptr_u *)&g_1425578d0;
        VCALL(v189, 5)(v189, v188) /* likely */;
    }
    if (v41 != NULL) {
        v190 = *(ptr_u *)&g_1425578d0;
        VCALL(v190, 5)(v190, v41) /* likely */;
    }
    return;
}
