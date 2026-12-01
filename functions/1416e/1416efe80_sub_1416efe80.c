/* sub_1416efe80 @ 0x1416efe80
 * 1330 bytes, 75 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416eff08 sub_1411ebbd0
 *   0x1416eff24 sub_1416e9160
 *   0x1416eff74 tolower (import)
 *   0x1416eff97 sub_1416f69d0
 *   0x1416effd1 sub_1416ec6e0
 *   0x1416effe8 sub_1416ef760
 *   0x1416f0003 sub_1416ec720
 *   0x1416f0015 strchr (import)
 *   0x1416f0046 memcpy (import)
 *   0x1416f0072 strtoul (import)
 *   0x1416f00bc strchr (import)
 *   0x1416f011b memcpy (import)
 *   0x1416f012f strchr (import)
 *   0x1416f0149 sub_1416e9160
 *   0x1416f0159 sub_1416f8e50
 *   0x1416f01cf sub_1416e9160
 *   0x1416f01e1 sub_1416e9160
 *   0x1416f01e9 sub_1416f8a20
 *   0x1416f021c __security_check_cookie
 *   0x1416f0259 tolower (import)
 *   0x1416f027c sub_1416f69d0
 *   0x1416f02b1 sub_1416ec6e0
 *   0x1416f02c8 sub_1416ef9d0
 *   0x1416f02e5 sub_1416e9160
 *   0x1416f02fc sub_1416ef760
 *   0x1416f0310 sub_1416efb40
 *   0x1416f033a sub_1416ec720
 *   0x1416f035c sub_1416e9160
 *   0x1416f0388 sub_1416e9160
 *   0x1416f039d sub_1416f8a20
 *   0x1416f03ac __report_rangecheckfailure
 * structure: 41 ifs, 0 switches, 9 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206201c ":%u"
 *   0x142062090 "%255[^:]:%d"
 *   0x1420620a0 "Couldn't parse CURLOPT_RESOLVE removal entry '%s'!\n"
 *   0x1420620d8 "Ignoring resolve address '%s', missing IPv6 support.\n"
 *   0x142062110 "Resolve address '%s' found illegal!\n"
 *   0x142062138 "Couldn't parse CURLOPT_RESOLVE entry '%s'!\n"
 *   0x142062168 "RESOLVE %s:%d is - old addresses discarded!\n"
 *   0x142062198 "Added %s:%d:%s to DNS cache\n"
 *   0x1420621b8 "RESOLVE %s:%d is wildcard, enabling wildcard checks\n"
 * interface:
 *   signature: i32@rax sub_1416efe80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416efe80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1416ef760_0 * */
    uint8_t _pad_0xc8[24];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[3568];
    uint64_t f0xed8_64; /* pointer */
    uint8_t _pad_0xee0[2];
    uint8_t f0xee2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416efe80_0) == 3811, "");

struct s_1416ef760_0; /* likely: accessed elsewhere (types.h) */

struct s_1416efe80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416efe80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416efe80_32) == 48, "");

struct s_1416efe80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416efe80_33) == 16, "");

struct s_1416efe80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416efe80_34) == 20, "");

// 0x1416efe80 sub_1416efe80 (1330 bytes)
// likely: the result (heuristic)
int32_t sub_1416efe80(struct s_1416efe80_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v7, *v8, *v9, *v11, *v12, *v14, *v15, *v17;
    struct s_1416efe80_32 *v5, *v13, *v19;
    uint64_t v6, v16, v18, v21, v22, v23, v24, v25, v29, v30, v31, v32;
    uint32_t v10, v20, v28;
    struct s_1416efe80_34 *v26;
    bool v27;
    uint8_t local_2d8[48];
    uint32_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint8_t local_288[64];
    uint8_t local_248;
    uint8_t local_247;
    uint8_t local_1d8[144];
    uint8_t local_148[272];

    a1->f0xee2_8 = 0;
    v1 = (void *)a1->f0xed8_64;
    local_2a8 = 0;
    local_298 = (uint64_t)v1;
    if (v1 == NULL) {
        a1->f0xed8_64 = 0;
        return 0;
    }
    do {
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) goto continue_b53;
        if (*(uint8_t *)v2 != 45) {
            v3 = (void *)strchr(v2, 58) /* likely */;
            v4 = (void *)local_298;
            if (v3 == NULL) {
                v5 = NULL;
            } else {
                v6 = *(uint64_u *)v4;
                v7 = v3 - v6;
                if ((int64_t)v7 > 255) {
                    v5 = NULL;
                } else {
                    memcpy(&local_248, v6, v7) /* likely */;
                    v8 = v3 - *(uint64_u *)v4;
                    if ((uint64_t)v8 > 255) {
                        __report_rangecheckfailure();
                        __trap("bp");
                    }
                    v9 = v3 + 1;
                    *(uint8_t *)(local_1d8 + (uint64_t)v8 - 112) = 0;
                    v10 = (uint32_t)strtoul(v9, &local_2a0, 10) /* likely */;
                    if (v10 > 0xffff) {
                        v5 = NULL;
                    } else {
                        v11 = (void *)local_2a0;
                        if (v11 == v9 || *(uint8_t *)v11 != 58) {
                            v5 = NULL;
                        } else {
                            local_2a8 = v10;
                            if (*(uint8_t *)v11 == 0) {
                                v5 = NULL;
                            } else {
                                v12 = v11;
                                v13 = NULL;
                                v5 = NULL;
                                for (;;) {
                                    v14 = v12 + 1;
                                    v15 = (void *)strchr(v14, 44) /* likely */;
                                    if (v15 == NULL) {
                                        v16 = 0xffffffffffffffff;
                                        do {
                                            v16 = v16 + 1;
                                            v15 = v14 + v16;
                                        } while (*(uint8_t *)v15 != 0);
                                    }
                                    local_2a0 = (uint64_t)v15;
                                    if (*(uint8_t *)v14 != 91) {
                                        v17 = v15;
                                    } else {
                                        if (v15 == v14) break;
                                        v17 = v15 - 1;
                                        if (*(uint8_t *)v17 != 93) break;
                                        v14 = v12 + 2;
                                    }
                                    v18 = (uint64_t)v17 - (uint64_t)v14;
                                    if (v17 == v14) {
                                        v12 = v15;
                                        goto continue_b45;
                                    }
                                    if (v18 > 63) break;
                                    memcpy(local_288, v14, v18) /* likely */;
                                    *(uint8_t *)(local_2d8 + v18 + 80) = 0;
                                    if (strchr(local_288, 58) /* likely */ == 0) {
                                        v19 = (struct s_1416efe80_32 *)sub_1416f8e50(local_288, (uint16_t)local_2a8) /* likely */;
                                        if (v19 == NULL) {
                                            sub_1416e9160(a1, "Resolve address '%s' found illegal!\n", local_288) /* likely */;
                                            break;
                                        }
                                        if (v13 == NULL) {
                                            v5 = v19;
                                        } else {
                                            v13->f0x28_64 = (uint64_t)v19;
                                        }
                                        v13 = v19;
                                    } else {
                                        sub_1416e9160(a1, "Ignoring resolve address '%s', missing IPv6 support.\n", local_288) /* likely */;
                                    }
                                    v12 = (void *)local_2a0;
                                continue_b45:
                                    if (*(uint8_t *)v12 == 0) {
                                        if (v5 == NULL) break;
                                        v20 = local_2a8;
                                        v21 = 0xffffffffffffffff;
                                        for (;;) {
                                            v22 = v21 + 1;
                                            if (*(uint8_t *)((void *)&local_248 + v22) != 0) {
                                                v21 = v22;
                                            } else {
                                                break;
                                            }
                                        }
                                        if (v22 < 256) {
                                            if (v21 == -1) {
                                                v23 = (uint64_t)local_148;
                                                goto L_b59;
                                            }
                                        } else {
                                            v22 = 255;
                                        }
                                        v23 = (uint64_t)local_148;
                                        do {
                                            *(uint8_t *)v23 = (uint8_t)tolower(*(uint8_t *)((void *)&local_248 - (uint64_t)local_148 + v23)) /* likely */;
                                            v23 = v23 + 1;
                                            v22 = v22 - 1;
                                        } while (v22 != 0);
                                    L_b59:
                                        sub_1416f69d0(v23, 7, ":%u", v20) /* likely */;
                                        v24 = 0xffffffffffffffff;
                                        for (;;) {
                                            if (*(uint8_t *)(local_148 + v24 + 1) != 0) {
                                                v24 = v24 + 1;
                                            } else {
                                                break;
                                            }
                                        }
                                        if (a1->f0xe0_64 != 0) {
                                            sub_1416ec6e0(a1, 3);
                                        }
                                        v25 = v24 + 2;
                                        if (sub_1416ef9d0(a1->f0xc0_64, local_148, v25) /* likely */ != 0) {
                                            sub_1416e9160(a1, "RESOLVE %s:%d is - old addresses discarded!\n", &local_248, local_2a8) /* likely */;
                                            sub_1416ef760(a1->f0xc0_64, local_148, v25) /* likely */;
                                        }
                                        v26 = (struct s_1416efe80_34 *)sub_1416efb40(a1, v5, &local_248, local_2a8) /* likely */;
                                        v27 = v26 == NULL;
                                        if (!v27) {
                                            v26->f0x10_32 = v26->f0x10_32 - 1;
                                            v26->f0x8_64 = 0;
                                        }
                                        if (a1->f0xe0_64 != 0) {
                                            sub_1416ec720(a1, 3);
                                        }
                                        if (v27) {
                                            sub_1416f8a20(v5);
                                            return 27;
                                        }
                                        sub_1416e9160(a1, "Added %s:%d:%s to DNS cache\n", &local_248, local_2a8, v11 + 1) /* likely */;
                                        if (local_248 != 42 || local_247 != 0) goto continue_b53;
                                        sub_1416e9160(a1, "RESOLVE %s:%d is wildcard, enabling wildcard checks\n", &local_248, local_2a8) /* likely */;
                                        a1->f0xee2_8 = 1;
                                        goto continue_b53;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            sub_1416e9160(a1, "Couldn't parse CURLOPT_RESOLVE entry '%s'!\n", *(uint64_u *)v4) /* likely */;
            sub_1416f8a20(v5);
        } else if ((uint32_t)sub_1411ebbd0(v2 + 1, "%255[^:]:%d", &local_248, &local_2a8) /* likely */ == 2) {
            v28 = local_2a8;
            v29 = 0xffffffffffffffff;
            for (;;) {
                v30 = v29 + 1;
                if (*(uint8_t *)((void *)&local_248 + v30) != 0) {
                    v29 = v30;
                } else {
                    break;
                }
            }
            if (v30 < 256) {
                if (v29 == -1) {
                    v31 = (uint64_t)local_148;
                    goto L_b13;
                }
            } else {
                v30 = 255;
            }
            v31 = (uint64_t)local_148;
            do {
                *(uint8_t *)v31 = (uint8_t)tolower(*(uint8_t *)((void *)&local_248 - (uint64_t)local_148 + v31)) /* likely */;
                v31 = v31 + 1;
                v30 = v30 - 1;
            } while (v30 != 0);
        L_b13:
            sub_1416f69d0(v31, 7, ":%u", v28) /* likely */;
            v32 = 0xffffffffffffffff;
            for (;;) {
                if (*(uint8_t *)(local_148 + v32 + 1) != 0) {
                    v32 = v32 + 1;
                } else {
                    break;
                }
            }
            if (a1->f0xe0_64 != 0) {
                sub_1416ec6e0(a1, 3);
            }
            sub_1416ef760(a1->f0xc0_64, local_148, v32 + 2) /* likely */;
            if (a1->f0xe0_64 != 0) {
                sub_1416ec720(a1, 3);
            }
        } else {
            sub_1416e9160(a1, "Couldn't parse CURLOPT_RESOLVE removal entry '%s'!\n", *(uint64_u *)local_298) /* likely */;
        }
    continue_b53:
        v1 = *(ptr_u *)(local_298 + 8);
        local_298 = (uint64_t)v1;
    } while (v1 != NULL);
    a1->f0xed8_64 = 0;
    return 0;
}
