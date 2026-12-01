/* sub_141122a20 @ 0x141122a20
 * 1371 bytes, 86 blocks, 307 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141122a71 sub_141123260
 *   0x141122b40 sub_141123840
 *   0x141122bc4 sub_141123c20
 *   0x141122c99 sub_141123ee0
 *   0x141122d57 sub_141123260
 *   0x141122d80 sub_141123260
 *   0x141122da7 sub_141123260
 *   0x141122dce sub_141123260
 *   0x141122df5 (indirect)
 *   0x141122df7 sub_141123240
 *   0x141122e09 __security_check_cookie
 *   0x141122e2b sub_141123260
 *   0x141122e52 (indirect)
 *   0x141122e54 sub_141123240
 *   0x141122e74 sub_141123260
 *   0x141122e94 sub_141123260
 *   0x141122ec0 sub_141123260
 *   0x141122ee5 sub_141123260
 *   0x141122f26 sub_141123260
 *   0x141122f4d sub_141123260
 * structure: 47 ifs, 0 switches, 2 loops, 11 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f46110 "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp"
 *   0x141f46de0 "OODLE ERROR : GetCompressedStepForRawStep : start pos not a ..."
 *   0x141f46e28 "OODLE ERROR : corruption : compPtr != 0\n"
 *   0x141f46e58 "OODLE ERROR : corruption : lzqhlen > 0\n"
 *   0x141f46e80 "OODLE ERROR : corruption : rrPtrDiff(compEnd - compPtr) >= l..."
 *   0x141f46ec8 "OODLE ERROR : corruption : qh.compLen >= 0\n"
 *   0x141f46ef8 "OODLE ERROR : corruption : qh.compLen <= (1<<18)\n"
 *   0x141f46f30 "OODLE ERROR : corruption : rrPtrDiff(compEnd - compPtr) >= q..."
 *   0x141f46f78 "OODLE ERROR : corruption : unknown LZ code type"
 *   0x141f46fa8 "OODLE ERROR : corruption : qh.compLen <= (1<<14)\n"
 *   0x141f46fe0 "OODLE ERROR : corruption : compPtr <= compEnd\n"
 *   0x141f47010 "OODLE ERROR : corruption : chunkGot == chunkLen\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_141122a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141122a20 sub_141122a20 (1371 bytes)
// likely: the result (heuristic)
uint64_t sub_141122a20(void *a1, int64_t a2, int64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4, *v6, *v18, *v23, *v36;
    int64_t v3, v7, v33, v34;
    bool v5;
    int32_t v8, v14, v19, v28, v29, v30, v31, v32, v35;
    uint64_t v9, v11, v12, v13, v15, v16, v17, v20, v21, v22, v24, v25, v26;
    uint32_t v10, v27;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_90;
    uint8_t local_70[16];
    uint8_t local_60[8];

    v1 = (void *)a5;
    v2 = (void *)a6;
    local_b8 = a3;
    local_c8 = (uint64_t)v1;
    local_c0 = (uint64_t)a1;
    if (((uint64_t)a3 & 0x3fff) == 0) {
        if (a2 < 2) {
            return 0;
        }
        v3 = a4 + a3;
        v4 = a1 + a2;
        v5 = v2 == NULL;
        if (!v5) {
            *(uint32_u *)v2 = 1;
        }
        *(uint64_u *)local_60 = 0;
        *(uint128_u *)local_70 = 0;
        if (a3 >= v3) {
            v6 = a1;
        } else {
            v6 = a1;
            do {
                v7 = (uint64_t)(a3 + 262144) & 0xfffffffffffc0000;
                v8 = (v7 < v3 ? (uint32_t)v7 : (uint32_t)v3) - (uint32_t)a3;
                if (((uint64_t)a3 & 0x3ffff) == 0) {
                    if ((int64_t)((uint64_t)v4 - (uint64_t)a1) < 2) {
                        return 0;
                    }
                    v9 = sub_141123840(local_70, a1);
                    if (v9 != 0) {
                        if (*(uint32_u *)&local_70[12] == 0) {
                            v10 = *(uint32_u *)&local_70[4];
                            if (((v10 - 6) & 0xfffffff9) != 0 || v10 == 8) {
                                if (v10 > 11 || !(((uint32_t)2239 >> (v10 & 0x1f)) & 1)) {
                                    sub_141123260();
                                    v11 = *(uint64_u *)&g_142398538;
                                    if (v11 == 0) {
                                        sub_141123240();
                                        return 0xffffffffffffffff;
                                    }
                                    v12 = 2229;
                                    v13 = (uint64_t)"OODLE ERROR : corruption : unknown LZ code type";
                                    goto L_b66;
                                }
                                if (v5 || *(uint32_u *)local_60 != 0) goto L_b32;
                                *(uint32_u *)v2 = 0;
                                goto L_b32;
                            }
                            if (!v5 && *(uint32_u *)local_60 == 0) {
                                *(uint32_u *)v2 = 0;
                            }
                            v14 = (uint32_t)sub_141123c20(v9, v4, &local_b0, *(uint32_u *)&local_60[4], v8);
                            if (v14 >= 1) {
                                if ((int64_t)((uint64_t)v4 - v9) < v14) {
                                    sub_141123260();
                                    v15 = *(uint64_u *)&g_142398538;
                                    if (v15 == 0) {
                                        sub_141123240();
                                        return 0;
                                    }
                                    v16 = 2201;
                                    v17 = (uint64_t)"OODLE ERROR : corruption : rrPtrDiff(compEnd - compPtr) >= lzqhlen\n";
                                    ((fn_t)v15)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v16, v17) /* likely */;
                                    sub_141123240();
                                    return 0;
                                }
                                v18 = (void *)(v9 + v14);
                                v19 = local_b0;
                                if (v19 < 0) {
                                    sub_141123260();
                                    v11 = *(uint64_u *)&g_142398538;
                                    if (v11 == 0) {
                                        sub_141123240();
                                        return 0xffffffffffffffff;
                                    }
                                    v12 = 2205;
                                    v13 = (uint64_t)"OODLE ERROR : corruption : qh.compLen >= 0\n";
                                    goto L_b66;
                                }
                                if (v19 > 262144) {
                                    sub_141123260();
                                    v11 = *(uint64_u *)&g_142398538;
                                    if (v11 == 0) {
                                        sub_141123240();
                                        return 0xffffffffffffffff;
                                    }
                                    v12 = 2206;
                                    v13 = (uint64_t)"OODLE ERROR : corruption : qh.compLen <= (1<<18)\n";
                                    goto L_b66;
                                }
                                if ((int64_t)((uint64_t)v4 - (uint64_t)v18) >= v19) {
                                    a3 = a3 + v8;
                                    a1 = v18 + v19;
                                    goto continue_b46;
                                }
                                sub_141123260();
                                v20 = *(uint64_u *)&g_142398538;
                                if (v20 == 0) {
                                    sub_141123240();
                                    return 0;
                                }
                                v21 = 2208;
                                v22 = (uint64_t)"OODLE ERROR : corruption : rrPtrDiff(compEnd - compPtr) >= qh.compLen\n";
                                ((fn_t)v20)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v21, v22) /* likely */;
                                sub_141123240();
                                return 0;
                            }
                            if ((int64_t)((uint64_t)v4 - v9) >= 16) {
                                sub_141123260();
                                v11 = *(uint64_u *)&g_142398538;
                                if (v11 == 0) {
                                    sub_141123240();
                                    return 0xffffffffffffffff;
                                }
                                v12 = 2197;
                                v13 = (uint64_t)"OODLE ERROR : corruption : lzqhlen > 0\n";
                                goto L_b66;
                            }
                        } else if ((int64_t)((uint64_t)v4 - v9) >= v8) {
                            a3 = a3 + v8;
                            a1 = (void *)(v9 + v8);
                            goto continue_b46;
                        }
                        v23 = (void *)local_c8;
                        if (v23 != NULL) {
                            *(uint64_u *)v23 = a3;
                        }
                        return (uint64_t)a1 - (uint64_t)v6;
                    }
                    sub_141123260();
                    v24 = *(uint64_u *)&g_142398538;
                    if (v24 != 0) {
                        v25 = 2142;
                        v26 = (uint64_t)"OODLE ERROR : corruption : compPtr != 0\n";
                        ((fn_t)v24)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v25, v26) /* likely */;
                    }
                    sub_141123240();
                    return 0;
                }
                if (v5) {
                    v9 = (uint64_t)a1;
                } else {
                    *(uint32_u *)v2 = 0;
                    v9 = (uint64_t)a1;
                }
            L_b32:
                if (v8 < 1) {
                    v27 = 0;
                } else {
                    v28 = 0;
                    do {
                        v29 = v8 - v28;
                        v30 = v29 < 16384 ? v29 : 16384;
                        v31 = (uint32_t)sub_141123ee0(v9, v4, &local_90, *(uint32_u *)&local_60[4], v30);
                        if (v31 >= 1) {
                            v32 = local_90;
                            v33 = v32 + v31;
                            v34 = (uint64_t)v4 - v9;
                            if (v34 < v33) {
                                if (a3 > (int64_t)local_b8) goto L_b79;
                                if (v34 < v33) {
                                    return 0;
                                }
                            }
                            if (v32 < 0) {
                                sub_141123260();
                                v11 = *(uint64_u *)&g_142398538;
                                if (v11 == 0) {
                                    sub_141123240();
                                    return 0xffffffffffffffff;
                                }
                                v12 = 2276;
                                v13 = (uint64_t)"OODLE ERROR : corruption : qh.compLen >= 0\n";
                                goto L_b66;
                            }
                            if (v32 > 16384) {
                                sub_141123260();
                                v11 = *(uint64_u *)&g_142398538;
                                if (v11 == 0) {
                                    sub_141123240();
                                    return 0xffffffffffffffff;
                                }
                                v12 = 2277;
                                v13 = (uint64_t)"OODLE ERROR : corruption : qh.compLen <= (1<<14)\n";
                                goto L_b66;
                            }
                            v9 = v9 + v31 + v32;
                            a3 = a3 + v30;
                            v35 = v28 + v30;
                            if (a3 < v3 || v35 >= v8) goto continue_141122d12;
                        }
                    L_b79:
                        v36 = (void *)local_c8;
                        if (v36 != NULL) {
                            *(uint64_u *)v36 = a3;
                        }
                        return v9 - local_c0;
                    continue_141122d12:
                        v28 = v35;
                    } while (v28 < v8);
                    v27 = v35;
                }
                if (v9 > (uint64_t)v4) {
                    sub_141123260();
                    v11 = *(uint64_u *)&g_142398538;
                    if (v11 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v12 = 2298;
                    v13 = (uint64_t)"OODLE ERROR : corruption : compPtr <= compEnd\n";
                    goto L_b66;
                }
                if (v27 == (uint32_t)v8) {
                    a1 = (void *)v9;
                    goto continue_b46;
                }
                sub_141123260();
                v11 = *(uint64_u *)&g_142398538;
                if (v11 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v12 = 2299;
                v13 = (uint64_t)"OODLE ERROR : corruption : chunkGot == chunkLen\n";
                goto L_b66;
            continue_b46:
                v6 = (void *)local_c0;
            } while (a3 < v3);
            v1 = (void *)local_c8;
        }
        if (v1 != NULL) {
            *(uint64_u *)v1 = a3;
        }
        return (uint64_t)a1 - (uint64_t)v6;
    }
    sub_141123260();
    v11 = *(uint64_u *)&g_142398538;
    if (v11 == 0) {
        sub_141123240();
        return 0xffffffffffffffff;
    }
    v12 = 2080;
    v13 = (uint64_t)"OODLE ERROR : GetCompressedStepForRawStep : start pos not a quantum!\n";
L_b66:
    ((fn_t)v11)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v12, v13) /* likely */;
    sub_141123240();
    return 0xffffffffffffffff;
}
