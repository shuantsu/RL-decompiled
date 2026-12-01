/* sub_140c3e2d0 @ 0x140c3e2d0
 * 2224 bytes, 129 blocks, 598 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3e315 wcsstr (import)
 *   0x140c3e3a5 sub_140324c10
 *   0x140c3e3d3 sub_140324e20
 *   0x140c3e41f sub_1403963c0
 *   0x140c3e44c _wcsicmp (import)
 *   0x140c3e4c7 sub_140324c10
 *   0x140c3e4e2 sub_140324e20
 *   0x140c3e4f9 _wcsicmp (import)
 *   0x140c3e50f sub_140324820
 *   0x140c3e554 sub_140396550
 *   0x140c3e5cb sub_140324c10
 *   0x140c3e5ea sub_140324e20
 *   0x140c3e61b sub_1403963c0
 *   0x140c3e630 _wtoi (import)
 *   0x140c3e644 sub_140324820
 *   0x140c3e693 _wcsicmp (import)
 *   0x140c3e6ae _wcsicmp (import)
 *   0x140c3e744 sub_140324c10
 *   0x140c3e75f sub_140324e20
 *   0x140c3e776 _wcsicmp (import)
 *   0x140c3e78c sub_140324820
 *   0x140c3e7dc sub_140942d80
 *   0x140c3e856 sub_140324c10
 *   0x140c3e875 sub_140324e20
 *   0x140c3e8ab sub_1403963c0
 *   0x140c3e8dc sub_140942d80
 *   0x140c3e8e8 sub_1406d41e0
 *   0x140c3e8fb sub_140324820
 *   0x140c3e908 sub_1402d35a0
 *   0x140c3e91a sub_140324820
 *   0x140c3e930 sub_140324820
 *   0x140c3e946 sub_140324820
 *   0x140c3e957 sub_140324820
 *   0x140c3e968 sub_140959a90
 *   0x140c3e988 sub_1403963c0
 *   0x140c3e99d sub_140324820
 *   0x140c3e9b4 (indirect)
 *   0x140c3e9c0 sub_1402d7cd0
 *   0x140c3e9c8 sub_140c38d80
 *   0x140c3e9db sub_140324820
 *   0x140c3e9e8 sub_1402d35a0
 *   0x140c3e9fb sub_140324820
 *   0x140c3ea14 sub_140324820
 *   0x140c3ea2d sub_140324820
 *   0x140c3ea46 sub_140396550
 *   0x140c3ea61 _wcsicmp (import)
 *   0x140c3ea77 sub_140959a90
 *   0x140c3ea9c sub_140396550
 *   0x140c3eabd _wcsicmp (import)
 *   0x140c3eae9 sub_140324c10
 *   0x140c3eaff sub_140959a90
 *   0x140c3eb35 sub_140396550
 *   0x140c3eb4a sub_140324820
 *   0x140c3eb5f sub_140324820
 * structure: 58 ifs, 0 switches, 2 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141d7c070 u" 200 "
 *   0x141d7c080 u"CONTENT-LENGTH: "
 *   0x141d7c0d0 u"FHttpDownload::StateParsingHeader: Failed to find file size"
 *   0x141d7c148 u" 301 "
 *   0x141d7c1b0 u" 302 "
 *   0x141d7c250 u"LOCATION: "
 *   0x141d7c2c0 u"Download redirection to: %s"
 *   0x141d7c300 u"FHttpDownload::StateParsingHeader: Failed to find file redir..."
 *   0x141d7c390 u" 404 "
 *   0x141d7c3a0 u"404: Failed to GET the requested file: %s"
 *   0x141d7c3f8 u" 100 "
 *   0x141d7c410 u"FHttpDownload::StateParsingHeader: Got unknown status code %..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141d7c068 g_141d7c068 arg
 *   0x141d7c2b8 g_141d7c2b8 arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140c3e2d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c11ff0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140c3e2d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64; /* struct s_140c3e2d0_32 * */
    uint32_t f0x60_32;
    uint8_t _pad_0x64[116];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64; /* struct s_140c3e2d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e2d0_0) == 232, "");

struct s_140c3e2d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e2d0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c3e2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2716];
    uint32_t f0xa9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e2d0_33) == 2720, "");

struct s_1406d41e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406d41e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c3e2d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e2d0_34) == 12, "");

struct s_140c3e2d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e2d0_35) == 12, "");

struct s_140c3e2d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e2d0_36) == 12, "");

// 0x140c3e2d0 sub_140c3e2d0 (2224 bytes)
// likely: that there is no result (heuristic)
void sub_140c3e2d0(struct s_140c3e2d0_0 *a1)
{
    struct s_140c3e2d0_32 *v1;
    uint64_t v2, v3, v7, v8, v15, v17, v18, v20, v22, v24, v26, v29, v33, v34, v37, v41, v43, v44, v47,
        v49, v50, v51, v52, v54, v55, v57, v58, v59, v60, v63, v65, v67, v68, v69, v71, v74, v78, v79,
        v80, v81, v85, v87, v90, v92, v93, v96;
    uint32_t v4, v5, v6, v9, v19, v23, v27, v35, v38, v42, v62, v72, v82, v86;
    bool v10, v21, v28, v39, v73, v83;
    int32_t v11, v12, v13, v14, v16, v25, v30, v31, v32, v40, v45, v46, v48, v61, v70, v75, v76, v77,
        v84, v88, v89, v91, v95;
    void *v36, *v56;
    struct s_140c3e2d0_34 *v53;
    struct s_140c3e2d0_36 *v64;
    struct s_140c3e2d0_35 *v66;
    struct s_140c3e2d0_33 *v94;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140c3e2d0_32 *)a1->f0x58_64;
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    v3 = wcsstr(v2, &g_141d7c068) /* likely */;
    if (v3 == 0) {
        v4 = v1->f0x8_32;
        v5 = v4;
        v6 = v4 == 0 ? 0 : v4 - 1;
        v7 = 0xffffffff;
    } else {
        if (v1->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = v1->f0x0_64;
        }
        v9 = v1->f0x8_32;
        v10 = v9 == 0;
        v11 = v10 ? 0 : v9 - 1;
        v12 = (uint32_t)((v3 - v8) >> 1);
        if (v12 >= 0 && v12 <= v11) {
            v13 = v11 - v12;
            v14 = v13 < 5 ? v13 : 5;
            if (v10) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = v1->f0x0_64;
            }
            v16 = v14 == 0 ? 0 : v14 + 1;
            shadow_0 = 0;
            local_108 = 0;
            *(uint32_u *)local_100 = v16;
            *(uint32_u *)&local_100[4] = v16;
            if (v16 < 1) {
                v17 = 0;
            } else {
                v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
                shadow_0 = v17;
                local_108 = v17;
            }
            if (v16 == 0) {
                v18 = shadow_0;
            } else {
                v18 = shadow_0;
                sub_140324e20(v18, ((int64_t)v12 << 1) + v15, (uint32_t)v16) /* likely */;
            }
            v19 = v16;
            goto L_b23;
        }
        v5 = v9;
        v6 = v11;
        v7 = (uint32_t)v12;
    }
    if (v5 == 0) {
        v20 = (uint64_t)&g_141a682c0;
    } else {
        v20 = v1->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v7, 5, v20, v6) /* likely */;
    shadow_0 = 0;
    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    v19 = 0;
    v17 = 0;
    v18 = 0;
L_b23:
    v21 = v19 != 0;
    if ((uint32_t)_wcsicmp(v21 ? v17 : (uint64_t)&g_141a682c0, u" 200 ") /* likely */ != 0) {
        v22 = v21 ? v18 : (uint64_t)&g_141a682c0;
        if ((uint32_t)_wcsicmp(v22, u" 301 ") /* likely */ != 0) {
            if ((uint32_t)_wcsicmp(v22, u" 302 ") /* likely */ != 0) goto L_b111;
        }
        v23 = a1->f0x28_32;
        if (v23 != 0) {
            a1->f0x28_32 = v23 - 1;
            if ((int32_t)a1->f0x60_32 < 1) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::StateParsingHeader: Failed to find file redirect path") /* likely */;
            } else {
                shadow_1 = 0;
                v24 = 0;
                v25 = 0;
                do {
                    v26 = a1->f0x58_64 + v24;
                    v27 = *(uint32_u *)(v26 + 8);
                    v28 = v27 == 0;
                    if (v28) {
                        v29 = (uint64_t)&g_141a682c0;
                    } else {
                        v29 = *(uint64_u *)v26;
                    }
                    v30 = v28 ? 0 : v27 - 1;
                    v31 = v30 > 10 ? 10 : v30;
                    v32 = v31 == 0 ? 0 : v31 + 1;
                    local_118 = 0;
                    *(uint32_u *)local_110 = v32;
                    *(uint32_u *)&local_110[4] = v32;
                    if (v32 < 1) {
                        v33 = 0;
                        v34 = 0;
                    } else {
                        v33 = sub_140324c10(0, (uint32_t)(v32 << 1), 8) /* likely */;
                        local_118 = v33;
                        v34 = v33;
                    }
                    if (v32 != 0) {
                        sub_140324e20(v33, v29, (uint32_t)v32) /* likely */;
                    }
                    v35 = (uint32_t)_wcsicmp(v32 != 0 ? v34 : (uint64_t)&g_141a682c0, u"LOCATION: ") /* likely */;
                    *(uint64_u *)local_110 = 0;
                    if (v34 != 0) {
                        sub_140324820(v34) /* likely */;
                        local_118 = 0;
                    }
                    if (v35 != 0) goto continue_140c3e79b;
                    v36 = (void *)a1 + 112;
                    sub_140942d80(&local_f8, v36, &g_141d7c2b8, 2);
                    local_d8 = 80;
                    v37 = ((int64_t)v25 << 4) + a1->f0x58_64;
                    v38 = *(uint32_u *)(v37 + 8);
                    v39 = v38 == 0;
                    v40 = v39 ? 0 : v38 - 1;
                    if (v40 < 10) {
                        if (v39) {
                            v41 = (uint64_t)&g_141a682c0;
                        } else {
                            v41 = *(uint64_u *)v37;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", 10, 0x7fffffff, v41, v40) /* likely */;
                        local_118 = 0;
                        *(uint64_u *)local_110 = 0;
                        v42 = 0;
                        v43 = 0;
                        v44 = 0;
                    } else {
                        v45 = v40 - 10;
                        v46 = v45 < 2147483647 ? v45 : 2147483647;
                        if (v39) {
                            v47 = (uint64_t)&g_141a682c0;
                        } else {
                            v47 = *(uint64_u *)v37;
                        }
                        v48 = v46 == 0 ? 0 : v46 + 1;
                        local_118 = 0;
                        *(uint32_u *)local_110 = v48;
                        *(uint32_u *)&local_110[4] = v48;
                        if (v48 < 1) {
                            v44 = 0;
                            v43 = 0;
                        } else {
                            v44 = sub_140324c10(0, (uint32_t)(v48 << 1), 8) /* likely */;
                            local_118 = v44;
                            v43 = v44;
                        }
                        if (v48 != 0) {
                            sub_140324e20(v44, v47 + 20, (uint32_t)v48) /* likely */;
                        }
                        v42 = v48;
                    }
                    sub_1406d41e0(v36, sub_140942d80(&local_98, &local_f8, v42 != 0 ? v43 : (uint64_t)&g_141a682c0, 2));
                    local_48 = 0;
                    v49 = local_50;
                    if (v49 != 0) {
                        sub_140324820(v49) /* likely */;
                        local_50 = 0;
                    }
                    sub_1402d35a0(local_60);
                    local_68 = 0;
                    v50 = local_70;
                    if (v50 != 0) {
                        sub_140324820(v50) /* likely */;
                        local_70 = 0;
                    }
                    local_80 = 0;
                    v51 = local_88;
                    if (v51 != 0) {
                        sub_140324820(v51) /* likely */;
                        local_88 = 0;
                    }
                    local_90 = 0;
                    v52 = local_98;
                    if (v52 != 0) {
                        sub_140324820(v52) /* likely */;
                        local_98 = 0;
                    }
                    if (v44 != 0) {
                        sub_140324820(v44) /* likely */;
                    }
                    v53 = (struct s_140c3e2d0_34 *)sub_140959a90(v36, &local_118, 0);
                    if (v53->f0x8_32 == 0) {
                        v54 = (uint64_t)&g_141a682c0;
                    } else {
                        v54 = v53->f0x0_64;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Download redirection to: %s", v54) /* likely */;
                    *(uint64_u *)local_110 = 0;
                    v55 = local_118;
                    if (v55 != 0) {
                        sub_140324820(v55) /* likely */;
                    }
                    v56 = (void *)a1->f0x30_64;
                    if (v56 != NULL) {
                        VCALL(v56, 0)(v56, 1) /* likely */;
                    }
                    a1->f0x30_64 = 0;
                    sub_1402d7cd0((void *)a1 + 88, 0);
                    sub_140c38d80(a1);
                    local_a8 = 0;
                    v57 = local_b0;
                    if (v57 != 0) {
                        sub_140324820(v57) /* likely */;
                        local_b0 = 0;
                    }
                    sub_1402d35a0(local_c0);
                    local_c8 = 0;
                    v58 = local_d0;
                    if (v58 != 0) {
                        sub_140324820(v58) /* likely */;
                        local_d0 = 0;
                    }
                    local_e0 = 0;
                    v59 = local_e8;
                    if (v59 != 0) {
                        sub_140324820(v59) /* likely */;
                        local_e8 = 0;
                    }
                    local_f0 = 0;
                    v60 = local_f8;
                    if (v60 == 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::StateParsingHeader: Failed to find file redirect path") /* likely */;
                        goto L_b125;
                    }
                    sub_140324820(v60) /* likely */;
                    sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::StateParsingHeader: Failed to find file redirect path") /* likely */;
                    goto L_b125;
                continue_140c3e79b:
                    v61 = v25 + 1;
                    v24 = shadow_1 + 16;
                    shadow_1 = v24;
                    v25 = v61;
                } while (v25 < (int32_t)a1->f0x60_32);
                sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::StateParsingHeader: Failed to find file redirect path") /* likely */;
            }
        L_b125:
            a1->f0x2c_32 = 0;
            goto L_b126;
        }
    L_b111:
        if ((uint32_t)_wcsicmp(v22, u" 404 ") /* likely */ != 0) {
            v62 = (uint32_t)_wcsicmp(v22, u" 100 ") /* likely */;
            if (v62 == 0) {
                a1->f0x2c_32 = 5;
                a1->f0x8_32 = 0;
                if (a1->f0xc_32 == v62) goto L_b126;
                a1->f0xc_32 = 0;
                v63 = a1->f0x0_64;
                if (v63 == 0) goto L_b126;
                a1->f0x0_64 = sub_140324c10(v63, 0, 8) /* likely */;
                goto L_b126;
            }
            v64 = (struct s_140c3e2d0_36 *)sub_140959a90((void *)a1 + 112, &local_118, 0);
            if (v64->f0x8_32 == 0) {
                v65 = (uint64_t)&g_141a682c0;
            } else {
                v65 = v64->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::StateParsingHeader: Got unknown status code %s URL: %s", v22, v65) /* likely */;
            *(uint64_u *)local_110 = 0;
        } else {
            v66 = (struct s_140c3e2d0_35 *)sub_140959a90((void *)a1 + 112, &local_118, 0);
            if (v66->f0x8_32 == 0) {
                v67 = (uint64_t)&g_141a682c0;
            } else {
                v67 = v66->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"404: Failed to GET the requested file: %s", v67) /* likely */;
            *(uint64_u *)local_110 = 0;
        }
        v68 = local_118;
        if (v68 == 0) {
            a1->f0x2c_32 = 0;
        } else {
            sub_140324820(v68) /* likely */;
            a1->f0x2c_32 = 0;
        }
    } else {
        if ((int32_t)a1->f0x60_32 >= 1) {
            shadow_1 = 0;
            v69 = 0;
            v70 = 0;
            do {
                v71 = a1->f0x58_64 + v69;
                v72 = *(uint32_u *)(v71 + 8);
                v73 = v72 == 0;
                if (v73) {
                    v74 = (uint64_t)&g_141a682c0;
                } else {
                    v74 = *(uint64_u *)v71;
                }
                v75 = v73 ? 0 : v72 - 1;
                v76 = v75 > 16 ? 16 : v75;
                v77 = v76 == 0 ? 0 : v76 + 1;
                local_118 = 0;
                *(uint32_u *)local_110 = v77;
                *(uint32_u *)&local_110[4] = v77;
                if (v77 < 1) {
                    v78 = 0;
                    v79 = 0;
                } else {
                    v78 = sub_140324c10(0, (uint32_t)(v77 << 1), 8) /* likely */;
                    local_118 = v78;
                    v79 = v78;
                }
                if (v77 != 0) {
                    sub_140324e20(v78, v74, (uint32_t)v77) /* likely */;
                }
                v80 = _wcsicmp(v77 != 0 ? v79 : (uint64_t)&g_141a682c0, u"CONTENT-LENGTH: ") /* likely */;
                *(uint64_u *)local_110 = 0;
                if (v79 != 0) {
                    sub_140324820(v79) /* likely */;
                    local_118 = 0;
                }
                if ((uint32_t)v80 != 0) goto continue_140c3e51e;
                v81 = ((int64_t)v70 << 4) + a1->f0x58_64;
                v82 = *(uint32_u *)(v81 + 8);
                v83 = v82 == 0;
                v84 = v83 ? 0 : v82 - 1;
                if (v84 < 16) {
                    if (v83) {
                        v85 = (uint64_t)&g_141a682c0;
                    } else {
                        v85 = *(uint64_u *)v81;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", 16, 0x7fffffff, v85, v84) /* likely */;
                    v86 = 0;
                    v87 = 0;
                } else {
                    v88 = v84 - 16;
                    v89 = v88 < 2147483647 ? v88 : 2147483647;
                    if (v83) {
                        v90 = (uint64_t)&g_141a682c0;
                    } else {
                        v90 = *(uint64_u *)v81;
                    }
                    v91 = v89 == 0 ? 0 : v89 + 1;
                    local_118 = 0;
                    *(uint32_u *)local_110 = v91;
                    *(uint32_u *)&local_110[4] = v91;
                    if (v91 < 1) {
                        v92 = 0;
                        v87 = 0;
                    } else {
                        v92 = sub_140324c10(0, (uint32_t)(v91 << 1), 8) /* likely */;
                        local_118 = v92;
                        v87 = v92;
                    }
                    if (v91 != 0) {
                        sub_140324e20(v92, v90 + 32, (uint32_t)v91) /* likely */;
                    }
                    v86 = v91;
                }
                v93 = _wtoi(v86 != 0 ? v87 : (uint64_t)&g_141a682c0) /* likely */;
                a1->f0xd8_32 = v93;
                if (v87 != 0) {
                    sub_140324820(v87) /* likely */;
                    v93 = a1->f0xd8_32;
                }
                v94 = (struct s_140c3e2d0_33 *)a1->f0xe0_64;
                if (v94 != NULL) {
                    v94->f0xa9c_32 = v93;
                }
                a1->f0x2c_32 = (int32_t)a1->f0xd8_32 > 0 ? (uint32_t)7 : 9;
                goto L_b126;
            continue_140c3e51e:
                v95 = v70 + 1;
                v69 = shadow_1 + 16;
                shadow_1 = v69;
                v70 = v95;
            } while (v70 < (int32_t)a1->f0x60_32);
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::StateParsingHeader: Failed to find file size") /* likely */;
        a1->f0x2c_32 = 0;
    }
L_b126:
    v96 = shadow_0;
    if (v96 != 0) {
        sub_140324820(v96) /* likely */;
    }
    return;
}
