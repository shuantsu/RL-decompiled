/* sub_1419489d0 @ 0x1419489d0
 * 3660 bytes, 153 blocks, 938 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a019d0, unwind sub_141a019dc, unwind sub_141a019e8
 * calls:
 *   0x141948a41 sub_14174ee30
 *   0x141948aa3 (indirect)
 *   0x141948ac8 (indirect)
 *   0x141948b10 sub_141922440
 *   0x141948b2b sub_141922380
 *   0x141948b5b sub_14174ee30
 *   0x141948bc6 (indirect)
 *   0x141948beb (indirect)
 *   0x141948f17 sub_14194bff0
 *   0x141948f7f sub_14194bde0
 *   0x141948fa7 (indirect)
 *   0x141948fe7 (indirect)
 *   0x1419497ea (indirect)
 *   0x141949801 (indirect)
 *   0x141949817 (indirect)
 * structure: 77 ifs, 0 switches, 15 loops, 11 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ad3b0 g_1423ad3b0 read 4
 *   0x1423ad3b4 g_1423ad3b4 read 4
 *   0x1423ad3b8 g_1423ad3b8 read 4
 *   0x1423ad3bc g_1423ad3bc read 4
 *   0x1423ad3c0 g_1423ad3c0 read 4
 *   0x1423ad3c4 g_1423ad3c4 read 4
 *   0x1423ad3c8 g_1423ad3c8 read 4
 *   0x1423ad3cc g_1423ad3cc read 4
 *   0x1423ad3d0 g_1423ad3d0 read 4
 *   0x1423ad3d4 g_1423ad3d4 read 4
 *   0x1423ad3d8 g_1423ad3d8 read 4
 *   0x1423ad3dc g_1423ad3dc read 4
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1419489d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141722b90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1419489d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419489d0_1) == 168, "");

struct s_1419489d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint8_t f0xf4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419489d0_0) == 245, "");

struct s_1419489d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419489d0_32) == 8, "");

struct s_1419489d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419489d0_33) == 160, "");

struct s_1419489d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419489d0_34) == 48, "");

struct s_1419489d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419489d0_35) == 136, "");

struct s_1419489d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419489d0_36) == 48, "");

struct s_1419489d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419489d0_37) == 104, "");

struct s_1419489d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419489d0_38) == 104, "");

struct s_1419489d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[32];
    uint16_t f0xf0_16;
    uint8_t f0xf2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419489d0_39) == 243, "");

// 0x1419489d0 sub_1419489d0 (3660 bytes)
// likely: that there is no result (heuristic)
void sub_1419489d0(struct s_1419489d0_0 *a1, struct s_1419489d0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v4, v9, v10, v19, v24, v25, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45,
        v47, v54, v68, v70, v71, v79, v82, v85, v88, v99, v100, v101, v103, v104, v110, v111, v112, v113,
        v118, v119, v120, v121, v126, v127, v128, v129, v134, v135, v136, v137, v142, v143, v144, v145,
        v150, v151, v152, v153, v157, v173, v185, v187;
    bool v2, v164;
    void *v3, *v5, *v6, *v7, *v8, *v11, *v13, *v14, *v15, *v17, *v18, *v20, *v21, *v22, *v23, *v26, *v28,
        *v29, *v30, *v52, *v53, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66,
        *v75, *v80, *v81, *v86, *v97, *v105, *v107, *v115, *v123, *v131, *v139, *v147, *v159, *v165, *v167,
        *v170, *v171, *v172, *v176, *v179, *v182, *v183, *v186, *v188, *v189;
    int64_t v12, v27;
    struct s_1419489d0_32 *v16;
    uint32_t v32, v33, v46, v49, v51, v67, v69, v72, v78, v83, v87, v90, v92, v98, v102, v108, v109, v116,
        v117, v124, v125, v132, v133, v140, v141, v148, v149, v154, v155, v158, v160, v161, v162, v163,
        v168, v169, v174, v178, v180, v181;
    struct s_1419489d0_34 *v43;
    int16_t v48, v50, v89, v91, v93, v95;
    struct s_1419489d0_35 *v73, *v77;
    uint8_t v74, v76;
    struct s_1419489d0_36 *v84;
    int32_t v94, v96, v166, v175, v177;
    float v106, v114, v122, v130, v138, v146;
    struct s_1419489d0_38 *v156;
    struct s_1419489d0_39 *v184;
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_60 = 0xfffffffffffffffe;
    v1 = a3;
    local_c0 = a3;
    a1->f0xf4_8 = a4;
    *(uint128_u *)local_b8 = 0;
    local_a8 = 0;
    v2 = a3 == 0;
    if (!v2 && !v2) {
        sub_14174ee30(local_b8, a3 << 1);
        v3 = *(ptr_u *)local_b8;
        v4 = local_a8;
        v5 = v3 - 4;
        v6 = *(ptr_u *)&local_b8[8];
        v7 = v6 - 4;
        v8 = v6 + (v1 << 2);
        v9 = (uint64_t)v8 - 4;
        if (v7 != v5) {
            v9 = v9 - (uint64_t)v7;
            do {
                *(uint32_u *)(v7 + v9) = *(uint32_u *)v7;
                v7 = v7 - 4;
            } while (v7 != v5);
        }
        if (!v2) {
            v10 = v1;
            v11 = v3;
            while (v10 != 0) {
                *(uint32_u *)v11 = 0;
                v10 = v10 - 1;
                v11 = v11 + 4;
            }
        }
        *(ptr_u *)&local_b8[8] = v8;
        if (v3 != v8) {
            if (v4 <= (uint64_t)v8) goto L_b13;
            v12 = (uint64_t)v8 - (uint64_t)v3;
            v13 = *(ptr_u *)&g_1425578d0;
            v3 = (void *)VCALL(v13, 4)(v13, v3, (uint64_t)(uint32_t)((uint64_t)v12 >> 2) << 2, v5) /* likely */;
            *(ptr_u *)local_b8 = v3;
            v14 = v3 + (v12 >> 2 << 2);
            *(ptr_u *)&local_b8[8] = v14;
            local_a8 = (uint64_t)v14;
            goto L_b13;
        }
        if (v3 != NULL) {
            v15 = *(ptr_u *)&g_1425578d0;
            VCALL(v15, 5)(v15, v3, v9, v5) /* likely */;
        }
    }
    *(uint128_u *)local_b8 = 0;
    local_a8 = 0;
    v3 = *(ptr_u *)local_b8;
L_b13:
    *(uint32_u *)shadow_2 = 0xffffffff;
    v16 = (void *)a1 + 96;
    local_a0 = (uint64_t)v16;
    sub_141922440(v16, a3 + 1, shadow_2);
    *(uint8_t *)shadow_2 = 0;
    v17 = (void *)a1 + 144;
    local_68 = (uint64_t)v17;
    sub_141922380(v17, a3, shadow_2);
    *(uint128_u *)local_98 = 0;
    local_88 = 0;
    if (!v2 && !v2) {
        sub_14174ee30(local_98, a3 << 1);
        v18 = *(ptr_u *)local_98;
        v19 = local_88;
        v20 = v18 - 4;
        v21 = *(ptr_u *)&local_98[8];
        v22 = v21 - 4;
        v23 = v21 + (v1 << 2);
        v24 = (uint64_t)v23 - 4;
        if (v22 != v20) {
            v24 = v24 - (uint64_t)v22;
            do {
                *(uint32_u *)(v22 + v24) = *(uint32_u *)v22;
                v22 = v22 - 4;
            } while (v22 != v20);
        }
        if (!v2) {
            v25 = v1;
            v26 = v18;
            while (v25 != 0) {
                *(uint32_u *)v26 = 0xffffffff;
                v25 = v25 - 1;
                v26 = v26 + 4;
            }
        }
        *(ptr_u *)&local_98[8] = v23;
        if (v18 != v23) {
            if (v19 <= (uint64_t)v23) goto L_b26;
            v27 = (uint64_t)v23 - (uint64_t)v18;
            v28 = *(ptr_u *)&g_1425578d0;
            v18 = (void *)VCALL(v28, 4)(v28, v18, (uint64_t)(uint32_t)((uint64_t)v27 >> 2) << 2, v20) /* likely */;
            *(ptr_u *)local_98 = v18;
            v29 = v18 + (v27 >> 2 << 2);
            *(ptr_u *)&local_98[8] = v29;
            local_88 = (uint64_t)v29;
            goto L_b26;
        }
        if (v18 != NULL) {
            v30 = *(ptr_u *)&g_1425578d0;
            VCALL(v30, 5)(v30, v18, v24, v20) /* likely */;
        }
    }
    *(uint128_u *)local_98 = 0;
    local_88 = 0;
    v18 = *(ptr_u *)local_98;
L_b26:
    if ((uint32_t)((a2->f0x70_64 - a2->f0x68_64) >> 2) != 0) {
        v31 = 0;
        do {
            *(uint32_u *)(v18 + ((uint64_t)*(uint32_u *)(a2->f0x68_64 + (v31 << 2)) << 2)) = v31;
            v32 = (uint32_t)v31 + 1;
            v31 = v32;
        } while (v32 < (uint32_t)((a2->f0x70_64 - a2->f0x68_64) >> 2));
    }
    v33 = (uint32_t)((a2->f0xa0_64 - a2->f0x98_64) >> 3);
    if (v33 != 0) {
        local_d0 = 0;
        *(uint64_u *)local_c8 = v33;
        v34 = *(uint32_u *)&g_1423ad3dc;
        v35 = *(uint32_u *)&g_1423ad3d8;
        v36 = *(uint32_u *)&g_1423ad3d4;
        v37 = *(uint32_u *)&g_1423ad3d0;
        v38 = *(uint32_u *)&g_1423ad3cc;
        v39 = *(uint32_u *)&g_1423ad3c8;
        v40 = *(uint32_u *)&g_1423ad3c4;
        v41 = 0;
        v42 = v33;
        do {
            v43 = *(ptr_u *)(v41 + *(uint64_u *)(shadow_1 + 152));
            v44 = v43->f0x20_64;
            if ((uint32_t)((v43->f0x28_64 - v44) >> 5) == 0) {
                v45 = v42;
                goto continue_b57;
            }
            v46 = 0;
            do {
                if (shadow_3 == 0) {
                    v47 = ((uint64_t)v46 << 5) + v44;
                    v48 = *(uint16_u *)v47;
                    if (v48 == -1) {
                        v49 = 0xffffffff;
                    } else {
                        v49 = *(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)v48 << 2));
                    }
                    v50 = *(uint16_u *)(v47 + 2);
                    if (v50 == -1) {
                        v51 = 0xffffffff;
                    } else {
                        v51 = *(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)v50 << 2));
                    }
                    if ((int32_t)v49 < 0) goto continue_b55;
                    if ((int32_t)v51 >= 0) {
                        v52 = v3 + ((uint64_t)v49 << 2);
                        *(uint32_u *)v52 = *(uint32_u *)v52 + 1;
                        v53 = v3 + ((uint64_t)v51 << 2);
                        *(uint32_u *)v53 = *(uint32_u *)v53 + 1;
                    }
                } else {
                    v54 = ((uint64_t)v46 << 5) + v44;
                    *(uint32_u *)shadow_2 = (uint32_t)*(uint16_u *)(v54 + 12) << 16;
                    if (*(float_u *)shadow_2 >= 0.0f) {
                        v55 = v3 + ((uint64_t)*(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)*(int16_u *)(v54 + ((uint64_t)*(uint32_u *)&g_1423ad3b0 << 1)) << 2)) << 2);
                        *(uint32_u *)v55 = *(uint32_u *)v55 + 1;
                        v56 = v3 + ((uint64_t)*(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)*(int16_u *)(v54 + ((uint64_t)*(uint32_u *)&g_1423ad3b4 << 1)) << 2)) << 2);
                        *(uint32_u *)v56 = *(uint32_u *)v56 + 1;
                    }
                    *(uint32_u *)shadow_2 = (uint32_t)*(uint16_u *)(v54 + 14) << 16;
                    if (*(float_u *)shadow_2 >= 0.0f) {
                        v57 = v3 + ((uint64_t)*(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)*(int16_u *)(v54 + ((uint64_t)*(uint32_u *)&g_1423ad3b8 << 1)) << 2)) << 2);
                        *(uint32_u *)v57 = *(uint32_u *)v57 + 1;
                        v58 = v3 + ((uint64_t)*(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)*(int16_u *)(v54 + ((uint64_t)*(uint32_u *)&g_1423ad3bc << 1)) << 2)) << 2);
                        *(uint32_u *)v58 = *(uint32_u *)v58 + 1;
                    }
                    *(uint32_u *)shadow_2 = (uint32_t)*(uint16_u *)(v54 + 16) << 16;
                    if (*(float_u *)shadow_2 >= 0.0f) {
                        v59 = v3 + ((uint64_t)*(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)*(int16_u *)(v54 + ((uint64_t)*(uint32_u *)&g_1423ad3c0 << 1)) << 2)) << 2);
                        *(uint32_u *)v59 = *(uint32_u *)v59 + 1;
                        v60 = v3 + ((uint64_t)*(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)*(int16_u *)(v54 + (v40 << 1)) << 2)) << 2);
                        *(uint32_u *)v60 = *(uint32_u *)v60 + 1;
                    }
                    *(uint32_u *)shadow_2 = (uint32_t)*(uint16_u *)(v54 + 18) << 16;
                    if (*(float_u *)shadow_2 >= 0.0f) {
                        v61 = v3 + ((uint64_t)*(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)*(int16_u *)(v54 + (v39 << 1)) << 2)) << 2);
                        *(uint32_u *)v61 = *(uint32_u *)v61 + 1;
                        v62 = v3 + ((uint64_t)*(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)*(int16_u *)(v54 + (v38 << 1)) << 2)) << 2);
                        *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
                    }
                    *(uint32_u *)shadow_2 = (uint32_t)*(uint16_u *)(v54 + 20) << 16;
                    if (*(float_u *)shadow_2 >= 0.0f) {
                        v63 = v3 + ((uint64_t)*(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)*(int16_u *)(v54 + (v37 << 1)) << 2)) << 2);
                        *(uint32_u *)v63 = *(uint32_u *)v63 + 1;
                        v64 = v3 + ((uint64_t)*(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)*(int16_u *)(v54 + (v36 << 1)) << 2)) << 2);
                        *(uint32_u *)v64 = *(uint32_u *)v64 + 1;
                    }
                    *(uint32_u *)shadow_2 = (uint32_t)*(uint16_u *)(v54 + 22) << 16;
                    if (*(float_u *)shadow_2 >= 0.0f) {
                        v65 = v3 + ((uint64_t)*(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)*(int16_u *)(v54 + (v35 << 1)) << 2)) << 2);
                        *(uint32_u *)v65 = *(uint32_u *)v65 + 1;
                        v66 = v3 + ((uint64_t)*(uint32_u *)(v43->f0x8_64 + ((uint64_t)(uint32_t)*(int16_u *)(v54 + (v34 << 1)) << 2)) << 2);
                        *(uint32_u *)v66 = *(uint32_u *)v66 + 1;
                    }
                }
            continue_b55:
                v67 = v46 + 1;
                v44 = v43->f0x20_64;
                v46 = v67;
            } while (v46 < (uint32_t)((v43->f0x28_64 - v44) >> 5));
            v45 = *(uint64_u *)local_c8;
        continue_b57:
            v41 = local_d0 + 8;
            local_d0 = v41;
            v42 = v45 - 1;
            *(uint64_u *)local_c8 = v42;
        } while (v45 != 1);
        v1 = local_c0;
        v16 = (struct s_1419489d0_32 *)local_a0;
        a2 = (struct s_1419489d0_1 *)shadow_1;
    }
    if ((uint32_t)v1 == 0) {
        v68 = 0;
    } else {
        v69 = 0;
        v70 = 0;
        v71 = (uint32_t)v1;
        do {
            v72 = v69 + *(uint32_u *)(v3 + v70);
            *(uint32_u *)(v70 + v16->f0x0_64) = v72;
            v69 = v72;
            v70 = v70 + 4;
            v71 = v71 - 1;
        } while (v71 != 0);
        v68 = v72;
    }
    *(uint32_u *)(v16->f0x0_64 + ((uint64_t)(uint32_t)v1 << 2)) = v68;
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)local_e0 = 0;
    v73 = (struct s_1419489d0_35 *)shadow_0;
    sub_14194bff0((void *)v73 + 120, v68, local_e8);
    *(uint128_u *)local_80 = 0;
    local_70 = 0;
    v74 = shadow_3;
    if (v74 != 0) {
        v75 = *(ptr_u *)local_80;
        local_d0 = (uint64_t)v75;
        v76 = v74;
        v77 = v73;
    } else {
        *(uint64_u *)local_e8 = 0;
        *(uint64_u *)local_e0 = 0;
        local_d8 = 0;
        v78 = (int64_t)(v73->f0x80_64 - v73->f0x78_64) / 12;
        if (v78 != 0) {
            sub_14194bde0(local_80, 0, v78, local_e8);
            v75 = *(ptr_u *)local_80;
            local_d0 = (uint64_t)v75;
            v79 = *(uint64_u *)&local_80[8];
            if ((uint64_t)v75 != v79) {
                if (local_70 <= v79) {
                    v77 = v73;
                    goto L_b71;
                }
                v80 = *(ptr_u *)&g_1425578d0;
                v75 = (void *)VCALL(v80, 4)(v80, v75, (uint64_t)(uint32_t)((int64_t)(v79 - (uint64_t)v75) / 20) * 20) /* likely */;
                local_d0 = (uint64_t)v75;
                v77 = (struct s_1419489d0_35 *)shadow_0;
                goto L_b71;
            }
            if (v75 != NULL) {
                v81 = *(ptr_u *)&g_1425578d0;
                VCALL(v81, 5)(v81, v75) /* likely */;
            }
        }
        local_d0 = 0;
        v77 = v73;
        v75 = NULL;
    L_b71:
        v76 = shadow_3;
    }
    *(uint32_u *)local_c8 = 0;
    if ((uint32_t)((a2->f0xa0_64 - a2->f0x98_64) >> 3) == 0) {
        v82 = __clobbered_r8;
    } else {
        v83 = *(uint32_u *)local_c8;
        v82 = __clobbered_r8;
        for (;;) {
            v84 = *(ptr_u *)(a2->f0x98_64 + ((uint64_t)v83 << 3));
            v85 = v84->f0x20_64;
            if ((uint32_t)((v84->f0x28_64 - v85) >> 5) != 0) {
                v86 = (void *)local_68;
                v87 = 0;
                for (;;) {
                    v88 = ((uint64_t)v87 << 5) + v85;
                    if (v76 == 0) {
                        v89 = *(uint16_u *)v88;
                        if (v89 == -1) {
                            v90 = 0xffffffff;
                        } else {
                            v90 = *(uint32_u *)(v84->f0x8_64 + ((uint64_t)(uint32_t)v89 << 2));
                        }
                        v91 = *(uint16_u *)(v88 + 2);
                        if (v91 == -1) {
                            v92 = 0xffffffff;
                        } else {
                            v92 = *(uint32_u *)(v84->f0x8_64 + ((uint64_t)(uint32_t)v91 << 2));
                        }
                        v93 = *(uint16_u *)(v88 + 4);
                        if (v93 == -1) {
                            v94 = 0xffffffff;
                        } else {
                            v94 = *(uint32_u *)(v84->f0x8_64 + ((uint64_t)(uint32_t)v93 << 2));
                        }
                        v95 = *(uint16_u *)(v88 + 6);
                        if (v95 == -1) {
                            v96 = 0xffffffff;
                        } else {
                            v96 = *(uint32_u *)(v84->f0x8_64 + ((uint64_t)(uint32_t)v95 << 2));
                        }
                        if ((int32_t)v90 >= 0) {
                            if ((int32_t)v92 >= 0) {
                                if (v94 < 0 || v96 <= -1) {
                                    *(uint8_t *)(v90 + *(uint64_u *)v86) = 1;
                                    *(uint8_t *)(v92 + *(uint64_u *)v86) = 1;
                                }
                                *(uint32_u *)local_e8 = v92;
                                v97 = (void *)(v88 + 12);
                                v98 = *(uint32_u *)v97;
                                *(uint32_u *)&local_e8[4] = v98;
                                *(uint32_u *)local_e0 = v98;
                                v99 = v77->f0x60_64 + ((uint64_t)v90 << 2);
                                *(uint32_u *)v99 = *(uint32_u *)v99 - 1;
                                v100 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v99 * 12;
                                *(uint64_u *)v100 = *(uint64_u *)local_e8;
                                *(uint32_u *)(v100 + 8) = *(uint32_u *)local_e0;
                                v101 = local_d0 + (uint64_t)*(uint32_u *)v99 * 20;
                                *(uint32_u *)v101 = v94;
                                *(uint32_u *)(v101 + 4) = v92;
                                *(uint32_u *)(v101 + 8) = v96;
                                *(uint32_u *)(v101 + 12) = v98;
                                *(uint32_u *)(v101 + 16) = v98;
                                *(uint32_u *)local_e8 = v90;
                                v102 = *(uint32_u *)v97;
                                *(uint32_u *)&local_e8[4] = v102;
                                *(uint32_u *)local_e0 = v102;
                                v82 = v92;
                                v103 = *(uint64_u *)(shadow_0 + 96) + (v82 << 2);
                                *(uint32_u *)v103 = *(uint32_u *)v103 - 1;
                                v104 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v103 * 12;
                                *(uint64_u *)v104 = *(uint64_u *)local_e8;
                                *(uint32_u *)(v104 + 8) = *(uint32_u *)local_e0;
                                v75 = (void *)local_d0;
                                v105 = v75 + (uint64_t)*(uint32_u *)v103 * 20;
                                *(uint32_u *)v105 = v94;
                                *(uint32_u *)(v105 + 4) = v90;
                                *(uint32_u *)(v105 + 8) = v96;
                                *(uint32_u *)(v105 + 12) = v102;
                                *(uint32_u *)(v105 + 16) = v102;
                                v16 = (struct s_1419489d0_32 *)local_a0;
                                goto L_b111;
                            }
                        }
                        v16 = (struct s_1419489d0_32 *)local_a0;
                        v75 = (void *)local_d0;
                        goto L_b112;
                    }
                    *(uint32_u *)shadow_2 = (uint32_t)*(uint16_u *)(v88 + 12) << 16;
                    v106 = *(float_u *)shadow_2;
                    if (v106 >= 0.0f) {
                        v107 = (void *)v84->f0x8_64;
                        v108 = *(uint32_u *)(v107 + ((uint64_t)(uint32_t)*(int16_u *)(v88 + ((uint64_t)*(uint32_u *)&g_1423ad3b0 << 1)) << 2));
                        v109 = *(uint32_u *)(v107 + ((uint64_t)(uint32_t)*(int16_u *)(v88 + ((uint64_t)*(uint32_u *)&g_1423ad3b4 << 1)) << 2));
                        *(float_u *)&local_e8[4] = v106;
                        *(float_u *)local_e0 = v106;
                        *(uint32_u *)local_e8 = v109;
                        v110 = v16->f0x0_64 + ((uint64_t)v108 << 2);
                        *(uint32_u *)v110 = *(uint32_u *)v110 - 1;
                        v111 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v110 * 12;
                        *(uint64_u *)v111 = *(uint64_u *)local_e8;
                        *(uint32_u *)(v111 + 8) = *(uint32_u *)local_e0;
                        *(float_u *)&local_e8[4] = v106;
                        *(float_u *)local_e0 = v106;
                        *(uint32_u *)local_e8 = v108;
                        v112 = v16->f0x0_64 + ((uint64_t)v109 << 2);
                        *(uint32_u *)v112 = *(uint32_u *)v112 - 1;
                        v113 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v112 * 12;
                        *(uint64_u *)v113 = *(uint64_u *)local_e8;
                        *(uint32_u *)(v113 + 8) = *(uint32_u *)local_e0;
                        v82 = v108;
                    }
                    *(uint32_u *)shadow_2 = (uint32_t)*(uint16_u *)(v88 + 14) << 16;
                    v114 = *(float_u *)shadow_2;
                    if (v114 >= 0.0f) {
                        v115 = (void *)v84->f0x8_64;
                        v116 = *(uint32_u *)(v115 + ((uint64_t)(uint32_t)*(int16_u *)(v88 + ((uint64_t)*(uint32_u *)&g_1423ad3b8 << 1)) << 2));
                        v117 = *(uint32_u *)(v115 + ((uint64_t)(uint32_t)*(int16_u *)(v88 + ((uint64_t)*(uint32_u *)&g_1423ad3bc << 1)) << 2));
                        *(float_u *)&local_e8[4] = v114;
                        *(float_u *)local_e0 = v114;
                        *(uint32_u *)local_e8 = v117;
                        v118 = v16->f0x0_64 + ((uint64_t)v116 << 2);
                        *(uint32_u *)v118 = *(uint32_u *)v118 - 1;
                        v119 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v118 * 12;
                        *(uint64_u *)v119 = *(uint64_u *)local_e8;
                        *(uint32_u *)(v119 + 8) = *(uint32_u *)local_e0;
                        *(float_u *)&local_e8[4] = v114;
                        *(float_u *)local_e0 = v114;
                        *(uint32_u *)local_e8 = v116;
                        v120 = v16->f0x0_64 + ((uint64_t)v117 << 2);
                        *(uint32_u *)v120 = *(uint32_u *)v120 - 1;
                        v121 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v120 * 12;
                        *(uint64_u *)v121 = *(uint64_u *)local_e8;
                        *(uint32_u *)(v121 + 8) = *(uint32_u *)local_e0;
                        v82 = v116;
                    }
                    *(uint32_u *)shadow_2 = (uint32_t)*(uint16_u *)(v88 + 16) << 16;
                    v122 = *(float_u *)shadow_2;
                    if (v122 >= 0.0f) {
                        v123 = (void *)v84->f0x8_64;
                        v124 = *(uint32_u *)(v123 + ((uint64_t)(uint32_t)*(int16_u *)(v88 + ((uint64_t)*(uint32_u *)&g_1423ad3c0 << 1)) << 2));
                        v125 = *(uint32_u *)(v123 + ((uint64_t)(uint32_t)*(int16_u *)(v88 + ((uint64_t)*(uint32_u *)&g_1423ad3c4 << 1)) << 2));
                        *(float_u *)&local_e8[4] = v122;
                        *(float_u *)local_e0 = v122;
                        *(uint32_u *)local_e8 = v125;
                        v126 = v16->f0x0_64 + ((uint64_t)v124 << 2);
                        *(uint32_u *)v126 = *(uint32_u *)v126 - 1;
                        v127 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v126 * 12;
                        *(uint64_u *)v127 = *(uint64_u *)local_e8;
                        *(uint32_u *)(v127 + 8) = *(uint32_u *)local_e0;
                        *(float_u *)&local_e8[4] = v122;
                        *(float_u *)local_e0 = v122;
                        *(uint32_u *)local_e8 = v124;
                        v128 = v16->f0x0_64 + ((uint64_t)v125 << 2);
                        *(uint32_u *)v128 = *(uint32_u *)v128 - 1;
                        v129 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v128 * 12;
                        *(uint64_u *)v129 = *(uint64_u *)local_e8;
                        *(uint32_u *)(v129 + 8) = *(uint32_u *)local_e0;
                        v82 = v124;
                    }
                    *(uint32_u *)shadow_2 = (uint32_t)*(uint16_u *)(v88 + 18) << 16;
                    v130 = *(float_u *)shadow_2;
                    if (v130 >= 0.0f) {
                        v131 = (void *)v84->f0x8_64;
                        v132 = *(uint32_u *)(v131 + ((uint64_t)(uint32_t)*(int16_u *)(v88 + ((uint64_t)*(uint32_u *)&g_1423ad3c8 << 1)) << 2));
                        v133 = *(uint32_u *)(v131 + ((uint64_t)(uint32_t)*(int16_u *)(v88 + ((uint64_t)*(uint32_u *)&g_1423ad3cc << 1)) << 2));
                        *(float_u *)&local_e8[4] = v130;
                        *(float_u *)local_e0 = v130;
                        *(uint32_u *)local_e8 = v133;
                        v134 = v16->f0x0_64 + ((uint64_t)v132 << 2);
                        *(uint32_u *)v134 = *(uint32_u *)v134 - 1;
                        v135 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v134 * 12;
                        *(uint64_u *)v135 = *(uint64_u *)local_e8;
                        *(uint32_u *)(v135 + 8) = *(uint32_u *)local_e0;
                        *(float_u *)&local_e8[4] = v130;
                        *(float_u *)local_e0 = v130;
                        *(uint32_u *)local_e8 = v132;
                        v136 = v16->f0x0_64 + ((uint64_t)v133 << 2);
                        *(uint32_u *)v136 = *(uint32_u *)v136 - 1;
                        v137 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v136 * 12;
                        *(uint64_u *)v137 = *(uint64_u *)local_e8;
                        *(uint32_u *)(v137 + 8) = *(uint32_u *)local_e0;
                        v82 = v132;
                    }
                    *(uint32_u *)shadow_2 = (uint32_t)*(uint16_u *)(v88 + 20) << 16;
                    v138 = *(float_u *)shadow_2;
                    if (v138 >= 0.0f) {
                        v139 = (void *)v84->f0x8_64;
                        v140 = *(uint32_u *)(v139 + ((uint64_t)(uint32_t)*(int16_u *)(v88 + ((uint64_t)*(uint32_u *)&g_1423ad3d0 << 1)) << 2));
                        v141 = *(uint32_u *)(v139 + ((uint64_t)(uint32_t)*(int16_u *)(v88 + ((uint64_t)*(uint32_u *)&g_1423ad3d4 << 1)) << 2));
                        *(float_u *)&local_e8[4] = v138;
                        *(float_u *)local_e0 = v138;
                        *(uint32_u *)local_e8 = v141;
                        v142 = v16->f0x0_64 + ((uint64_t)v140 << 2);
                        *(uint32_u *)v142 = *(uint32_u *)v142 - 1;
                        v143 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v142 * 12;
                        *(uint64_u *)v143 = *(uint64_u *)local_e8;
                        *(uint32_u *)(v143 + 8) = *(uint32_u *)local_e0;
                        *(float_u *)&local_e8[4] = v138;
                        *(float_u *)local_e0 = v138;
                        *(uint32_u *)local_e8 = v140;
                        v144 = v16->f0x0_64 + ((uint64_t)v141 << 2);
                        *(uint32_u *)v144 = *(uint32_u *)v144 - 1;
                        v145 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v144 * 12;
                        *(uint64_u *)v145 = *(uint64_u *)local_e8;
                        *(uint32_u *)(v145 + 8) = *(uint32_u *)local_e0;
                        v82 = v140;
                    }
                    *(uint32_u *)shadow_2 = (uint32_t)*(uint16_u *)(v88 + 22) << 16;
                    v146 = *(float_u *)shadow_2;
                    if (v146 >= 0.0f) {
                        v147 = (void *)v84->f0x8_64;
                        v148 = *(uint32_u *)(v147 + ((uint64_t)(uint32_t)*(int16_u *)(v88 + ((uint64_t)*(uint32_u *)&g_1423ad3d8 << 1)) << 2));
                        v149 = *(uint32_u *)(v147 + ((uint64_t)(uint32_t)*(int16_u *)(v88 + ((uint64_t)*(uint32_u *)&g_1423ad3dc << 1)) << 2));
                        *(float_u *)&local_e8[4] = v146;
                        *(float_u *)local_e0 = v146;
                        *(uint32_u *)local_e8 = v149;
                        v150 = v16->f0x0_64 + ((uint64_t)v148 << 2);
                        *(uint32_u *)v150 = *(uint32_u *)v150 - 1;
                        v151 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v150 * 12;
                        *(uint64_u *)v151 = *(uint64_u *)local_e8;
                        *(uint32_u *)(v151 + 8) = *(uint32_u *)local_e0;
                        *(float_u *)&local_e8[4] = v146;
                        *(float_u *)local_e0 = v146;
                        *(uint32_u *)local_e8 = v148;
                        v152 = v16->f0x0_64 + ((uint64_t)v149 << 2);
                        *(uint32_u *)v152 = *(uint32_u *)v152 - 1;
                        v153 = v73->f0x78_64 + (uint64_t)*(uint32_u *)v152 * 12;
                        *(uint64_u *)v153 = *(uint64_u *)local_e8;
                        *(uint32_u *)(v153 + 8) = *(uint32_u *)local_e0;
                        v82 = v148;
                    }
                    v75 = (void *)local_d0;
                L_b111:
                    v76 = shadow_3;
                L_b112:
                    v154 = v87 + 1;
                    v85 = v84->f0x20_64;
                    if (v154 >= (uint32_t)((v84->f0x28_64 - v85) >> 5)) break;
                    v87 = v154;
                    v77 = (struct s_1419489d0_35 *)shadow_0;
                }
                v83 = *(uint32_u *)local_c8;
                a2 = (struct s_1419489d0_1 *)shadow_1;
            }
            v155 = v83 + 1;
            *(uint32_u *)local_c8 = v155;
            if (v155 >= (uint32_t)((a2->f0xa0_64 - a2->f0x98_64) >> 3)) break;
            v83 = v155;
            v77 = (struct s_1419489d0_35 *)shadow_0;
        }
        v1 = local_c0;
        v3 = *(ptr_u *)local_b8;
    }
    if (v76 == 0) {
        if ((uint32_t)v1 != 0) {
            v156 = (struct s_1419489d0_38 *)shadow_0;
            v157 = 0;
            v158 = 0;
            do {
                v159 = (void *)v156->f0x60_64;
                v160 = *(uint32_u *)(v159 + v157);
                v161 = v158 + 1;
                v162 = *(uint32_u *)(v159 + ((uint64_t)v161 << 2));
                v163 = v162 - v160;
                v164 = v162 == v160;
                if (v164) goto continue_b144;
                v82 = (uint64_t)v75 + (uint64_t)v160 * 20;
                v165 = (void *)(v73->f0x78_64 + (uint64_t)v160 * 12);
                if (v164) {
                    v166 = 0;
                } else {
                    v167 = (void *)v82;
                    v168 = 0;
                    while (*(int32_u *)v167 >= 0 && *(int32_u *)(v167 + 8) >= 0) {
                        v169 = v168 + 1;
                        if (v169 >= v163) {
                            v166 = 0;
                            goto L_b127;
                        }
                        v167 = v167 + 20;
                        v168 = v169;
                    }
                    v166 = v168;
                }
            L_b127:
                v170 = (void *)(v82 + (int64_t)v166 * 20);
                v171 = v170 + 4;
                *(uint32_u *)v165 = *(uint32_u *)v171;
                *(uint32_u *)(v165 + 4) = *(uint32_u *)(v170 + 12);
                *(uint32_u *)(v165 + 8) = *(uint32_u *)(v170 + 16);
                *(uint32_u *)v171 = 0xffffffff;
                if (v163 < 2) goto continue_b144;
                v172 = v165 + 20;
                v173 = v163 - 1;
                do {
                    v174 = *(uint32_u *)v165;
                    if (v164) {
                        v175 = 0xffffffff;
                    } else {
                        v176 = (void *)(v82 + 8);
                        v177 = 0;
                        for (;;) {
                            if (*(int32_u *)(v176 - 4) >= 0 && (*(uint32_u *)(v176 - 8) == v174 || *(uint32_u *)v176 == v174)) {
                                v175 = v177;
                                if (v177 > -1) goto continue_b143;
                                break;
                            }
                            v178 = v177 + 1;
                            if (v178 >= v163) {
                                v175 = 0xffffffff;
                                break;
                            }
                            v176 = v176 + 20;
                            v177 = v178;
                        }
                    }
                    if (v164) goto continue_b143;
                    v179 = (void *)(v82 + 4);
                    v180 = 0;
                    while (*(int32_u *)v179 <= -1) {
                        v181 = v180 + 1;
                        if (v181 >= v163) goto continue_b143;
                        v179 = v179 + 20;
                        v180 = v181;
                    }
                    v175 = v180;
                continue_b143:
                    v182 = (void *)(v82 + (int64_t)v175 * 20);
                    v183 = v182 + 4;
                    *(uint32_u *)(v172 - 8) = *(uint32_u *)v183;
                    *(uint32_u *)(v172 - 4) = *(uint32_u *)(v182 + 12);
                    *(uint32_u *)v172 = *(uint32_u *)(v182 + 16);
                    *(uint32_u *)v183 = 0xffffffff;
                    v165 = v165 + 12;
                    v172 = v172 + 12;
                    v173 = v173 - 1;
                } while (v173 != 0);
            continue_b144:
                v75 = (void *)local_d0;
                v157 = v157 + 4;
                v158 = v161;
            } while (v158 < (uint32_t)v1);
            v3 = *(ptr_u *)local_b8;
        }
    }
    v184 = (struct s_1419489d0_39 *)shadow_0;
    v184->f0xc8_64 = v184->f0xc0_64;
    v184->f0xf0_16 = 1;
    v184->f0xf2_8 = 1;
    v185 = local_d0;
    if (v185 != 0) {
        v186 = *(ptr_u *)&g_1425578d0;
        VCALL(v186, 5)(v186, v185, v82, v75) /* likely */;
    }
    v187 = *(uint64_u *)local_98;
    if (v187 != 0) {
        v188 = *(ptr_u *)&g_1425578d0;
        VCALL(v188, 5)(v188, v187) /* likely */;
    }
    if (v3 != NULL) {
        v189 = *(ptr_u *)&g_1425578d0;
        VCALL(v189, 5)(v189, v3) /* likely */;
    }
    return;
}
