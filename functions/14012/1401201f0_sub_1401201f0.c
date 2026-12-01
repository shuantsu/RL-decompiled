/* sub_1401201f0 @ 0x1401201f0
 * 3166 bytes, 105 blocks, 658 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140120e50, unwind sub_140120f40, unwind sub_140121030, unwind sub_140121120, unwind sub_140121220, unwind sub_140121310, unwind sub_140121410, unwind sub_140121500 (+18)
 * calls:
 *   0x14012022c class_141fff7e0::class_141fff7e0 (4)
 *   0x14012023b sub_1400b21d0
 *   0x14012024c sub_1400b0580
 *   0x140120321 free (import)
 *   0x1401203f1 free (import)
 *   0x1401203fa class_141fff7e0::class_141fff7e0
 *   0x140120403 class_141fff7e0::class_141fff7e0
 *   0x14012040f sub_140105280
 *   0x14012041d class_141fff7e0::class_141fff7e0 (4)
 *   0x140120430 sub_1400b0580
 *   0x14012043d sub_1400a1ae0
 *   0x140120511 free (import)
 *   0x1401205f1 free (import)
 *   0x140120604 sub_1400b66d0
 *   0x14012061a sub_1401058e0
 *   0x140120627 sub_1400a1ae0
 *   0x1401206f1 free (import)
 *   0x1401207d1 free (import)
 *   0x1401207e4 sub_140105280
 *   0x1401207f2 class_141fff7e0::class_141fff7e0 (4)
 *   0x140120805 sub_1400b0580
 *   0x140120812 sub_1400a1ae0
 *   0x1401208e1 free (import)
 *   0x1401209c1 free (import)
 *   0x1401209d4 sub_1400b66d0
 *   0x1401209ea sub_1401058e0
 *   0x1401209f7 sub_1400a1ae0
 *   0x140120ac1 free (import)
 *   0x140120ba1 free (import)
 *   0x140120bc6 sub_14010f7b0
 *   0x140120c91 free (import)
 *   0x140120d61 free (import)
 *   0x140120e31 free (import)
 * structure: 65 ifs, 0 switches, 26 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_1401201f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400b21d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b66d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b03f0_1; /* likely: accessed elsewhere (types.h) */

// 0x1401201f0 sub_1401201f0 (3166 bytes)
// likely: the result (heuristic)
uint64_t sub_1401201f0(uint64_t a1, struct s_1400b66d0_0 *a2, struct s_1400b21d0_0 *a3, struct s_14009f190_1 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19, v21, v22, v23, v26, v27, v28,
        v29, v31, v32, v33, v36, v37, v38, v39, v41, v42, v43, v46, v47, v48, v49, v51, v52, v53, v56,
        v57, v58, v59, v62, v63, v64, v67, v68, v69, v70, v72, v73, v74, v77, v78, v79, v80, v82, v83,
        v84, v87, v88, v89, v90, v92, v93, v94, v97, v98, v99, v100, v102, v103, v104, v107, v108, v109,
        v110, v112, v113, v114, v117, v118, v119, v120, v122, v123, v124, v127, v128, v129, v130;
    void *v4, *v5, *v10, *v14, *v15, *v20, *v24, *v25, *v30, *v34, *v35, *v40, *v44, *v45, *v50, *v54,
        *v55, *v60, *v65, *v66, *v71, *v75, *v76, *v81, *v85, *v86, *v91, *v95, *v96, *v101, *v105, *v106,
        *v111, *v115, *v116, *v121, *v125, *v126, *v131;
    struct s_14009f190_1 *v61;
    uint64_t local_140;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_110 = a1;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_108, 4);
    sub_1400b21d0(a3, &local_d8, a3);
    sub_1400b0580(&local_d8, &local_140, &local_108);
    local_d8 = (uint64_t)&g_141fff7e0;
    v1 = local_c8;
    v2 = local_c0;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)local_b8;
    if (v3 != 0) {
        v5 = v4 + (v3 << 3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 >= 7) {
            v9 = 0;
            do {
                v10 = v5 + (v9 << 3);
                *(uint64_u *)(v10 - 8) = 0;
                *(uint64_u *)(v10 - 16) = 0;
                *(uint64_u *)(v10 - 24) = 0;
                *(uint64_u *)(v10 - 32) = 0;
                *(uint64_u *)(v10 - 40) = 0;
                *(uint64_u *)(v10 - 48) = 0;
                *(uint64_u *)(v10 - 56) = 0;
                *(uint64_u *)(v10 - 64) = 0;
                v9 = v9 - 8;
            } while (-v7 != v9);
        }
    }
    free(v4) /* likely */;
    local_108 = (uint64_t)&g_141fff7e0;
    v11 = local_f8;
    v12 = local_f0;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)local_e8;
    if (v13 != 0) {
        v15 = v14 + (v13 << 3);
        v16 = v13 & 7;
        if (v16 == 0) {
            v17 = v13;
        } else {
            v18 = 0;
            do {
                v15 = v15 - 8;
                *(uint64_u *)v15 = 0;
                v18 = v18 + 1;
            } while (v16 != v18);
            v17 = v13 - v18;
        }
        if (v13 - 1 >= 7) {
            v19 = 0;
            do {
                v20 = v15 + (v19 << 3);
                *(uint64_u *)(v20 - 8) = 0;
                *(uint64_u *)(v20 - 16) = 0;
                *(uint64_u *)(v20 - 24) = 0;
                *(uint64_u *)(v20 - 32) = 0;
                *(uint64_u *)(v20 - 40) = 0;
                *(uint64_u *)(v20 - 48) = 0;
                *(uint64_u *)(v20 - 56) = 0;
                *(uint64_u *)(v20 - 64) = 0;
                v19 = v19 - 8;
            } while (-v17 != v19);
        }
    }
    free(v14) /* likely */;
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_108);
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_d8);
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_78, (uint32_t)sub_140105280(&local_140, a4));
    sub_1400b0580(a4, &local_a8, &local_78);
    sub_1400a1ae0(&local_108, &local_a8);
    local_a8 = (uint64_t)&g_141fff7e0;
    v21 = local_98;
    v22 = local_90;
    v23 = v21 < v22 ? v21 : v22;
    v24 = (void *)local_88;
    if (v23 != 0) {
        v25 = v24 + (v23 << 3);
        v26 = v23 & 7;
        if (v26 == 0) {
            v27 = v23;
        } else {
            v28 = 0;
            do {
                v25 = v25 - 8;
                *(uint64_u *)v25 = 0;
                v28 = v28 + 1;
            } while (v26 != v28);
            v27 = v23 - v28;
        }
        if (v23 - 1 >= 7) {
            v29 = 0;
            do {
                v30 = v25 + (v29 << 3);
                *(uint64_u *)(v30 - 8) = 0;
                *(uint64_u *)(v30 - 16) = 0;
                *(uint64_u *)(v30 - 24) = 0;
                *(uint64_u *)(v30 - 32) = 0;
                *(uint64_u *)(v30 - 40) = 0;
                *(uint64_u *)(v30 - 48) = 0;
                *(uint64_u *)(v30 - 56) = 0;
                *(uint64_u *)(v30 - 64) = 0;
                v29 = v29 - 8;
            } while (-v27 != v29);
        }
    }
    free(v24) /* likely */;
    local_78 = (uint64_t)&g_141fff7e0;
    v31 = local_68;
    v32 = local_60;
    v33 = v31 < v32 ? v31 : v32;
    v34 = (void *)local_58;
    if (v33 != 0) {
        v35 = v34 + (v33 << 3);
        v36 = v33 & 7;
        if (v36 == 0) {
            v37 = v33;
        } else {
            v38 = 0;
            do {
                v35 = v35 - 8;
                *(uint64_u *)v35 = 0;
                v38 = v38 + 1;
            } while (v36 != v38);
            v37 = v33 - v38;
        }
        if (v33 - 1 >= 7) {
            v39 = 0;
            do {
                v40 = v35 + (v39 << 3);
                *(uint64_u *)(v40 - 8) = 0;
                *(uint64_u *)(v40 - 16) = 0;
                *(uint64_u *)(v40 - 24) = 0;
                *(uint64_u *)(v40 - 32) = 0;
                *(uint64_u *)(v40 - 40) = 0;
                *(uint64_u *)(v40 - 48) = 0;
                *(uint64_u *)(v40 - 56) = 0;
                *(uint64_u *)(v40 - 64) = 0;
                v39 = v39 - 8;
            } while (-v37 != v39);
        }
    }
    free(v34) /* likely */;
    sub_1400b66d0(a2, &local_78, &local_108);
    sub_1401058e0(&local_a8, &local_78, a3, a4);
    sub_1400a1ae0(&local_108, &local_a8);
    local_a8 = (uint64_t)&g_141fff7e0;
    v41 = local_98;
    v42 = local_90;
    v43 = v41 < v42 ? v41 : v42;
    v44 = (void *)local_88;
    if (v43 != 0) {
        v45 = v44 + (v43 << 3);
        v46 = v43 & 7;
        if (v46 == 0) {
            v47 = v43;
        } else {
            v48 = 0;
            do {
                v45 = v45 - 8;
                *(uint64_u *)v45 = 0;
                v48 = v48 + 1;
            } while (v46 != v48);
            v47 = v43 - v48;
        }
        if (v43 - 1 >= 7) {
            v49 = 0;
            do {
                v50 = v45 + (v49 << 3);
                *(uint64_u *)(v50 - 8) = 0;
                *(uint64_u *)(v50 - 16) = 0;
                *(uint64_u *)(v50 - 24) = 0;
                *(uint64_u *)(v50 - 32) = 0;
                *(uint64_u *)(v50 - 40) = 0;
                *(uint64_u *)(v50 - 48) = 0;
                *(uint64_u *)(v50 - 56) = 0;
                *(uint64_u *)(v50 - 64) = 0;
                v49 = v49 - 8;
            } while (-v47 != v49);
        }
    }
    free(v44) /* likely */;
    local_78 = (uint64_t)&g_141fff7e0;
    v51 = local_68;
    v52 = local_60;
    v53 = v51 < v52 ? v51 : v52;
    v54 = (void *)local_58;
    if (v53 != 0) {
        v55 = v54 + (v53 << 3);
        v56 = v53 & 7;
        if (v56 == 0) {
            v57 = v53;
        } else {
            v58 = 0;
            do {
                v55 = v55 - 8;
                *(uint64_u *)v55 = 0;
                v58 = v58 + 1;
            } while (v56 != v58);
            v57 = v53 - v58;
        }
        if (v53 - 1 >= 7) {
            v59 = 0;
            do {
                v60 = v55 + (v59 << 3);
                *(uint64_u *)(v60 - 8) = 0;
                *(uint64_u *)(v60 - 16) = 0;
                *(uint64_u *)(v60 - 24) = 0;
                *(uint64_u *)(v60 - 32) = 0;
                *(uint64_u *)(v60 - 40) = 0;
                *(uint64_u *)(v60 - 48) = 0;
                *(uint64_u *)(v60 - 56) = 0;
                *(uint64_u *)(v60 - 64) = 0;
                v59 = v59 - 8;
            } while (-v57 != v59);
        }
    }
    free(v54) /* likely */;
    v61 = (struct s_14009f190_1 *)a5;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_78, (uint32_t)sub_140105280(&local_140, v61));
    sub_1400b0580(v61, &local_a8, &local_78);
    sub_1400a1ae0(&local_d8, &local_a8);
    local_a8 = (uint64_t)&g_141fff7e0;
    v62 = local_98;
    v63 = local_90;
    v64 = v62 < v63 ? v62 : v63;
    v65 = (void *)local_88;
    if (v64 != 0) {
        v66 = v65 + (v64 << 3);
        v67 = v64 & 7;
        if (v67 == 0) {
            v68 = v64;
        } else {
            v69 = 0;
            do {
                v66 = v66 - 8;
                *(uint64_u *)v66 = 0;
                v69 = v69 + 1;
            } while (v67 != v69);
            v68 = v64 - v69;
        }
        if (v64 - 1 >= 7) {
            v70 = 0;
            do {
                v71 = v66 + (v70 << 3);
                *(uint64_u *)(v71 - 8) = 0;
                *(uint64_u *)(v71 - 16) = 0;
                *(uint64_u *)(v71 - 24) = 0;
                *(uint64_u *)(v71 - 32) = 0;
                *(uint64_u *)(v71 - 40) = 0;
                *(uint64_u *)(v71 - 48) = 0;
                *(uint64_u *)(v71 - 56) = 0;
                *(uint64_u *)(v71 - 64) = 0;
                v70 = v70 - 8;
            } while (-v68 != v70);
        }
    }
    free(v65) /* likely */;
    local_78 = (uint64_t)&g_141fff7e0;
    v72 = local_68;
    v73 = local_60;
    v74 = v72 < v73 ? v72 : v73;
    v75 = (void *)local_58;
    if (v74 != 0) {
        v76 = v75 + (v74 << 3);
        v77 = v74 & 7;
        if (v77 == 0) {
            v78 = v74;
        } else {
            v79 = 0;
            do {
                v76 = v76 - 8;
                *(uint64_u *)v76 = 0;
                v79 = v79 + 1;
            } while (v77 != v79);
            v78 = v74 - v79;
        }
        if (v74 - 1 >= 7) {
            v80 = 0;
            do {
                v81 = v76 + (v80 << 3);
                *(uint64_u *)(v81 - 8) = 0;
                *(uint64_u *)(v81 - 16) = 0;
                *(uint64_u *)(v81 - 24) = 0;
                *(uint64_u *)(v81 - 32) = 0;
                *(uint64_u *)(v81 - 40) = 0;
                *(uint64_u *)(v81 - 48) = 0;
                *(uint64_u *)(v81 - 56) = 0;
                *(uint64_u *)(v81 - 64) = 0;
                v80 = v80 - 8;
            } while (-v78 != v80);
        }
    }
    free(v75) /* likely */;
    sub_1400b66d0(a2, &local_78, &local_d8);
    sub_1401058e0(&local_a8, &local_78, a3, v61);
    sub_1400a1ae0(&local_d8, &local_a8);
    local_a8 = (uint64_t)&g_141fff7e0;
    v82 = local_98;
    v83 = local_90;
    v84 = v82 < v83 ? v82 : v83;
    v85 = (void *)local_88;
    if (v84 != 0) {
        v86 = v85 + (v84 << 3);
        v87 = v84 & 7;
        if (v87 == 0) {
            v88 = v84;
        } else {
            v89 = 0;
            do {
                v86 = v86 - 8;
                *(uint64_u *)v86 = 0;
                v89 = v89 + 1;
            } while (v87 != v89);
            v88 = v84 - v89;
        }
        if (v84 - 1 >= 7) {
            v90 = 0;
            do {
                v91 = v86 + (v90 << 3);
                *(uint64_u *)(v91 - 8) = 0;
                *(uint64_u *)(v91 - 16) = 0;
                *(uint64_u *)(v91 - 24) = 0;
                *(uint64_u *)(v91 - 32) = 0;
                *(uint64_u *)(v91 - 40) = 0;
                *(uint64_u *)(v91 - 48) = 0;
                *(uint64_u *)(v91 - 56) = 0;
                *(uint64_u *)(v91 - 64) = 0;
                v90 = v90 - 8;
            } while (-v88 != v90);
        }
    }
    free(v85) /* likely */;
    local_78 = (uint64_t)&g_141fff7e0;
    v92 = local_68;
    v93 = local_60;
    v94 = v92 < v93 ? v92 : v93;
    v95 = (void *)local_58;
    if (v94 != 0) {
        v96 = v95 + (v94 << 3);
        v97 = v94 & 7;
        if (v97 == 0) {
            v98 = v94;
        } else {
            v99 = 0;
            do {
                v96 = v96 - 8;
                *(uint64_u *)v96 = 0;
                v99 = v99 + 1;
            } while (v97 != v99);
            v98 = v94 - v99;
        }
        if (v94 - 1 >= 7) {
            v100 = 0;
            do {
                v101 = v96 + (v100 << 3);
                *(uint64_u *)(v101 - 8) = 0;
                *(uint64_u *)(v101 - 16) = 0;
                *(uint64_u *)(v101 - 24) = 0;
                *(uint64_u *)(v101 - 32) = 0;
                *(uint64_u *)(v101 - 40) = 0;
                *(uint64_u *)(v101 - 48) = 0;
                *(uint64_u *)(v101 - 56) = 0;
                *(uint64_u *)(v101 - 64) = 0;
                v100 = v100 - 8;
            } while (-v98 != v100);
        }
    }
    free(v95) /* likely */;
    sub_14010f7b0(local_110, &local_108, a4, &local_d8, v61, a6);
    local_d8 = (uint64_t)&g_141fff7e0;
    v102 = local_c8;
    v103 = local_c0;
    v104 = v102 < v103 ? v102 : v103;
    v105 = (void *)local_b8;
    if (v104 != 0) {
        v106 = v105 + (v104 << 3);
        v107 = v104 & 7;
        if (v107 == 0) {
            v108 = v104;
        } else {
            v109 = 0;
            do {
                v106 = v106 - 8;
                *(uint64_u *)v106 = 0;
                v109 = v109 + 1;
            } while (v107 != v109);
            v108 = v104 - v109;
        }
        if (v104 - 1 >= 7) {
            v110 = 0;
            do {
                v111 = v106 + (v110 << 3);
                *(uint64_u *)(v111 - 8) = 0;
                *(uint64_u *)(v111 - 16) = 0;
                *(uint64_u *)(v111 - 24) = 0;
                *(uint64_u *)(v111 - 32) = 0;
                *(uint64_u *)(v111 - 40) = 0;
                *(uint64_u *)(v111 - 48) = 0;
                *(uint64_u *)(v111 - 56) = 0;
                *(uint64_u *)(v111 - 64) = 0;
                v110 = v110 - 8;
            } while (-v108 != v110);
        }
    }
    free(v105) /* likely */;
    local_108 = (uint64_t)&g_141fff7e0;
    v112 = local_f8;
    v113 = local_f0;
    v114 = v112 < v113 ? v112 : v113;
    v115 = (void *)local_e8;
    if (v114 != 0) {
        v116 = v115 + (v114 << 3);
        v117 = v114 & 7;
        if (v117 == 0) {
            v118 = v114;
        } else {
            v119 = 0;
            do {
                v116 = v116 - 8;
                *(uint64_u *)v116 = 0;
                v119 = v119 + 1;
            } while (v117 != v119);
            v118 = v114 - v119;
        }
        if (v114 - 1 >= 7) {
            v120 = 0;
            do {
                v121 = v116 + (v120 << 3);
                *(uint64_u *)(v121 - 8) = 0;
                *(uint64_u *)(v121 - 16) = 0;
                *(uint64_u *)(v121 - 24) = 0;
                *(uint64_u *)(v121 - 32) = 0;
                *(uint64_u *)(v121 - 40) = 0;
                *(uint64_u *)(v121 - 48) = 0;
                *(uint64_u *)(v121 - 56) = 0;
                *(uint64_u *)(v121 - 64) = 0;
                v120 = v120 - 8;
            } while (-v118 != v120);
        }
    }
    free(v115) /* likely */;
    local_140 = (uint64_t)&g_141fff7e0;
    v122 = local_130;
    v123 = local_128;
    v124 = v122 < v123 ? v122 : v123;
    v125 = (void *)local_120;
    if (v124 == 0) {
        free(v125) /* likely */;
        return local_110;
    }
    v126 = v125 + (v124 << 3);
    v127 = v124 & 7;
    if (v127 == 0) {
        v128 = v124;
    } else {
        v129 = 0;
        do {
            v126 = v126 - 8;
            *(uint64_u *)v126 = 0;
            v129 = v129 + 1;
        } while (v127 != v129);
        v128 = v124 - v129;
    }
    if (v124 - 1 >= 7) {
        v130 = 0;
        do {
            v131 = v126 + (v130 << 3);
            *(uint64_u *)(v131 - 8) = 0;
            *(uint64_u *)(v131 - 16) = 0;
            *(uint64_u *)(v131 - 24) = 0;
            *(uint64_u *)(v131 - 32) = 0;
            *(uint64_u *)(v131 - 40) = 0;
            *(uint64_u *)(v131 - 48) = 0;
            *(uint64_u *)(v131 - 56) = 0;
            *(uint64_u *)(v131 - 64) = 0;
            v130 = v130 - 8;
        } while (-v128 != v130);
    }
    free(v125) /* likely */;
    return local_110;
}
