/* sub_141196000 @ 0x141196000
 * source (likely, from 3 reporter calls): v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, v:\devel\projects\oodle2\core\rrarenaallocator.h:410
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions), oo2::vector_storage_a<struct oo2::entropyset>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, in 2 functions), oo2::vector_storage_a<struct oo2::lazy_merge_candidate>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63)
 * 2205 bytes, 97 blocks, 525 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419facc0, unwind sub_1419face0
 * calls:
 *   0x14119606f (indirect)
 *   0x141196153 (indirect)
 *   0x141196169 sub_141124330
 *   0x14119618c (indirect)
 *   0x1411961a2 sub_141124330
 *   0x1411961ce sub_141123040
 *   0x141196240 sub_141123040
 *   0x1411962f1 sub_141195f20
 *   0x141196586 sub_14116b2b0
 *   0x141196623 sub_141195f20
 *   0x1411967c2 sub_141123040
 *   0x141196871 (indirect)
 * structure: 56 ifs, 0 switches, 12 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475c8 "oo2::rrScopeArenaAlloc::rrScopeArenaAlloc"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 *   0x141f47e08 "newsize <= m_capacity"
 *   0x141f47e48 "v:\\devel\\projects\\oodle2\\core\\templates/rrvector_a.h"
 *   0x141f4c628 "oo2::vector_storage_a<struct oo2::entropyset>::needmakefit"
 *   0x141f551d0 "oo2::vector_storage_a<struct oo2::lazy_merge_candidate>::nee..."
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_141196000(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141196000_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141196000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196000_0) == 24, "");

struct s_141196000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196000_32) == 16, "");

struct s_141195f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141196000_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196000_33) == 16, "");

struct s_141196000_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141196000_32 * */
    uint64_t f0x10_64; /* struct s_141196000_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196000_34) == 44, "");

// 0x141196000 sub_141196000 (2205 bytes)
// likely: that there is no result (heuristic)
void sub_141196000(struct s_141196000_0 *a1, float a2, float a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141196000_34 *v1;
    uint64_t v2, v3, v5, v6, v10, v12, v13, v14, v15, v16, v21, v22, v23, v24, v25, v26, v27, v28, v31,
        v44, v47, v58, v65, v67, v71, v72, v75, v83, v85, v86, v87, v88, v89, v94, v97, v98, v99, v104;
    bool v4, v11;
    void *v7, *v39, *v40, *v41, *v43, *v45, *v52, *v53, *v54, *v57, *v61, *v62, *v64, *v66, *v68, *v69,
        *v73, *v74, *v76, *v79, *v80, *v82, *v84, *v91, *v92, *v93, *v95, *v102;
    int32_t v8, v9, v29, v32, v90, v96;
    struct s_141196000_32 *v17, *v18, *v19, *v20, *v101, *v103;
    struct s_141195f20_0 *v30;
    int64_t v33, v34, v35, v36, v37, v38, v48, v49, v50, v51, v55, v56, v59, v60, v77, v78;
    uint128_t v42, v46, v63, v81;
    uint32_t v70;
    struct s_141196000_33 *v100;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c0;
    uint128_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_141196000_34 *)a6;
    v2 = a5;
    local_60 = 0xfffffffffffffffe;
    v3 = a1->f0x10_64;
    local_d8 = v3;
    v4 = (int32_t)v3 < 1;
    if (!v4) {
        v5 = 0;
        v6 = (int32_t)v3;
        do {
            v7 = (void *)(a1->f0x0_64 + v5);
            *(uint32_u *)(v7 + 1028) = (uint32_t)((fn_t)v2)(v7, *(uint32_u *)(v7 + 1024)) /* likely */;
            v5 = v5 + 1032;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v8 = (uint32_t)(v3 - 1) * (uint32_t)v3;
    v9 = (v8 - (v8 >> 31)) >> 1;
    v10 = (int64_t)v9 * 24;
    local_c0 = v10;
    local_78 = (uint64_t)v1;
    local_68 = v10;
    v11 = v1 == NULL;
    if (v11) {
        v12 = ((fn_t)*(uint64_u *)&g_142398520)(v10, 16) /* likely */;
        local_d0 = v12;
        if (v12 != 0) {
            v13 = v12;
        } else {
            sub_141124330(v10);
            v13 = v12;
        }
    } else {
        v14 = (v10 + 15) & 0xfffffffffffffff0;
        v15 = v1->f0x20_64;
        v16 = (uint32_t)-(int32_t)(v15 != 0) & 0x10;
        v12 = v1->f0x8_64;
        local_d0 = v12;
        if (v16 + v12 + v14 > v1->f0x18_64 + v1->f0x0_64) {
            if (v1->f0x28_32 == 0) {
                local_d0 = 0;
                v12 = 0;
                v13 = 0;
            } else {
                v12 = ((fn_t)*(uint64_u *)&g_142398520)(v14, 16, v15) /* likely */;
                local_d0 = v12;
                if (v12 != 0) {
                    v13 = v12;
                } else {
                    sub_141124330(v14);
                    v13 = v12;
                }
            }
        } else {
            v17 = (struct s_141196000_32 *)(v12 + v14);
            v1->f0x8_64 = (uint64_t)v17;
            if (v15 == 0) {
                v18 = (struct s_141196000_32 *)v1->f0x10_64;
                v1->f0x10_64 = (uint64_t)v18 <= (uint64_t)v17 ? (uint64_t)v17 : (uint64_t)v18;
                v13 = v12;
            } else {
                v17->f0x0_64 = v14;
                v17->f0x8_64 = 0;
                v1->f0x8_64 = v1->f0x8_64 + v16;
                v19 = (struct s_141196000_32 *)v1->f0x8_64;
                v20 = (struct s_141196000_32 *)v1->f0x10_64;
                v1->f0x10_64 = (uint64_t)v20 <= (uint64_t)v19 ? (uint64_t)v19 : (uint64_t)v20;
                v13 = v12;
            }
        }
    }
    local_70 = v12;
    if (v12 == 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    v21 = (v12 + 15) & 0xfffffffffffffff0;
    local_a0 = v21;
    v22 = (v12 + v10 - v21) / 24;
    local_98 = v22;
    if ((uint64_t)v9 > v22) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    local_90 = v9;
    v23 = v9 == 0 ? 0 : v21;
    local_88 = v23;
    if (v4) {
        v24 = 0;
    } else {
        v25 = 1;
        v24 = 0;
        v26 = 0;
        for (;;) {
            if ((int32_t)v25 >= (int32_t)v3) goto continue_b27;
            v27 = v24 + ((uint32_t)v3 - (uint32_t)v25);
            local_80 = v27;
            v28 = v26 + 1032;
            v29 = v25;
            v30 = (struct s_141195f20_0 *)(v23 + v24 * 24);
            do {
                v31 = a1->f0x0_64;
                sub_141195f20(v30, v31 + v26, (uint32_t)(v25 - 1), v31 + v28, v29, a2, v2);
                v32 = v29 + 1;
                v28 = v28 + 1032;
                v29 = v32;
                v30 = (void *)v30 + 24;
            } while (v29 < (int32_t)v3);
            v24 = v27;
        continue_b27:
            if ((int32_t)v25 < (int32_t)v3) {
                v25 = (uint32_t)v25 + 1;
                v26 = v26 + 1032;
            } else {
                break;
            }
        }
    }
    v33 = (int64_t)v24 >> 1;
    if (v33 >= 1) {
        v34 = (v33 << 1) + 1;
        do {
            v33 = v33 - 1;
            v34 = v34 - 2;
            if (v34 >= (int64_t)v24) continue;
            v35 = v34;
            v36 = v33;
            do {
                v37 = v35 + 1;
                if (v37 >= (int64_t)v24) {
                    v38 = v35;
                } else {
                    v39 = (void *)(v23 + v35 * 24);
                    v38 = *(float_u *)(v39 + 24) > *(float_u *)v39 ? v37 : v35;
                }
                v40 = (void *)(v23 + v36 * 24);
                v41 = (void *)(v23 + v38 * 24);
                if (*(float_u *)v40 > *(float_u *)v41) break;
                v42 = *(uint128_u *)v40;
                v43 = v40 + 16;
                v44 = *(uint64_u *)v43;
                *(uint128_u *)v40 = *(uint128_u *)v41;
                v45 = v41 + 16;
                *(uint64_u *)v43 = *(uint64_u *)v45;
                *(uint128_u *)v41 = v42;
                *(uint64_u *)v45 = v44;
                v35 = (v38 << 1) + 1;
                v36 = v38;
            } while (v35 < (int64_t)v24);
        } while (v33 > 0);
    }
    if ((int64_t)v24 >= 1) {
        do {
            v46 = *(uint128_u *)v23;
            local_b8 = v46;
            v47 = *(uint64_u *)(v23 + 16);
            local_a8 = v47;
            if (v24 < 2) {
                v48 = 0;
            } else {
                v49 = 1;
                v50 = 0;
                do {
                    v51 = v49 + 1;
                    if (v51 >= (int64_t)v24) {
                        v48 = v49;
                    } else {
                        v52 = (void *)(v23 + v49 * 24);
                        v48 = *(float_u *)(v52 + 24) > *(float_u *)v52 ? v51 : v49;
                    }
                    v53 = (void *)(v23 + v48 * 24);
                    v54 = (void *)(v23 + v50 * 24);
                    *(uint128_u *)v54 = *(uint128_u *)v53;
                    *(uint64_u *)(v54 + 16) = *(uint64_u *)(v53 + 16);
                    v49 = (v48 << 1) + 1;
                    v50 = v48;
                } while (v49 < (int64_t)v24);
            }
            v55 = v24 - 1;
            if (v48 < v55) {
                v56 = v48 * 24;
                v57 = (void *)(v23 + v55 * 24);
                v58 = v56 + v23;
                *(uint128_u *)v58 = *(uint128_u *)v57;
                *(uint64_u *)(v58 + 16) = *(uint64_u *)(v57 + 16);
                v59 = v56 / 24;
                if (v59 >= 1) {
                    do {
                        v60 = (v59 - 1) >> 1;
                        v61 = (void *)(v23 + v59 * 24);
                        v62 = (void *)(v23 + v60 * 24);
                        if (!(*(float_u *)v61 > *(float_u *)v62)) break;
                        v63 = *(uint128_u *)v62;
                        v64 = v62 + 16;
                        v65 = *(uint64_u *)v64;
                        *(uint128_u *)v62 = *(uint128_u *)v61;
                        v66 = v61 + 16;
                        *(uint64_u *)v64 = *(uint64_u *)v66;
                        *(uint128_u *)v61 = v63;
                        *(uint64_u *)v66 = v65;
                        v59 = v60;
                    } while (v59 > 0);
                }
            }
            v67 = (int64_t)(int32_t)(uint32_t)(v46 >> 64) * 1032;
            v68 = (void *)a1->f0x0_64;
            v69 = v68 + v67;
            v70 = *(uint32_u *)(v69 + 1024);
            v71 = (int32_t)(uint32_t)(v46 >> 96);
            if (v70 == (uint32_t)v47) {
                v72 = v71 * 1032;
                v73 = v68 + v72;
                if (*(uint32_u *)(v73 + 1024) == (uint32_t)(v47 >> 32)) {
                    if (a3 > as_f32((uint32_t)v46) && (int32_t)v3 <= a4) break;
                    sub_141187d20(v69, v69, v73);
                    v74 = (void *)a1->f0x0_64;
                    v75 = v67 + (uint64_t)v74 + 1024;
                    *(uint32_u *)v75 = *(uint32_u *)v75 + *(uint32_u *)(v74 + v72 + 1024);
                    *(uint32_u *)(a1->f0x0_64 + v72 + 1024) = 0;
                    *(uint32_u *)(a1->f0x0_64 + v67 + 1028) = (uint32_t)(v46 >> 32);
                    *(uint32_u *)(a1->f0x0_64 + v72 + 1028) = 0;
                    v24 = v55;
                    v3 = (uint32_t)v3 - 1;
                    continue;
                }
            }
            if (v70 == 0) {
                v24 = v55;
            } else {
                v76 = v68 + v71 * 1032;
                if (*(uint32_u *)(v76 + 1024) == 0) {
                    v24 = v55;
                } else {
                    sub_141195f20(v23 + v55 * 24, v69, (uint32_t)(v46 >> 64), v76, (uint32_t)(v46 >> 96), a2, v2);
                    v77 = (int64_t)(v24 * 24 - 24) / 24;
                    if (v77 >= 1) {
                        do {
                            v78 = (v77 - 1) >> 1;
                            v79 = (void *)(v23 + v77 * 24);
                            v80 = (void *)(v23 + v78 * 24);
                            if (!(*(float_u *)v79 > *(float_u *)v80)) goto continue_b63;
                            v81 = *(uint128_u *)v80;
                            v82 = v80 + 16;
                            v83 = *(uint64_u *)v82;
                            *(uint128_u *)v80 = *(uint128_u *)v79;
                            v84 = v79 + 16;
                            *(uint64_u *)v82 = *(uint64_u *)v84;
                            *(uint128_u *)v79 = v81;
                            *(uint64_u *)v84 = v83;
                            v77 = v78;
                        } while (v77 > 0);
                        continue;
                    }
                }
            }
        continue_b63:;
        } while ((int64_t)v24 > 0);
    }
    v85 = a1->f0x10_64;
    if ((int32_t)v85 >= 1) {
        v86 = 0;
        v87 = 0;
        v88 = 0;
        v89 = 0;
        v90 = 0;
        do {
            v91 = (void *)a1->f0x0_64;
            v92 = v91 + v86;
            if (*(uint32_u *)(v92 + 1024) == 0) goto continue_b73;
            if (v87 != v88) {
                v93 = v91 + v89;
                v94 = 8;
                do {
                    *(uint128_u *)v93 = *(uint128_u *)v92;
                    *(uint128_u *)(v93 + 16) = *(uint128_u *)(v92 + 16);
                    *(uint128_u *)(v93 + 32) = *(uint128_u *)(v92 + 32);
                    *(uint128_u *)(v93 + 48) = *(uint128_u *)(v92 + 48);
                    *(uint128_u *)(v93 + 64) = *(uint128_u *)(v92 + 64);
                    *(uint128_u *)(v93 + 80) = *(uint128_u *)(v92 + 80);
                    *(uint128_u *)(v93 + 96) = *(uint128_u *)(v92 + 96);
                    v95 = v93 + 128;
                    *(uint128_u *)(v93 + 112) = *(uint128_u *)(v92 + 112);
                    v92 = v92 + 128;
                    v93 = v95;
                    v94 = v94 - 1;
                } while (v94 != 0);
                *(uint64_u *)v95 = *(uint64_u *)v92;
            }
            v88 = v88 + 1;
            v89 = v89 + 1032;
        continue_b73:
            v96 = v90 + 1;
            v85 = a1->f0x10_64;
            v86 = v86 + 1032;
            v87 = v87 + 1;
            v90 = v96;
        } while (v90 < (int32_t)v85);
    }
    v97 = (int32_t)v3;
    if (v97 >= v85) {
        if (v97 > a1->f0x8_64) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        a1->f0x10_64 = a1->f0x10_64 + (v97 - v85);
    } else {
        a1->f0x10_64 = v97;
    }
    if (v13 == 0) {
        return;
    }
    if (v11) {
        ((fn_t)*(uint64_u *)&g_142398528)(v13) /* likely */;
        return;
    }
    v98 = (v10 + 15) & 0xfffffffffffffff0;
    v99 = v1->f0x20_64;
    if (v99 != 0) {
        if (v13 < v99 || v13 >= v1->f0x18_64 + v1->f0x0_64) {
            ((fn_t)*(uint64_u *)&g_142398528)(v13) /* likely */;
            return;
        }
        v100 = (struct s_141196000_33 *)(v98 + v13);
        v100->f0x8_64 = 1;
        v101 = (struct s_141196000_32 *)v1->f0x8_64;
        if ((uint64_t)v100 + 16 != (uint64_t)v101) {
            return;
        }
        v102 = (void *)v1->f0x20_64;
        if (v101 == v102) {
            return;
        }
        do {
            if (v100->f0x8_64 != 1) {
                return;
            }
            v1->f0x8_64 = v1->f0x8_64 + (0xfffffffffffffff0 - v100->f0x0_64);
            v103 = (struct s_141196000_32 *)v1->f0x8_64;
            v100 = (void *)v103 - 16;
        } while (v103 != v102);
        return;
    }
    v104 = v1->f0x8_64;
    if (v98 + v13 == v104) {
        v1->f0x8_64 = v104 - v98;
        return;
    }
    ((fn_t)*(uint64_u *)&g_142398528)(v13) /* likely */;
    return;
}
