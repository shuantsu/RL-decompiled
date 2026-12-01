/* sub_140d7bf40 @ 0x140d7bf40
 * 2478 bytes, 131 blocks, 661 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7c05d (indirect)
 *   0x140d7c1a0 sub_140324c10
 *   0x140d7c1bf memcpy (import)
 *   0x140d7c1e7 sub_1402d9420
 *   0x140d7c241 _wcsicmp (import)
 *   0x140d7c26e sub_1404eb400
 *   0x140d7c3c7 wcslen (import)
 *   0x140d7c3f2 sub_140324c10
 *   0x140d7c40f memcpy (import)
 *   0x140d7c421 sub_14033f150
 *   0x140d7c42f sub_140324820
 *   0x140d7c44d wcslen (import)
 *   0x140d7c47f sub_140324c10
 *   0x140d7c49c memcpy (import)
 *   0x140d7c4ad sub_140d7bbc0
 *   0x140d7c4bb sub_140324820
 *   0x140d7c4ca sub_140d7b580
 *   0x140d7c8b2 sub_140324820
 * structure: 74 ifs, 0 switches, 14 loops, 14 gotos, 14 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f390 g_14250f390 addr
 *   0x14250f3a0 g_14250f3a0 read 8
 *   0x14250f3b0 g_14250f3b0 read|write 4
 *   0x14250f3b4 g_14250f3b4 read|write 4
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 4
 *   0x14250f410 g_14250f410 read 8
 *   0x14250f420 g_14250f420 addr
 *   0x14250f430 g_14250f430 read 8
 *   0x14250f440 g_14250f440 read|write 4
 *   0x14250f444 g_14250f444 read|write 4
 *   0x14250f448 g_14250f448 addr
 *   0x14250f450 g_14250f450 read 8
 *   (35 more)
 * interface:
 *   signature: void sub_140d7bf40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d661d0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140d7bf40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140d7bf40_32 * */
    uint8_t _pad_0xa0[24];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7bf40_0) == 188, "");

struct s_140d7bf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7bf40_32) == 512, "");

// 0x140d7bf40 sub_140d7bf40 (2478 bytes)
// likely: that there is no result (heuristic)
void sub_140d7bf40(struct s_140d7bf40_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v7, v9, v12, v14, v19, v20, v21, v25, v28, v29, v33, v35, v36, v42, v43, v47, v49,
        v50, v53, v54, v55, v60, v63, v68, v70, v71, v73, v74, v76, v77, v80, v81, v82, v87, v90, v95,
        v97, v98, v99, v102, v108, v109, v110, v111, v116, v119, v120, v124, v126, v127, v128, v129, v133,
        v136, v137, v141, v143, v144;
    int32_t v2, v6, v10, v15, v24, v27, v32, v37, v41, v45, v59, v62, v67, v86, v89, v94, v101, v104,
        v115, v118, v123, v132, v135, v140;
    uint32_t v4, v8, v13, v17, v23, v26, v31, v34, v44, v51, v52, v57, v61, v66, v69, v78, v79, v84, v88,
        v93, v96, v103, v106, v107, v113, v117, v122, v125, v131, v134, v139, v142;
    void *v5, *v11, *v16, *v18, *v22, *v30, *v38, *v39, *v46, *v48, *v56, *v58, *v64, *v65, *v72, *v75,
        *v83, *v85, *v91, *v92, *v100, *v105, *v112, *v114, *v121, *v130, *v138;
    bool v40;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = a2;
    v2 = *(uint64_u *)&g_14250f558;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14250f550;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f548 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
        if (v4 != -1) {
            v5 = *(ptr_u *)&g_14250f510;
            v6 = v4;
            for (;;) {
                v7 = (int64_t)v6 * 88 + (uint64_t)v5;
                if (*(uint32_u *)v7 == (uint32_t)a2) break;
                v8 = *(uint32_u *)(v7 + 80);
                if (v8 == -1) goto L_b128;
                v6 = v8;
            }
            v9 = v7 == 0 ? 0 : v7 + 8;
            if (v9 != 0) {
                v10 = *(uint32_u *)&g_14250fac8;
                v11 = *(ptr_u *)&g_14250fa80;
                if (v10 != 0) {
                    v12 = *(uint64_u *)&g_14250fac0;
                    v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)&g_14250fab8 : 0) | v12) + ((((int64_t)v10 - 1) & v1) << 2));
                    if (v13 == -1) {
                        v14 = v10;
                    } else {
                        v15 = v13;
                        for (;;) {
                            v16 = v11 + (int64_t)v15 * 24;
                            if (*(uint32_u *)v16 == (uint32_t)a2) break;
                            v17 = *(uint32_u *)(v16 + 16);
                            if (v17 == -1) {
                                v14 = v10;
                                goto L_b16;
                            }
                            v15 = v17;
                        }
                        if (v16 == NULL) {
                            v14 = v10;
                        } else {
                            v18 = *(ptr_u *)(v16 + 8);
                            if (v18 == NULL) {
                                v14 = v10;
                            } else {
                                VCALL(v18, 0)(v18, 1, v11, (int64_t)v10) /* likely */;
                                v14 = *(uint32_u *)&g_14250fac8;
                                v11 = *(ptr_u *)&g_14250fa80;
                            }
                        }
                    }
                L_b16:
                    if ((uint32_t)v14 != 0) {
                        v19 = *(uint64_u *)&g_14250fac0;
                        v20 = (v19 == 0 ? (uint64_t)&g_14250fab8 : 0) | v19;
                        v21 = (int32_t)(v14 - 1);
                        v22 = (void *)(v20 + ((v21 & v1) << 2));
                        v23 = *(uint32_u *)v22;
                        if (v23 != -1) {
                            v24 = v23;
                            for (;;) {
                                v25 = v24;
                                if (*(uint32_u *)(v11 + v25 * 24) == (uint32_t)a2) break;
                                v22 = v11 + ((v25 * 3 + 2) << 3);
                                v26 = *(uint32_u *)v22;
                                if (v26 == -1) goto L_b28;
                                v24 = v26;
                            }
                            v27 = *(uint32_u *)v22;
                            v28 = (int64_t)v27 * 24;
                            v29 = v28 + (uint64_t)v11;
                            v30 = (void *)(v20 + ((*(int32_u *)(v29 + 20) & v21) << 2));
                            v31 = *(uint32_u *)v30;
                            if (v31 != -1) {
                                v32 = v31;
                                for (;;) {
                                    if (v32 == v27) break;
                                    v33 = v32;
                                    v30 = v11 + ((v33 + ((v33 + 1) << 1)) << 3);
                                    v34 = *(uint32_u *)v30;
                                    if (v34 == -1) goto L_b27;
                                    v32 = v34;
                                }
                                *(uint32_u *)v30 = *(uint32_u *)(v29 + 16);
                                v11 = *(ptr_u *)&g_14250fa80;
                            }
                        L_b27:
                            *(uint32_u *)(v11 + v28) = *(int32_u *)&g_14250fab4 > 0 ? *(uint32_u *)&g_14250fab0 : 0xffffffff;
                            *(uint32_u *)&g_14250fab0 = v27;
                            *(uint32_u *)&g_14250fab4 = *(uint32_u *)&g_14250fab4 + 1;
                            v35 = *(uint64_u *)&g_14250faa0;
                            v36 = ((v35 == 0 ? (uint64_t)&g_14250fa90 : 0) | v35) + ((int64_t)(v27 / 32) << 2);
                            *(uint32_u *)v36 = *(uint32_u *)v36 & ~((uint32_t)1 << ((uint8_t)v27 & 0x1f));
                        }
                    }
                }
            L_b28:
                v37 = *(uint32_u *)(v9 + 56);
                local_48 = 0;
                local_40 = v37;
                local_3c = v37;
                if (v37 < 1) {
                    v38 = NULL;
                    v39 = NULL;
                } else {
                    v38 = (void *)sub_140324c10(0, (uint32_t)(v37 << 1), 8) /* likely */;
                    local_48 = (uint64_t)v38;
                    v39 = v38;
                }
                v40 = v37 == 0;
                if (!v40) {
                    memcpy(v38, *(uint64_u *)(v9 + 48), (int64_t)v37 << 1) /* likely */;
                }
                v41 = *(uint64_u *)&g_14250fb88;
                if (v41 == 0) {
                    v42 = 0;
                } else {
                    v43 = *(uint64_u *)&g_14250fb80;
                    v44 = *(uint32_u *)(((v43 == 0 ? (uint64_t)&g_14250fb78 : 0) | v43) + (((int32_t)sub_1402d9420(&local_48) & ((int64_t)v41 - 1)) << 2));
                    v45 = v44;
                    v46 = *(ptr_u *)&g_14250fb40;
                    while (v45 != -1) {
                        v47 = (int64_t)v45 << 5;
                        v48 = v46 + v47;
                        if (*(uint32_u *)(v48 + 8) == 0) {
                            v49 = (uint64_t)&g_141a682c0;
                        } else {
                            v49 = *(uint64_u *)v48;
                        }
                        if ((uint32_t)_wcsicmp(v49, v37 != 0 ? (uint64_t)v39 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_140d7c24f;
                        if (v45 == -1) break;
                        v50 = *(uint64_u *)&g_14250fb40 + v47;
                        if (v50 == 0) break;
                        v42 = *(uint64_u *)(v50 + 16);
                        goto L_b42;
                    continue_140d7c24f:
                        v46 = *(ptr_u *)&g_14250fb40;
                        v51 = *(uint32_u *)(v46 + v47 + 24);
                        v45 = v51;
                    }
                    v42 = 0;
                }
            L_b42:
                sub_1404eb400(&g_14250fa20, v42);
                v52 = *(uint32_u *)&g_14250f4c8;
                if (v52 != 0) {
                    v53 = *(uint64_u *)&g_14250f4c0;
                    v54 = (v53 == 0 ? (uint64_t)&g_14250f4b8 : 0) | v53;
                    v55 = (int32_t)(v52 - 1);
                    v56 = (void *)(v54 + (((int32_t)v42 & v55) << 2));
                    v57 = *(uint32_u *)v56;
                    if (v57 != -1) {
                        v58 = *(ptr_u *)&g_14250f480;
                        v59 = v57;
                        for (;;) {
                            v60 = (int64_t)v59 * 24;
                            if (*(uint64_u *)(v58 + v60) == v42) break;
                            v56 = v58 + 16 + v60;
                            v61 = *(uint32_u *)v56;
                            if (v61 == -1) goto L_b58;
                            v59 = v61;
                        }
                        v62 = *(uint32_u *)v56;
                        v63 = (int64_t)v62 * 24;
                        v64 = v58 + v63;
                        v65 = (void *)(v54 + ((*(int32_u *)(v64 + 20) & v55) << 2));
                        v66 = *(uint32_u *)v65;
                        if (v66 != -1) {
                            v67 = v66;
                            for (;;) {
                                if (v67 == v62) break;
                                v68 = v67;
                                v65 = v58 + ((v68 + ((v68 + 1) << 1)) << 3);
                                v69 = *(uint32_u *)v65;
                                if (v69 == -1) goto L_b57;
                                v67 = v69;
                            }
                            *(uint32_u *)v65 = *(uint32_u *)(v64 + 16);
                            v58 = *(ptr_u *)&g_14250f480;
                        }
                    L_b57:
                        *(uint32_u *)(v58 + v63) = *(int32_u *)&g_14250f4b4 > 0 ? *(uint32_u *)&g_14250f4b0 : 0xffffffff;
                        *(uint32_u *)&g_14250f4b0 = v62;
                        *(uint32_u *)&g_14250f4b4 = *(uint32_u *)&g_14250f4b4 + 1;
                        v70 = *(uint64_u *)&g_14250f4a0;
                        v71 = ((v70 == 0 ? (uint64_t)&g_14250f490 : 0) | v70) + ((int64_t)(v62 / 32) << 2);
                        *(uint32_u *)v71 = *(uint32_u *)v71 & ~((uint32_t)1 << ((uint8_t)v62 & 0x1f));
                    }
                }
            L_b58:
                if (v40) {
                    v72 = (void *)&g_141a682c0;
                    v73 = 0;
                } else if (v39 == NULL) {
                    v72 = v39;
                    v73 = 0;
                } else if (*(uint16_u *)v39 == 0) {
                    v72 = v39;
                    v73 = 0;
                } else {
                    v73 = (uint32_t)(wcslen(v39) /* likely */ + 1);
                    v72 = v39;
                }
                local_38 = 0;
                local_30 = v73;
                local_2c = v73;
                if ((int32_t)v73 < 1) {
                    v74 = 0;
                } else {
                    v74 = sub_140324c10(0, (uint32_t)(v73 << 1), 8) /* likely */;
                    local_38 = v74;
                }
                if ((uint32_t)v73 != 0) {
                    memcpy(v74, v72, (int64_t)(int32_t)v73 << 1) /* likely */;
                }
                sub_14033f150(&g_14250fb40, &local_38);
                if (v74 != 0) {
                    sub_140324820(v74) /* likely */;
                }
                if (v40) {
                    v75 = (void *)&g_141a682c0;
                    v76 = 0;
                } else if (v39 == NULL) {
                    v75 = v39;
                    v76 = 0;
                } else if (*(uint16_u *)v39 == 0) {
                    v75 = v39;
                    v76 = 0;
                } else {
                    v76 = (uint32_t)(wcslen(v39) /* likely */ + 1);
                    v75 = v39;
                }
                local_38 = 0;
                local_30 = v76;
                local_2c = v76;
                if ((int32_t)v76 < 1) {
                    v77 = 0;
                } else {
                    v77 = sub_140324c10(0, (uint32_t)(v76 << 1), 8) /* likely */;
                    local_38 = v77;
                }
                if ((uint32_t)v76 != 0) {
                    memcpy(v77, v75, (int64_t)(int32_t)v76 << 1) /* likely */;
                }
                sub_140d7bbc0(&g_14250f940, &local_38);
                if (v77 != 0) {
                    sub_140324820(v77) /* likely */;
                }
                sub_140d7b580(&g_14250f510, (uint32_t)a2);
                v78 = *(uint32_u *)&g_14250f3c8;
                if (v78 == 0) {
                    v79 = 1;
                } else {
                    v80 = *(uint64_u *)&g_14250f3c0;
                    v81 = (v80 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v80;
                    v82 = (int32_t)(v78 - 1);
                    v83 = (void *)(v81 + ((v1 & v82) << 2));
                    v84 = *(uint32_u *)v83;
                    if (v84 == -1) {
                        v79 = 1;
                    } else {
                        v85 = *(ptr_u *)&g_14250f380;
                        v86 = v84;
                        for (;;) {
                            v87 = (int64_t)v86 * 24;
                            if (*(uint32_u *)(v85 + v87) == (uint32_t)a2) break;
                            v83 = v85 + 16 + v87;
                            v88 = *(uint32_u *)v83;
                            if (v88 == -1) {
                                v79 = 1;
                                goto L_b87;
                            }
                            v86 = v88;
                        }
                        v89 = *(uint32_u *)v83;
                        v90 = (int64_t)v89 * 24;
                        v91 = v85 + v90;
                        v92 = (void *)(v81 + ((*(int32_u *)(v91 + 20) & v82) << 2));
                        v93 = *(uint32_u *)v92;
                        if (v93 != -1) {
                            v94 = v93;
                            for (;;) {
                                if (v94 == v89) break;
                                v95 = v94;
                                v92 = v85 + ((v95 + ((v95 + 1) << 1)) << 3);
                                v96 = *(uint32_u *)v92;
                                if (v96 == -1) goto L_b104;
                                v94 = v96;
                            }
                            *(uint32_u *)v92 = *(uint32_u *)(v91 + 16);
                            v85 = *(ptr_u *)&g_14250f380;
                        }
                    L_b104:
                        *(uint32_u *)(v85 + v90) = *(int32_u *)&g_14250f3b4 > 0 ? *(uint32_u *)&g_14250f3b0 : 0xffffffff;
                        *(uint32_u *)&g_14250f3b0 = v89;
                        *(uint32_u *)&g_14250f3b4 = *(uint32_u *)&g_14250f3b4 + 1;
                        v97 = *(uint64_u *)&g_14250f3a0;
                        v98 = ((v97 == 0 ? (uint64_t)&g_14250f390 : 0) | v97) + ((int64_t)(v89 / 32) << 2);
                        *(uint32_u *)v98 = *(uint32_u *)v98 & ~((uint32_t)1 << ((uint8_t)v89 & 0x1f));
                        v79 = 1;
                    }
                }
            L_b87:
                v99 = *(uint64_u *)&g_14250f450;
                v100 = *(ptr_u *)&g_14250f410;
                v101 = *(uint32_u *)&g_14250f458;
                if (v101 == 0) {
                    v102 = 0;
                } else {
                    v103 = *(uint32_u *)(((v99 == 0 ? (uint64_t)&g_14250f448 : 0) | v99) + ((((int64_t)v101 - 1) & v1) << 2));
                    if (v103 == -1) {
                        v102 = 0;
                    } else {
                        v104 = v103;
                        for (;;) {
                            v105 = v100 + (int64_t)v104 * 24;
                            if (*(uint32_u *)v105 == (uint32_t)a2) break;
                            v106 = *(uint32_u *)(v105 + 16);
                            if (v106 == -1) {
                                v102 = 0;
                                goto L_b92;
                            }
                            v104 = v106;
                        }
                        if (v105 == NULL) {
                            v102 = 0;
                        } else {
                            v102 = *(uint64_u *)(v105 + 8);
                        }
                    }
                }
            L_b92:
                v107 = *(uint32_u *)&g_14250fb38;
                if (v107 == 0) {
                    v108 = v101;
                } else {
                    v109 = *(uint64_u *)&g_14250fb30;
                    v110 = (v109 == 0 ? (uint64_t)&g_14250fb28 : 0) | v109;
                    v111 = (int32_t)(v107 - 1);
                    v112 = (void *)(v110 + (((int32_t)v102 & v111) << 2));
                    v113 = *(uint32_u *)v112;
                    if (v113 == -1) {
                        v108 = v101;
                    } else {
                        v114 = *(ptr_u *)&g_14250faf0;
                        v115 = v113;
                        for (;;) {
                            v116 = (int64_t)v115 * 24;
                            if (*(uint64_u *)(v114 + v116) == v102) break;
                            v112 = v114 + 16 + v116;
                            v117 = *(uint32_u *)v112;
                            if (v117 == -1) {
                                v108 = v101;
                                goto L_b114;
                            }
                            v115 = v117;
                        }
                        v118 = *(uint32_u *)v112;
                        v119 = (int64_t)v118 * 24;
                        v120 = v119 + (uint64_t)v114;
                        v121 = (void *)(v110 + ((*(int32_u *)(v120 + 20) & v111) << 2));
                        v122 = *(uint32_u *)v121;
                        if (v122 != -1) {
                            v123 = v122;
                            for (;;) {
                                if (v123 == v118) break;
                                v124 = v123;
                                v121 = v114 + ((v124 + ((v124 + 1) << 1)) << 3);
                                v125 = *(uint32_u *)v121;
                                if (v125 == -1) goto L_b112;
                                v123 = v125;
                            }
                            *(uint32_u *)v121 = *(uint32_u *)(v120 + 16);
                            v114 = *(ptr_u *)&g_14250faf0;
                        }
                    L_b112:
                        *(uint32_u *)(v114 + v119) = *(int32_u *)&g_14250fb24 > 0 ? *(uint32_u *)&g_14250fb20 : 0xffffffff;
                        *(uint32_u *)&g_14250fb20 = v118;
                        *(uint32_u *)&g_14250fb24 = *(uint32_u *)&g_14250fb24 + 1;
                        v126 = *(uint64_u *)&g_14250fb10;
                        v127 = ((v126 == 0 ? (uint64_t)&g_14250fb00 : 0) | v126) + ((int64_t)(v118 / 32) << 2);
                        *(uint32_u *)v127 = *(uint32_u *)v127 & ~(v79 << ((uint8_t)v118 & 0x1f));
                        v108 = *(uint32_u *)&g_14250f458;
                        v99 = *(uint64_u *)&g_14250f450;
                        v100 = *(ptr_u *)&g_14250f410;
                    }
                }
            L_b114:
                if ((uint32_t)v108 != 0) {
                    v128 = (v99 == 0 ? (uint64_t)&g_14250f448 : 0) | v99;
                    v129 = (int32_t)(v108 - 1);
                    v130 = (void *)(v128 + ((v1 & v129) << 2));
                    v131 = *(uint32_u *)v130;
                    if (v131 != -1) {
                        v132 = v131;
                        for (;;) {
                            v133 = v132;
                            if (*(uint32_u *)(v100 + v133 * 24) == (uint32_t)a2) break;
                            v130 = v100 + ((v133 * 3 + 2) << 3);
                            v134 = *(uint32_u *)v130;
                            if (v134 == -1) goto L_b126;
                            v132 = v134;
                        }
                        v135 = *(uint32_u *)v130;
                        v136 = (int64_t)v135 * 24;
                        v137 = v136 + (uint64_t)v100;
                        v138 = (void *)(v128 + ((*(int32_u *)(v137 + 20) & v129) << 2));
                        v139 = *(uint32_u *)v138;
                        if (v139 != -1) {
                            v140 = v139;
                            for (;;) {
                                if (v140 == v135) break;
                                v141 = v140;
                                v138 = v100 + ((v141 + ((v141 + 1) << 1)) << 3);
                                v142 = *(uint32_u *)v138;
                                if (v142 == -1) goto L_b125;
                                v140 = v142;
                            }
                            *(uint32_u *)v138 = *(uint32_u *)(v137 + 16);
                            v100 = *(ptr_u *)&g_14250f410;
                        }
                    L_b125:
                        *(uint32_u *)(v100 + v136) = *(int32_u *)&g_14250f444 > 0 ? *(uint32_u *)&g_14250f440 : 0xffffffff;
                        *(uint32_u *)&g_14250f440 = v135;
                        *(uint32_u *)&g_14250f444 = *(uint32_u *)&g_14250f444 + 1;
                        v143 = *(uint64_u *)&g_14250f430;
                        v144 = ((v143 == 0 ? (uint64_t)&g_14250f420 : 0) | v143) + ((int64_t)(v135 / 32) << 2);
                        *(uint32_u *)v144 = *(uint32_u *)v144 & ~(v79 << ((uint8_t)v135 & 0x1f));
                    }
                }
            L_b126:
                a1 = (struct s_140d7bf40_0 *)shadow_0;
                *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 504) + (v1 << 3)) = 0;
                if (v39 != NULL) {
                    sub_140324820(v39) /* likely */;
                    a1 = (struct s_140d7bf40_0 *)shadow_0;
                }
            }
        }
    }
L_b128:
    if ((uint32_t)a2 == a1->f0xb8_32) {
        a1->f0xb8_32 = 0xffffffff;
    }
    return;
}
