/* sub_1403224e0 @ 0x1403224e0
 * 2313 bytes, 112 blocks, 619 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8680
 * calls:
 *   0x14032253a sub_140313e80
 *   0x140322555 sub_140313e80
 *   0x1403225b3 sub_14038f5c0
 *   0x1403225d6 sub_140313e80
 *   0x14032261a sub_140313e80
 *   0x14032263f sub_140ddc960
 *   0x140322656 (indirect)
 *   0x140322682 (indirect)
 *   0x1403226a9 sub_1403a5090
 *   0x1403226ca sub_140ddc960
 *   0x1403226dc (indirect)
 *   0x1403226e2 sub_14038f780
 *   0x14032270d sub_140313e80
 *   0x140322736 (indirect)
 *   0x140322756 sub_14038f5c0
 *   0x140322776 sub_140313e80
 *   0x1403227bb void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1403228cb sub_14039fcc0
 *   0x1403228e3 sub_140ddc960
 *   0x140322902 (indirect)
 *   0x14032292a sub_140ddc960
 *   0x140322942 (indirect)
 *   0x140322981 sub_140ddc960
 *   0x140322999 (indirect)
 *   0x1403229b0 (indirect)
 *   0x140322a33 (indirect)
 *   0x140322a3d sub_140318300
 *   0x140322a79 (indirect)
 *   0x140322a8e (indirect)
 *   0x140322a9f (indirect)
 *   0x140322af2 (indirect)
 *   0x140322afc sub_140318300
 *   0x140322b0d (indirect)
 *   0x140322b20 sub_140318300
 *   0x140322b32 (indirect)
 *   0x140322b46 (indirect)
 *   0x140322b55 (indirect)
 *   0x140322b63 Sleep (import)
 *   0x140322b6e (indirect)
 *   0x140322b81 (indirect)
 *   0x140322b8b sub_140323c20
 *   0x140322ba1 (indirect)
 *   0x140322c60 sub_140ddc960
 *   0x140322c72 (indirect)
 *   0x140322c88 sub_140ddc960
 *   0x140322c9a (indirect)
 *   0x140322cb0 sub_140ddc960
 *   0x140322cc2 (indirect)
 *   0x140322d00 sub_140ddc960
 *   0x140322d12 (indirect)
 *   0x140322d28 sub_140ddc960
 *   0x140322d3a (indirect)
 *   0x140322d51 (indirect)
 *   0x140322d66 (indirect)
 *   0x140322d86 sub_140313e80
 *   0x140322d9f (indirect)
 *   0x140322da5 sub_14038f780
 *   0x140322dc1 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140322dd0 __security_check_cookie
 * structure: 60 ifs, 0 switches, 11 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b14fc g_1422b14fc read 4
 *   0x1422b1500 g_1422b1500 read 4
 *   0x1422b1508 g_1422b1508 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e10 g_1423b8e10 read 4
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1424f2850 g_1424f2850 read 8
 *   0x1424f2860 g_1424f2860 read 8
 *   0x1424f2868 g_1424f2868 read 8
 *   0x1424f2874 g_1424f2874 read 4
 * interface:
 *   signature: i64@rax sub_1403224e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1403224e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403224e0_0) == 32, "");

// 0x1403224e0 sub_1403224e0 (2313 bytes)
// likely: the result (heuristic)
uint64_t sub_1403224e0(struct s_1403224e0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v5, v7, v20, v21, v22, v26, v27, v28, v29, v30, v33, v38, v39, v41, v42, v46, v47, v48,
        v49, v57, v58, v60, v64, v65, v66, v71, v73, v74, v76, v78, v79, v80, v81, v83, v85, v86, v88,
        v90, v91, v108;
    int32_t v2, v3, v4, v9, v10, v11, v13, v14, v15, v25, v36, v37, v89, v99, v100, v104, v109;
    void *v6, *v32, *v35, *v43, *v44, *v50, *v51, *v52, *v53, *v56, *v61, *v62, *v63, *v68, *v69, *v75,
        *v77, *v82, *v84, *v87, *v101, *v106, *v107, *v110, *v111, *v112, *v114, *v115, *v116, *v117;
    uint32_t v8, v12, v16, v17, v18, v19, v23, v31, v34, v40, v45, v59, v67, v70, v92, v93, v95, v96,
        v97, v98, v103;
    int64_t v24, v54, v55, v72, v105, v113;
    bool v94, v102;
    uint8_t local_6b8[32];
    uint64_t local_698;
    uint32_t local_678;
    uint32_t local_674;
    uint8_t local_670[8];
    uint32_t local_668;
    uint32_t local_664;
    uint32_t local_660;
    uint32_t local_65c;
    uint32_t local_658;
    uint32_t local_654;
    uint32_t local_650;
    uint64_t local_648;
    uint32_t local_640;
    uint32_t local_63c;
    uint64_t local_638;
    uint64_t local_630;
    uint64_t local_628;
    uint64_t local_620;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint8_t local_5d8[24];
    uint8_t local_5c0[8];
    uint8_t local_5b8[8];
    uint8_t local_5b0[1368];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_6b8;
    local_674 = a4;
    local_668 = a3;
    local_638 = a2;
    if (a1->f0x18_32 == 0) {
        if (a1->f0x1c_32 == 0) {
            return v1;
        }
        local_640 = 0x9e2a83c1;
        local_63c = *(uint32_u *)&g_1422b1508;
        sub_140313e80(a1, &local_640) /* likely */;
        v2 = *(uint32_u *)&g_1422b1508;
        v3 = (int32_t)(v2 - 1 + a3) / v2;
        v4 = v3 + 1;
        *(uint32_u *)local_670 = v4;
        local_620 = VCALL(a1, 11)(a1) /* likely */;
        v5 = (int64_t)v3 + 1;
        v6 = (void *)sub_14038f5c0(mulhi_u64(v5, 8) != 0 ? 0xffffffffffffffff : v5 << 3) /* likely */;
        local_648 = (uint64_t)v6;
        if (v4 >= 1) {
            v7 = (uint32_t)v4;
            do {
                sub_140313e80(a1, v6) /* likely */;
                v6 = v6 + 8;
                v7 = v7 - 1;
            } while (v7 != 0);
            v6 = (void *)local_648;
        }
        *(uint32_u *)(v6 + 4) = a3;
        *(uint32_u *)v6 = 0;
        local_698 = (uint64_t)class_141a62110__ctor_2;
        eh_vector_constructor_iterator(local_5d8, 88, 16, class_141b565a0__ctor);
        local_618 = 0;
        local_608 = 0;
        local_5f8 = 0;
        local_5e8 = 0;
        v8 = *(uint32_u *)&g_1422b14fc;
        v9 = v8 - *(uint32_u *)&g_1422b1500;
        if (v9 > 0) {
            v10 = v9 < 16 ? v9 : 16;
        } else {
            v10 = 1;
        }
        if (*(uint32_u *)&g_1423b8e10 != 0) {
            v11 = v8 >> 1;
            v10 = v10 <= v11 ? v10 : v11;
        }
        v12 = local_674;
        v13 = ((uint8_t)v12 & 2) != 0 ? 1 : v10;
        local_658 = v13;
        v14 = *(uint32_u *)&g_1422b1508;
        v15 = (int32_t)(v14 - 1 + a3) / v14;
        local_660 = v15;
        local_65c = v15;
        local_650 = 1;
        local_678 = 1;
        v16 = a5;
        local_630 = v16 != 0 ? 0 : a2;
        if (v15 == 0) {
            v17 = v13;
            v18 = v16;
        } else {
            local_628 = 1;
            v19 = v15;
            v20 = (uint32_t)v14;
            v21 = v12;
            v22 = 1;
            for (;;) {
                local_664 = 0;
                if (v19 == 0) {
                    v23 = local_664;
                } else {
                    if (v13 >= 1) {
                        v24 = 0;
                        v25 = 0;
                        do {
                            v26 = (uint64_t)local_5b8 + (v24 << 2) - 96;
                            if (*(uint32_u *)v26 != 0) goto continue_14032288f;
                            if (v25 == -1) break;
                            v27 = v24 * 88;
                            v28 = (uint64_t)local_5b8 + v27;
                            v29 = v28 - 8;
                            *(uint32_u *)v29 = v20 << 1;
                            if (((uint8_t)v21 & 0x20) != 0) {
                                v30 = v28 + 8;
                                if (*(uint64_u *)v30 == 0) {
                                    v31 = (uint32_t)sub_14039fcc0(v21, local_5c0 + v27, (uint32_t)v20);
                                    *(uint32_u *)(v28 + 16) = v31;
                                    v32 = *(ptr_u *)&g_1423b8e90;
                                    if (v32 == NULL) {
                                        sub_140ddc960();
                                        v32 = *(ptr_u *)&g_1423b8e90;
                                    }
                                    *(uint64_u *)v30 = VCALL(v32, 2)(v32, v31, 8) /* likely */;
                                    v20 = *(uint32_u *)&g_1422b1508;
                                }
                            }
                            v33 = v28 - 16;
                            if (*(uint64_u *)v33 == 0) {
                                v34 = *(uint32_u *)v29;
                                v35 = *(ptr_u *)&g_1423b8e90;
                                if (v35 == NULL) {
                                    sub_140ddc960();
                                    v35 = *(ptr_u *)&g_1423b8e90;
                                }
                                *(uint64_u *)v33 = VCALL(v35, 2)(v35, v34, 8) /* likely */;
                                v20 = *(uint32_u *)&g_1422b1508;
                            }
                            v36 = local_668;
                            v37 = v36 <= (int32_t)v20 ? (uint32_t)v36 : (uint32_t)v20;
                            v38 = v28 - 4;
                            *(uint32_u *)v38 = v37;
                            if (a5 == 0) {
                                v39 = local_630;
                                *(uint64_u *)(v28 - 24) = v39;
                                local_630 = v39 + v37;
                                v40 = v36;
                            } else {
                                v41 = v28 - 24;
                                v42 = *(uint64_u *)v41;
                                if (v42 == 0) {
                                    v43 = *(ptr_u *)&g_1423b8e90;
                                    if (v43 == NULL) {
                                        sub_140ddc960();
                                        v43 = *(ptr_u *)&g_1423b8e90;
                                    }
                                    v42 = VCALL(v43, 2)(v43, (uint32_t)v20, 8) /* likely */;
                                    *(uint64_u *)v41 = v42;
                                }
                                v44 = (void *)local_638;
                                VCALL(v44, 1)(v44, v42, *(uint32_u *)v38) /* likely */;
                                v40 = local_668;
                            }
                            local_668 = v40 - *(uint32_u *)v38;
                            v45 = local_650;
                            local_650 = v45 + 1;
                            *(uint32_u *)v26 = v45;
                            *(uint32_u *)v28 = local_674;
                            local_65c = local_65c - 1;
                            v46 = (uint64_t)local_5d8 + v27;
                            v47 = (uint64_t)local_5b8 + (int64_t)v25 * 88 + 24;
                            *(uint32_u *)v47 = *(uint32_u *)v47 + 1;
                            v48 = *(uint64_u *)&g_1424f2860;
                            if (v48 != *(uint64_u *)&g_1424f2868 || *(uint32_u *)&g_1424f2874 == 0) {
                                v49 = v46 + 72;
                                *(uint64_u *)v49 = v48;
                                v50 = *(ptr_u *)(v28 + 32);
                                if (v48 != 0) {
                                    if (v50 != NULL) {
                                        VCALL(v50, 3)(v50) /* likely */;
                                    } else {
                                        v51 = *(ptr_u *)&g_1424f2850;
                                        v52 = (void *)VCALL(v51, 1)(v51, 1, 0) /* likely */;
                                        *(ptr_u *)(v46 + 64) = v52;
                                        if (v52 != NULL) {
                                            VCALL(v52, 3)(v52) /* likely */;
                                        }
                                    }
                                    *(uint64_u *)(v46 + 80) = 0;
                                    v53 = *(ptr_u *)v49;
                                    VCALL(v53, 3)(v53, v46) /* likely */;
                                    v54 = 0;
                                    v22 = local_678;
                                    v55 = 0xffffffffffffffff;
                                    v23 = 0;
                                    goto L_b67;
                                }
                            } else {
                                *(uint64_u *)(v46 + 72) = 0;
                                v50 = *(ptr_u *)(v28 + 32);
                            }
                            if (v50 != NULL) {
                                v56 = *(ptr_u *)&g_1424f2850;
                                VCALL(v56, 2)(v56, v50) /* likely */;
                                *(uint64_u *)(v46 + 64) = 0;
                            }
                            sub_140318300(v46);
                            v54 = 0;
                            v22 = local_678;
                            v55 = 0xffffffffffffffff;
                            v23 = 0;
                            goto L_b67;
                        continue_14032288f:
                            v24 = v24 + 1;
                            v25 = v25 + 1;
                        } while (v24 < v13);
                    }
                    v23 = 1;
                }
                if (v13 < 1) {
                    v55 = 0xffffffffffffffff;
                } else {
                    v54 = 0;
                    v55 = 0xffffffffffffffff;
                    do {
                    L_b67:
                        v55 = *(uint32_u *)(local_5b8 + (v54 << 2) - 96) == (uint32_t)v22 ? v54 : v55;
                        v54 = v54 + 1;
                    } while (v54 < v13);
                }
                v57 = v55 * 88;
                v58 = (uint64_t)local_5d8 + v57;
                if (v23 == 0) {
                    if ((uint32_t)VCALL(v58, 10)(v58, v22) /* likely */ == 0) {
                        v59 = local_660;
                        v22 = local_678;
                        goto L_b85;
                    }
                    sub_140323c20(v58);
                } else {
                    v60 = v58 + 72;
                    v61 = *(ptr_u *)v60;
                    if (v61 == NULL) {
                        if (*(uint32_u *)(v58 + 56) != 0) {
                            sub_140318300(v58);
                        }
                    } else if ((uint32_t)VCALL(v61, 4)(v61, v58) /* likely */ != 0) {
                        sub_140318300(v58);
                        v62 = *(ptr_u *)(v58 + 64);
                        if (v62 == NULL) {
                            *(uint64_u *)v60 = 0;
                            goto L_b83;
                        }
                        VCALL(v62, 2)(v62) /* likely */;
                        *(uint64_u *)v60 = 0;
                        goto L_b83;
                    }
                    if (*(uint64_u *)v60 != 0) {
                        VCALL(v58, 10)(v58) /* likely */;
                        v63 = *(ptr_u *)(v58 + 64);
                        if (v63 == NULL) {
                            if ((uint32_t)VCALL(v58, 10)(v58) /* likely */ != 0) {
                                *(uint64_u *)v60 = 0;
                            } else {
                                do {
                                    Sleep(0.0) /* likely */;
                                } while ((uint32_t)VCALL(v58, 10)(v58) /* likely */ == 0);
                                *(uint64_u *)v60 = 0;
                            }
                        } else {
                            VCALL(v63, 5)(v63, 0xffffffff) /* likely */;
                            *(uint64_u *)v60 = 0;
                        }
                    }
                }
            L_b83:
                v64 = (uint64_t)local_5b8 + v57;
                v65 = v64 - 8;
                VCALL(a1, 1)(a1, *(uint64_u *)(v64 - 16), *(uint32_u *)v65) /* likely */;
                v66 = local_628;
                v67 = local_678 + 1;
                local_678 = v67;
                local_628 = v66 + 1;
                v68 = (void *)local_648;
                v69 = v68 + (v66 << 3);
                *(uint32_u *)v69 = *(uint32_u *)v65;
                *(uint32_u *)(v69 + 4) = *(uint32_u *)(v64 - 4);
                *(uint32_u *)v68 = *(uint32_u *)v68 + *(uint32_u *)v65;
                *(uint32_u *)(local_5b8 + (v55 << 2) - 96) = 0;
                *(uint64_u *)v65 = 0;
                v70 = local_660 - 1;
                local_660 = v70;
                v59 = v70;
                v22 = v67;
            L_b85:
                if (v59 == 0) break;
                v19 = local_65c;
                v20 = *(uint32_u *)&g_1422b1508;
                v21 = local_674;
            }
            v17 = local_658;
            v18 = a5;
        }
        if ((int32_t)v17 >= 1) {
            if (v18 == 0) {
                if (v13 >= 1) {
                    v71 = (uint64_t)local_5b0;
                    v72 = v13;
                    do {
                        v73 = v71 - 24;
                        v74 = *(uint64_u *)v73;
                        v75 = *(ptr_u *)&g_1423b8e90;
                        if (v75 == NULL) {
                            sub_140ddc960();
                            v75 = *(ptr_u *)&g_1423b8e90;
                        }
                        VCALL(v75, 4)(v75, v74) /* likely */;
                        *(uint64_u *)v73 = 0;
                        v76 = *(uint64_u *)v71;
                        v77 = *(ptr_u *)&g_1423b8e90;
                        if (v77 == NULL) {
                            sub_140ddc960();
                            v77 = *(ptr_u *)&g_1423b8e90;
                        }
                        VCALL(v77, 4)(v77, v76) /* likely */;
                        *(uint64_u *)v71 = 0;
                        v71 = v71 + 88;
                        v72 = v72 - 1;
                    } while (v72 != 0);
                }
            } else {
                v78 = (uint64_t)local_5b0;
                v79 = v17;
                do {
                    v80 = v78 - 24;
                    v81 = *(uint64_u *)v80;
                    v82 = *(ptr_u *)&g_1423b8e90;
                    if (v82 == NULL) {
                        sub_140ddc960();
                        v82 = *(ptr_u *)&g_1423b8e90;
                    }
                    VCALL(v82, 4)(v82, v81) /* likely */;
                    *(uint64_u *)v80 = 0;
                    v83 = *(uint64_u *)v78;
                    v84 = *(ptr_u *)&g_1423b8e90;
                    if (v84 == NULL) {
                        sub_140ddc960();
                        v84 = *(ptr_u *)&g_1423b8e90;
                    }
                    VCALL(v84, 4)(v84, v83) /* likely */;
                    *(uint64_u *)v78 = 0;
                    v85 = v78 - 32;
                    v86 = *(uint64_u *)v85;
                    v87 = *(ptr_u *)&g_1423b8e90;
                    if (v87 == NULL) {
                        sub_140ddc960();
                        v87 = *(ptr_u *)&g_1423b8e90;
                    }
                    VCALL(v87, 4)(v87, v86) /* likely */;
                    *(uint64_u *)v85 = 0;
                    v78 = v78 + 88;
                    v79 = v79 - 1;
                } while (v79 != 0);
            }
        }
        v88 = VCALL(a1, 11)(a1) /* likely */;
        VCALL(a1, 14)(a1, local_620) /* likely */;
        v89 = *(uint32_u *)local_670;
        v90 = local_648;
        if (v89 >= 1) {
            v91 = (uint32_t)v89;
            do {
                sub_140313e80(a1, v90) /* likely */;
                v90 = v90 + 8;
                v91 = v91 - 1;
            } while (v91 != 0);
        }
        VCALL(a1, 14)(a1, v88) /* likely */;
        sub_14038f780();
        v1 = eh_vector_destructor_iterator(local_5d8, 88, 16, class_141a62110__ctor_2);
    } else {
        *(uint64_u *)local_670 = 0;
        sub_140313e80(a1, local_670) /* likely */;
        v92 = *(uint32_u *)local_670;
        sub_140313e80(a1, &local_658) /* likely */;
        v93 = *(uint32_u *)&local_670[4];
        v94 = v92 == 0x9e2a83c1;
        if (v94) {
            v95 = v93;
            v96 = local_654;
        } else {
            local_658 = bswap32(local_658);
            v97 = bswap32(local_654);
            local_654 = v97;
            v98 = bswap32(v93);
            *(uint32_u *)&local_670[4] = v98;
            v95 = v98;
            v96 = v97;
        }
        v99 = v95 == 0x9e2a83c1 ? 0x20000 : v95;
        v100 = (int32_t)(v96 - 1 + v99) / v99;
        v101 = (void *)sub_14038f5c0(mulhi_u64((uint64_t)v100, 8) != 0 ? -1 : (int64_t)v100 << 3) /* likely */;
        v102 = v100 < 1;
        if (v102) {
            v103 = 0;
        } else if (v94) {
            if (v102) {
                v103 = 0;
            } else {
                v104 = 0;
                v105 = 0;
                v103 = 0;
                do {
                    sub_140313e80(a1, v101 + ((int64_t)v104 << 3)) /* likely */;
                    v106 = v101 + (v105 << 3);
                    v103 = *(int32_u *)v106 >= (int32_t)v103 ? *(uint32_u *)v106 : v103;
                    v105 = v105 + 1;
                    v104 = v104 + 1;
                } while (v105 < v100);
            }
        } else {
            v107 = v101;
            v103 = 0;
            v108 = (uint32_t)v100;
            do {
                sub_140313e80(a1, v107) /* likely */;
                v109 = bswap32(*(uint32_u *)v107);
                *(uint32_u *)v107 = v109;
                v110 = v107 + 4;
                *(uint32_u *)v110 = bswap32(*(uint32_u *)v110);
                v103 = v109 >= (int32_t)v103 ? (uint32_t)v109 : v103;
                v107 = v107 + 8;
                v108 = v108 - 1;
            } while (v108 != 0);
        }
        v111 = *(ptr_u *)&g_1423b8e90;
        if (v111 == NULL) {
            sub_140ddc960();
            v111 = *(ptr_u *)&g_1423b8e90;
        }
        v112 = (void *)VCALL(v111, 2)(v111, v103, 8) /* likely */;
        if (!v102) {
            v113 = 0;
            v114 = (void *)local_638;
            do {
                v115 = v101 + (v113 << 3);
                VCALL(a1, 1)(a1, v112, *(uint32_u *)v115) /* likely */;
                v116 = v115 + 4;
                sub_1403a5090((uint8_t)local_674, v114, *(uint32_u *)v116, v112, *(uint32_u *)v115, 0, 0, 0);
                v113 = v113 + 1;
                v114 = v114 + *(int32_u *)v116;
            } while (v113 < v100);
        }
        v117 = *(ptr_u *)&g_1423b8e90;
        if (v117 == NULL) {
            sub_140ddc960();
            v117 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v117, 4)(v117, v112) /* likely */;
        v1 = sub_14038f780();
    }
    return v1;
}
