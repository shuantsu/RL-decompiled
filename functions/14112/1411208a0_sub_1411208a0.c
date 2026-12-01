/* sub_1411208a0 @ 0x1411208a0
 * 3517 bytes, 186 blocks, 777 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141120911 sub_141123460
 *   0x141120922 sub_141123260
 *   0x141120a27 sub_141123840
 *   0x141120a34 sub_141123260
 *   0x141120a91 sub_14111ffa0
 *   0x141120aa3 __security_check_cookie
 *   0x141120ad1 sub_141123260
 *   0x141120b01 sub_141120180
 *   0x141120b0b sub_141123260
 *   0x141120b51 sub_141123260
 *   0x141120b7b (indirect)
 *   0x141120ba5 sub_141123260
 *   0x141120bc8 (indirect)
 *   0x141120c6f (indirect)
 *   0x141120cd6 sub_141123260
 *   0x141120d20 sub_141123260
 *   0x141120d52 sub_141123260
 *   0x141120d8d sub_141123260
 *   0x141120db9 sub_141123260
 *   0x141120de0 (indirect)
 *   0x141120de2 sub_141123240
 *   0x141120def (indirect)
 *   0x141120e71 (indirect)
 *   0x141120e86 memmove (import)
 *   0x141120eb5 (indirect)
 *   0x141120f05 sub_141123c20
 *   0x141120f36 sub_141123ee0
 *   0x141120fcc (indirect)
 *   0x141120fe0 sub_141123260
 *   0x141121056 sub_141123ec0
 *   0x141121069 sub_141123260
 *   0x1411210c6 sub_141123260
 *   0x141121109 (indirect)
 *   0x141121150 sub_141123260
 *   0x14112118e memmove (import)
 *   0x1411211aa sub_141123260
 *   0x1411211ed sub_141123260
 *   0x141121246 sub_141123260
 *   0x141121280 sub_141123260
 *   0x1411212b2 sub_141124260
 *   0x1411212c0 memcpy (import)
 *   0x1411212f2 sub_141123260
 *   0x141121320 (indirect)
 *   0x141121340 sub_141123450
 *   0x141121367 sub_141123260
 *   0x1411213d6 sub_141150260
 *   0x141121420 sub_14112dac0
 *   0x141121460 sub_14113e6a0
 *   0x1411214ba sub_1411637e0
 *   0x1411214e0 sub_141123260
 *   0x141121571 (indirect)
 *   0x141121579 sub_141123260
 *   0x1411215b7 sub_141123260
 *   0x1411215ed sub_141123260
 *   0x141121636 sub_141123260
 * structure: 103 ifs, 0 switches, 0 loops, 27 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f460e0 "OODLE ERROR : Legacy LZ VTable not installed"
 *   0x141f46110 "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp"
 *   0x141f463a8 "OODLE ERROR : 1000 calls without progress!\n"
 *   0x141f463d8 "OODLE ERROR : LZ corruption : invalid header..\n"
 *   0x141f46410 "OODLE ERROR : Requested Fuzz Safety, saw a compressor that c..."
 *   0x141f46460 "OODLE ERROR : Heterogenous compressor file with insufficient..."
 *   0x141f464b4 "memcpy"
 *   0x141f464bc "reset"
 *   0x141f464c8 "CHUNK header @ %lld  , compressor %d=%s %s %s\n"
 *   0x141f464f8 "OODLE ERROR : sliding window must be pow2!\n"
 *   0x141f46528 "OODLE ERROR : invalid decodeType!\n"
 *   0x141f46550 "OODLE ERROR : only legacy compressors do sliding window!\n"
 *   0x141f46590 "OODLE ERROR : you didn't give me enough window!\n"
 *   0x141f465c8 " decoder memcpy %d\n"
 *   0x141f465e0 "QH : %d , %d , %08X\n"
 *   0x141f465f8 "OODLE ERROR : LZ corruption : qh.compLen > qh_rawLen!\n"
 *   (11 more)
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f45ec8 g_141f45ec8 read|addr|indexed 4
 *   0x142398430 g_142398430 read|addr|indexed 8
 *   0x142398538 g_142398538 read 8
 *   0x142519e30 g_142519e30 read 8
 *   0x142519e38 g_142519e38 read 8
 *   0x142519e40 g_142519e40 read 8
 *   0x142519e48 g_142519e48 read 8
 *   0x142519e50 g_142519e50 read 8
 *   0x142519e58 g_142519e58 read 8
 *   0x142519e60 g_142519e60 read 8
 * interface:
 *   signature: i32@rax sub_1411208a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 60 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411208a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411208a0_1) == 16, "");

struct s_1411208a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411208a0_0) == 96, "");

struct s_14112dac0_2; /* likely: accessed elsewhere (types.h) */

// 0x1411208a0 sub_1411208a0 (3517 bytes)
// likely: the result (heuristic)
int32_t sub_1411208a0(struct s_1411208a0_0 *a1, struct s_1411208a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    void *v1, *v11, *v12, *v20, *v34, *v35;
    int64_t v2, v3, v4, v5, v7, v10, v40, v42, v55, v58, v62;
    uint64_t v6, v8, v13, v14, v15, v19, v21, v22, v23, v25, v30, v31, v33, v36, v41, v44, v45, v46, v47,
        v49, v50, v52, v53, v56, v57, v61, v63, v64;
    uint32_t v9, v16, v24, v27, v29, v32, v37, v43, v51, v60;
    uint8_t v17, v28;
    bool v18;
    int32_t v26, v39, v48, v54, v59;
    struct s_14112dac0_2 *v38;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;

    v1 = (void *)a7;
    v2 = a8;
    local_80 = a4;
    *(ptr_u *)local_90 = v1;
    local_88 = a3;
    if (a2 == NULL) {
        return 0;
    }
    sub_141123460(a2, 16) /* likely */;
    a1->f0x28_32 = a1->f0x28_32 + 1;
    if ((int32_t)a1->f0x28_32 < 1000) {
        v3 = a1->f0x8_64;
        v4 = a5;
        v5 = a6;
        v6 = a1->f0x0_64;
        *(uint64_u *)local_98 = v3;
        v7 = v4 - a4;
        local_a8 = v4 < v3;
        if ((v7 > 262144 ? 262144 : v7) < v5) {
            if (v7 < 262145) {
                v5 = (uint32_t)v4 - (uint32_t)a4;
            } else {
                v5 = 0x40000;
            }
        }
        if (v3 == 4611686018427387903) {
            v8 = v6;
        } else {
            v9 = (uint32_t)v6 & 0x3ffff;
            v10 = v3 - v6;
            if ((int32_t)v5 >= (int64_t)(0x40000 - (uint64_t)v9)) {
                v5 = 0x40000 - v9;
            }
            v5 = (int32_t)v5 >= v10 ? (uint32_t)v10 : (uint32_t)v5;
            v8 = v9;
        }
        if ((uint32_t)v5 == 0 || v2 == 0) {
            return 1;
        }
        v11 = v1 + v2;
        v12 = (void *)a1 + 48;
        if (v8 == 0) {
            if (a1->f0x10_64 != v6) {
                if (v2 < 2) {
                    return 1;
                }
                a1->f0x10_64 = v6;
                v1 = (void *)sub_141123840(v12, v1);
                if (v1 == NULL) {
                    sub_141123260();
                    v13 = *(uint64_u *)&g_142398538;
                    if (v13 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v14 = 771;
                    v15 = (uint64_t)"OODLE ERROR : LZ corruption : invalid header..\n";
                    goto L_b74;
                }
                v16 = *(uint32_u *)(g_141f45ec8 + ((int64_t)(int32_t)a1->f0x34_32 << 2));
                v17 = (uint8_t)v16 & 0x1f;
                local_a4 = v16;
                v18 = ((uint8_t)lshr32(1255, v17) & 1) == 0;
                if (!v18 && *(uint64_u *)&g_142519e60 == 0) {
                    sub_14111ffa0(v1, v11 - (uint64_t)v1);
                    return 0;
                }
                if (a9 == 1 && ((uint8_t)lshr32(0x3f18, v17) & 1) == 0) {
                    sub_141123260();
                    v13 = *(uint64_u *)&g_142398538;
                    if (v13 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v14 = 792;
                    v15 = (uint64_t)"OODLE ERROR : Requested Fuzz Safety, saw a compressor that can't decode Safe\n";
                    goto L_b74;
                }
                v19 = sub_141120180(v16, (int64_t)(int32_t)v5, 0);
                if ((int32_t)a1->f0x4c_32 < (int32_t)v19) {
                    sub_141123260();
                    v13 = *(uint64_u *)&g_142398538;
                    if (v13 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v14 = 801;
                    v15 = (uint64_t)"OODLE ERROR : Heterogenous compressor file with insufficient decoder memory size!\n";
                    goto L_b74;
                }
                if (v18) {
                    v20 = (void *)a1 + 96;
                } else {
                    v21 = *(uint64_u *)&g_142519e30;
                    if (v21 == 0) {
                        sub_141123260();
                        v13 = *(uint64_u *)&g_142398538;
                        if (v13 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v14 = 809;
                        v15 = (uint64_t)"OODLE ERROR : Legacy LZ VTable not installed";
                        goto L_b74;
                    }
                    v20 = (void *)a1 + 96;
                    ((fn_t)v21)(v20) /* likely */;
                }
                if (a1->f0x40_32 != 0) {
                    a1->f0x18_64 = a1->f0x0_64;
                    if (!v18) {
                        v22 = *(uint64_u *)&g_142519e38;
                        if (v22 == 0) {
                            sub_141123260();
                            v13 = *(uint64_u *)&g_142398538;
                            if (v13 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v14 = 829;
                            v15 = (uint64_t)"OODLE ERROR : Legacy LZ VTable not installed";
                            goto L_b74;
                        }
                        ((fn_t)v22)(v20, __noarg, __noarg, v12) /* likely */;
                    }
                }
                if ((int32_t)a11 >= 3) {
                    v23 = *(uint64_u *)&g_142398538;
                    if (v23 != 0) {
                        v24 = local_a4;
                        if (v24 > 13) {
                            v25 = (uint64_t)"invalid";
                        } else {
                            v25 = *(uint64_u *)(g_142398430 + ((int64_t)(int32_t)v24 << 3));
                        }
                        ((fn_t)v23)(1, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 843, "CHUNK header @ %lld  , compressor %d=%s %s %s\n", a1->f0x10_64, v24, v25, a1->f0x40_32 != 0 ? (uint64_t)"reset" : (uint64_t)&g_141d8c2b8, a1->f0x3c_32 != 0 ? (uint64_t)"memcpy" : (uint64_t)&g_141d8c2b8) /* likely */;
                    }
                }
                v4 = a5;
                v3 = *(uint64_u *)local_98;
                v8 = __clobbered_r8;
            }
        }
        v26 = a1->f0x34_32;
        local_a0 = v26;
        v27 = *(uint32_u *)(g_141f45ec8 + ((int64_t)v26 << 2));
        v28 = (uint8_t)v27 & 0x1f;
        v29 = lshr32(1255, v28);
        v30 = a1->f0x10_64;
        *(uint32_u *)local_98 = ((uint64_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 & 1);
        if (v30 != 0 || a1->f0x40_32 != 0 || ((uint32_t)v4 & (uint32_t)(v4 - 1)) != 0) {
            if (v4 >= v3) {
                v31 = v26;
                goto L_b78;
            }
            v32 = local_a8;
            local_a8 = v32;
            if (((uint32_t)v4 & (uint32_t)(v4 - 1)) != 0) {
                sub_141123260();
                v13 = *(uint64_u *)&g_142398538;
                if (v13 == 0) {
                    sub_141123240();
                    return 0;
                }
                v14 = 886;
                v15 = (uint64_t)"OODLE ERROR : sliding window must be pow2!\n";
                goto L_b74;
            }
            v8 = v32;
        } else {
            local_a8 = 1;
        }
        if (v27 == -1) {
            sub_141123260();
            v13 = *(uint64_u *)&g_142398538;
            if (v13 == 0) {
                sub_141123240();
                return 0;
            }
            v14 = 892;
            v15 = (uint64_t)"OODLE ERROR : invalid decodeType!\n";
            goto L_b74;
        }
        if (((uint8_t)lshr32(0x3b00, v28) & 1) != 0) {
            sub_141123260();
            v13 = *(uint64_u *)&g_142398538;
            if (v13 == 0) {
                sub_141123240();
                return 0;
            }
            v14 = 898;
            v15 = (uint64_t)"OODLE ERROR : only legacy compressors do sliding window!\n";
            goto L_b74;
        }
        if (v27 != 4) {
            v33 = *(uint64_u *)&g_142519e40;
            if (v33 == 0) {
                sub_141123260();
                v13 = *(uint64_u *)&g_142398538;
                if (v13 == 0) {
                    sub_141123240();
                    return 0;
                }
                v14 = 913;
                v15 = (uint64_t)"OODLE ERROR : Legacy LZ VTable not installed";
                goto L_b74;
            }
            if ((uint8_t)((fn_t)v33)(v27, v4, v8, v12) /* likely */ == 0) {
                return 0;
            }
            v31 = local_a0;
        } else {
            if (v4 <= 65535) {
                sub_141123260();
                v13 = *(uint64_u *)&g_142398538;
                if (v13 == 0) {
                    sub_141123240();
                    return 0;
                }
                v14 = 905;
                v15 = (uint64_t)"OODLE ERROR : you didn't give me enough window!\n";
                goto L_b74;
            }
            v31 = v26;
        }
    L_b78:
        v34 = (void *)(local_80 + local_88);
        if (a1->f0x3c_32 == 0) {
            if (((uint32_t)(v31 - 6) & 0xfffffff9) != 0) {
                v5 = (int32_t)((int32_t)v5 < 16384 ? (uint32_t)v5 : 0x4000);
                v35 = v34 + v5;
            } else if ((uint32_t)v31 == 8) {
                v5 = (int32_t)((int32_t)v5 < 16384 ? (uint32_t)v5 : 0x4000);
                v35 = v34 + v5;
            } else {
                v35 = v34 + (int32_t)v5;
                if ((uint32_t)v31 == 6 || (uint32_t)v31 == 12 || (uint32_t)v31 == 10) {
                    v36 = sub_141123c20(v1, v11, &local_78, a1->f0x44_32, (uint32_t)v5);
                    goto L_b95;
                }
            }
            v36 = sub_141123ee0(v1, v11, &local_78, a1->f0x44_32, (uint32_t)v5);
        L_b95:
            if ((int32_t)v36 > 0) {
                v37 = local_78;
                v38 = v1 + (int32_t)v36;
                a2->f0x8_32 = v5;
                v39 = a11;
                a2->f0xc_32 = (uint32_t)(uint64_t)v38 - (uint32_t)(uint64_t)v1 + v37;
                if (v39 < 3) {
                    v40 = v37;
                } else {
                    v41 = *(uint64_u *)&g_142398538;
                    if (v41 == 0) {
                        v40 = v37;
                    } else {
                        ((fn_t)v41)(1, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 1077, "QH : %d , %d , %08X\n", (uint32_t)v5, v37, local_74) /* likely */;
                        v40 = local_78;
                    }
                }
                if ((uint32_t)v40 > (uint32_t)v5) {
                    sub_141123260();
                    v13 = *(uint64_u *)&g_142398538;
                    if (v13 == 0) {
                        sub_141123240();
                        return 0;
                    }
                    v14 = 1093;
                    v15 = (uint64_t)"OODLE ERROR : LZ corruption : qh.compLen > qh_rawLen!\n";
                    goto L_b74;
                }
                v42 = (int32_t)v40;
                if (v42 > (int64_t)((uint64_t)v11 - (uint64_t)v38)) {
                    a2->f0x4_32 = (uint32_t)(uint64_t)v1 - *(uint32_u *)local_90;
                    a2->f0x0_32 = 0;
                    return 1;
                }
                v43 = a10;
                local_80 = v42 + (uint64_t)v38;
                if (v43 != 0 && (int32_t)v40 >= 1 && a1->f0x44_32 != 0) {
                    v44 = sub_141123ec0(v38, v42);
                    if ((uint32_t)v44 != local_74) {
                        sub_141123260();
                        v13 = *(uint64_u *)&g_142398538;
                        if (v13 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v14 = 1131;
                        v15 = (uint64_t)"OODLE ERROR : LZ corruption : crc check fail.\n";
                        goto L_b74;
                    }
                    v40 = local_78;
                }
                local_a4 = 0;
                if (local_60 == 0) {
                    v45 = 0;
                    v46 = local_a0;
                } else if (*(uint8_t *)local_98 == 0) {
                    v45 = 0;
                    v46 = local_a0;
                } else {
                    v47 = *(uint64_u *)&g_142519e48;
                    if (v47 == 0) {
                        sub_141123260();
                        v13 = *(uint64_u *)&g_142398538;
                        if (v13 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v14 = 1147;
                        v15 = (uint64_t)"OODLE ERROR : Legacy LZ Vtable not installed";
                        goto L_b74;
                    }
                    v46 = local_a0;
                    if ((uint8_t)((fn_t)v47)(v46, (void *)a1 + 96, v38, v11, &local_a4) /* likely */ == 0) {
                        return 0;
                    }
                    v48 = local_a4;
                    v40 = local_78;
                    v45 = (uint32_t)v48;
                    v38 = (void *)v38 + v48;
                }
                if ((uint32_t)v40 != (uint32_t)v5) {
                    v49 = a1->f0x0_64;
                    if ((uint32_t)v40 != (uint32_t)v45) {
                        v50 = v49 - a1->f0x18_64;
                        v51 = (uint32_t)(uint64_t)v38 - *(uint32_u *)local_90;
                        if ((uint32_t)v46 != 10) {
                            if ((uint32_t)v46 != 6) {
                                if ((uint32_t)v46 != 12) {
                                    if ((uint32_t)v46 != 2) {
                                        if (*(uint8_t *)local_98 == 0) {
                                            sub_141123260();
                                            v13 = *(uint64_u *)&g_142398538;
                                            if (v13 == 0) {
                                                sub_141123240();
                                                return 0;
                                            }
                                            v14 = 1382;
                                            v15 = (uint64_t)"OODLE ERROR : LZ corruption : DecodeOneQ invalid decodeType!\n";
                                            goto L_b74;
                                        }
                                        v52 = *(uint64_u *)&g_142519e58;
                                        if (v52 == 0) {
                                            sub_141123260();
                                            v13 = *(uint64_u *)&g_142398538;
                                            if (v13 == 0) {
                                                sub_141123240();
                                                return 0;
                                            }
                                            v14 = 1368;
                                            v15 = (uint64_t)"OODLE ERROR : Legacy LZ Vtable not installed";
                                            goto L_b74;
                                        }
                                        v53 = ((fn_t)v52)((uint32_t)v46, (void *)a1 + 96, v34, v35, v38, local_80, v11, v12, &local_78, local_88, a5, (uint8_t)local_a8, v50, 0) /* likely */;
                                    } else {
                                        v53 = sub_1411637e0(v34, v35, v38, v11, &local_78, local_88, a5, local_a8, v34 - v50);
                                    }
                                } else {
                                    v53 = sub_14113e6a0(v34, v35, v38, v40, v11, v50, a1->f0x50_64, a1->f0x58_64, a12);
                                }
                            } else {
                                v53 = sub_14112dac0(v34, v35, v38, v40, v11, v50, a1->f0x50_64, a1->f0x58_64, a12);
                            }
                        } else {
                            v53 = sub_141150260(v34, v35, v38, v40, v11, v50, a1->f0x50_64, a1->f0x58_64, a12);
                        }
                        if ((int32_t)v53 <= -1) {
                            sub_141123260();
                            v13 = *(uint64_u *)&g_142398538;
                            if (v13 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v14 = 1388;
                            v15 = (uint64_t)"OODLE ERROR : LZ corruption : DecodeOneQuantum fail!\n";
                            goto L_b74;
                        }
                        v54 = (uint32_t)(uint64_t)v35 - (uint32_t)(uint64_t)v34;
                        a1->f0x0_64 = a1->f0x0_64 + v54;
                        if ((int64_t)a1->f0x0_64 > (int64_t)a1->f0x8_64) {
                            sub_141123260();
                            v13 = *(uint64_u *)&g_142398538;
                            if (v13 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v14 = 1402;
                            v15 = (uint64_t)"OODLE ERROR : LZ corruption : overrun!\n";
                            goto L_b74;
                        }
                        if (local_a4 + (uint32_t)v53 == local_78) {
                            a1->f0x28_32 = 0;
                            a2->f0x4_32 = (uint32_t)v53 + v51;
                            a2->f0x0_32 = v54;
                            return 1;
                        }
                        sub_141123260();
                        v13 = *(uint64_u *)&g_142398538;
                        if (v13 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v14 = 1409;
                        v15 = (uint64_t)"OODLE ERROR : LZ corruption : not complen!\n";
                        goto L_b74;
                    }
                    v55 = (int32_t)((uint32_t)(uint64_t)v35 - (uint32_t)(uint64_t)v34);
                    if ((int64_t)(v55 + v49) > (int64_t)a1->f0x8_64) {
                        sub_141123260();
                        v13 = *(uint64_u *)&g_142398538;
                        if (v13 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v14 = 1219;
                        v15 = (uint64_t)"OODLE ERROR : LZ corruption : overrun!\n";
                        goto L_b74;
                    }
                    if (local_70 == 0) {
                        if ((uint32_t)v40 != 0) {
                            if (*(uint8_t *)local_98 == 0) {
                                sub_141123260();
                                v13 = *(uint64_u *)&g_142398538;
                                if (v13 == 0) {
                                    sub_141123240();
                                    return 0;
                                }
                                v14 = 1295;
                                v15 = (uint64_t)"OODLE ERROR : LZ corruption : huffman->gotNumSymbols == 1 path is legacy only!\n";
                                goto L_b74;
                            }
                            v56 = *(uint64_u *)&g_142519e50;
                            if (v56 == 0) {
                                sub_141123260();
                                v13 = *(uint64_u *)&g_142398538;
                                if (v13 == 0) {
                                    sub_141123240();
                                    return 0;
                                }
                                v14 = 1286;
                                v15 = (uint64_t)"OODLE ERROR : Legacy LZ Vtable not installed";
                                goto L_b74;
                            }
                            v57 = ((fn_t)v56)((void *)a1 + 96, v45, __noarg, v40) /* likely */;
                            if ((int32_t)v57 < 0) {
                                return 0;
                            }
                        } else {
                            v57 = local_74;
                        }
                        if (((uint8_t)a12 & 1) != 0) {
                            memset(v34, (uint32_t)v57) /* likely */;
                        }
                    } else if (((uint8_t)a12 & 2) != 0) {
                        v58 = local_68;
                        if (v58 <= 1) {
                            sub_141123260();
                            v13 = *(uint64_u *)&g_142398538;
                            if (v13 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v14 = 1234;
                            v15 = (uint64_t)"OODLE ERROR : corruption : matchOff > 1\n";
                            goto L_b74;
                        }
                        if (v58 > (int64_t)(v49 - a1->f0x18_64)) {
                            sub_141123260();
                            v13 = *(uint64_u *)&g_142398538;
                            if (v13 == 0) {
                                sub_141123240();
                                return 0;
                            }
                            v14 = 1246;
                            v15 = (uint64_t)"OODLE ERROR : LZ corruption : wholematch offset too large!\n";
                            goto L_b74;
                        }
                        if (v58 >= v55) {
                            memcpy(v34, v34 - v58, v55, v40) /* likely */;
                        } else {
                            sub_141124260(v34, v58, v55);
                        }
                    }
                    a1->f0x0_64 = a1->f0x0_64 + v55;
                } else {
                    v59 = (uint32_t)(uint64_t)v35 - (uint32_t)(uint64_t)v34;
                    if ((uint32_t)v59 != (uint32_t)v5) {
                        sub_141123260();
                        v13 = *(uint64_u *)&g_142398538;
                        if (v13 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v14 = 1174;
                        v15 = (uint64_t)"OODLE ERROR : LZ corruption : memcpy invalid size!\n";
                        goto L_b74;
                    }
                    if (((uint8_t)a12 & 1) != 0) {
                        memmove(v34, v38, (int64_t)v59, v40) /* likely */;
                    }
                    a1->f0x0_64 = a1->f0x0_64 + v59;
                    if ((int64_t)a1->f0x0_64 > (int64_t)a1->f0x8_64) {
                        sub_141123260();
                        v13 = *(uint64_u *)&g_142398538;
                        if (v13 == 0) {
                            sub_141123240();
                            return 0;
                        }
                        v14 = 1195;
                        v15 = (uint64_t)"OODLE ERROR : LZ corruption : overrun!\n";
                        goto L_b74;
                    }
                    v38 = (void *)v38 + v59;
                }
                v60 = (uint32_t)(uint64_t)v38 - *(uint32_u *)local_90;
                a1->f0x28_32 = 0;
                a2->f0x4_32 = v60;
                a2->f0x0_32 = v5;
                return 1;
            }
            if ((int64_t)((uint64_t)v11 - (uint64_t)v1) > 15) {
                return 0;
            }
            v61 = *(uint64_u *)local_90;
        } else {
            v61 = *(uint64_u *)local_90;
            v62 = (int32_t)v5;
            a2->f0x8_32 = v5;
            a2->f0xc_32 = v5;
            if (v62 <= (int64_t)(v2 - (uint64_t)v1 + v61)) {
                if ((int32_t)a11 >= 3) {
                    v63 = *(uint64_u *)&g_142398538;
                    if (v63 != 0) {
                        ((fn_t)v63)(1, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 959, " decoder memcpy %d\n", (uint32_t)v5) /* likely */;
                    }
                }
                if (((uint8_t)a12 & 1) != 0) {
                    memmove(v34, v1, v62) /* likely */;
                }
                a1->f0x0_64 = a1->f0x0_64 + v62;
                a1->f0x28_32 = 0;
                a2->f0x4_32 = (uint32_t)(uint64_t)v1 - (uint32_t)v61 + (uint32_t)v5;
                a2->f0x0_32 = v5;
                v64 = *(uint64_u *)&g_142519e38;
                if (v64 == 0) {
                    return 1;
                }
                ((fn_t)v64)((void *)a1 + 96) /* likely */;
                return 1;
            }
        }
        a2->f0x0_32 = 0;
        a2->f0x4_32 = (uint32_t)(uint64_t)v1 - (uint32_t)v61;
        return 1;
    }
    sub_141123260();
    v13 = *(uint64_u *)&g_142398538;
    if (v13 == 0) {
        sub_141123240();
        return 0;
    }
    v14 = 678;
    v15 = (uint64_t)"OODLE ERROR : 1000 calls without progress!\n";
L_b74:
    ((fn_t)v13)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v14, v15) /* likely */;
    sub_141123240();
    return 0;
}
