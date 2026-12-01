/* sub_140109220 @ 0x140109220
 * 2722 bytes, 88 blocks, 550 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140109cd0, unwind sub_140109d50, unwind sub_140109e50, unwind sub_140109f40, unwind sub_14010a040, unwind sub_14010a130, unwind sub_14010a220, unwind sub_14010a320 (+15)
 * calls:
 *   0x14010925a class_141fff7e0::class_141fff7e0
 *   0x140109266 class_141fff7e0::class_141fff7e0
 *   0x14010927e class_141fff7e0::class_141fff7e0 (4)
 *   0x140109295 sub_1400c4620
 *   0x1401092a8 sub_1400a1ae0
 *   0x140109381 free (import)
 *   0x140109451 free (import)
 *   0x14010945f class_141fff7e0::class_141fff7e0 (4)
 *   0x14010946b sub_1400a1530
 *   0x14010947f sub_1400b0580
 *   0x140109492 sub_1400a1ae0
 *   0x140109571 free (import)
 *   0x140109641 free (import)
 *   0x140109711 free (import)
 *   0x140109728 sub_1400a1530
 *   0x14010973b sub_1400a1ae0
 *   0x140109811 free (import)
 *   0x14010981f class_141fff7e0::class_141fff7e0 (4)
 *   0x14010983d sub_1400c4620
 *   0x140109850 sub_1400a1ae0
 *   0x140109931 free (import)
 *   0x140109a01 free (import)
 *   0x140109a28 sub_140128c90
 *   0x140109a49 sub_1400c4aa0
 *   0x140109a63 sub_1400c4aa0
 *   0x140109a6e class_141ffeec8::class_141ffeec8 (2)
 *   0x140109a95 (indirect)
 *   0x140109b71 free (import)
 *   0x140109c41 free (import)
 *   0x140109c8f sub_14008fb20
 *   0x140109ca0 class_141c3bf80::class_141c3bf80 (2)
 *   0x140109cbb _CxxThrowException (import)
 * structure: 53 ifs, 0 switches, 20 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff84c "Min"
 *   0x141fff850 "Max"
 *   0x141fff854 "RandomNumberType"
 *   0x142006750 "invalid bit length"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141ffeec8 g_141ffeec8 stored
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: i64@rax sub_140109220(i64 a0@rcx, i32 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffeec8; /* likely: a class, its layout is in types.h; fields used here: f0x10_8 */

struct class_1420003b0; /* likely: a class, its layout is in types.h */

// 0x140109220 sub_140109220 (2722 bytes)
// likely: the result (heuristic)
struct class_141ffeec8 *sub_140109220(struct class_141ffeec8 *a1, uint32_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19, v21, v22, v23, v26, v27, v28,
        v29, v32, v33, v34, v37, v38, v39, v40, v42, v43, v44, v47, v48, v49, v50, v52, v53, v54, v57,
        v58, v59, v60, v62, v63, v64, v67, v68, v69, v70, v72, v73, v74, v77, v78, v79, v80, v84, v85,
        v86, v89, v90, v91, v92, v94, v95, v96, v99, v100, v101, v102;
    void *v4, *v5, *v10, *v14, *v15, *v20, *v24, *v25, *v30, *v35, *v36, *v41, *v45, *v46, *v51, *v55,
        *v56, *v61, *v65, *v66, *v71, *v75, *v76, *v81, *v87, *v88, *v93, *v97, *v98, *v103;
    uint32_t v31;
    struct class_141ffeec8 *v82;
    struct class_1420003b0 *v83;
    uint64_t local_1e8;
    uint64_t local_1a8;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_148;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_90[16];
    uint64_t local_80;
    uint8_t local_70[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (a2 < 16) {
        *(uint64_u *)local_90 = 0;
        *(uint64_u *)&local_90[8] = 15;
        *(uint8_t *)local_a0 = 0;
        sub_14008fb20(local_a0, 18, r8, "invalid bit length") /* likely */;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_1e8, 1, local_a0);
        local_1e8 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_1e8, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    class_141fff7e0__ctor((struct class_141fff7e0 *)local_a0);
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_e8);
    if (((uint8_t)a2 & 1) != 0) {
        sub_1400a1530(local_70, (a2 - 1) >> 1);
        sub_1400a1ae0(local_a0, local_70);
        *(ptr_u *)local_70 = (void *)&g_141fff7e0;
        v1 = local_60;
        v2 = local_58;
        v3 = v1 < v2 ? v1 : v2;
        v4 = (void *)local_50;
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
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_118, 181);
        sub_1400c4620(&local_118, local_70, ((a2 + 1) >> 1) - 8);
        sub_1400a1ae0(&local_e8, local_70);
        *(ptr_u *)local_70 = (void *)&g_141fff7e0;
        v11 = local_60;
        v12 = local_58;
        v13 = v11 < v12 ? v11 : v12;
        v14 = (void *)local_50;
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
        local_118 = (uint64_t)&g_141fff7e0;
        v21 = local_108;
        v22 = local_100;
        v23 = v21 < v22 ? v21 : v22;
        v24 = (void *)local_f8;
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
    } else {
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_1a8, 182);
        v31 = a2 >> 1;
        sub_1400c4620(&local_1a8, local_70, v31 - 8);
        sub_1400a1ae0(local_a0, local_70);
        *(ptr_u *)local_70 = (void *)&g_141fff7e0;
        v32 = local_60;
        v33 = local_58;
        v34 = v32 < v33 ? v32 : v33;
        v35 = (void *)local_50;
        if (v34 != 0) {
            v36 = v35 + (v34 << 3);
            v37 = v34 & 7;
            if (v37 == 0) {
                v38 = v34;
            } else {
                v39 = 0;
                do {
                    v36 = v36 - 8;
                    *(uint64_u *)v36 = 0;
                    v39 = v39 + 1;
                } while (v37 != v39);
                v38 = v34 - v39;
            }
            if (v34 - 1 >= 7) {
                v40 = 0;
                do {
                    v41 = v36 + (v40 << 3);
                    *(uint64_u *)(v41 - 8) = 0;
                    *(uint64_u *)(v41 - 16) = 0;
                    *(uint64_u *)(v41 - 24) = 0;
                    *(uint64_u *)(v41 - 32) = 0;
                    *(uint64_u *)(v41 - 40) = 0;
                    *(uint64_u *)(v41 - 48) = 0;
                    *(uint64_u *)(v41 - 56) = 0;
                    *(uint64_u *)(v41 - 64) = 0;
                    v40 = v40 - 8;
                } while (-v38 != v40);
            }
        }
        free(v35) /* likely */;
        local_1a8 = (uint64_t)&g_141fff7e0;
        v42 = local_198;
        v43 = local_190;
        v44 = v42 < v43 ? v42 : v43;
        v45 = (void *)local_188;
        if (v44 != 0) {
            v46 = v45 + (v44 << 3);
            v47 = v44 & 7;
            if (v47 == 0) {
                v48 = v44;
            } else {
                v49 = 0;
                do {
                    v46 = v46 - 8;
                    *(uint64_u *)v46 = 0;
                    v49 = v49 + 1;
                } while (v47 != v49);
                v48 = v44 - v49;
            }
            if (v44 - 1 >= 7) {
                v50 = 0;
                do {
                    v51 = v46 + (v50 << 3);
                    *(uint64_u *)(v51 - 8) = 0;
                    *(uint64_u *)(v51 - 16) = 0;
                    *(uint64_u *)(v51 - 24) = 0;
                    *(uint64_u *)(v51 - 32) = 0;
                    *(uint64_u *)(v51 - 40) = 0;
                    *(uint64_u *)(v51 - 48) = 0;
                    *(uint64_u *)(v51 - 56) = 0;
                    *(uint64_u *)(v51 - 64) = 0;
                    v50 = v50 - 8;
                } while (-v48 != v50);
            }
        }
        free(v45) /* likely */;
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_178, 1);
        sub_1400a1530(&local_148, v31);
        sub_1400b0580(&local_148, local_70, &local_178);
        sub_1400a1ae0(&local_e8, local_70);
        *(ptr_u *)local_70 = (void *)&g_141fff7e0;
        v52 = local_60;
        v53 = local_58;
        v54 = v52 < v53 ? v52 : v53;
        v55 = (void *)local_50;
        if (v54 != 0) {
            v56 = v55 + (v54 << 3);
            v57 = v54 & 7;
            if (v57 == 0) {
                v58 = v54;
            } else {
                v59 = 0;
                do {
                    v56 = v56 - 8;
                    *(uint64_u *)v56 = 0;
                    v59 = v59 + 1;
                } while (v57 != v59);
                v58 = v54 - v59;
            }
            if (v54 - 1 >= 7) {
                v60 = 0;
                do {
                    v61 = v56 + (v60 << 3);
                    *(uint64_u *)(v61 - 8) = 0;
                    *(uint64_u *)(v61 - 16) = 0;
                    *(uint64_u *)(v61 - 24) = 0;
                    *(uint64_u *)(v61 - 32) = 0;
                    *(uint64_u *)(v61 - 40) = 0;
                    *(uint64_u *)(v61 - 48) = 0;
                    *(uint64_u *)(v61 - 56) = 0;
                    *(uint64_u *)(v61 - 64) = 0;
                    v60 = v60 - 8;
                } while (-v58 != v60);
            }
        }
        free(v55) /* likely */;
        local_148 = (uint64_t)&g_141fff7e0;
        v62 = local_138;
        v63 = local_130;
        v64 = v62 < v63 ? v62 : v63;
        v65 = (void *)local_128;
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
        local_178 = (uint64_t)&g_141fff7e0;
        v72 = local_168;
        v73 = local_160;
        v74 = v72 < v73 ? v72 : v73;
        v75 = (void *)local_158;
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
    }
    *(uint32_u *)local_70 = 1;
    sub_140128c90(&local_b8, "RandomNumberType", local_70, 1);
    v82 = (struct class_141ffeec8 *)sub_1400c4aa0(&local_b8, "Min", local_a0, local_a8);
    class_141ffeec8__ctor_2(a1, sub_1400c4aa0(v82, "Max", &local_e8, v82->f0x10_8));
    local_b8 = (uint64_t)&g_141ffeec8;
    v83 = (struct class_1420003b0 *)local_b0;
    if (v83 != NULL) {
        v83->vt->vf0_deleting_dtor(v83, 1) /* likely */;
    }
    local_e8 = (uint64_t)&g_141fff7e0;
    v84 = local_d8;
    v85 = local_d0;
    v86 = v84 < v85 ? v84 : v85;
    v87 = (void *)local_c8;
    if (v86 != 0) {
        v88 = v87 + (v86 << 3);
        v89 = v86 & 7;
        if (v89 == 0) {
            v90 = v86;
        } else {
            v91 = 0;
            do {
                v88 = v88 - 8;
                *(uint64_u *)v88 = 0;
                v91 = v91 + 1;
            } while (v89 != v91);
            v90 = v86 - v91;
        }
        if (v86 - 1 >= 7) {
            v92 = 0;
            do {
                v93 = v88 + (v92 << 3);
                *(uint64_u *)(v93 - 8) = 0;
                *(uint64_u *)(v93 - 16) = 0;
                *(uint64_u *)(v93 - 24) = 0;
                *(uint64_u *)(v93 - 32) = 0;
                *(uint64_u *)(v93 - 40) = 0;
                *(uint64_u *)(v93 - 48) = 0;
                *(uint64_u *)(v93 - 56) = 0;
                *(uint64_u *)(v93 - 64) = 0;
                v92 = v92 - 8;
            } while (-v90 != v92);
        }
    }
    free(v87) /* likely */;
    *(ptr_u *)local_a0 = (void *)&g_141fff7e0;
    v94 = *(uint64_u *)local_90;
    v95 = *(uint64_u *)&local_90[8];
    v96 = v94 < v95 ? v94 : v95;
    v97 = (void *)local_80;
    if (v96 == 0) {
        free(v97) /* likely */;
        return a1;
    }
    v98 = v97 + (v96 << 3);
    v99 = v96 & 7;
    if (v99 == 0) {
        v100 = v96;
    } else {
        v101 = 0;
        do {
            v98 = v98 - 8;
            *(uint64_u *)v98 = 0;
            v101 = v101 + 1;
        } while (v99 != v101);
        v100 = v96 - v101;
    }
    if (v96 - 1 >= 7) {
        v102 = 0;
        do {
            v103 = v98 + (v102 << 3);
            *(uint64_u *)(v103 - 8) = 0;
            *(uint64_u *)(v103 - 16) = 0;
            *(uint64_u *)(v103 - 24) = 0;
            *(uint64_u *)(v103 - 32) = 0;
            *(uint64_u *)(v103 - 40) = 0;
            *(uint64_u *)(v103 - 48) = 0;
            *(uint64_u *)(v103 - 56) = 0;
            *(uint64_u *)(v103 - 64) = 0;
            v102 = v102 - 8;
        } while (-v100 != v102);
    }
    free(v97) /* likely */;
    return a1;
}
