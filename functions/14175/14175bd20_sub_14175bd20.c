/* sub_14175bd20 @ 0x14175bd20
 * 3323 bytes, 155 blocks, 812 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb573, unwind sub_1419fb57f, unwind sub_1419fb59f, unwind sub_1419fb5ab
 * calls:
 *   0x14175bd39 __chkstk
 *   0x14175bea3 sub_14175ae40
 *   0x14175c07d (indirect)
 *   0x14175c0ce (indirect)
 *   0x14175c149 sub_1417591b0
 *   0x14175c18e (indirect)
 *   0x14175c1de (indirect)
 *   0x14175c34d (indirect)
 *   0x14175c39e (indirect)
 *   0x14175c413 sub_1417591b0
 *   0x14175c454 (indirect)
 *   0x14175c49f (indirect)
 *   0x14175c751 (indirect)
 *   0x14175c795 (indirect)
 *   0x14175c7fa (indirect)
 *   0x14175c857 (indirect)
 *   0x14175c9ae memcpy (import)
 *   0x14175c9c5 memcpy (import)
 *   0x14175c9df (indirect)
 *   0x14175c9f1 __security_check_cookie
 * structure: 81 ifs, 0 switches, 17 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ab990 g_1423ab990 read 4
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14175bd20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175ae40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14175bd20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175bd20_1) == 16, "");

struct s_14175bd20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175bd20_0) == 44, "");

struct s_14175ae40_16; /* likely: accessed elsewhere (types.h) */

struct s_14175bd20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175bd20_32) == 40, "");

struct s_1417591b0_3; /* likely: accessed elsewhere (types.h) */

struct s_14175bd20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175bd20_33) == 12, "");

struct s_14175bd20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175bd20_34) == 40, "");

struct s_14175bd20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175bd20_35) == 12, "");

struct s_14175bd20_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175bd20_36) == 48, "");

struct s_14175bd20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175bd20_37) == 12, "");

// 0x14175bd20 sub_14175bd20 (3323 bytes)
// likely: the result (heuristic)
void *sub_14175bd20(struct s_14175bd20_0 *a1, struct s_14175bd20_1 *a2)
{
    uint64_t v1, v2, v4, v5, v14, v18, v23, v24, v25, v26, v30, v32, v35, v38, v39, v42, v43, v45, v48,
        v53, v54, v59, v60, v61, v66, v67, v74, v79, v82, v87, v88, v93, v94, v99, v100, v106, v111, v115,
        v116, v120, v126, v133, v135, v139, v141, v143, v146, v148, v151, v156, v162, v163, v164, v165,
        v167, v168, v169, v171, v173, v174, v175, v176;
    int32_t v3, v6, v13, v22, v28, v31, v76, v77, v107, v109, v110, v130, v131, v132, v136, v137, v144,
        v147, v149, v152, v153, v154, v157, v158, v160, v161, v166, v178;
    void *v7, *v15, *v20, *v34, *v36, *v46, *v50, *v51, *v52, *v55, *v56, *v63, *v64, *v65, *v68, *v69,
        *v80, *v84, *v85, *v86, *v89, *v90, *v96, *v97, *v98, *v101, *v102, *v125, *v129, *v142, *v145,
        *v150, *v155, *v170, *v179;
    float v8, v9, v10, v11, v12, v16;
    uint32_t v17, v19, v27, v29, v49, v57, v58, v62, v70, v71, v78, v83, v91, v92, v95, v103, v104, v119,
        v122, v123, v124, v127, v128, v140, v172;
    struct s_14175ae40_16 *v21;
    uint8_t v33, v40, v44, v72, v75, v105, v108, v113, v114, v134;
    int16_t v37, v73, v117, v118, v121;
    bool v41;
    struct s_14175bd20_33 *v47;
    struct s_14175bd20_35 *v81;
    int64_t v112, v138;
    struct s_14175bd20_37 *v159;
    uint16_t v177;
    uint8_t local_21a8;
    uint8_t local_21a7;
    uint32_t local_21a4;
    uint32_t local_21a0;
    uint32_t local_219c;
    uint32_t local_2198;
    uint64_t local_2190;
    uint32_t local_2188;
    uint8_t local_2184[4];
    uint32_t local_2180;
    uint32_t local_217c;
    uint64_t local_2178;
    uint8_t local_2170[8];
    uint64_t local_2168;
    uint32_t local_2160;
    uint32_t local_215c;
    uint64_t local_2158;
    uint64_t local_2150;
    uint64_t local_2148;
    uint64_t local_2140;
    uint64_t local_2138;
    uint64_t local_2130;
    uint64_t local_2128;
    uint64_t local_2120;
    uint8_t local_2118[12];
    uint8_t local_210c[22];
    uint8_t local_20f6[46];
    uint8_t local_20c8[976];
    uint8_t local_1cf8[2050];
    uint8_t local_14f6[2046];
    uint8_t local_cf8[8];
    uint8_t local_cf0[2040];
    uint8_t local_4f8[1152];

    __chkstk();
    local_2120 = 0xfffffffffffffffe;
    local_2140 = (uint64_t)a2;
    local_2190 = (uint64_t)a1;
    local_21a0 = 0;
    v1 = (uint64_t)local_cf0;
    v2 = 128;
    do {
        *(uint64_u *)(v1 - 8) = 0;
        *(uint64_u *)v1 = 0;
        v1 = v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    local_2198 = 0;
    *(uint64_u *)local_2170 = 0;
    local_2178 = 0;
    v3 = a1->f0x8_32;
    if (v3 < 1) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (void *)a1->f0x0_64;
        v8 = a2->f0x4_f32;
        v9 = a2->f0x0_f32;
        v10 = a2->f0x8_f32;
        v11 = a2->f0xc_f32;
        v12 = *(float_u *)&g_1423ab990;
        v13 = 0;
        v6 = 0;
        v4 = 0;
        for (;;) {
            v14 = v13;
            v15 = v7 + v14 * 12;
            v16 = v8 * *(float_u *)(v15 + 4) + v9 * *(float_u *)v15 + v10 * *(float_u *)(v15 + 8) + v11;
            if (!(v16 > v12)) {
                v17 = as_f32((uint32_t)((uint128_t)as_u32(v12) ^ 0x80000000)) > v16;
            } else {
                v17 = 2;
            }
            if (v17 != 0) {
                if (v17 == 1) {
                    v18 = (uint64_t)local_20c8 + (v14 << 2);
                    *(uint8_t *)(v18 - 46) = v6;
                    v19 = v6 + 1;
                    local_21a0 = v19;
                    *(uint8_t *)(v18 - 45) = 255;
                    v6 = v19;
                    goto continue_b13;
                }
                if (v17 != 2) {
                    v20 = NULL;
                    v21 = NULL;
                    goto L_b152;
                }
            }
            *(uint16_u *)(local_20c8 + (v14 << 2) - 46) = 0xffff;
        continue_b13:
            *(uint8_t *)(local_20c8 + (v14 << 2) - 48) = v17;
            v4 = (uint32_t)v4 | v17;
            v22 = v13 + 1;
            if (v22 >= v3) {
                a1 = (struct s_14175bd20_0 *)local_2190;
                v5 = (uint32_t)v22;
                break;
            }
            v13 = v22;
        }
    }
    if (((uint8_t)v4 & 2) != 0) {
        local_21a4 = 0;
        local_219c = 0;
        local_217c = 0;
        if ((int32_t)a1->f0x28_32 < 1) {
            v23 = 0;
            v24 = 0;
            v20 = NULL;
        } else {
            local_2128 = (int32_t)local_2160;
            local_2148 = (uint64_t)local_4f8;
            local_2150 = 0;
            local_2138 = (uint64_t)local_14f6;
            v25 = 0;
            v26 = 0;
            v24 = 0;
            v27 = 0;
            v28 = 0;
            v20 = NULL;
            do {
                local_215c = v25;
                local_2130 = v26;
                v29 = v25 + 1;
                local_2188 = v29;
                v30 = v26 + 1;
                local_2168 = v30;
                local_21a7 = 255;
                local_21a8 = 255;
                local_2180 = 255;
                *(uint32_u *)local_2184 = 0;
                v31 = v29;
                v32 = v26;
                v33 = 255;
                v4 = (v4 & 0xffffffffffffff00) | 255;
                for (;;) {
                    if (v31 >= (int32_t)a1->f0x18_32 || *(uint8_t *)(a1->f0x10_64 + (v30 << 2) + 3) != local_217c) {
                        local_2160 = v31;
                        local_2128 = v30;
                        local_2188 = local_215c;
                        local_2168 = v26;
                    } else {
                        v26 = local_2168;
                    }
                    v34 = (void *)a1->f0x10_64;
                    local_2158 = (uint64_t)v34;
                    v35 = v32 << 2;
                    v36 = v34 + v35;
                    v37 = *(uint16_u *)v36;
                    v38 = *(uint8_t *)(v36 + 2);
                    v39 = (uint64_t)local_20c8 + (v38 << 2);
                    v40 = *(uint8_t *)(v39 - 48);
                    *(uint32_u *)local_2184 = *(uint32_u *)local_2184 | v40;
                    v41 = v40 != 1;
                    if (!v41) {
                        v42 = *(uint8_t *)(v34 + (v26 << 2) + 2);
                        v43 = v42 << 2;
                        v44 = *(uint8_t *)(local_20c8 + v43 - 48);
                        if (v44 != v40) {
                            *(uint16_u *)(local_20c8 + (v32 << 1) + 7248) = v24;
                            v45 = (uint64_t)local_20c8 + ((int64_t)(int32_t)v24 << 2);
                            *(uint8_t *)(v45 + 978) = *(uint8_t *)(v39 - 46);
                            *(uint8_t *)(v45 + 979) = local_21a4;
                            if (v37 >= (int32_t)local_219c) {
                                if (v44 != 0) {
                                    v46 = *(ptr_u *)(local_2190 + 32);
                                    v47 = (struct s_14175bd20_33 *)sub_1417591b0(local_2118, v46 + ((uint64_t)*(uint8_t *)(v36 + 3) << 4), v46 + ((uint64_t)*(uint8_t *)(v34 + ((int64_t)v37 << 2) + 3) << 4), local_2140);
                                    v48 = v47->f0x0_64;
                                    v49 = v47->f0x8_32;
                                    if (v27 == (uint32_t)v28) {
                                        if (v28 == 0) {
                                            v28 = 16;
                                        } else {
                                            v28 = v28 << 1;
                                        }
                                        *(uint32_u *)&local_2170[4] = v28;
                                        v50 = *(ptr_u *)&g_1425578d0;
                                        v51 = (void *)VCALL(v50, 2)(v50, (int64_t)v28 * 12, 261) /* likely */;
                                        local_2178 = (uint64_t)v51;
                                        if ((int32_t)v27 >= 1) {
                                            v52 = v51;
                                            v53 = v27;
                                            do {
                                                v54 = (uint64_t)v20 - (uint64_t)v51 + (uint64_t)v52;
                                                *(uint64_u *)v52 = *(uint64_u *)v54;
                                                *(uint32_u *)(v52 + 8) = *(uint32_u *)(v54 + 8);
                                                v52 = v52 + 12;
                                                v53 = v53 - 1;
                                            } while (v53 != 0);
                                        }
                                        if (v20 != NULL) {
                                            v55 = *(ptr_u *)&g_1425578d0;
                                            VCALL(v55, 5)(v55, v20) /* likely */;
                                        }
                                        v20 = v51;
                                        v33 = local_21a8;
                                    }
                                    v56 = v20 + (int64_t)(int32_t)v27 * 12;
                                    *(uint64_u *)v56 = v48;
                                    *(uint32_u *)(v56 + 8) = v49;
                                    v57 = v27 + 1;
                                    *(uint32_u *)local_2170 = v57;
                                    v58 = local_21a0;
                                    local_21a7 = v58;
                                    local_21a0 = v58 + 1;
                                    v4 = (uint8_t)v58;
                                    v27 = v57;
                                } else {
                                    v59 = (uint64_t)local_20f6 + v43;
                                    if (*(uint8_t *)v59 == 255) {
                                        v60 = *(uint64_u *)local_2190 + v42 * 12;
                                        v61 = *(uint64_u *)v60;
                                        v62 = *(uint32_u *)(v60 + 8);
                                        if (v27 == (uint32_t)v28) {
                                            if (v28 == 0) {
                                                v28 = 16;
                                            } else {
                                                v28 = v28 << 1;
                                            }
                                            *(uint32_u *)&local_2170[4] = v28;
                                            v63 = *(ptr_u *)&g_1425578d0;
                                            v64 = (void *)VCALL(v63, 2)(v63, (int64_t)v28 * 12, 261) /* likely */;
                                            local_2178 = (uint64_t)v64;
                                            if ((int32_t)v27 >= 1) {
                                                v65 = v64;
                                                v66 = v27;
                                                do {
                                                    v67 = (uint64_t)v20 - (uint64_t)v64 + (uint64_t)v65;
                                                    *(uint64_u *)v65 = *(uint64_u *)v67;
                                                    *(uint32_u *)(v65 + 8) = *(uint32_u *)(v67 + 8);
                                                    v65 = v65 + 12;
                                                    v66 = v66 - 1;
                                                } while (v66 != 0);
                                            }
                                            if (v20 != NULL) {
                                                v68 = *(ptr_u *)&g_1425578d0;
                                                VCALL(v68, 5)(v68, v20) /* likely */;
                                            }
                                            v20 = v64;
                                            v33 = local_21a8;
                                        }
                                        v69 = v20 + (int64_t)(int32_t)v27 * 12;
                                        *(uint64_u *)v69 = v61;
                                        *(uint32_u *)(v69 + 8) = v62;
                                        v70 = v27 + 1;
                                        *(uint32_u *)local_2170 = v70;
                                        v59 = (uint64_t)local_20c8 + ((uint64_t)*(uint8_t *)(local_2158 + (local_2168 << 2) + 2) << 2) - 46;
                                        v71 = local_21a0;
                                        *(uint8_t *)v59 = v71;
                                        local_21a0 = v71 + 1;
                                        v27 = v70;
                                    }
                                    v72 = *(uint8_t *)v59;
                                    local_21a7 = v72;
                                    v4 = v72;
                                }
                            } else {
                                v73 = *(uint16_u *)(local_20c8 + ((int64_t)v37 << 1) + 7248);
                                *(uint16_u *)(v45 + 976) = v73;
                                v74 = (uint64_t)local_20c8 + ((int64_t)v73 << 2);
                                *(uint16_u *)(v74 + 976) = v24;
                                v75 = *(uint8_t *)(v74 + 978);
                                local_21a7 = v75;
                                v4 = v75;
                            }
                            v76 = (uint32_t)v24 + 1;
                            if (v33 == 255) {
                                v24 = (uint32_t)v76;
                                v77 = local_21a4;
                                goto L_b103;
                            }
                            v78 = local_21a4;
                            if (v33 == (uint8_t)v4) {
                                v77 = v78;
                                v24 = (uint32_t)v76;
                                goto L_b103;
                            }
                            local_2180 = v76;
                            v79 = (uint64_t)local_20c8 + ((int64_t)v76 << 2);
                            *(uint8_t *)(v79 + 978) = v4;
                            *(uint8_t *)(v79 + 979) = v78;
                            *(uint16_u *)(v79 + 976) = 255;
                            v77 = v78;
                            v24 = (uint32_t)v24 + 2;
                            goto L_b103;
                        }
                        v4 = local_21a7;
                        v25 = local_219c;
                        if (v40 == 1) goto L_b98;
                    }
                    if (*(uint8_t *)(local_20c8 + ((uint64_t)*(uint8_t *)(v34 + (v26 << 2) + 2) << 2) - 48) == 1) {
                        if (v37 >= (int32_t)v25) {
                            if (v40 != 0) {
                                v80 = *(ptr_u *)(local_2190 + 32);
                                v81 = (struct s_14175bd20_35 *)sub_1417591b0(local_210c, v80 + ((uint64_t)*(uint8_t *)(v36 + 3) << 4), v80 + ((uint64_t)*(uint8_t *)(v34 + ((int64_t)v37 << 2) + 3) << 4), local_2140);
                                v82 = v81->f0x0_64;
                                v83 = v81->f0x8_32;
                                if (v27 == (uint32_t)v28) {
                                    if (v28 == 0) {
                                        v28 = 16;
                                    } else {
                                        v28 = v28 << 1;
                                    }
                                    *(uint32_u *)&local_2170[4] = v28;
                                    v84 = *(ptr_u *)&g_1425578d0;
                                    v85 = (void *)VCALL(v84, 2)(v84, (int64_t)v28 * 12, 261) /* likely */;
                                    local_2178 = (uint64_t)v85;
                                    if ((int32_t)v27 >= 1) {
                                        v86 = v85;
                                        v87 = v27;
                                        do {
                                            v88 = (uint64_t)v20 - (uint64_t)v85 + (uint64_t)v86;
                                            *(uint64_u *)v86 = *(uint64_u *)v88;
                                            *(uint32_u *)(v86 + 8) = *(uint32_u *)(v88 + 8);
                                            v86 = v86 + 12;
                                            v87 = v87 - 1;
                                        } while (v87 != 0);
                                    }
                                    if (v20 == NULL) {
                                        v20 = v85;
                                    } else {
                                        v89 = *(ptr_u *)&g_1425578d0;
                                        VCALL(v89, 5)(v89, v20) /* likely */;
                                        v20 = v85;
                                    }
                                }
                                v90 = v20 + (int64_t)(int32_t)v27 * 12;
                                *(uint64_u *)v90 = v82;
                                *(uint32_u *)(v90 + 8) = v83;
                                v91 = v27 + 1;
                                *(uint32_u *)local_2170 = v91;
                                v92 = local_21a0;
                                local_21a8 = v92;
                                local_21a0 = v92 + 1;
                                v33 = v92;
                                v34 = (void *)local_2158;
                                v27 = v91;
                            } else {
                                if (*(uint8_t *)(v39 - 46) == 255) {
                                    v93 = *(uint64_u *)local_2190 + v38 * 12;
                                    v94 = *(uint64_u *)v93;
                                    v95 = *(uint32_u *)(v93 + 8);
                                    if (v27 == (uint32_t)v28) {
                                        if (v28 == 0) {
                                            v28 = 16;
                                        } else {
                                            v28 = v28 << 1;
                                        }
                                        *(uint32_u *)&local_2170[4] = v28;
                                        v96 = *(ptr_u *)&g_1425578d0;
                                        v97 = (void *)VCALL(v96, 2)(v96, (int64_t)v28 * 12, 261) /* likely */;
                                        local_2178 = (uint64_t)v97;
                                        if ((int32_t)v27 >= 1) {
                                            v98 = v97;
                                            v99 = v27;
                                            do {
                                                v100 = (uint64_t)v20 - (uint64_t)v97 + (uint64_t)v98;
                                                *(uint64_u *)v98 = *(uint64_u *)v100;
                                                *(uint32_u *)(v98 + 8) = *(uint32_u *)(v100 + 8);
                                                v98 = v98 + 12;
                                                v99 = v99 - 1;
                                            } while (v99 != 0);
                                        }
                                        if (v20 == NULL) {
                                            v20 = v97;
                                        } else {
                                            v101 = *(ptr_u *)&g_1425578d0;
                                            VCALL(v101, 5)(v101, v20) /* likely */;
                                            v20 = v97;
                                        }
                                    }
                                    v102 = v20 + (int64_t)(int32_t)v27 * 12;
                                    *(uint64_u *)v102 = v94;
                                    *(uint32_u *)(v102 + 8) = v95;
                                    v103 = v27 + 1;
                                    *(uint32_u *)local_2170 = v103;
                                    v34 = (void *)local_2158;
                                    v104 = local_21a0;
                                    *(uint8_t *)(local_20c8 + ((uint64_t)*(uint8_t *)(v34 + v35 + 2) << 2) - 46) = v104;
                                    local_21a0 = v104 + 1;
                                    v27 = v103;
                                }
                                v105 = *(uint8_t *)(local_20c8 + ((uint64_t)*(uint8_t *)(v34 + v35 + 2) << 2) - 46);
                                local_21a8 = v105;
                                v33 = v105;
                            }
                            v4 = local_21a7;
                        } else {
                            v106 = *(int16_u *)(local_20c8 + ((int64_t)v37 << 1) + 7248);
                            v107 = v106 + 1;
                            v108 = *(uint8_t *)(local_20c8 + (v106 << 2) + 979);
                            if (v107 >= (int32_t)v24 || *(uint8_t *)(local_20c8 + ((int64_t)v107 << 2) + 979) != v108) {
                                v109 = v107 - 2;
                                if (v109 < 1) {
                                    v110 = v109;
                                } else {
                                    v111 = (uint64_t)local_20c8 + ((int64_t)v109 << 2) + 975;
                                    v110 = v109;
                                    v112 = v109;
                                    while (*(uint8_t *)v111 == v108) {
                                        v110 = v110 - 1;
                                        v112 = v112 - 1;
                                        if (v112 <= 0) break;
                                        v111 = v111 - 4;
                                    }
                                }
                            } else {
                                v110 = v107;
                            }
                            v113 = *(uint8_t *)(local_20c8 + ((int64_t)v110 << 2) + 978);
                            local_21a8 = v113;
                            v33 = v113;
                        }
                        v114 = local_21a4;
                        if ((uint8_t)v4 != 255 && v33 != (uint8_t)v4) {
                            local_2180 = v24;
                            v115 = (uint64_t)local_20c8 + ((int64_t)(int32_t)v24 << 2);
                            *(uint8_t *)(v115 + 978) = v4;
                            *(uint8_t *)(v115 + 979) = v114;
                            *(uint16_u *)(v115 + 976) = 255;
                            v24 = (uint32_t)v24 + 1;
                        }
                        v116 = (uint64_t)local_20c8 + ((int64_t)(int32_t)v24 << 2);
                        *(uint8_t *)(v116 + 978) = v33;
                        *(uint8_t *)(v116 + 979) = v114;
                        *(uint16_u *)(local_20c8 + (v32 << 1) + 7248) = v24;
                        v117 = *(uint16_u *)(v34 + v35);
                        if (v117 < (int32_t)local_219c) {
                            v118 = *(uint16_u *)(local_20c8 + ((int64_t)v117 << 1) + 7248);
                            *(uint16_u *)(v116 + 976) = v118;
                            *(uint16_u *)(local_20c8 + ((int64_t)v118 << 2) + 976) = v24;
                        }
                        v24 = (uint32_t)v24 + 1;
                        v77 = local_21a4;
                        goto L_b103;
                    }
                    if (v41) {
                        v77 = local_21a4;
                        goto L_b103;
                    }
                L_b98:
                    v119 = local_21a4;
                    if (*(uint8_t *)(local_20c8 + ((uint64_t)*(uint8_t *)(v34 + (local_2168 << 2) + 2) << 2) - 48) != 1) {
                        v77 = v119;
                    } else {
                        *(uint16_u *)(local_20c8 + (v32 << 1) + 7248) = v24;
                        v120 = (uint64_t)local_20c8 + ((int64_t)(int32_t)v24 << 2);
                        *(uint8_t *)(v120 + 978) = *(uint8_t *)(v39 - 46);
                        *(uint8_t *)(v120 + 979) = v119;
                        if (v37 < (int32_t)v25) {
                            v121 = *(uint16_u *)(local_20c8 + ((int64_t)v37 << 1) + 7248);
                            *(uint16_u *)(v120 + 976) = v121;
                            *(uint16_u *)(local_20c8 + ((int64_t)v121 << 2) + 976) = v24;
                        }
                        v77 = v119;
                        v24 = (uint32_t)v24 + 1;
                    }
                L_b103:
                    v122 = local_2188;
                    local_219c = v122;
                    v32 = local_2168;
                    v123 = v122 + 1;
                    local_2188 = v123;
                    v30 = v32 + 1;
                    local_2168 = v30;
                    a1 = (struct s_14175bd20_0 *)local_2190;
                    if (v32 == local_2130) break;
                    v31 = v123;
                    v26 = local_2130;
                    v25 = v122;
                }
                v124 = local_2160;
                local_219c = v124;
                v26 = local_2128;
                v125 = (void *)local_2148;
                v126 = local_2150;
                if ((*(uint8_t *)local_2184 & 1) == 0) {
                    *(uint8_t *)v125 = 0;
                } else {
                    *(uint128_u *)(local_20c8 + ((int64_t)v77 << 4) + 5072) = *(uint128_u *)(a1->f0x20_64 + v126);
                    v127 = v77 + 1;
                    local_21a4 = v127;
                    v77 = v127;
                }
                v128 = local_2180;
                if (v128 != 255) {
                    v129 = (void *)local_2138;
                    *(uint16_u *)(v129 - 2) = v128;
                    *(uint8_t *)v129 = v33;
                    *(uint8_t *)(v129 + 1) = v4;
                    local_2198 = local_2198 + 1;
                    local_2138 = (uint64_t)v129 + 4;
                }
                v130 = local_217c + 1;
                local_217c = v130;
                v5 = v126 + 16;
                local_2150 = v5;
                local_2148 = (uint64_t)v125 + 1;
                v25 = v124;
            } while (v130 < (int32_t)a1->f0x28_32);
            v131 = local_2198;
            if (v131 >= 1) {
                *(uint128_u *)(local_20c8 + ((int64_t)v77 << 4) + 5072) = *(uint128_u *)local_2140;
                local_21a4 = v77 + 1;
            }
            v23 = (uint32_t)v131;
            v6 = local_21a0;
        }
        v132 = v23 - 1;
        if (v132 >= 1) {
            v133 = 1;
            for (;;) {
                v134 = *(uint8_t *)(local_20c8 + ((int64_t)(int32_t)(v133 - 1) << 2) + 3027);
                v135 = (uint64_t)local_20c8 + ((int64_t)(int32_t)v133 << 2);
                if (v134 == *(uint8_t *)(v135 + 3026)) goto continue_14175c730;
                v136 = v133 + 1;
                if (v136 >= (int32_t)v23) {
                    v137 = v136;
                } else {
                    v138 = v136;
                    v137 = v136;
                    while (v134 != *(uint8_t *)(local_20c8 + (v138 << 2) + 3026)) {
                        v137 = v137 + 1;
                        v138 = v138 + 1;
                        if (v138 >= (int32_t)v23) goto L_b123;
                    }
                    v139 = v135 + 3024;
                    v140 = *(uint32_u *)v139;
                    v141 = (uint64_t)local_20c8 + ((int64_t)v137 << 2) + 3024;
                    *(uint32_u *)v139 = *(uint32_u *)v141;
                    *(uint32_u *)v141 = v140;
                }
            L_b123:
                if (v137 >= (int32_t)v23) {
                    v21 = NULL;
                    goto L_b152;
                }
            continue_14175c730:
                v5 = (uint32_t)v133 + 1;
                if ((int32_t)v133 < v132) {
                    v133 = v5;
                } else {
                    break;
                }
            }
        }
        v142 = *(ptr_u *)&g_1425578d0;
        v21 = (struct s_14175ae40_16 *)VCALL(v142, 2)(v142, 48, 261, v5) /* likely */;
        local_2138 = (uint64_t)v21;
        if (v21 == NULL) {
            v143 = local_21a4;
        } else {
            v144 = (uint32_t)v23 + (uint32_t)v24;
            *(uint64_u *)((void *)v21 + 8) = 0;
            *(uint64_u *)v21 = 0;
            if (v6 != 0) {
                *(uint32_u *)((void *)v21 + 12) = v6;
                v145 = *(ptr_u *)&g_1425578d0;
                *(uint64_u *)v21 = VCALL(v145, 2)(v145, (int64_t)v6 * 12, 261) /* likely */;
                if (*(int32_u *)((void *)v21 + 8) >= 1) {
                    v146 = 0;
                    v147 = 0;
                    do {
                        v148 = *(uint64_u *)v21 + v146;
                        *(uint64_u *)v148 = *(uint64_u *)v146;
                        *(uint32_u *)(v148 + 8) = *(uint32_u *)(v146 + 8);
                        v149 = v147 + 1;
                        v146 = v146 + 12;
                        v147 = v149;
                    } while (v147 < *(int32_u *)((void *)v21 + 8));
                }
            }
            *(uint64_u *)((void *)v21 + 24) = 0;
            *(uint64_u *)((void *)v21 + 16) = 0;
            if (v144 != 0) {
                *(uint32_u *)((void *)v21 + 28) = v144;
                v150 = *(ptr_u *)&g_1425578d0;
                *(uint64_u *)((void *)v21 + 16) = VCALL(v150, 2)(v150, (int64_t)v144 << 2, 261) /* likely */;
                if (*(int32_u *)((void *)v21 + 24) >= 1) {
                    v151 = 0;
                    v152 = 0;
                    do {
                        *(uint32_u *)(v151 + *(uint64_u *)((void *)v21 + 16)) = *(uint32_u *)v151;
                        v153 = v152 + 1;
                        v151 = v151 + 4;
                        v152 = v153;
                    } while (v152 < *(int32_u *)((void *)v21 + 24));
                }
            }
            *(uint64_u *)((void *)v21 + 40) = 0;
            *(uint64_u *)((void *)v21 + 32) = 0;
            v154 = local_21a4;
            if (v154 != 0) {
                *(uint32_u *)((void *)v21 + 44) = v154;
                v155 = *(ptr_u *)&g_1425578d0;
                *(uint64_u *)((void *)v21 + 32) = VCALL(v155, 2)(v155, (int64_t)v154 << 4, 261) /* likely */;
                if (*(int32_u *)((void *)v21 + 40) >= 1) {
                    v156 = 0;
                    v157 = 0;
                    do {
                        *(uint128_u *)(*(uint64_u *)((void *)v21 + 32) + v156) = *(uint128_u *)v156;
                        v158 = v157 + 1;
                        v156 = v156 + 16;
                        v157 = v158;
                    } while (v157 < *(int32_u *)((void *)v21 + 40));
                }
            }
            *(uint32_u *)((void *)v21 + 8) = v6;
            *(uint32_u *)((void *)v21 + 24) = v144;
            *(uint32_u *)((void *)v21 + 40) = v154;
            v23 = local_2198;
            v143 = v154;
        }
        v159 = (struct s_14175bd20_37 *)local_2190;
        if ((int32_t)v159->f0x8_32 < 1) {
            v160 = 0;
        } else {
            v161 = 0;
            v162 = 0;
            v160 = 0;
            do {
                v163 = v161;
                if (*(uint8_t *)(local_20c8 + (v163 << 2) - 48) == 1) {
                    v164 = v159->f0x0_64 + v163 * 12;
                    v165 = *(uint64_u *)v21 + v162;
                    *(uint64_u *)v165 = *(uint64_u *)v164;
                    *(uint32_u *)(v165 + 8) = *(uint32_u *)(v164 + 8);
                    v162 = v162 + 12;
                    v160 = v160 + 1;
                }
                v166 = v161 + 1;
                v161 = v166;
            } while (v161 < (int32_t)v159->f0x8_32);
        }
        if (v160 >= v6) {
            v167 = 0;
        } else {
            v167 = 0;
            v168 = (int64_t)v160 * 12;
            v169 = (uint32_t)(v6 - v160);
            do {
                v170 = v20 + (int64_t)(int32_t)v167 * 12;
                v171 = *(uint64_u *)v21 + v168;
                *(uint64_u *)v171 = *(uint64_u *)v170;
                *(uint32_u *)(v171 + 8) = *(uint32_u *)(v170 + 8);
                v167 = (uint32_t)v167 + 1;
                v168 = v168 + 12;
                v169 = v169 - 1;
            } while (v169 != 0);
        }
        if ((int32_t)v23 >= 1) {
            v172 = v143 - 1;
            v173 = (int64_t)(int32_t)v24 << 2;
            v174 = v173;
            v175 = 0;
            do {
                *(uint8_t *)(*(uint64_u *)((void *)v21 + 16) + v174 + 3) = v172;
                v176 = (uint64_t)local_14f6 - v173 + v174;
                v177 = *(uint16_u *)(v176 - 2);
                *(uint16_u *)(v174 + *(uint64_u *)((void *)v21 + 16)) = v177;
                *(uint16_u *)(local_20c8 + ((uint64_t)v177 << 2) + 976) = v24 + v175;
                *(uint8_t *)(*(uint64_u *)((void *)v21 + 16) + v174 + 2) = *(uint8_t *)v176;
                v178 = (uint32_t)v175 + 1;
                v174 = v174 + 4;
                v175 = (uint32_t)v178;
            } while (v178 < (int32_t)v23);
            v167 = v172;
        }
        memcpy(*(uint64_u *)((void *)v21 + 16), local_1cf8, (int64_t)(int32_t)v24 << 2, v167) /* likely */;
        memcpy(*(uint64_u *)((void *)v21 + 32), local_cf8, (int64_t)(int32_t)v143 << 4) /* likely */;
    } else {
        v21 = (struct s_14175ae40_16 *)sub_14175ae40(a1, __noarg, __noarg, v5) /* likely */;
        v20 = NULL;
    }
L_b152:
    if (v20 != NULL) {
        v179 = *(ptr_u *)&g_1425578d0;
        VCALL(v179, 5)(v179, v20) /* likely */;
    }
    return (void *)v21;
}
