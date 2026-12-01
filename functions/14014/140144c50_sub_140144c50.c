/* sub_140144c50 @ 0x140144c50
 * 2235 bytes, 81 blocks, 488 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140145510, unwind sub_140145540, unwind sub_140145640, unwind sub_140145670, unwind sub_140145770, unwind sub_1401457a0, unwind sub_1401457d0, unwind sub_140145800 (+8)
 * calls:
 *   0x140144c96 (indirect)
 *   0x140144cd7 (indirect)
 *   0x140144cf1 class_141fff7e0::class_141fff7e0 (2)
 *   0x140144cff sub_1400bf6c0
 *   0x140144d14 sub_14009fd00
 *   0x140144d23 sub_1400b21d0
 *   0x140144d33 sub_1400b03f0
 *   0x140144d42 sub_1400b21d0
 *   0x140144d56 sub_1400b03f0
 *   0x140144d6a sub_1400b41f0
 *   0x140144d7d sub_1400a1ae0
 *   0x140144e61 free (import)
 *   0x140144f31 free (import)
 *   0x140145001 free (import)
 *   0x1401450d1 free (import)
 *   0x1401451a1 free (import)
 *   0x1401451ad sub_140105280
 *   0x1401451c9 sub_140117c30
 *   0x1401451d8 sub_1400a1ae0
 *   0x1401452b1 free (import)
 *   0x1401452c1 sub_1400a1d40
 *   0x1401452e8 sub_1400b0580
 *   0x1401452f7 sub_1400a1ae0
 *   0x1401453c4 free (import)
 *   0x1401453ee (indirect)
 *   0x1401453fc sub_1400bf6c0
 *   0x140145415 sub_14009fd00
 *   0x14014542a sub_14009fd00
 *   0x140145501 free (import)
 * structure: 49 ifs, 0 switches, 16 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_140144c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140144c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140144c50_1) == 105, "");

struct s_140144c50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140144c50_0) == 16, "");

// 0x140144c50 sub_140144c50 (2235 bytes)
// likely: the result (heuristic)
int32_t sub_140144c50(struct s_140144c50_0 *a1, struct s_140144c50_1 *a2, void *a3, uint64_t a4)
{
    uint64_t r15; // = r15 at entry
    uint8_t v1, v68;
    uint64_t v2, v3, v4, v7, v8, v9, v12, v13, v14, v15, v17, v18, v19, v22, v23, v24, v25, v27, v28,
        v29, v32, v33, v34, v35, v37, v38, v39, v42, v43, v44, v45, v47, v48, v49, v52, v53, v54, v55,
        v58, v59, v60, v63, v64, v65, v66, v69, v70, v71, v72, v75, v76, v77, v78, v80, v81, v82, v85,
        v86, v87, v88;
    void *v5, *v6, *v10, *v11, *v16, *v20, *v21, *v26, *v30, *v31, *v36, *v40, *v41, *v46, *v50, *v51,
        *v56, *v61, *v62, *v67, *v73, *v74, *v79, *v83, *v84, *v89;
    uint32_t v57;
    uint64_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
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
    uint8_t local_41;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (a4 == 0) {
        return 0;
    }
    if (VCALL(a3, 19)(a3, &local_41) /* likely */ == 0) {
        return 0;
    }
    v1 = local_41;
    if ((uint8_t)(v1 - 2) >= 2) {
        if (v1 == 4) {
            if ((uint32_t)VCALL(a1, 4)(a1, 0) /* likely */ != a4) {
                return 0;
            }
            v2 = sub_1400bf6c0(a1->f0x8_64);
            a2->f0x68_8 = 0;
            v3 = (uint32_t)v2;
            sub_14009fd00((void *)a2 + 8, a3, v3, 0);
            sub_14009fd00((void *)a2 + 56, a3, v3, 0);
            r15 = 0;
        } else {
            if (v1 != 0) {
                return 0;
            }
            a2->f0x68_8 = 1;
        }
        return (r15 & 0xffffffffffffff00) | 1;
    }
    if ((uint32_t)VCALL(a1, 4)(a1, 1) /* likely */ != a4) {
        return 0;
    }
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_a8, a1->f0x8_64 + 24);
    a2->f0x68_8 = 0;
    v4 = sub_1400bf6c0(a1->f0x8_64);
    v5 = (void *)a2 + 8;
    sub_14009fd00(v5, a3, (uint32_t)v4, 0);
    sub_1400b21d0(v5, &local_d8, v5);
    sub_1400b03f0(&local_d8, &local_108, (void *)a1 + 16);
    sub_1400b21d0(&local_108, &local_138, v5);
    sub_1400b03f0(&local_138, &local_168, (void *)a1 + 64);
    sub_1400b41f0(&local_168, &local_78, &local_a8);
    v6 = (void *)a2 + 56;
    sub_1400a1ae0(v6, &local_78);
    local_78 = (uint64_t)&g_141fff7e0;
    v7 = local_68;
    v8 = local_60;
    v9 = v7 < v8 ? v7 : v8;
    v10 = (void *)local_58;
    if (v9 != 0) {
        v11 = v10 + (v9 << 3);
        v12 = v9 & 7;
        if (v12 == 0) {
            v13 = v9;
        } else {
            v14 = 0;
            do {
                v11 = v11 - 8;
                *(uint64_u *)v11 = 0;
                v14 = v14 + 1;
            } while (v12 != v14);
            v13 = v9 - v14;
        }
        if (v9 - 1 >= 7) {
            v15 = 0;
            do {
                v16 = v11 + (v15 << 3);
                *(uint64_u *)(v16 - 8) = 0;
                *(uint64_u *)(v16 - 16) = 0;
                *(uint64_u *)(v16 - 24) = 0;
                *(uint64_u *)(v16 - 32) = 0;
                *(uint64_u *)(v16 - 40) = 0;
                *(uint64_u *)(v16 - 48) = 0;
                *(uint64_u *)(v16 - 56) = 0;
                *(uint64_u *)(v16 - 64) = 0;
                v15 = v15 - 8;
            } while (-v13 != v15);
        }
    }
    free(v10) /* likely */;
    local_168 = (uint64_t)&g_141fff7e0;
    v17 = local_158;
    v18 = local_150;
    v19 = v17 < v18 ? v17 : v18;
    v20 = (void *)local_148;
    if (v19 != 0) {
        v21 = v20 + (v19 << 3);
        v22 = v19 & 7;
        if (v22 == 0) {
            v23 = v19;
        } else {
            v24 = 0;
            do {
                v21 = v21 - 8;
                *(uint64_u *)v21 = 0;
                v24 = v24 + 1;
            } while (v22 != v24);
            v23 = v19 - v24;
        }
        if (v19 - 1 >= 7) {
            v25 = 0;
            do {
                v26 = v21 + (v25 << 3);
                *(uint64_u *)(v26 - 8) = 0;
                *(uint64_u *)(v26 - 16) = 0;
                *(uint64_u *)(v26 - 24) = 0;
                *(uint64_u *)(v26 - 32) = 0;
                *(uint64_u *)(v26 - 40) = 0;
                *(uint64_u *)(v26 - 48) = 0;
                *(uint64_u *)(v26 - 56) = 0;
                *(uint64_u *)(v26 - 64) = 0;
                v25 = v25 - 8;
            } while (-v23 != v25);
        }
    }
    free(v20) /* likely */;
    local_138 = (uint64_t)&g_141fff7e0;
    v27 = local_128;
    v28 = local_120;
    v29 = v27 < v28 ? v27 : v28;
    v30 = (void *)local_118;
    if (v29 != 0) {
        v31 = v30 + (v29 << 3);
        v32 = v29 & 7;
        if (v32 == 0) {
            v33 = v29;
        } else {
            v34 = 0;
            do {
                v31 = v31 - 8;
                *(uint64_u *)v31 = 0;
                v34 = v34 + 1;
            } while (v32 != v34);
            v33 = v29 - v34;
        }
        if (v29 - 1 >= 7) {
            v35 = 0;
            do {
                v36 = v31 + (v35 << 3);
                *(uint64_u *)(v36 - 8) = 0;
                *(uint64_u *)(v36 - 16) = 0;
                *(uint64_u *)(v36 - 24) = 0;
                *(uint64_u *)(v36 - 32) = 0;
                *(uint64_u *)(v36 - 40) = 0;
                *(uint64_u *)(v36 - 48) = 0;
                *(uint64_u *)(v36 - 56) = 0;
                *(uint64_u *)(v36 - 64) = 0;
                v35 = v35 - 8;
            } while (-v33 != v35);
        }
    }
    free(v30) /* likely */;
    local_108 = (uint64_t)&g_141fff7e0;
    v37 = local_f8;
    v38 = local_f0;
    v39 = v37 < v38 ? v37 : v38;
    v40 = (void *)local_e8;
    if (v39 != 0) {
        v41 = v40 + (v39 << 3);
        v42 = v39 & 7;
        if (v42 == 0) {
            v43 = v39;
        } else {
            v44 = 0;
            do {
                v41 = v41 - 8;
                *(uint64_u *)v41 = 0;
                v44 = v44 + 1;
            } while (v42 != v44);
            v43 = v39 - v44;
        }
        if (v39 - 1 >= 7) {
            v45 = 0;
            do {
                v46 = v41 + (v45 << 3);
                *(uint64_u *)(v46 - 8) = 0;
                *(uint64_u *)(v46 - 16) = 0;
                *(uint64_u *)(v46 - 24) = 0;
                *(uint64_u *)(v46 - 32) = 0;
                *(uint64_u *)(v46 - 40) = 0;
                *(uint64_u *)(v46 - 48) = 0;
                *(uint64_u *)(v46 - 56) = 0;
                *(uint64_u *)(v46 - 64) = 0;
                v45 = v45 - 8;
            } while (-v43 != v45);
        }
    }
    free(v40) /* likely */;
    local_d8 = (uint64_t)&g_141fff7e0;
    v47 = local_c8;
    v48 = local_c0;
    v49 = v47 < v48 ? v47 : v48;
    v50 = (void *)local_b8;
    if (v49 != 0) {
        v51 = v50 + (v49 << 3);
        v52 = v49 & 7;
        if (v52 == 0) {
            v53 = v49;
        } else {
            v54 = 0;
            do {
                v51 = v51 - 8;
                *(uint64_u *)v51 = 0;
                v54 = v54 + 1;
            } while (v52 != v54);
            v53 = v49 - v54;
        }
        if (v49 - 1 >= 7) {
            v55 = 0;
            do {
                v56 = v51 + (v55 << 3);
                *(uint64_u *)(v56 - 8) = 0;
                *(uint64_u *)(v56 - 16) = 0;
                *(uint64_u *)(v56 - 24) = 0;
                *(uint64_u *)(v56 - 32) = 0;
                *(uint64_u *)(v56 - 40) = 0;
                *(uint64_u *)(v56 - 48) = 0;
                *(uint64_u *)(v56 - 56) = 0;
                *(uint64_u *)(v56 - 64) = 0;
                v55 = v55 - 8;
            } while (-v53 != v55);
        }
    }
    free(v50) /* likely */;
    if ((uint32_t)sub_140105280(v6, &local_a8) != 1) {
        v57 = 0;
    } else {
        sub_140117c30(&local_78, v6, &local_a8);
        sub_1400a1ae0(v6, &local_78);
        local_78 = (uint64_t)&g_141fff7e0;
        v58 = local_68;
        v59 = local_60;
        v60 = v58 < v59 ? v58 : v59;
        v61 = (void *)local_58;
        if (v60 != 0) {
            v62 = v61 + (v60 << 3);
            v63 = v60 & 7;
            if (v63 == 0) {
                v64 = v60;
            } else {
                v65 = 0;
                do {
                    v62 = v62 - 8;
                    *(uint64_u *)v62 = 0;
                    v65 = v65 + 1;
                } while (v63 != v65);
                v64 = v60 - v65;
            }
            if (v60 - 1 >= 7) {
                v66 = 0;
                do {
                    v67 = v62 + (v66 << 3);
                    *(uint64_u *)(v67 - 8) = 0;
                    *(uint64_u *)(v67 - 16) = 0;
                    *(uint64_u *)(v67 - 24) = 0;
                    *(uint64_u *)(v67 - 32) = 0;
                    *(uint64_u *)(v67 - 40) = 0;
                    *(uint64_u *)(v67 - 48) = 0;
                    *(uint64_u *)(v67 - 56) = 0;
                    *(uint64_u *)(v67 - 64) = 0;
                    v66 = v66 - 8;
                } while (-v64 != v66);
            }
        }
        free(v61) /* likely */;
        v68 = local_41;
        v69 = sub_1400a1d40(v6, 0);
        v57 = (r15 & 0xffffffffffffff00) | 1;
        if ((v68 & 1) != (uint8_t)v69) {
            sub_1400b0580(&local_a8, &local_78, v6);
            sub_1400a1ae0(v6, &local_78);
            local_78 = (uint64_t)&g_141fff7e0;
            v70 = local_68;
            v71 = local_60;
            v72 = v70 < v71 ? v70 : v71;
            v73 = (void *)local_58;
            if (v72 != 0) {
                v74 = v73 + (v72 << 3);
                v75 = v72 & 7;
                if (v75 == 0) {
                    v76 = v72;
                } else {
                    v77 = 0;
                    do {
                        v74 = v74 - 8;
                        *(uint64_u *)v74 = 0;
                        v77 = v77 + 1;
                    } while (v75 != v77);
                    v76 = v72 - v77;
                }
                if (v72 - 1 >= 7) {
                    v78 = 0;
                    do {
                        v79 = v74 + (v78 << 3);
                        *(uint64_u *)(v79 - 8) = 0;
                        *(uint64_u *)(v79 - 16) = 0;
                        *(uint64_u *)(v79 - 24) = 0;
                        *(uint64_u *)(v79 - 32) = 0;
                        *(uint64_u *)(v79 - 40) = 0;
                        *(uint64_u *)(v79 - 48) = 0;
                        *(uint64_u *)(v79 - 56) = 0;
                        *(uint64_u *)(v79 - 64) = 0;
                        v78 = v78 - 8;
                    } while (-v76 != v78);
                }
            }
            free(v73) /* likely */;
        }
    }
    local_a8 = (uint64_t)&g_141fff7e0;
    v80 = local_98;
    v81 = local_90;
    v82 = v80 < v81 ? v80 : v81;
    v83 = (void *)local_88;
    if (v82 == 0) {
        free(v83) /* likely */;
        return v57;
    }
    v84 = v83 + (v82 << 3);
    v85 = v82 & 7;
    if (v85 == 0) {
        v86 = v82;
    } else {
        v87 = 0;
        do {
            v84 = v84 - 8;
            *(uint64_u *)v84 = 0;
            v87 = v87 + 1;
        } while (v85 != v87);
        v86 = v82 - v87;
    }
    if (v82 - 1 >= 7) {
        v88 = 0;
        do {
            v89 = v84 + (v88 << 3);
            *(uint64_u *)(v89 - 8) = 0;
            *(uint64_u *)(v89 - 16) = 0;
            *(uint64_u *)(v89 - 24) = 0;
            *(uint64_u *)(v89 - 32) = 0;
            *(uint64_u *)(v89 - 40) = 0;
            *(uint64_u *)(v89 - 48) = 0;
            *(uint64_u *)(v89 - 56) = 0;
            *(uint64_u *)(v89 - 64) = 0;
            v88 = v88 - 8;
        } while (-v86 != v88);
    }
    free(v83) /* likely */;
    return v57;
}
