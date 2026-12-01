/* sub_140103e80 @ 0x140103e80
 * 2276 bytes, 78 blocks, 501 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140104770, unwind sub_140104860, unwind sub_140104950, unwind sub_140104a40, unwind sub_140104b30, unwind sub_140104c20, unwind sub_140104d00, unwind sub_140104de0 (+12)
 * calls:
 *   0x140103eb5 class_141fff7e0::class_141fff7e0 (4)
 *   0x140103ec0 sub_1400b4cb0
 *   0x140103f91 free (import)
 *   0x140103fa7 sub_1400a1d40
 *   0x140103fc0 class_141fff7e0::class_141fff7e0 (4)
 *   0x140103fd8 class_141fff7e0::class_141fff7e0 (4)
 *   0x140103fe6 sub_1400b21d0
 *   0x140103ff4 sub_1400b0580
 *   0x140103fff sub_140105280
 *   0x1401040ba free (import)
 *   0x14010417a free (import)
 *   0x14010423a free (import)
 *   0x140104261 sub_1400b5ba0
 *   0x140104271 sub_1400aeb60
 *   0x140104279 sub_1400aeb60
 *   0x140104297 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401042a2 sub_1400b4cb0
 *   0x140104381 free (import)
 *   0x1401043b3 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401043c1 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401043d0 sub_1400b03f0
 *   0x1401043e3 sub_1401058e0
 *   0x1401043f0 sub_1400b4cb0
 *   0x14010449f free (import)
 *   0x140104548 free (import)
 *   0x1401045f1 free (import)
 *   0x14010469a free (import)
 *   0x14010475a free (import)
 * structure: 56 ifs, 0 switches, 21 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_140103e80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

// 0x140103e80 sub_140103e80 (2276 bytes)
// likely: the result (heuristic)
int32_t sub_140103e80(struct s_14009f190_1 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v13, v14, v15, v18, v19, v20, v21, v23, v24, v25, v26, v27,
        v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v44, v45, v46, v47, v48, v51, v52, v53, v54,
        v55, v58, v59, v60, v61, v62, v65, v66, v67, v68, v69, v72, v73, v74, v75, v76, v79, v80;
    void *v5, *v6, *v11, *v16, *v17, *v22, *v28, *v29, *v35, *v36, *v42, *v43, *v49, *v50, *v56, *v57,
        *v63, *v64, *v70, *v71, *v77, *v78;
    uint32_t v12;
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
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_78, 1);
    v1 = sub_1400b4cb0(a1, &local_78);
    local_78 = (uint64_t)&g_141fff7e0;
    v2 = local_68;
    v3 = local_60;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)local_58;
    if (v4 != 0) {
        v6 = v5 + (v4 << 3);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 8;
                *(uint64_u *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + (v10 << 3);
                *(uint64_u *)(v11 - 8) = 0;
                *(uint64_u *)(v11 - 16) = 0;
                *(uint64_u *)(v11 - 24) = 0;
                *(uint64_u *)(v11 - 32) = 0;
                *(uint64_u *)(v11 - 40) = 0;
                *(uint64_u *)(v11 - 48) = 0;
                *(uint64_u *)(v11 - 56) = 0;
                *(uint64_u *)(v11 - 64) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5) /* likely */;
    if ((int32_t)v1 < 1) {
        v12 = 0;
    } else if ((uint8_t)sub_1400a1d40(a1, 0) == 0) {
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_78, 2);
        v12 = (uint32_t)sub_1400b4cb0(a1, &local_78) == 0;
        local_78 = (uint64_t)&g_141fff7e0;
        v13 = local_68;
        v14 = local_60;
        v15 = v13 < v14 ? v13 : v14;
        v16 = (void *)local_58;
        if (v15 == 0) {
            free(v16) /* likely */;
            return v12;
        }
        v17 = v16 + (v15 << 3);
        v18 = v15 & 7;
        if (v18 == 0) {
            v19 = v15;
        } else {
            v20 = 0;
            do {
                v17 = v17 - 8;
                *(uint64_u *)v17 = 0;
                v20 = v20 + 1;
            } while (v18 != v20);
            v19 = v15 - v20;
        }
        if (v15 - 1 >= 7) {
            v21 = 0;
            do {
                v22 = v17 + (v21 << 3);
                *(uint64_u *)(v22 - 8) = 0;
                *(uint64_u *)(v22 - 16) = 0;
                *(uint64_u *)(v22 - 24) = 0;
                *(uint64_u *)(v22 - 32) = 0;
                *(uint64_u *)(v22 - 40) = 0;
                *(uint64_u *)(v22 - 48) = 0;
                *(uint64_u *)(v22 - 56) = 0;
                *(uint64_u *)(v22 - 64) = 0;
                v21 = v21 - 8;
            } while (-v19 != v21);
        }
        free(v16) /* likely */;
    } else {
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_78, 3);
        v23 = 0;
        for (;;) {
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_108, 4);
            sub_1400b21d0(&local_78, &local_d8, &local_78);
            sub_1400b0580(&local_d8, &local_a8, &local_108);
            v24 = sub_140105280(&local_a8, a1);
            local_a8 = (uint64_t)&g_141fff7e0;
            v25 = local_98;
            v26 = local_90;
            v27 = v25 < v26 ? v25 : v26;
            v28 = (void *)local_88;
            if (v27 != 0) {
                v29 = v28 + (v27 << 3);
                v30 = v27 & 7;
                v31 = v27;
                while (v30 != 0) {
                    v31 = v31 - 1;
                    v29 = v29 - 8;
                    *(uint64_u *)v29 = 0;
                    v30 = v30 - 1;
                }
                if (v27 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v29 - 8) = 0;
                        *(uint64_u *)(v29 - 16) = 0;
                        *(uint64_u *)(v29 - 24) = 0;
                        *(uint64_u *)(v29 - 32) = 0;
                        *(uint64_u *)(v29 - 40) = 0;
                        *(uint64_u *)(v29 - 48) = 0;
                        *(uint64_u *)(v29 - 56) = 0;
                        v29 = v29 - 64;
                        *(uint64_u *)v29 = 0;
                        v31 = v31 - 8;
                    } while (v31 != 0);
                }
            }
            free(v28) /* likely */;
            local_d8 = (uint64_t)&g_141fff7e0;
            v32 = local_c8;
            v33 = local_c0;
            v34 = v32 < v33 ? v32 : v33;
            v35 = (void *)local_b8;
            if (v34 != 0) {
                v36 = v35 + (v34 << 3);
                v37 = v34 & 7;
                v38 = v34;
                while (v37 != 0) {
                    v38 = v38 - 1;
                    v36 = v36 - 8;
                    *(uint64_u *)v36 = 0;
                    v37 = v37 - 1;
                }
                if (v34 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v36 - 8) = 0;
                        *(uint64_u *)(v36 - 16) = 0;
                        *(uint64_u *)(v36 - 24) = 0;
                        *(uint64_u *)(v36 - 32) = 0;
                        *(uint64_u *)(v36 - 40) = 0;
                        *(uint64_u *)(v36 - 48) = 0;
                        *(uint64_u *)(v36 - 56) = 0;
                        v36 = v36 - 64;
                        *(uint64_u *)v36 = 0;
                        v38 = v38 - 8;
                    } while (v38 != 0);
                }
            }
            free(v35) /* likely */;
            local_108 = (uint64_t)&g_141fff7e0;
            v39 = local_f8;
            v40 = local_f0;
            v41 = v39 < v40 ? v39 : v40;
            v42 = (void *)local_e8;
            if (v41 != 0) {
                v43 = v42 + (v41 << 3);
                v44 = v41 & 7;
                v45 = v41;
                while (v44 != 0) {
                    v45 = v45 - 1;
                    v43 = v43 - 8;
                    *(uint64_u *)v43 = 0;
                    v44 = v44 - 1;
                }
                if (v41 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v43 - 8) = 0;
                        *(uint64_u *)(v43 - 16) = 0;
                        *(uint64_u *)(v43 - 24) = 0;
                        *(uint64_u *)(v43 - 32) = 0;
                        *(uint64_u *)(v43 - 40) = 0;
                        *(uint64_u *)(v43 - 48) = 0;
                        *(uint64_u *)(v43 - 56) = 0;
                        v43 = v43 - 64;
                        *(uint64_u *)v43 = 0;
                        v45 = v45 - 8;
                    } while (v45 != 0);
                }
            }
            free(v42) /* likely */;
            if ((uint32_t)v24 != 1) {
                if ((uint32_t)v24 != 0) {
                    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_a8, 2);
                    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_138, 1);
                    sub_1400b03f0(a1, &local_d8, &local_138);
                    sub_1401058e0(&local_108, &local_d8, &local_78, a1);
                    v12 = (v23 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1400b4cb0(&local_108, &local_a8) == 0);
                    local_108 = (uint64_t)&g_141fff7e0;
                    v46 = local_f8;
                    v47 = local_f0;
                    v48 = v46 < v47 ? v46 : v47;
                    v49 = (void *)local_e8;
                    if (v48 != 0) {
                        v50 = v49 + (v48 << 3);
                        v51 = v48 & 7;
                        v52 = v48;
                        while (v51 != 0) {
                            v52 = v52 - 1;
                            v50 = v50 - 8;
                            *(uint64_u *)v50 = 0;
                            v51 = v51 - 1;
                        }
                        if (v48 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v50 - 8) = 0;
                                *(uint64_u *)(v50 - 16) = 0;
                                *(uint64_u *)(v50 - 24) = 0;
                                *(uint64_u *)(v50 - 32) = 0;
                                *(uint64_u *)(v50 - 40) = 0;
                                *(uint64_u *)(v50 - 48) = 0;
                                *(uint64_u *)(v50 - 56) = 0;
                                v50 = v50 - 64;
                                *(uint64_u *)v50 = 0;
                                v52 = v52 - 8;
                            } while (v52 != 0);
                        }
                    }
                    free(v49) /* likely */;
                    local_d8 = (uint64_t)&g_141fff7e0;
                    v53 = local_c8;
                    v54 = local_c0;
                    v55 = v53 < v54 ? v53 : v54;
                    v56 = (void *)local_b8;
                    if (v55 != 0) {
                        v57 = v56 + (v55 << 3);
                        v58 = v55 & 7;
                        v59 = v55;
                        while (v58 != 0) {
                            v59 = v59 - 1;
                            v57 = v57 - 8;
                            *(uint64_u *)v57 = 0;
                            v58 = v58 - 1;
                        }
                        if (v55 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v57 - 8) = 0;
                                *(uint64_u *)(v57 - 16) = 0;
                                *(uint64_u *)(v57 - 24) = 0;
                                *(uint64_u *)(v57 - 32) = 0;
                                *(uint64_u *)(v57 - 40) = 0;
                                *(uint64_u *)(v57 - 48) = 0;
                                *(uint64_u *)(v57 - 56) = 0;
                                v57 = v57 - 64;
                                *(uint64_u *)v57 = 0;
                                v59 = v59 - 8;
                            } while (v59 != 0);
                        }
                    }
                    free(v56) /* likely */;
                    local_138 = (uint64_t)&g_141fff7e0;
                    v60 = local_128;
                    v61 = local_120;
                    v62 = v60 < v61 ? v60 : v61;
                    v63 = (void *)local_118;
                    if (v62 != 0) {
                        v64 = v63 + (v62 << 3);
                        v65 = v62 & 7;
                        v66 = v62;
                        while (v65 != 0) {
                            v66 = v66 - 1;
                            v64 = v64 - 8;
                            *(uint64_u *)v64 = 0;
                            v65 = v65 - 1;
                        }
                        if (v62 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v64 - 8) = 0;
                                *(uint64_u *)(v64 - 16) = 0;
                                *(uint64_u *)(v64 - 24) = 0;
                                *(uint64_u *)(v64 - 32) = 0;
                                *(uint64_u *)(v64 - 40) = 0;
                                *(uint64_u *)(v64 - 48) = 0;
                                *(uint64_u *)(v64 - 56) = 0;
                                v64 = v64 - 64;
                                *(uint64_u *)v64 = 0;
                                v66 = v66 - 8;
                            } while (v66 != 0);
                        }
                    }
                    free(v63) /* likely */;
                    local_a8 = (uint64_t)&g_141fff7e0;
                    v67 = local_98;
                    v68 = local_90;
                    v69 = v67 < v68 ? v67 : v68;
                    v70 = (void *)local_88;
                    if (v69 != 0) {
                        v71 = v70 + (v69 << 3);
                        v72 = v69 & 7;
                        v73 = v69;
                        while (v72 != 0) {
                            v73 = v73 - 1;
                            v71 = v71 - 8;
                            *(uint64_u *)v71 = 0;
                            v72 = v72 - 1;
                        }
                        if (v69 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v71 - 8) = 0;
                                *(uint64_u *)(v71 - 16) = 0;
                                *(uint64_u *)(v71 - 24) = 0;
                                *(uint64_u *)(v71 - 32) = 0;
                                *(uint64_u *)(v71 - 40) = 0;
                                *(uint64_u *)(v71 - 48) = 0;
                                *(uint64_u *)(v71 - 56) = 0;
                                v71 = v71 - 64;
                                *(uint64_u *)v71 = 0;
                                v73 = v73 - 8;
                            } while (v73 != 0);
                        }
                    }
                    free(v70) /* likely */;
                    break;
                }
            } else {
                if ((uint32_t)v23 != 63) goto continue_b35;
                if ((uint8_t)sub_1400b5ba0(a1) == 0) goto continue_b35;
            }
            v12 = 0;
            break;
        continue_b35:
            sub_1400aeb60(&local_78);
            sub_1400aeb60(&local_78);
            v23 = (uint32_t)v23 + 1;
        }
        local_78 = (uint64_t)&g_141fff7e0;
        v74 = local_68;
        v75 = local_60;
        v76 = v74 < v75 ? v74 : v75;
        v77 = (void *)local_58;
        if (v76 == 0) {
            free(v77) /* likely */;
            return v12;
        }
        v78 = v77 + (v76 << 3);
        v79 = v76 & 7;
        v80 = v76;
        while (v79 != 0) {
            v80 = v80 - 1;
            v78 = v78 - 8;
            *(uint64_u *)v78 = 0;
            v79 = v79 - 1;
        }
        if (v76 - 1 >= 7) {
            do {
                *(uint64_u *)(v78 - 8) = 0;
                *(uint64_u *)(v78 - 16) = 0;
                *(uint64_u *)(v78 - 24) = 0;
                *(uint64_u *)(v78 - 32) = 0;
                *(uint64_u *)(v78 - 40) = 0;
                *(uint64_u *)(v78 - 48) = 0;
                *(uint64_u *)(v78 - 56) = 0;
                v78 = v78 - 64;
                *(uint64_u *)v78 = 0;
                v80 = v80 - 8;
            } while (v80 != 0);
        }
        free(v77) /* likely */;
    }
    return v12;
}
