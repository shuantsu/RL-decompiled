/* sub_1416dc500 @ 0x1416dc500
 * 3418 bytes, 236 blocks, 854 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dc518 __chkstk
 *   0x1416dc56b _time64 (import)
 *   0x1416dc580 (indirect)
 *   0x1416dc5bb (indirect)
 *   0x1416dc5ce strchr (import)
 *   0x1416dc620 sub_1411ebbd0
 *   0x1416dc766 sub_1416ec1d0
 *   0x1416dc786 sub_1416ec1d0
 *   0x1416dc7a8 (indirect)
 *   0x1416dc7b5 (indirect)
 *   0x1416dc7e2 sub_1416ec160
 *   0x1416dc81a sub_1416ec160
 *   0x1416dc841 sub_1416ec160
 *   0x1416dc84e (indirect)
 *   0x1416dc857 (indirect)
 *   0x1416dc86f (indirect)
 *   0x1416dc879 sub_1416de7d0
 *   0x1416dc895 sub_1416ec160
 *   0x1416dc8b5 strchr (import)
 *   0x1416dc8ca sub_1416ec160
 *   0x1416dc901 sub_1416f86f0
 *   0x1416dc93b (indirect)
 *   0x1416dc944 (indirect)
 *   0x1416dc96f sub_1416de870
 *   0x1416dc98a sub_1416e9160
 *   0x1416dc99f sub_1416ec160
 *   0x1416dc9ac (indirect)
 *   0x1416dc9b5 (indirect)
 *   0x1416dc9cc sub_1416ec160
 *   0x1416dc9d9 (indirect)
 *   0x1416dc9e2 (indirect)
 *   0x1416dc9f9 sub_1416ec160
 *   0x1416dca06 (indirect)
 *   0x1416dca0f (indirect)
 *   0x1416dca5b strchr (import)
 *   0x1416dca76 strchr (import)
 *   0x1416dcaa7 sub_1416f8590
 *   0x1416dcacc sub_1416de460
 *   0x1416dcae3 sub_1416e9160
 *   0x1416dcb39 sub_1416f7e20
 *   0x1416dcb75 (indirect)
 *   0x1416dcba5 strchr (import)
 *   0x1416dcbb8 strrchr (import)
 *   0x1416dcbc6 sub_1416f86d0
 *   0x1416dcbda (indirect)
 *   0x1416dcbf3 memcpy (import)
 *   0x1416dcc05 sub_1416de7d0
 *   0x1416dcc21 sub_1416de460
 *   0x1416dcc3a __security_check_cookie
 *   0x1416dcc66 strncmp (import)
 *   0x1416dcc89 strchr (import)
 *   0x1416dcc9f strchr (import)
 *   0x1416dccbc sub_1416f84e0
 *   0x1416dcd13 (indirect)
 *   0x1416dcd31 sub_1416ec160
 *   0x1416dcd8b (indirect)
 *   0x1416dcdad (indirect)
 *   0x1416dcdd4 sub_1416ec160
 *   0x1416dcdfe (indirect)
 *   0x1416dce18 sub_1416de7d0
 *   0x1416dce48 sub_1416f8590
 *   0x1416dce59 (indirect)
 *   0x1416dce7d sub_1416ec1d0
 *   0x1416dce9d sub_1416ec1d0
 *   0x1416dceaf (indirect)
 *   0x1416dced7 sub_1416f84e0
 *   0x1416dcf0d (indirect)
 *   0x1416dcfd4 sub_1416de6c0
 *   0x1416dcfdd sub_1416de210
 *   0x1416dd00a sub_1416ec160
 *   0x1416dd02c sub_1416ec160
 *   0x1416dd08b sub_1416ec160
 *   0x1416dd0bb (indirect)
 *   0x1416dd0c5 (indirect)
 *   0x1416dd0cf (indirect)
 *   0x1416dd0d9 (indirect)
 *   0x1416dd0e3 (indirect)
 *   0x1416dd0ed (indirect)
 *   0x1416dd0f7 (indirect)
 *   0x1416dd101 (indirect)
 *   0x1416dd142 (indirect)
 *   0x1416dd18a strchr (import)
 *   0x1416dd1b2 sub_1416ec1d0
 *   0x1416dd21a sub_1416e9160
 *   0x1416dd24e __report_rangecheckfailure
 *   0x1416dd254 __report_rangecheckfailure
 * structure: 132 ifs, 1 switches, 16 loops, 14 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x142021e98 "version"
 *   0x14204068c "domain"
 *   0x14205fd80 "localhost"
 *   0x14205fd90 "%4095[^;\r\n=] =%4095[^;\r\n]"
 *   0x14205fdb0 "oversized cookie dropped, name/val %zu + %zu bytes\n"
 *   0x14205fde8 "__Secure-"
 *   0x14205fdf8 "__Host-"
 *   0x14205fe00 "secure"
 *   0x14205fe08 "httponly"
 *   0x14205fe14 "path"
 *   0x14205fe20 "skipped cookie with bad tailmatch domain: %s\n"
 *   0x14205fe50 "max-age"
 *   0x14205fe58 "expires"
 *   0x14205fe60 "#HttpOnly_"
 *   0x14205fe6c "TRUE"
 *   0x14205fe74 "FALSE"
 *   (3 more)
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x142002608 g_142002608 arg
 *   0x142016b64 g_142016b64 arg
 *   0x142022c38 g_142022c38 addr
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: void sub_1416dc500(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416dc500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2056];
    uint8_t f0x808_8;
    uint8_t _pad_0x809[3];
    uint32_t f0x80c_32;
    uint8_t f0x810_8;
    uint8_t _pad_0x811[3];
    uint32_t f0x814_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dc500_1) == 2072, "");

struct s_1416dc500_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1416dc500_32 * */
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64;
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* pointer */
            uint64_t f0x30_64;
            uint64_t f0x38_64; /* pointer */
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
            uint64_t f0x48_64;
            uint64_t f0x50_64; /* pointer */
            uint8_t f0x58_8;
            uint8_t f0x59_8;
            uint8_t f0x5a_8;
            uint8_t _pad_0x5b[1];
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dc500_32) == 104, "");

struct s_1416dc500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2056];
    uint8_t f0x808_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dc500_33) == 2057, "");

struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

// 0x1416dc500 sub_1416dc500 (3418 bytes)
// likely: that there is no result (heuristic)
void sub_1416dc500(void *a1, struct s_1416dc500_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t v1, v2, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v26, v27, v28, v29, v31,
        v35, v37, v40, v42, v43, v45, v48, v49, v51, v52, v53, v54, v63, v64, v65, v66, v67, v68, v69,
        v70, v75, v77, v86, v88;
    void *v3, *v6, *v7, *v18, *v22, *v58, *v59, *v72, *v81, *v83, *v84, *v85, *v87;
    uint8_t v4, v23, v24, v25, v30, v32, v33, v34, v36, v38, v39, v41, v46, v55, v56, v57, v71, v73, v74,
        v76, v80;
    struct s_1416dc500_32 *v5, *v78, *v79, *v89, *v91;
    uint32_t v8, v44, v61;
    bool v47, v50, v82;
    int64_t v60, v62;
    uint128_t v90;
    uint8_t local_2088;
    uint64_t local_2080;
    uint64_t local_2078;
    uint64_t local_2070;
    uint8_t local_2068[8];
    uint64_t local_2060;
    uint64_t local_2058;
    uint8_t local_2048;
    uint8_t local_2047;
    uint8_t local_1fc8[3968];
    uint8_t local_1048;

    __chkstk();
    v1 = a7;
    v2 = a3;
    v3 = (void *)a5;
    local_2078 = (uint64_t)a1;
    local_2080 = a6;
    local_2088 = a4;
    local_2070 = (uint64_t)a2;
    local_2058 = v1;
    local_2060 = _time64(0) /* likely */;
    v4 = 0;
    v5 = (struct s_1416dc500_32 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, 104) /* likely */;
    if (v5 == NULL) {
        return;
    }
    if (a3 == 0) {
        local_2080 = 0;
        if ((uint32_t)strncmp(v3, "#HttpOnly_", 10) /* likely */ == 0) {
            v5->f0x5a_8 = 1;
            v3 = v3 + 10;
        }
        if (*(uint8_t *)v3 == 35) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
            return;
        }
        v6 = (void *)strchr(v3, 13) /* likely */;
        if (v6 != NULL) {
            *(uint8_t *)v6 = 0;
        }
        v7 = (void *)strchr(v3, 10) /* likely */;
        if (v7 != NULL) {
            *(uint8_t *)v7 = 0;
        }
        v2 = sub_1416f84e0(v3, &g_142016b64, &local_2080);
        if (v2 == 0) {
            sub_1416de460(v5);
            return;
        }
        v8 = 0;
        do {
            if (v4 != 0) break;
            if (v8 > 6) goto continue_b171;
            switch ((int64_t)(int32_t)v8) {
            case 0:
                v9 = ((fn_t)*(uint64_u *)&g_1423a8768)(*(uint8_t *)v2 != 46 ? v2 : v2 + 1, "TRUE", "FALSE", 0x140000000) /* likely */;
                v5->f0x28_64 = v9;
                if (v9 != 0) goto continue_b171;
                v4 = 1;
                goto continue_b171;
            case 1:
                v5->f0x40_8 = (uint32_t)sub_1416ec160(v2, "TRUE") != 0;
                goto continue_b171;
            case 2:
                v10 = 0;
                for (;;) {
                    v11 = v10 + 1;
                    if (*(uint8_t *)("TRUE" + v10) == *(uint8_t *)(v2 + v11 - 1)) goto continue_1416dcd61;
                    v12 = 0;
                    for (;;) {
                        v13 = v12 + 1;
                        if (*(uint8_t *)("FALSE" + v12) == *(uint8_t *)(v2 + v13 - 1)) goto continue_1416dcd82;
                        v14 = ((fn_t)*(uint64_u *)&g_1423a8768)(v2, "TRUE", "FALSE", 0x140000000) /* likely */;
                        v5->f0x18_64 = v14;
                        if (v14 == 0) {
                            v4 = 1;
                            goto continue_b171;
                        }
                        v15 = sub_1416de7d0(v14) /* likely */;
                        v5->f0x20_64 = v15;
                        if (v15 != 0) goto continue_b171;
                        v4 = 1;
                        goto continue_b171;
                    continue_1416dcd82:
                        if (v12 != 5) {
                            v12 = v13;
                        } else {
                            break;
                        }
                    }
                L_1416dcd84:
                    v16 = ((fn_t)*(uint64_u *)&g_1423a8768)(&g_142002608, "TRUE", "FALSE", 0x140000000) /* likely */;
                    v5->f0x18_64 = v16;
                    v17 = ((fn_t)*(uint64_u *)&g_1423a8768)(&g_142002608) /* likely */;
                    v5->f0x20_64 = v17;
                    v4 = v17 != 0 ? (v16 == 0 ? 1 : (uint32_t)v4) : 1;
                    v8 = 3;
                    break;
                continue_1416dcd61:
                    if (v10 == 4) goto L_1416dcd84;
                    v10 = v11;
                }
                break;
            case 3:
                break;
            case 4:
                if ((uint32_t)sub_1416f8590(v2, 0, 10, (void *)v5 + 48) == 0) goto continue_b171;
                v4 = 1;
                goto continue_b171;
            case 5:
                v18 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(v2, "TRUE", "FALSE", 0x140000000) /* likely */;
                v5->f0x8_64 = (uint64_t)v18;
                if (v18 == NULL) {
                    v4 = 1;
                    goto continue_b171;
                }
                if ((uint32_t)sub_1416ec1d0("__Secure-", v18, 9) != 0) {
                    v5->f0x60_8 = v5->f0x60_8 | 1;
                    goto continue_b171;
                }
                if ((uint32_t)sub_1416ec1d0("__Host-", v5->f0x8_64, 7) == 0) goto continue_b171;
                v5->f0x60_8 = v5->f0x60_8 | 2;
                goto continue_b171;
            case 6:
                v19 = ((fn_t)*(uint64_u *)&g_1423a8768)(v2, "TRUE", "FALSE", 0x140000000) /* likely */;
                v5->f0x10_64 = v19;
                v4 = v19 == 0 ? 1 : (uint32_t)v4;
                goto continue_b171;
            default:
                __unreachable();
            }
            v5->f0x58_8 = 0;
            if ((uint32_t)sub_1416ec160(v2, "TRUE") == 0) goto continue_b171;
            if (a8 != 0) {
                v5->f0x58_8 = 1;
            } else if (a2->f0x808_8 != 0) {
                v5->f0x58_8 = 1;
            } else {
                v4 = 1;
            }
        continue_b171:
            v2 = sub_1416f84e0(0, &g_142016b64, &local_2080);
            v8 = v8 + 1;
        } while (v2 != 0);
        if (v8 == 6) {
            v20 = ((fn_t)*(uint64_u *)&g_1423a8768)(&g_141f45ceb, "TRUE", "FALSE", 0x140000000) /* likely */;
            v5->f0x10_64 = v20;
            if (v20 == 0) {
                sub_1416de460(v5);
                return;
            }
            v8 = 7;
        }
        if (v4 != 0 || v8 != 7) {
            sub_1416de460(v5);
            return;
        }
    } else {
        v21 = 0xffffffffffffffff;
        do {
            v21 = v21 + 1;
        } while (*(uint8_t *)(v3 + v21) != 0);
        if (v21 >= 5001) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
            return;
        }
        v22 = (void *)strchr(v3, 59) /* likely */;
        v23 = *(uint8_t *)v3;
        if (v23 != 0) {
            v24 = v23;
            for (;;) {
                if (v24 != 32 && v24 != 9) break;
                v3 = v3 + 1;
                v25 = *(uint8_t *)v3;
                if (v25 == 0) break;
                v24 = v25;
            }
        }
        for (;;) {
            local_1048 = 0;
            local_2048 = 0;
            if ((int32_t)sub_1411ebbd0(v3, "%4095[^;\r\n=] =%4095[^;\r\n]", &local_2048, &local_1048) /* likely */ >= 1) {
                v26 = 0xffffffffffffffff;
                for (;;) {
                    v27 = v26 + 1;
                    if (*(uint8_t *)((void *)&local_1048 + v27) != 0) {
                        v26 = v27;
                    } else {
                        break;
                    }
                }
                v28 = 0xffffffffffffffff;
                for (;;) {
                    v2 = v28 + 1;
                    if (*(uint8_t *)((void *)&local_2048 + v2) != 0) {
                        v28 = v2;
                    } else {
                        break;
                    }
                }
                v29 = v2 + (uint64_t)v3;
                if (v2 > 4094 || v27 > 4094 || v2 + v27 > 4096) {
                    sub_1416de460(v5);
                    sub_1416e9160(local_2078, "oversized cookie dropped, name/val %zu + %zu bytes\n", v2, v27) /* likely */;
                    return;
                }
                v30 = *(uint8_t *)v29;
                if (v28 != -1) {
                    v31 = v29 - 1;
                    v32 = *(uint8_t *)v31;
                    if (v32 == 32 || v32 == 9) {
                        v33 = v32;
                        while (v33 != 0) {
                            if ((v33 != 32 && v33 != 9) || v2 == 0) break;
                            v31 = v31 - 1;
                            v34 = *(uint8_t *)v31;
                            v2 = v2 - 1;
                            v33 = v34;
                        }
                        if (v2 > 4095) {
                            __report_rangecheckfailure();
                            __trap("bp");
                        }
                        *(uint8_t *)(local_1fc8 + v2 - 128) = 0;
                    }
                }
                if (v26 != -1) {
                    v35 = (uint64_t)local_1fc8 + v27 + 3967;
                    for (;;) {
                        v36 = *(uint8_t *)v35;
                        if (v36 != 32 && v36 != 9) break;
                        if (v35 - (uint64_t)&local_1048 > 4095) {
                            __report_rangecheckfailure();
                            __trap("bp");
                        }
                        *(uint8_t *)v35 = 0;
                        v37 = v27 - 1;
                        if (v27 == 1) {
                            v27 = v37;
                            break;
                        }
                        v35 = v35 - 1;
                        v27 = v37;
                    }
                }
                v38 = local_1048;
                v39 = v38;
                v40 = (uint64_t)&local_1048;
                while (v39 != 0) {
                    if (v39 != 32 && v39 != 9) break;
                    v40 = v40 + 1;
                    v41 = *(uint8_t *)v40;
                    v39 = v41;
                }
                if (v2 >= 4) {
                    if (local_2048 == 95 && local_2047 == 95) {
                        if ((uint32_t)sub_1416ec1d0("__Secure-", &local_2048, 9) == 0) {
                            if ((uint32_t)sub_1416ec1d0("__Host-", &local_2048, 7) != 0) {
                                v5->f0x60_8 = v5->f0x60_8 | 2;
                            }
                        } else {
                            v5->f0x60_8 = v5->f0x60_8 | 1;
                        }
                    }
                }
                if (v5->f0x8_64 != 0) {
                    if (v27 == 0) {
                        if ((uint32_t)sub_1416ec160("secure", &local_2048) != 0) {
                            if (a8 != (uint8_t)v27 || *(uint8_t *)(local_2070 + 2056) == (uint8_t)v27) {
                                v5->f0x58_8 = 1;
                                goto L_b86;
                            }
                            v4 = 1;
                            break;
                        }
                        if ((uint32_t)sub_1416ec160("httponly", &local_2048) != 0) {
                            v5->f0x5a_8 = 1;
                            goto L_b86;
                        }
                        if (v30 != 61) goto L_b86;
                    }
                    if ((uint32_t)sub_1416ec160("path", &local_2048) == 0) {
                        if ((uint32_t)sub_1416ec160("domain", &local_2048) != 0) {
                            v2 = *(uint8_t *)v40 != 46 ? v40 : v40 + 1;
                            if (strchr(v2, 46) /* likely */ != 0) {
                                v42 = local_2080;
                            } else {
                                v43 = sub_1416ec160(v2, "localhost");
                                v42 = (uint32_t)v43 != 0 ? local_2080 : (uint64_t)&g_142022c38;
                                local_2080 = v42;
                            }
                            v44 = (uint32_t)sub_1416f86f0(2, v42 != 0 ? v42 : v2, local_2068);
                            if (v42 != 0) {
                                if (v44 == 0) {
                                    if ((uint8_t)sub_1416de870(v2, v42) != 0) goto L_b73;
                                } else {
                                    v45 = v2;
                                    do {
                                        v46 = *(uint8_t *)(v45 + (v42 - v2));
                                        v47 = *(uint8_t *)v45 != v46;
                                        if (v47) break;
                                        v45 = v45 + 1;
                                    } while (v46 != 0);
                                    if (!v47) goto L_b73;
                                }
                                sub_1416e9160(local_2078, "skipped cookie with bad tailmatch domain: %s\n", v2) /* likely */;
                                v4 = 1;
                                goto L_b86;
                            }
                        L_b73:
                            ((fn_t)*(uint64_u *)&g_1423a8758)(v5->f0x28_64) /* likely */;
                            v48 = ((fn_t)*(uint64_u *)&g_1423a8768)(v2) /* likely */;
                            v5->f0x28_64 = v48;
                            if (v48 == 0) {
                                v4 = 1;
                                break;
                            }
                            if (v44 != 0) goto L_b86;
                            v5->f0x40_8 = 1;
                            goto L_b86;
                        }
                        if ((uint32_t)sub_1416ec160("version", &local_2048) == 0) {
                            if ((uint32_t)sub_1416ec160("max-age", &local_2048) == 0) {
                                if ((uint32_t)sub_1416ec160("expires", &local_2048) == 0) goto L_b86;
                                ((fn_t)*(uint64_u *)&g_1423a8758)(v5->f0x38_64) /* likely */;
                                v49 = ((fn_t)*(uint64_u *)&g_1423a8768)(v40) /* likely */;
                                v5->f0x38_64 = v49;
                            } else {
                                ((fn_t)*(uint64_u *)&g_1423a8758)(v5->f0x50_64) /* likely */;
                                v49 = ((fn_t)*(uint64_u *)&g_1423a8768)(v40) /* likely */;
                                v5->f0x50_64 = v49;
                            }
                        } else {
                            ((fn_t)*(uint64_u *)&g_1423a8758)(v5->f0x48_64) /* likely */;
                            v49 = ((fn_t)*(uint64_u *)&g_1423a8768)(v40) /* likely */;
                            v5->f0x48_64 = v49;
                        }
                        v50 = v49 == 0;
                    } else {
                        ((fn_t)*(uint64_u *)&g_1423a8758)(v5->f0x18_64) /* likely */;
                        v51 = ((fn_t)*(uint64_u *)&g_1423a8768)(v40) /* likely */;
                        v5->f0x18_64 = v51;
                        if (v51 == 0) {
                            v4 = 1;
                            break;
                        }
                        ((fn_t)*(uint64_u *)&g_1423a8758)(v5->f0x20_64) /* likely */;
                        v52 = sub_1416de7d0(v5->f0x18_64) /* likely */;
                        v5->f0x20_64 = v52;
                        v50 = v52 == 0;
                    }
                } else {
                    if (v30 != 61) {
                        v4 = 1;
                        break;
                    }
                    v5->f0x8_64 = ((fn_t)*(uint64_u *)&g_1423a8768)(&local_2048) /* likely */;
                    v53 = ((fn_t)*(uint64_u *)&g_1423a8768)(v40) /* likely */;
                    v54 = v5->f0x8_64;
                    v5->f0x10_64 = v53;
                    if (v54 == 0) {
                        v4 = 1;
                        break;
                    }
                    v50 = v53 == 0;
                }
                if (v50) {
                    v4 = 1;
                    break;
                }
            }
        L_b86:
            if (v22 == NULL || *(uint8_t *)v22 == 0) break;
            v3 = v22 + 1;
            v55 = *(uint8_t *)v3;
            v56 = v55;
            while (v56 != 0) {
                if (v56 != 32 && v56 != 9) break;
                v3 = v3 + 1;
                v57 = *(uint8_t *)v3;
                v56 = v57;
            }
            v22 = (void *)strchr(v3, 59) /* likely */;
            if (v22 != NULL) continue;
            if (*(uint8_t *)v3 == (uint8_t)(uint64_t)v22) break;
            v22 = (void *)strchr(v3, 0) /* likely */;
            if (v22 == NULL) break;
        }
        v58 = (void *)v5->f0x50_64;
        if (v58 == NULL) {
            v59 = (void *)v5->f0x38_64;
            if (v59 != NULL) {
                v60 = sub_1416f7e20(v59);
                v5->f0x30_64 = v60;
                if (v60 != 0) {
                    if (v60 <= -1) {
                        v5->f0x30_64 = 0;
                    }
                } else {
                    v5->f0x30_64 = 1;
                }
            }
        } else {
            if (*(uint8_t *)v58 == 34) {
                v58 = v58 + 1;
            }
            v61 = (uint32_t)sub_1416f8590(v58, 0, 10, (void *)v5 + 48);
            if (v61 != 1) {
                if (v61 == 0) {
                    v62 = v5->f0x30_64;
                    if (v62 != 0) {
                        v63 = local_2060;
                        if ((int64_t)(0x7fffffffffffffff - v63) >= v62) {
                            v5->f0x30_64 = v62 + v63;
                        } else {
                            v5->f0x30_64 = 0x7fffffffffffffff;
                        }
                    } else {
                        v5->f0x30_64 = 1;
                    }
                }
            } else {
                v5->f0x30_64 = 0x7fffffffffffffff;
            }
        }
        if (v4 != 0) {
            sub_1416de460(v5);
            return;
        }
        if (v5->f0x28_64 == 0) {
            v64 = local_2080;
            if (v64 != 0) {
                v65 = ((fn_t)*(uint64_u *)&g_1423a8768)(v64) /* likely */;
                v5->f0x28_64 = v65;
                if (v65 == 0) {
                    sub_1416de460(v5);
                    return;
                }
            }
        }
        if (v5->f0x18_64 == 0) {
            v2 = local_2058;
            if (v2 != 0) {
                v66 = strchr(v2, 63) /* likely */;
                if (v66 != 0) {
                    v67 = sub_1416f86d0(v2, 47, v66 - v2);
                } else {
                    v67 = strrchr(v2, 47) /* likely */;
                }
                if (v67 != 0) {
                    v68 = v67 - v2;
                    v69 = ((fn_t)*(uint64_u *)&g_1423a8750)(v68 + 2) /* likely */;
                    v5->f0x18_64 = v69;
                    if (v69 == 0) {
                        sub_1416de460(v5);
                        return;
                    }
                    memcpy(v69, v2, v68 + 1) /* likely */;
                    *(uint8_t *)(v68 + v5->f0x18_64 + 1) = 0;
                    v70 = sub_1416de7d0(v5->f0x18_64) /* likely */;
                    v5->f0x20_64 = v70;
                    if (v70 == 0) {
                        sub_1416de460(v5);
                        return;
                    }
                }
            }
        }
        if (v5->f0x8_64 == 0) {
            sub_1416de460(v5);
            return;
        }
        a2 = (struct s_1416dc500_1 *)local_2070;
    }
    v71 = v5->f0x60_8;
    if ((v71 & 1) != 0 && v5->f0x58_8 == 0) {
        sub_1416de460(v5);
        return;
    }
    if ((v71 & 2) != 0) {
        if (v5->f0x58_8 == 0) {
            sub_1416de460(v5);
            return;
        }
        v72 = (void *)v5->f0x18_64;
        if (v72 == NULL || *(uint8_t *)v72 != 47 || *(uint8_t *)(v72 + 1) != 0 || v5->f0x40_8 != 0) {
            sub_1416de460(v5);
            return;
        }
    }
    v73 = a2->f0x808_8;
    if (v73 == 0 && a2->f0x810_8 != v73 && v5->f0x30_64 == 0) {
        sub_1416de460(v5);
        return;
    }
    v5->f0x59_8 = v73;
    a2->f0x814_32 = a2->f0x814_32 + 1;
    v74 = local_2088;
    v5->f0x5c_32 = a2->f0x814_32;
    if (v74 == 0) {
        sub_1416de6c0(a2);
    }
    v75 = sub_1416de210(v5->f0x28_64);
    v76 = 0;
    v77 = (v75 << 3) + (uint64_t)a2;
    v78 = *(ptr_u *)v77;
    if (v78 == NULL) {
        v78 = v5;
        v79 = NULL;
    } else {
        v80 = a8;
        for (;;) {
            if ((uint32_t)sub_1416ec160(v78->f0x8_64, v5->f0x8_64) == 0) goto continue_b217;
            v81 = (void *)v78->f0x28_64;
            if (v81 == NULL) {
                v82 = v5->f0x28_64 == 0;
            } else {
                v83 = (void *)v5->f0x28_64;
                if (v83 == NULL) {
                    if (v81 != NULL) goto continue_b217;
                    v82 = v5->f0x28_64 == 0;
                } else {
                    if ((uint32_t)sub_1416ec160(v81, v83) == 0) goto continue_b217;
                    v82 = v78->f0x40_8 == v5->f0x40_8;
                }
            }
            if (!v82) goto continue_b217;
            v84 = (void *)v78->f0x20_64;
            if (v84 != NULL) {
                v85 = (void *)v5->f0x20_64;
                if (v85 != NULL) {
                    if (v78->f0x58_8 == 0 || v5->f0x58_8 != 0 || v80 != 0) {
                        if ((uint32_t)sub_1416ec160(v84, v85) == 0) {
                            v76 = 0;
                            goto continue_b217;
                        }
                        break;
                    }
                    v86 = strchr(v84 + 1, 47) /* likely */;
                    v87 = (void *)v78->f0x20_64;
                    if (v86 == 0) {
                        v88 = 0xffffffffffffffff;
                        do {
                            v88 = v88 + 1;
                        } while (*(uint8_t *)(v87 + v88) != 0);
                    } else {
                        v88 = v86 - (uint64_t)v87;
                    }
                    if ((uint32_t)sub_1416ec1d0(v87, v5->f0x20_64, v88) == 0) break;
                    sub_1416de460(v5);
                    return;
                }
                if (v84 != NULL) {
                    v76 = 0;
                    goto continue_b217;
                }
            }
            if (v5->f0x20_64 == 0) break;
            v76 = 0;
        continue_b217:
            v89 = (struct s_1416dc500_32 *)v78->f0x0_64;
            if (v89 == NULL) {
                v79 = v78;
                v78 = v5;
                goto L_b226;
            }
            v78 = v89;
        }
        if (v5->f0x59_8 == 0 && v78->f0x59_8 != 0) {
            sub_1416de460(v5);
            return;
        }
        v5->f0x0_64 = v78->f0x0_64;
        v5->f0x5c_32 = v78->f0x5c_32;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v78->f0x8_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v78->f0x10_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v78->f0x28_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v78->f0x18_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v78->f0x20_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v78->f0x38_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v78->f0x48_64) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v78->f0x50_64) /* likely */;
        *(uint128_u *)v78 = *(uint128_u *)v5;
        *(uint128_u *)&v78->f0x10_64 = *(uint128_u *)&v5->f0x10_64;
        *(uint128_u *)&v78->f0x20_64 = *(uint128_u *)&v5->f0x20_64;
        *(uint128_u *)&v78->f0x30_64 = *(uint128_u *)&v5->f0x30_64;
        *(uint128_u *)&v78->f0x40_8 = *(uint128_u *)&v5->f0x40_8;
        v90 = *(uint128_u *)&v5->f0x50_64;
        *(uint128_u *)&v78->f0x50_64 = v90;
        v78->f0x60_64 = v5->f0x60_64;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v5, v90) /* likely */;
        v79 = v78;
        for (;;) {
            v91 = (struct s_1416dc500_32 *)v79->f0x0_64;
            if (v91 != NULL) {
                v79 = v91;
            } else {
                break;
            }
        }
        v76 = 1;
    }
L_b226:
    if (a2->f0x808_8 != 0) {
        sub_1416e9160(local_2078, "%s cookie %s=\"%s\" for domain %s, path %s, expire %I64d\n", v76 != 0 ? (uint64_t)"Replaced" : (uint64_t)"Added", v78->f0x8_64, v78->f0x10_64, v78->f0x28_64, v78->f0x18_64, v78->f0x30_64) /* likely */;
    }
    if (v76 == 0) {
        if (v79 != NULL) {
            v79->f0x0_64 = (uint64_t)v78;
            a2->f0x80c_32 = a2->f0x80c_32 + 1;
            return;
        }
        *(ptr_u *)v77 = v78;
        a2->f0x80c_32 = a2->f0x80c_32 + 1;
    }
    return;
}
