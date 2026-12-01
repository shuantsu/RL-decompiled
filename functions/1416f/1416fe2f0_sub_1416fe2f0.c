/* sub_1416fe2f0 @ 0x1416fe2f0
 * 1604 bytes, 122 blocks, 434 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fe36b (indirect)
 *   0x1416fe3a8 sub_1416fcb50
 *   0x1416fe3d5 sub_1416ec160
 *   0x1416fe40f (indirect)
 *   0x1416fe478 sub_1416ec2a0
 *   0x1416fe48f sub_1416ec2a0
 *   0x1416fe4ef memmove (import)
 *   0x1416fe4fd sub_1416e42d0
 *   0x1416fe508 sub_1416fe0f0
 *   0x1416fe53f (indirect)
 *   0x1416fe55e sub_1416fe940
 *   0x1416fe5a4 sub_1416e42d0
 *   0x1416fe5c8 sub_1416fe0f0
 *   0x1416fe638 memcpy (import)
 *   0x1416fe66d sub_1416ec2a0
 *   0x1416fe692 sub_1416ec2a0
 *   0x1416fe6b7 sub_1416ec2a0
 *   0x1416fe6d9 sub_1416ec2a0
 *   0x1416fe6fb sub_1416ec2a0
 *   0x1416fe71d sub_1416ec2a0
 *   0x1416fe752 memcpy (import)
 *   0x1416fe75e (indirect)
 *   0x1416fe785 strchr (import)
 *   0x1416fe79d (indirect)
 *   0x1416fe7b4 strchr (import)
 *   0x1416fe7c6 (indirect)
 *   0x1416fe7e7 sub_1417081a0
 *   0x1416fe820 (indirect)
 *   0x1416fe838 (indirect)
 *   0x1416fe846 (indirect)
 *   0x1416fe86e sub_1416fe0f0
 *   0x1416fe889 sub_1416fe1b0
 *   0x1416fe89d sub_1416fcc40
 *   0x1416fe8c2 sub_1416fdf60
 *   0x1416fe8ce (indirect)
 *   0x1416fe8e5 (indirect)
 *   0x1416fe8f3 (indirect)
 *   0x1416fe921 __security_check_cookie
 * structure: 70 ifs, 0 switches, 10 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205fa48 "http"
 *   0x14205fa50 "https"
 *   0x142060b28 "file"
 *   0x1420627b4 "ftp"
 *   0x142064950 "localhost/"
 *   0x142064960 "127.0.0.1/"
 *   0x14206496c "ftp."
 *   0x142064974 "dict."
 *   0x14206497c "dict"
 *   0x142064984 "ldap."
 *   0x14206498c "ldap"
 *   0x142064994 "imap."
 *   0x14206499c "imap"
 *   0x1420649a4 "smtp."
 *   0x1420649ac "smtp"
 *   0x1420649b4 "pop3."
 *   (1 more)
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416fe2f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416fe2f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_1416fe2f0_32 * */
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_1416fe2f0_32 * */
    uint64_t f0x58_64; /* struct s_1416fe2f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe2f0_1) == 96, "");

struct s_1416fe2f0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe2f0_32) == 5, "");

struct s_1416fe1b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1416fe2f0 sub_1416fe2f0 (1604 bytes)
// likely: the result (heuristic)
int32_t sub_1416fe2f0(uint64_t a1, struct s_1416fe2f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v6, v7, v8, v10, v14, v18, v19, v23, v24, v28, v30, v31, v32, v33, v35, v38, v39,
        v42, v44, v46, v50, v51, v53, v54, v55, v56;
    struct s_1416fe2f0_32 *v3, *v36, *v45, *v47;
    void *v4, *v40, *v41, *v43, *v52;
    uint8_t v5, v9, v11, v12, v13, v15, v16, v17, v26, v27, v29, v37, v48, v49;
    uint16_t v20;
    uint32_t v21, v25;
    int32_t v22;
    struct s_1416fe1b0_1 *v34;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[48];

    local_88 = a3;
    if (a1 != 0) {
        v1 = 0xffffffffffffffff;
        for (;;) {
            v2 = v1 + 1;
            if (*(uint8_t *)(a1 + v2) != 0) {
                v1 = v2;
            } else {
                break;
            }
        }
        if (v2 < 0x7a1201) {
            v3 = (struct s_1416fe2f0_32 *)((fn_t)*(uint64_u *)&g_1423a8750)((v2 << 1) + 2) /* likely */;
            a2->f0x50_64 = (uint64_t)v3;
            if (v3 != NULL) {
                v4 = (void *)v3 + (v1 + 2);
                local_80 = (uint64_t)v4;
                *(uint8_t *)v4 = 0;
                if ((uint8_t)sub_1416fcb50(a1, local_78, 41) == 0) {
                    v5 = 0;
                    v6 = 0;
                } else {
                    v6 = 0xffffffffffffffff;
                    do {
                        v6 = v6 + 1;
                    } while (*(uint8_t *)(local_78 + v6) != 0);
                    if ((uint32_t)sub_1416ec160(local_78, "file") != 0) {
                        v7 = a1 + 5;
                        v8 = v7;
                        do {
                            v9 = *(uint8_t *)v8;
                            *(uint8_t *)((void *)v3 - v7 + v8) = v9;
                            v8 = v8 + 1;
                        } while (v9 != 0);
                        local_80 = 0;
                        v10 = ((fn_t)*(uint64_u *)&g_1423a8768)("file") /* likely */;
                        a2->f0x0_64 = v10;
                        if (v10 == 0) {
                            return 7;
                        }
                        if (v3->f0x0_8 == 47) {
                            if (v3->f0x1_8 == 47) {
                                v11 = v3->f0x2_8;
                                if (v11 == 47) {
                                    v3 = (void *)v3 + 2;
                                } else {
                                    if ((uint8_t)(v11 - 97) < 26 || (uint8_t)(v11 - 65) <= 25) {
                                        v12 = v3->f0x3_8;
                                        if (v12 == 58 || v12 == 124) {
                                            v13 = v3->f0x4_8;
                                            if (v13 == 47 || v13 == 92 || v13 == 0) {
                                                v3 = (void *)v3 + 2;
                                                goto L_b28;
                                            }
                                        }
                                    }
                                    v14 = sub_1416ec1d0("localhost/", (void *)v3 + 2, 10);
                                    if ((uint32_t)v14 == 0) {
                                        if ((uint32_t)sub_1416ec1d0("127.0.0.1/", (void *)v3 + 2, (uint32_t)(v14 + 10)) == 0) {
                                            return 3;
                                        }
                                    }
                                    v3 = (void *)v3 + 11;
                                }
                            }
                        L_b28:
                            if (v3->f0x0_8 == 47) {
                                v15 = v3->f0x1_8;
                                if ((uint8_t)(v15 - 97) < 26 || (uint8_t)(v15 - 65) <= 25) {
                                    v16 = v3->f0x2_8;
                                    if (v16 == 58 || v16 == 124) {
                                        v17 = v3->f0x3_8;
                                        if (v17 == 47 || v17 == 92 || v17 == 0) {
                                            v18 = 0xffffffffffffffff;
                                            for (;;) {
                                                v19 = v18 + 1;
                                                if (*(uint8_t *)((void *)v3 + 1 + v19) != 0) {
                                                    v18 = v19;
                                                } else {
                                                    break;
                                                }
                                            }
                                            memmove(v3, (void *)v3 + 1, v18 + 2) /* likely */;
                                        }
                                    }
                                }
                            }
                        }
                        v20 = local_88;
                        v4 = NULL;
                        goto L_b40;
                    }
                    v5 = 1;
                }
                v3->f0x0_8 = 0;
                if (v5 == 0) {
                    v21 = local_88;
                    if ((v21 & 0x204) == 0) {
                        return 3;
                    }
                    v20 = v21;
                    v6 = ((uint8_t)v21 & 4) == 0 ? 0 : (uint64_t)"https";
                } else {
                    a1 = a1 + 1 + v6;
                    if (a1 == 0) {
                        return 3;
                    }
                    v22 = 0;
                    while (*(uint8_t *)a1 == 47) {
                        if (v22 > 3) break;
                        v22 = v22 + 1;
                        v23 = a1 + 1;
                        if (a1 == -1) {
                            a1 = v23;
                            break;
                        }
                        a1 = v23;
                    }
                    if ((uint32_t)(v22 - 1) > 2) {
                        return 3;
                    }
                    v24 = sub_1416e42d0(local_78);
                    v25 = local_88;
                    if (v24 == 0 && ((uint8_t)v25 & 8) == 0) {
                        return 5;
                    }
                    if ((uint32_t)sub_1416fe0f0(local_78) != 0) {
                        return 3;
                    }
                    v20 = v25;
                    v6 = (uint64_t)local_78;
                }
                v26 = *(uint8_t *)a1;
                v27 = v26;
                v28 = a1;
                while (v27 != 0) {
                    if (v27 <= 63 && ((uint64_t)0x8000800800000000 >> ((uint64_t)v27 & 0x3f)) & 1) break;
                    v28 = v28 + 1;
                    v29 = *(uint8_t *)v28;
                    v27 = v29;
                }
                v30 = v28 - a1;
                if (v28 == a1) {
                    if (!((v20 >> 10) & 1)) {
                        return 3;
                    }
                } else {
                    memcpy(v4, a1, v30) /* likely */;
                    *(uint8_t *)(v4 + v30) = 0;
                }
                if ((v20 >> 9) & 1 && v6 == 0) {
                    if ((uint32_t)sub_1416ec1d0("ftp.", v4, (uint32_t)(v6 + 4)) == 0) {
                        if ((uint32_t)sub_1416ec1d0("dict.", v4, 5) == 0) {
                            if ((uint32_t)sub_1416ec1d0("ldap.", v4, 5) == 0) {
                                if ((uint32_t)sub_1416ec1d0("imap.", v4, 5) == 0) {
                                    if ((uint32_t)sub_1416ec1d0("smtp.", v4, 5) == 0) {
                                        sub_1416ec1d0("pop3.", v4, 5, /*out rax*/ &v31);
                                        v6 = (uint32_t)v31 == 0 ? (uint64_t)"http" : (uint64_t)"pop3";
                                    } else {
                                        v6 = (uint64_t)"smtp";
                                    }
                                } else {
                                    v6 = (uint64_t)"imap";
                                }
                            } else {
                                v6 = (uint64_t)"ldap";
                            }
                        } else {
                            v6 = (uint64_t)"dict";
                        }
                    } else {
                        v6 = (uint64_t)"ftp";
                    }
                }
                v32 = 0xffffffffffffffff;
                do {
                    v32 = v32 + 1;
                } while (*(uint8_t *)(v28 + v32) != 0);
                memcpy(v3, v28, v32) /* likely */;
                *(uint8_t *)((void *)v3 + v32) = 0;
                v33 = ((fn_t)*(uint64_u *)&g_1423a8768)(v6) /* likely */;
                a2->f0x0_64 = v33;
                if (v33 == 0) {
                    return 7;
                }
            L_b40:
                v34 = (struct s_1416fe1b0_1 *)sub_1416e42d0(a2->f0x0_64);
                v35 = sub_1416fe0f0(v3);
                if ((uint32_t)v35 != 0) {
                    return 3;
                }
                if ((int8_t)v20 > -1 || v3->f0x0_8 == (uint8_t)v35) {
                    v36 = v3;
                    v37 = 0;
                } else {
                    v38 = 0xffffffffffffffff;
                    for (;;) {
                        v39 = v38 + 1;
                        if (*(uint8_t *)((void *)v3 + v38 + 1) != 0) {
                            v38 = v39;
                        } else {
                            break;
                        }
                    }
                    v36 = (struct s_1416fe2f0_32 *)((fn_t)*(uint64_u *)&g_1423a8750)(v39 * 3) /* likely */;
                    if (v36 == NULL) {
                        return 7;
                    }
                    sub_1416fe940(v36, v3, 1);
                    a2->f0x58_64 = (uint64_t)v36;
                    v37 = 1;
                }
                v40 = (void *)strchr(v36, 35) /* likely */;
                if (v40 != NULL) {
                    *(uint8_t *)v40 = 0;
                    v41 = v40 + 1;
                    if (*(uint8_t *)v41 != 0) {
                        v42 = ((fn_t)*(uint64_u *)&g_1423a8768)(v41) /* likely */;
                        a2->f0x48_64 = v42;
                        if (v42 == 0) {
                            return 7;
                        }
                    }
                }
                v43 = (void *)strchr(v36, 63) /* likely */;
                if (v43 != NULL) {
                    *(uint8_t *)v43 = 0;
                    v44 = ((fn_t)*(uint64_u *)&g_1423a8768)(v43 + 1) /* likely */;
                    a2->f0x40_64 = v44;
                    if (v44 == 0) {
                        return 7;
                    }
                }
                if (v36->f0x0_8 != 0) {
                    if (((uint8_t)v20 & 0x10) == 0) {
                        v45 = (struct s_1416fe2f0_32 *)sub_1417081a0(v36);
                        if (v45 == NULL) {
                            return 7;
                        }
                        v46 = (uint64_t)v36 - (uint64_t)v45;
                        v47 = v45;
                        do {
                            v48 = v47->f0x0_8;
                            v49 = *(uint8_t *)((void *)v47 + v46);
                            v50 = v48 - (uint32_t)v49;
                            if (v48 != v49) break;
                            v47 = (void *)v47 + 1;
                        } while (v49 != 0);
                        if (v48 != v49) {
                            if (v37 != 0) {
                                ((fn_t)*(uint64_u *)&g_1423a8758)(a2->f0x58_64, v50, v46) /* likely */;
                                a2->f0x58_64 = 0;
                            }
                            a2->f0x58_64 = (uint64_t)v45;
                            goto L_b104;
                        }
                        ((fn_t)*(uint64_u *)&g_1423a8758)(v45, v50, v46) /* likely */;
                    }
                    if (v37 != 0) {
                        v45 = v36;
                    } else {
                        v45 = (struct s_1416fe2f0_32 *)((fn_t)*(uint64_u *)&g_1423a8768)(v36) /* likely */;
                    }
                L_b104:
                    a2->f0x38_64 = (uint64_t)v45;
                    if (v45 == NULL) {
                        return 7;
                    }
                    a2->f0x58_64 = 0;
                }
                if (v4 != NULL) {
                    if ((uint32_t)sub_1416fe0f0(v4) != 0) {
                        return 3;
                    }
                    v51 = sub_1416fe1b0(a2, v34, &local_80, (uint8_t)v20);
                    if ((uint32_t)v51 != 0) {
                        return v51;
                    }
                    v52 = (void *)local_80;
                    v51 = sub_1416fcc40(a2, v52);
                    if ((uint32_t)v51 != 0) {
                        return v51;
                    }
                    v53 = 0xffffffffffffffff;
                    for (;;) {
                        v54 = v53 + 1;
                        if (*(uint8_t *)(v52 + v54) != 0) {
                            v53 = v54;
                        } else {
                            break;
                        }
                    }
                    if (v53 != -1 || !((v20 >> 10) & 1)) {
                        v51 = sub_1416fdf60(a2, v52);
                        if ((uint32_t)v51 != 0) {
                            return v51;
                        }
                    }
                    v55 = ((fn_t)*(uint64_u *)&g_1423a8768)(v52) /* likely */;
                    a2->f0x20_64 = v55;
                    if (v55 == 0) {
                        return 7;
                    }
                }
                ((fn_t)*(uint64_u *)&g_1423a8758)(a2->f0x50_64) /* likely */;
                v56 = a2->f0x58_64;
                a2->f0x50_64 = 0;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v56) /* likely */;
                a2->f0x58_64 = 0;
                return 0;
            }
            v51 = (uint32_t)((uint64_t)v3 + 7);
        } else {
            v51 = 3;
        }
    } else {
        v51 = (uint32_t)(a1 + 3);
    }
    return v51;
}
