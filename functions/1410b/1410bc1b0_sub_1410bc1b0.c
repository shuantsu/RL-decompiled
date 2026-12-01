/* sub_1410bc1b0 @ 0x1410bc1b0
 * 2042 bytes, 76 blocks, 610 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bc288 __chkstk
 *   0x1410bc664 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x1410bc892 __chkstk
 *   0x1410bc994 sub_1410bb280
 * structure: 43 ifs, 0 switches, 15 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423963b0 g_1423963b0 read|addr|indexed 4
 *   0x1423963e8 g_1423963e8 read 4
 *   0x142396430 g_142396430 read 4
 * interface:
 *   signature: i32@rax sub_1410bc1b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bc1b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bc1b0_0) == 16, "");

struct s_1410bc1b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410bc1b0_32 * */
    uint8_t _pad_0x18[2];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bc1b0_1) == 29, "");

struct s_1410bc1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bc1b0_32) == 81, "");

// 0x1410bc1b0 sub_1410bc1b0 (2042 bytes)
// likely: the result (heuristic)
int32_t sub_1410bc1b0(struct s_1410bc1b0_0 *a1, struct s_1410bc1b0_1 *a2, void *a3, uint32_t a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    int8_t v1, v5, v33, v48, v60, v65, v69, v90, v113;
    void *v2, *v6, *v32, *v34, *v49, *v59, *v64, *v70, *v89, *v112, *v141;
    int32_t v3, v25, v35, v36, v37, v38, v57, v61, v63, v66, v72, v83, v91, v93, v103, v104, v115, v128,
        v131, v132, v133, v139;
    uint32_t v4, v10, v14, v16, v20, v21, v26, v29, v30, v31, v40, v42, v52, v55, v56, v62, v67, v74,
        v76, v77, v78, v79, v80, v81, v84, v85, v87, v88, v96, v97, v98, v100, v102, v108, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v129, v130, v134, v135, v136, v137, v138, v140, v142;
    int64_t v7, v27, v50, v58, v71, v82, v106, v111;
    uint16_t v8, v23, v24, v46, v116, v117;
    uint8_t v9, v15, v17, v41, v44, v51, v53, v73, v92, v95, v99, v114;
    uint64_t v11, v12, v13, v18, v19, v22, v28, v39, v43, v45, v47, v54, v75, v86, v101, v105, v107, v109,
        v110, v143, v144;
    struct s_1410bc1b0_32 *v68, *v94;
    bool v127;
    uint8_t local_c8[64];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint16_t local_78;
    uint16_t local_76;
    uint32_t local_74;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    *(uint128_u *)a2 = 0;
    local_76 = 0;
    *(uint128_u *)&a2->f0x10_64 = 0;
    v1 = a1->f0x8_8;
    v2 = (void *)a1->f0x0_64;
    v3 = (int32_t)v1 + 4;
    v4 = (uint32_t)*(uint16_u *)v2 >> (v1 & 0x1f);
    a1->f0x8_8 = (uint8_t)v3 & 7;
    a1->f0xc_32 = a1->f0xc_32 - (v3 >> 3);
    a1->f0x0_64 = ((int64_t)v3 >> 3) + (uint64_t)v2;
    a2->f0x1a_8 = v4 & 0xf;
    v5 = a1->f0x8_8;
    v6 = (void *)a1->f0x0_64;
    v7 = (int64_t)v5 + 14;
    v8 = (uint32_t)(*(int64_u *)v6 >> (v5 & 0x3f)) & *(uint32_u *)&g_1423963e8;
    v9 = (uint8_t)v7 & 7;
    a1->f0xc_32 = a1->f0xc_32 - ((int32_t)v7 >> 3);
    v10 = a1->f0xc_32;
    v11 = (v7 >> 3) + (uint64_t)v6;
    shadow_0 = v9;
    a1->f0x8_8 = v9;
    v12 = (uint64_t)v8 + 15;
    a1->f0x0_64 = v11;
    local_88 = v8;
    local_78 = v8;
    if (v12 <= v8) {
        v12 = 0xffffffffffffff0;
    }
    __chkstk();
    v13 = (uint64_t)local_c8 - (v12 & 0xfffffffffffffff0);
    v14 = shadow_0;
    v15 = (uint32_t)*(uint8_t *)v11 >> ((uint8_t)v14 & 0x1f);
    v16 = v14 + 1;
    v17 = (uint8_t)v16 & 7;
    v18 = v13 + 64;
    v19 = ((uint64_t)v16 >> 3) + v11;
    a1->f0x8_8 = v17;
    a1->f0x0_64 = v19;
    v20 = v10 - (v16 >> 3);
    shadow_1 = v18;
    a1->f0xc_32 = v20;
    v21 = lshr32((uint32_t)*(uint16_u *)v19, v17);
    if (v15 & 1) {
        v22 = (uint64_t)v17 + 5;
        local_76 = v8;
        a1->f0x8_8 = (uint8_t)v22 & 7;
        a1->f0xc_32 = v20 - ((uint32_t)v22 >> 3);
        a1->f0x0_64 = (v22 >> 3) + v19;
        if (v8 == 0) {
            v23 = v8;
            v24 = v8;
        } else {
            v25 = 0;
            v26 = (v21 & 0x1f) + 1;
            v27 = 0;
            do {
                if (v8 == (uint32_t)v25) {
                    v28 = 0;
                    v29 = 0;
                } else {
                    v29 = 0;
                    v28 = 0;
                    v30 = v8 - (uint32_t)v25;
                    do {
                        v29 = v29 + 1;
                        v28 = v28 + 1;
                        v31 = v30 >> 1;
                        v30 = v31;
                    } while (v30 != 0);
                }
                v32 = (void *)a1->f0x0_64;
                v33 = a1->f0x8_8;
                v34 = (void *)shadow_1;
                v35 = v33 + v29;
                v36 = *(uint32_u *)(g_1423963b0 + (v28 << 2)) & (uint32_t)(*(int64_u *)v32 >> (v33 & 0x3f));
                a1->f0x8_8 = (uint8_t)v35 & 7;
                a1->f0xc_32 = a1->f0xc_32 - (v35 >> 3);
                a1->f0x0_64 = ((int64_t)v35 >> 3) + (uint64_t)v32;
                if (v36 < 1) goto continue_b26;
                v37 = 0;
                do {
                    if (v25 >= v8) break;
                    *(uint8_t *)(v34 + v27) = v26;
                    v38 = v37 + 1;
                    v27 = v27 + 1;
                    v25 = v25 + 1;
                    v37 = v38;
                } while (v37 < v36);
            continue_b26:
                a2->f0x1c_8 = v26;
                v26 = v26 + 1;
            } while (v27 < v8);
            v23 = v8;
            v24 = local_76;
        }
    } else {
        v39 = (uint64_t)v17 + 3;
        v40 = v21 & 7;
        v41 = (uint8_t)v39 & 7;
        v42 = v20 - ((uint32_t)v39 >> 3);
        a1->f0xc_32 = v42;
        v43 = (v39 >> 3) + v19;
        a1->f0x8_8 = v41;
        a1->f0x0_64 = v43;
        v44 = lshr32((uint32_t)*(uint8_t *)v43, v41);
        v45 = (uint64_t)v41 + 1;
        a1->f0x8_8 = (uint8_t)v45 & 7;
        a1->f0xc_32 = v42 - ((uint32_t)v45 >> 3);
        a1->f0x0_64 = (v45 >> 3) + v43;
        if (v44 & 1) {
            if (v8 == 0) {
                v23 = v8;
                v24 = local_76;
            } else {
                v46 = local_76;
                v47 = v8;
                do {
                    v48 = a1->f0x8_8;
                    v49 = (void *)a1->f0x0_64;
                    v50 = (int64_t)v48 + 1;
                    v51 = (uint8_t)v50 & 7;
                    v52 = a1->f0xc_32 - ((int32_t)v50 >> 3);
                    v53 = (uint32_t)*(uint8_t *)v49 >> (v48 & 0x1f);
                    v54 = (v50 >> 3) + (uint64_t)v49;
                    a1->f0x8_8 = v51;
                    a1->f0xc_32 = v52;
                    a1->f0x0_64 = v54;
                    if (v53 & 1) {
                        v46 = v46 + 1;
                        v55 = (uint32_t)ashr64(*(uint64_u *)v54, v51) & *(uint32_u *)(g_1423963b0 + ((uint64_t)v40 << 2));
                        v56 = v51 + v40;
                        a1->f0x8_8 = (v51 + (uint8_t)v40) & 7;
                        v57 = v55 + 1;
                        a1->f0xc_32 = v52 - (v56 >> 3);
                        a1->f0x0_64 = ((uint64_t)v56 >> 3) + v54;
                        *(uint8_t *)v18 = v57;
                        if (v57 > a2->f0x1c_8) {
                            a2->f0x1c_8 = v57;
                        }
                    } else {
                        *(uint8_t *)v18 = 0;
                    }
                    v18 = v18 + 1;
                    v47 = v47 - 1;
                } while (v47 != 0);
                v23 = local_88;
                local_76 = v46;
                v24 = local_76;
            }
        } else {
            local_76 = v8;
            if (v8 == 0) {
                v23 = v8;
                v24 = v8;
            } else {
                v58 = 0;
                do {
                    v59 = (void *)a1->f0x0_64;
                    v60 = a1->f0x8_8;
                    v61 = v60 + v40;
                    v62 = (uint32_t)(*(int64_u *)v59 >> (v60 & 0x3f)) & *(uint32_u *)(g_1423963b0 + ((uint64_t)v40 << 2));
                    a1->f0x8_8 = (uint8_t)v61 & 7;
                    a1->f0xc_32 = a1->f0xc_32 - (v61 >> 3);
                    v63 = v62 + 1;
                    a1->f0x0_64 = ((int64_t)v61 >> 3) + (uint64_t)v59;
                    *(uint8_t *)(v58 + v18) = v63;
                    if (v63 > a2->f0x1c_8) {
                        a2->f0x1c_8 = v63;
                    }
                    v58 = v58 + 1;
                } while (v58 < v8);
                v23 = v8;
                v24 = local_76;
            }
        }
    }
    v64 = (void *)a1->f0x0_64;
    v65 = a1->f0x8_8;
    v66 = (int32_t)v65 + 1;
    v67 = ((uint32_t)*(uint8_t *)v64 >> (v65 & 0x1f)) & 1;
    local_60 = v67;
    a1->f0x8_8 = (uint8_t)v66 & 7;
    a1->f0xc_32 = a1->f0xc_32 - (v66 >> 3);
    a1->f0x0_64 = ((int64_t)v66 >> 3) + (uint64_t)v64;
    if (v67 != 0) {
        v68 = (struct s_1410bc1b0_32 *)AK__MemoryMgr__Malign(5) /* likely */;
        a2->f0x10_64 = (uint64_t)v68;
        if (v68 == NULL) {
            return 0xffffff75;
        }
        v68->f0x48_64 = 0;
        v69 = a1->f0x8_8;
        v70 = (void *)a1->f0x0_64;
        v71 = (int64_t)v69 + 32;
        v72 = (uint32_t)(*(int64_u *)v70 >> (v69 & 0x3f)) & *(uint32_u *)&g_142396430;
        v73 = (uint8_t)v71 & 7;
        v74 = a1->f0xc_32 - ((int32_t)v71 >> 3);
        v75 = (v71 >> 3) + (uint64_t)v70;
        a1->f0x8_8 = v73;
        a1->f0xc_32 = v74;
        a1->f0x0_64 = v75;
        v76 = (uint32_t)v72 & 0x1fffff;
        if (v76 == 0) {
            local_7c = 0xffffd8f1;
            v77 = v76;
        } else {
            v78 = v76;
            v79 = ((uint32_t)(v72 >> 21) & 0x3ff) - 788;
            for (;;) {
                v80 = v78 << 1;
                v81 = v79 - 1;
                if ((v78 >> 29) & 1) {
                    break;
                } else {
                    v78 = v80;
                    v79 = v81;
                }
            }
            local_7c = v81;
            v77 = v72 > -1 ? v80 : -v80;
        }
        v82 = *(uint64_u *)v75;
        local_80 = v77;
        v83 = (uint32_t)ashr64((uint64_t)v82, v73) & *(uint32_u *)&g_142396430;
        a1->f0x8_8 = (v73 + 32) & 7;
        a1->f0xc_32 = v74 - 4;
        a1->f0x0_64 = v75 + 4;
        v84 = (uint32_t)v83 & 0x1fffff;
        if (v84 == 0) {
            v85 = v84;
            v86 = 0xffffd8f1;
        } else {
            v87 = v84;
            v86 = ((uint32_t)(v83 >> 21) & 0x3ff) - 788;
            for (;;) {
                v88 = v87 << 1;
                v86 = (uint32_t)v86 - 1;
                if ((v87 >> 29) & 1) {
                    break;
                } else {
                    v87 = v88;
                }
            }
            v85 = v83 > -1 ? v88 : -v88;
        }
        *(uint32_u *)(a2->f0x10_64 + 64) = v85;
        v89 = (void *)a1->f0x0_64;
        v90 = a1->f0x8_8;
        v91 = (int32_t)v90 + 4;
        v92 = (uint8_t)(((uint32_t)*(uint16_u *)v89 >> (v90 & 0x1f)) & 0xf) + 1;
        a1->f0x8_8 = (uint8_t)v91 & 7;
        a1->f0xc_32 = a1->f0xc_32 - (v91 >> 3);
        a1->f0x0_64 = ((int64_t)v91 >> 3) + (uint64_t)v89;
        *(uint8_t *)(a2->f0x10_64 + 80) = v92;
        v93 = (int32_t)(int8_t)a1->f0x8_8 + 1;
        a1->f0x8_8 = (uint8_t)v93 & 7;
        a1->f0xc_32 = a1->f0xc_32 - (v93 >> 3);
        a1->f0x0_64 = a1->f0x0_64 + ((int64_t)v93 >> 3);
        v94 = (struct s_1410bc1b0_32 *)a2->f0x10_64;
        v94->f0x40_32 = (int32_t)v94->f0x40_32 >> (v94->f0x50_8 & 0x1f);
        v95 = *(uint8_t *)(a2->f0x10_64 + 80);
        local_74 = v95 + v86;
        if (v23 == 0) {
            v96 = 0;
        } else {
            v96 = 0;
            v97 = v23;
            do {
                v96 = v96 + 1;
                v98 = v97 >> 1;
                v97 = v98;
            } while (v97 != 0);
        }
        v99 = a2->f0x1a_8;
        v100 = v23;
        v101 = v100 >> ((uint8_t)((int32_t)((uint32_t)((uint64_t)v99 - 1) * (v96 - 1)) / v99) & 0x1f);
        for (;;) {
            v102 = v101 + 1;
            if (v99 == 0) {
                v103 = 1;
                v104 = 1;
            } else {
                v103 = 1;
                v104 = 1;
                v105 = v99;
                do {
                    v103 = v103 * (uint32_t)v101;
                    v104 = v104 * v102;
                    v105 = v105 - 1;
                } while (v105 != 0);
            }
            if (v103 <= (int32_t)v100 && v104 > (int32_t)v100) break;
            v101 = v103 <= (int32_t)v100 ? v102 : (uint32_t)v101 - 1;
        }
        v106 = (int32_t)v101;
        v107 = v106 << 1;
        v108 = (v99 * (uint32_t)v95 + 8) >> 3;
        v109 = v107 + 15;
        if (v109 <= v107) {
            v109 = 0xffffffffffffff0;
        }
        __chkstk();
        v13 = v13 - (v109 & 0xfffffffffffffff0);
        v110 = v13 + 64;
        local_68 = v110;
        if ((int32_t)v101 >= 1) {
            v111 = 0;
            do {
                v112 = (void *)a1->f0x0_64;
                v113 = a1->f0x8_8;
                v114 = *(uint8_t *)(a2->f0x10_64 + 80);
                v115 = v113 + (uint32_t)v114;
                v116 = (uint32_t)(*(int64_u *)v112 >> (v113 & 0x3f)) & *(uint32_u *)(g_1423963b0 + ((uint64_t)v114 << 2));
                a1->f0x8_8 = (uint8_t)v115 & 7;
                a1->f0xc_32 = a1->f0xc_32 - (v115 >> 3);
                a1->f0x0_64 = ((int64_t)v115 >> 3) + (uint64_t)v112;
                *(uint16_u *)(v110 + (v111 << 1)) = v116;
                v111 = v111 + 1;
            } while (v111 < v106);
        }
        v117 = local_76;
        local_5c = 1;
        if (v117 < 2) {
            v118 = 4;
        } else {
            v119 = v108 == 3 ? 4 : v108;
            v120 = ((uint32_t)v117 - 2) * 3;
            v121 = 0;
            v122 = v120;
            while (v122 != 0) {
                v121 = v121 + 1;
                v123 = v122 >> 1;
                v122 = v123;
            }
            if ((int32_t)(v121 + 1) > (int32_t)(v119 << 2)) {
                v118 = v119;
            } else {
                v124 = v119 >> 1;
                v118 = v124 != 0 ? v124 : 1;
            }
        }
        local_58 = v118;
        v125 = v108 > v118;
    } else {
        v126 = v23;
        v127 = v23 == 0;
        if (v127) {
            v128 = 0;
        } else {
            v128 = 0;
            v129 = v126;
            do {
                v128 = v128 + 1;
                v130 = v129 >> 1;
                v129 = v130;
            } while (v129 != 0);
        }
        if (v24 < 2) {
            v131 = 4;
        } else {
            v132 = v128 / 8;
            v133 = v132 == 2 ? 4 : v132 + 1;
            v134 = (uint32_t)((uint64_t)v24 - 2) * 3;
            v135 = 0;
            v136 = v134;
            while (v136 != 0) {
                v135 = v135 + 1;
                v137 = v136 >> 1;
                v136 = v137;
            }
            if ((int32_t)(v135 + 1) > v133 << 2) {
                v131 = v133;
            } else {
                v138 = (v133 - (v133 >> 31)) >> 1;
                v131 = v138 != 0 ? v138 : 1;
            }
        }
        local_58 = v131;
        if (v127) {
            v139 = 0;
        } else {
            v139 = 0;
            do {
                v139 = v139 + 1;
                v140 = v126 >> 1;
                v126 = v140;
            } while (v126 != 0);
        }
        local_5c = 0;
        v125 = v139 / 8 + 1 > v131;
        v101 = 0;
    }
    v141 = (void *)shadow_1;
    a2->f0x1b_8 = v125 + 1;
    v142 = shadow_3;
    *(uint32_u *)(v13 + 48) = v142;
    v143 = shadow_2;
    *(uint64_u *)(v13 + 40) = v143;
    *(ptr_u *)(v13 + 32) = &local_80;
    v144 = sub_1410bb280(a2, v141, (uint32_t)v101, a1, &local_80, v143, v142);
    return v144;
}
