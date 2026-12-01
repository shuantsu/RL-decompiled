/* sub_141161380 @ 0x141161380
 * 1430 bytes, 91 blocks, 382 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411613d7 memcpy (import)
 *   0x1411617b8 sub_141123260
 *   0x1411617e2 sub_141123260
 *   0x141161812 memmove (import)
 *   0x141161830 memmove (import)
 *   0x141161845 sub_141123260
 *   0x141161874 sub_141123260
 *   0x14116188d sub_141123260
 *   0x1411618a6 sub_141123260
 *   0x1411618c0 sub_141123260
 *   0x1411618e7 (indirect)
 *   0x1411618e9 sub_141123240
 *   0x141161900 __security_check_cookie
 * structure: 47 ifs, 0 switches, 9 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f49458 "v:\\devel\\projects\\oodle2\\core\\lzb.cpp"
 *   0x141f497f8 "OODLE ERROR : LZ corruption : LZB match past end\n"
 *   0x141f49830 "OODLE ERROR : LZ corruption : LZB decomp past end\n"
 *   0x141f498a0 "OODLE ERROR : LZ corruption : LZB didn't stop at end\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_141161380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141161380_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141161380_32) == 12, "");

struct s_141161380_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141161380_33) == 12, "");

// 0x141161380 sub_141161380 (1430 bytes)
// likely: the result (heuristic)
uint64_t sub_141161380(uint64_t a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9, v10, v11, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v28,
        v29, v31, v34, v35, v36, v37, v39, v41, v42, v48, v55, v56, v57, v58, v59;
    uint8_t v5, v14, v30, v38, v44;
    uint32_t v8, v27, v40, v45, v46;
    void *v12, *v16, *v32, *v43, *v47, *v49, *v50, *v51, *v53, *v54, *v60, *v61;
    struct s_141161380_32 *v25, *v33;
    uint16_t v26;
    struct s_141161380_33 *v52;
    uint8_t local_78[32];
    uint8_t stack_arg_108[8]; // in the caller's frame: entry sp + 904

    v1 = a6;
    v2 = a4 + (uint64_t)a3;
    v3 = a5;
    v4 = a1;
    for (;;) {
        if (a1 >= a2 - 16) {
            memcpy(local_78, a1, a2 - a1) /* likely */;
            v4 = v4 + ((uint64_t)local_78 - a1);
            a2 = (uint64_t)stack_arg_108;
            a1 = (uint64_t)local_78;
        }
        v5 = *(uint8_t *)a1;
        v6 = a1 + 1;
        v7 = (uint64_t)v5 >> 4;
        v8 = (uint32_t)v5 & 0xf;
        *(uint64_u *)a3 = *(uint64_u *)v6;
        v9 = v7 + 4;
        if ((v5 & 0x88) != 0) {
            if (v8 >= 9) {
                if (v8 < 15) {
                    if (v8 + (uint64_t)a3 < v2) {
                        *(uint64_u *)(a3 + 8) = *(uint64_u *)(a1 + 9);
                        v10 = v8;
                        goto L_b21;
                    }
                    v11 = (int32_t)((uint32_t)v2 - (uint32_t)(uint64_t)a3);
                    memmove(a3, v6, v11) /* likely */;
                    v12 = a3 + v11;
                    v13 = v6 + v11;
                } else {
                    v14 = *(uint8_t *)v6;
                    v6 = a1 + 2;
                    if (v14 < 192) {
                        v15 = v14;
                    } else {
                        v15 = (((uint32_t)v14 - 192) << 8) + (uint64_t)*(uint8_t *)v6;
                        v6 = a1 + 3;
                    }
                    v10 = v8 + v15;
                    v12 = a3 + v10;
                    if ((uint64_t)v12 < v2) {
                        v16 = a3;
                        do {
                            *(uint64_u *)v16 = *(uint64_u *)(v16 + (v6 - (uint64_t)a3));
                            v16 = v16 + 8;
                        } while ((uint64_t)v16 < (uint64_t)v12);
                        goto L_b21;
                    }
                    if ((uint64_t)v12 > v2) {
                        sub_141123260();
                        v17 = *(uint64_u *)&g_142398538;
                        if (v17 == 0) {
                            sub_141123240();
                            return 0xffffffffffffffff;
                        }
                        v18 = 1774;
                        v19 = (uint64_t)"OODLE ERROR : LZ corruption : LZB decomp past end\n";
                        ((fn_t)v17)(0, "v:\\devel\\projects\\oodle2\\core\\lzb.cpp", v18, v19) /* likely */;
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    memmove(a3, v6, v10, v12) /* likely */;
                    v13 = v6 + v10;
                }
                if ((uint64_t)v12 == v2) {
                    v20 = v13 - v4;
                    break;
                }
                sub_141123260();
                v21 = *(uint64_u *)&g_142398538;
                if (v21 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v22 = 1973;
                v23 = (uint64_t)"OODLE ERROR : LZ corruption : LZB didn't stop at end\n";
                ((fn_t)v21)(0, "v:\\devel\\projects\\oodle2\\core\\lzb.cpp", v22, v23) /* likely */;
                sub_141123240();
                return 0xffffffffffffffff;
            }
            v10 = v8;
        L_b21:
            v24 = v6 + v10;
            v25 = a3 + v10;
            v26 = *(uint16_u *)v24;
            if (v7 > 8) {
                if (v7 > 14) {
                    a1 = v24 + 1;
                    v27 = (uint32_t)v26 & 0x7f;
                    if ((int8_t)v26 > -1) {
                        v28 = (uint64_t)v25 - *(uint16_u *)a1;
                        a1 = v24 + 3;
                        v29 = v9 + v27;
                        if (v27 == 127) {
                            v30 = *(uint8_t *)a1;
                            a1 = v24 + 4;
                            if (v30 < 192) {
                                v31 = v30;
                            } else {
                                v31 = (((uint32_t)v30 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                a1 = v24 + 5;
                            }
                            v29 = v29 + v31;
                        }
                        a3 = (void *)v25 + v29;
                        if ((uint64_t)a3 <= v2) {
                            if (v28 < v3) {
                                v28 = v28 + v1;
                                if (v29 + 8 + v28 > v3) {
                                    if (v29 == 0) continue;
                                    do {
                                        v32 = (void *)(v28 + 1);
                                        v25->f0x0_8 = *(uint8_t *)v28;
                                        v28 = (uint64_t)v32 == v3 + v1 ? v3 : (uint64_t)v32;
                                        v25 = (void *)v25 + 1;
                                        v29 = v29 - 1;
                                    } while (v29 != 0);
                                    continue;
                                }
                            }
                            v33 = v25;
                            for (;;) {
                                v33->f0x0_64 = *(uint64_u *)((void *)v33 + (v28 - (uint64_t)v25));
                                if ((uint64_t)&v33->f0x8_32 < (uint64_t)a3) {
                                    v33 = (void *)v33 + 8;
                                } else {
                                    break;
                                }
                            }
                            continue;
                        }
                        sub_141123260();
                        v34 = *(uint64_u *)&g_142398538;
                        if (v34 == 0) {
                            sub_141123240();
                            return 0xffffffffffffffff;
                        }
                        v35 = 1935;
                    } else {
                        v36 = (uint64_t)v27 >> 3;
                        v37 = v36 + 4;
                        if (v36 == 15) {
                            v38 = *(uint8_t *)a1;
                            a1 = v24 + 2;
                            if (v38 < 192) {
                                v39 = v38;
                            } else {
                                v39 = (((uint32_t)v38 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                a1 = v24 + 3;
                            }
                            v37 = v37 + v39;
                        }
                        a3 = (void *)v25 + v37;
                        if ((uint64_t)a3 <= v2) {
                            v40 = (uint32_t)v26 & 7;
                            if (v40 != 1) {
                                v41 = (uint64_t)v25 - v40;
                                if (v37 == 0) continue;
                                v42 = v41 >= v3 ? v41 : v41 + v1;
                                do {
                                    v43 = (void *)(v42 + 1);
                                    v25->f0x0_8 = *(uint8_t *)v42;
                                    v42 = (uint64_t)v43 == v3 + v1 ? v3 : (uint64_t)v43;
                                    v25 = (void *)v25 + 1;
                                    v37 = v37 - 1;
                                } while (v37 != 0);
                                continue;
                            }
                            if ((uint64_t)v25 != v3) {
                                v44 = *(uint8_t *)((void *)v25 - 1);
                            } else {
                                v44 = *(uint8_t *)(v3 + v1 - 1);
                            }
                            v45 = v44;
                            v46 = (((((v45 << 8) | v45) << 8) | v45) << 8) | v45;
                            *(uint32_u *)v25 = v46;
                            v47 = (void *)v25 + 4;
                            v48 = (uint64_t)v47 > (uint64_t)a3 ? 0 : ((uint64_t)a3 - (uint64_t)v47 + 3) >> 2;
                            if (v48 == 0) continue;
                            while (v48 != 0) {
                                *(uint32_u *)v47 = v46;
                                v48 = v48 - 1;
                                v47 = v47 + 4;
                            }
                            continue;
                        }
                        sub_141123260();
                        v34 = *(uint64_u *)&g_142398538;
                        if (v34 == 0) {
                            sub_141123240();
                            return 0xffffffffffffffff;
                        }
                        v35 = 1898;
                    }
                } else {
                    a3 = (void *)v25 + v9;
                    v49 = (void *)v25 - v26;
                    a1 = v24 + 2;
                    if ((uint64_t)a3 <= v2) {
                        if ((uint64_t)v49 >= v3) {
                            v25->f0x0_64 = *(uint64_u *)v49;
                            *(uint64_u *)&v25->f0x8_32 = *(uint64_u *)(v49 + 8);
                            if (v9 < 17) continue;
                            *(uint16_u *)((void *)v25 + 16) = *(uint16_u *)(v49 + 16);
                            continue;
                        }
                        v50 = v49 + v1;
                        do {
                            v51 = v50 + 1;
                            v25->f0x0_8 = *(uint8_t *)v50;
                            v50 = (void *)((uint64_t)v51 == v3 + v1 ? v3 : (uint64_t)v51);
                            v25 = (void *)v25 + 1;
                            v9 = v9 - 1;
                        } while (v9 != 0);
                        continue;
                    }
                    sub_141123260();
                    v34 = *(uint64_u *)&g_142398538;
                    if (v34 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v35 = 1859;
                }
            } else {
                a3 = (void *)v25 + v9;
                v52 = (void *)v25 - v26;
                a1 = v24 + 2;
                if ((uint64_t)a3 <= v2) {
                    if ((uint64_t)v52 >= v3) goto L_b9;
                    v53 = (void *)v52 + v1;
                    do {
                        v54 = v53 + 1;
                        v25->f0x0_8 = *(uint8_t *)v53;
                        v53 = (void *)((uint64_t)v54 == v3 + v1 ? v3 : (uint64_t)v54);
                        v25 = (void *)v25 + 1;
                        v9 = v9 - 1;
                    } while (v9 != 0);
                    continue;
                }
                sub_141123260();
                v34 = *(uint64_u *)&g_142398538;
                if (v34 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v35 = 1830;
            }
            v55 = (uint64_t)"OODLE ERROR : LZ corruption : LZB match past end\n";
            ((fn_t)v34)(0, "v:\\devel\\projects\\oodle2\\core\\lzb.cpp", v35, v55) /* likely */;
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v25 = a3 + v8;
        v56 = v6 + v8;
        a3 = (void *)v25 + v9;
        if ((uint64_t)a3 > v2) {
            sub_141123260();
            v57 = *(uint64_u *)&g_142398538;
            if (v57 == 0) {
                sub_141123240();
                return 0xffffffffffffffff;
            }
            v58 = 1732;
            v59 = (uint64_t)"OODLE ERROR : LZ corruption : LZB decomp past end\n";
            ((fn_t)v57)(0, "v:\\devel\\projects\\oodle2\\core\\lzb.cpp", v58, v59) /* likely */;
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v52 = (void *)v25 - *(uint16_u *)v56;
        a1 = v56 + 2;
        if ((uint64_t)v52 < v3) {
            v60 = (void *)v52 + v1;
            do {
                v61 = v60 + 1;
                v25->f0x0_8 = *(uint8_t *)v60;
                v60 = (void *)((uint64_t)v61 == v3 + v1 ? v3 : (uint64_t)v61);
                v25 = (void *)v25 + 1;
                v9 = v9 - 1;
            } while (v9 != 0);
            continue;
        }
    L_b9:
        v25->f0x0_64 = v52->f0x0_64;
        v25->f0x8_32 = v52->f0x8_32;
    }
    return v20;
}
