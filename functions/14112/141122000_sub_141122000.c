/* sub_141122000 @ 0x141122000
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\oodlelzcompressors.cpp:1515
 * contains code of (likely; no name: none is this function's alone): oo2::OodleLZ_Decompress (v:\devel\projects\oodle2\core\oodlelzcompressors.cpp:1515)
 * 1690 bytes, 85 blocks, 389 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112208e (indirect)
 *   0x1411220ab sub_141123260
 *   0x1411220e0 (indirect)
 *   0x1411220ec sub_141123260
 *   0x141122120 (indirect)
 *   0x14112212c sub_141123260
 *   0x141122160 (indirect)
 *   0x141122183 sub_140009000
 *   0x1411221cd (indirect)
 *   0x141122211 sub_1411226a0
 *   0x141122249 sub_141123260
 *   0x141122274 (indirect)
 *   0x14112228e sub_141123260
 *   0x1411222c0 (indirect)
 *   0x141122306 sub_14111ffa0
 *   0x141122332 sub_141123040
 *   0x141122349 sub_141123260
 *   0x141122374 (indirect)
 *   0x141122392 sub_141123260
 *   0x1411223c0 (indirect)
 *   0x1411223ce sub_141120180
 *   0x141122403 __chkstk
 *   0x141122426 sub_141120080
 *   0x1411224a0 (indirect)
 *   0x14112250b sub_1411208a0
 *   0x141122563 (indirect)
 *   0x14112258c sub_141123260
 *   0x1411225c0 (indirect)
 *   0x1411225c7 sub_141123260
 *   0x1411225e7 sub_141123260
 *   0x14112260e (indirect)
 *   0x141122610 sub_141123240
 *   0x141122620 (indirect)
 *   0x14112262b sub_141123260
 *   0x14112265b (indirect)
 *   0x141122660 sub_141123240
 *   0x141122677 (indirect)
 *   0x141122684 __security_check_cookie
 * structure: 49 ifs, 0 switches, 2 loops, 13 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f46110 "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp"
 *   0x141f46150 "OODLE USAGE WARNING : Destination buffer appears to be in un..."
 *   0x141f46858 "oo2::OodleLZ_Decompress"
 *   0x141f46870 "OODLE ERROR : bad parameter : decodeTo != 0\n"
 *   0x141f468a0 "OODLE ERROR : bad parameter : compBuf != 0\n"
 *   0x141f468d0 "OODLE ERROR : OodleLZ_Decompress: asked for len 0\n"
 *   0x141f46910 "OODLE ERROR : OodleLZ_Decompress: dictionary backup distance..."
 *   0x141f46980 "OODLE ERROR : OodleLZ_Decompress: Requested Fuzz Safety, saw..."
 *   0x141f469f0 "threadPhase == OodleLZ_Decode_ThreadPhase1 || threadPhase ==..."
 *   0x141f46a50 "OODLE ERROR : OodleLZ_Decompress: asked for threaded decode ..."
 *   0x141f46ac0 "OODLE ERROR : OodleLZ_Decompress: asked for threaded decode ..."
 *   0x141f46b50 "OODLE ERROR : OodleLZ_Decompress : decoder memory given, but..."
 *   0x141f46ba0 "OODLE ERROR : LZ corruption : OodleLZ_Decompress not enough ..."
 *   0x141f46bf0 "OodleLZ_Decompress about to DecodeSome, starting at comp %d ..."
 *   0x141f46c40 "OODLE ERROR : LZ corruption : OodleLZ_Decompress : DecodeSom..."
 *   0x141f46ca0 "OODLE ERROR : LZ corruption : OodleLZ_Decompress failed (%d ..."
 * globals:
 *   0x142398528 g_142398528 read 8
 *   0x142398538 g_142398538 read 8
 *   0x1423985e8 g_1423985e8 read 4
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 *   0x142519df4 g_142519df4 read 1
 *   0x142519e60 g_142519e60 read 8
 * interface:
 *   signature: i64@rax sub_141122000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68, i32 a13@stack+0x70)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 76 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141122000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141122000_32) == 48, "");

// 0x141122000 sub_141122000 (1690 bytes)
// likely: the result; the types of 2 variables (heuristic)
uint64_t sub_141122000(void *a1, int64_t a2, void *a3, int64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint32_t a14)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t v1, v2, v3, v4, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v22, v23, v26,
        v30, v31, v32, v33, v34, v35, v36, v37, v41, v43, v44, v45, v46, v47, v48, v49, v50;
    uint32_t v5, v14, v21, v38, v39, v40;
    int32_t v6, v25, v42;
    void *v8, *v28;
    struct s_141122000_32 *v24;
    int64_t v27, v29;
    uint8_t local_108[96];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    local_68 = 0xfffffffffffffffe;
    local_98 = a4;
    *(ptr_u *)local_60 = a3;
    local_a0 = a2;
    local_a8 = (uint64_t)a1;
    v1 = a8;
    local_88 = v1;
    local_78 = a10;
    local_70 = a11;
    v2 = a12;
    v3 = a13;
    v4 = *(uint64_u *)&g_142519dd8;
    if (v4 == 0) {
        local_80 = 0xffffffffffffffff;
    } else {
        local_80 = ((fn_t)v4)("oo2::OodleLZ_Decompress", 0) /* likely */;
        a1 = (void *)local_a8;
        a4 = local_98;
    }
    if (a3 != NULL) {
        if (a1 != NULL) {
            if (a4 != 0) {
                if (*(uint8_t *)&g_142519df4 == 0 && a4 >= 1024) {
                    v5 = 0;
                    for (;;) {
                        if (sub_140009000() < 3200) break;
                        v6 = v5 + 1;
                        if (v6 >= 3) {
                            if (*(uint8_t *)&g_142519df4 != 0) break;
                            v7 = *(uint64_u *)&g_142398538;
                            if (v7 == 0) break;
                            ((fn_t)v7)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 589, "OODLE USAGE WARNING : Destination buffer appears to be in uncached\nor write-combined memory! This is extremely slow. See \"How do I\ndecompress to graphics memory quickly\?\" in the Oodle FAQ.\n(Usage warnings can be disabled via Oodle_SetUsageWarnings.)\n", 0) /* likely */;
                            break;
                        }
                        v5 = v6;
                    }
                    a1 = (void *)local_a8;
                    a4 = local_98;
                }
                if (v1 != 0) {
                    v8 = a3 - v1;
                    if (((uint64_t)v8 & 0x3ffff) != 0) {
                        sub_141123260();
                        v9 = *(uint64_u *)&g_142398538;
                        if (v9 == 0) goto L_b80;
                        ((fn_t)v9)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 1476, "OODLE ERROR : OodleLZ_Decompress: dictionary backup distance must be a multiple of OODLELZ_BLOCK_LEN\n") /* likely */;
                        goto L_b80;
                    }
                } else {
                    local_88 = (uint64_t)a3;
                    v8 = NULL;
                }
                v10 = a4 + (uint64_t)v8;
                v11 = a9;
                a9 = (int64_t)v11 < 1 ? v10 : v11;
                v12 = sub_1411226a0(a1, a2, a4);
                if ((uint32_t)v12 == -1) {
                    v8 = NULL;
                    goto L_b82;
                }
                if (a5 == 1) {
                    if (((uint8_t)((uint32_t)0x3f18 >> ((uint8_t)v12 & 0x1f)) & 1) == 0) {
                        sub_141123260();
                        v13 = *(uint64_u *)&g_142398538;
                        if (v13 == 0) goto L_b80;
                        ((fn_t)v13)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 1500, "OODLE ERROR : OodleLZ_Decompress: Requested Fuzz Safety, saw a compressor that can't decode Safe\n") /* likely */;
                        goto L_b80;
                    }
                }
                v14 = a14;
                if (v14 != 3) {
                    if (v14 != 0) {
                        if (v14 - 1 >= 2) {
                            if ((uint32_t)sub_141123040() != 0) {
                                __trap("bp");
                            }
                        }
                        if (((uint8_t)((uint32_t)0x3b00 >> ((uint8_t)v12 & 0x1f)) & 1) == 0) {
                            sub_141123260();
                            v15 = *(uint64_u *)&g_142398538;
                            if (v15 == 0) goto L_b80;
                            ((fn_t)v15)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 1519, "OODLE ERROR : OodleLZ_Decompress: asked for threaded decode but !OodleLZ_Compressor_CanDecodeThreadPhased\n") /* likely */;
                            goto L_b80;
                        }
                        if (v2 == 0 || (int64_t)v3 <= 893175) {
                            sub_141123260();
                            v16 = *(uint64_u *)&g_142398538;
                            if (v16 == 0) goto L_b80;
                            ((fn_t)v16)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 1525, "OODLE ERROR : OodleLZ_Decompress: asked for threaded decode but decoderMemory < OodleLZ_ThreadPhased_BlockDecoderMemorySizeNeeded\n") /* likely */;
                            goto L_b80;
                        }
                    } else {
                        a14 = 3;
                    }
                }
                if (((uint8_t)((uint32_t)1255 >> ((uint8_t)v12 & 0x1f)) & 1) != 0 && *(uint64_u *)&g_142519e60 == 0) {
                    sub_14111ffa0(local_a8, local_a0);
                    v8 = NULL;
                    goto L_b82;
                }
                v17 = sub_141120180((uint32_t)v12, v10, &local_90);
                if (v2 != 0) {
                    if ((int64_t)v3 < (int32_t)((uint32_t)v17 + 16)) {
                        sub_141123260();
                        v18 = *(uint64_u *)&g_142398538;
                        if (v18 == 0) goto L_b80;
                        ((fn_t)v18)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 1560, "OODLE ERROR : OodleLZ_Decompress : decoder memory given, but too small!\n") /* likely */;
                        goto L_b80;
                    }
                    v19 = (uint64_t)local_108;
                } else if ((int32_t)v17 >= *(int32_u *)&g_1423985e8) {
                    v19 = (uint64_t)local_108;
                } else {
                    v3 = (int32_t)(v17 + 16);
                    v20 = v3 + 15;
                    if (v20 <= v3) {
                        v20 = 0xffffffffffffff0;
                    }
                    __chkstk();
                    v19 = (uint64_t)local_108 - (v20 & 0xfffffffffffffff0);
                    v2 = v19 + 96;
                }
                v21 = local_90;
                v22 = v19 + 40;
                *(uint32_u *)v22 = v21;
                v23 = v19 + 32;
                *(uint32_u *)v23 = v17;
                v24 = (struct s_141122000_32 *)sub_141120080((uint8_t)v12, v10, v2, v3, (uint32_t)v17, v21);
                v24->f0x0_64 = (uint64_t)v8;
                if ((int64_t)v8 >= 1) {
                    v24->f0x18_64 = 0;
                }
                if ((int64_t)v8 < (int64_t)v10) {
                    v25 = a7;
                    v26 = *(uint64_u *)local_60;
                    v27 = 0;
                    v28 = v8;
                    for (;;) {
                        v29 = local_a0;
                        if (v27 >= v29) {
                            sub_141123260();
                            v30 = *(uint64_u *)&g_142398538;
                            if (v30 == 0) {
                                sub_141123240();
                                v8 = v28;
                                break;
                            }
                            v31 = 1584;
                            v32 = (uint64_t)"OODLE ERROR : LZ corruption : OodleLZ_Decompress not enough comp buf\n";
                        } else {
                            if (v25 >= 3) {
                                v33 = *(uint64_u *)&g_142398538;
                                if (v33 != 0) {
                                    *(uint32_u *)v22 = (uint32_t)(uint64_t)v28;
                                    *(uint32_u *)v23 = v27;
                                    ((fn_t)v33)(1, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 1590, "OodleLZ_Decompress about to DecodeSome, starting at comp %d -> raw %d\n", (uint32_t)v27, (uint32_t)(uint64_t)v28) /* likely */;
                                    v29 = local_a0;
                                }
                            }
                            v34 = v29 - v27;
                            v35 = local_a8 + v27;
                            v36 = a9;
                            v37 = v36 - (uint64_t)v28;
                            v38 = a14;
                            *(uint32_u *)(v19 + 88) = v38;
                            *(uint32_u *)(v19 + 80) = v25;
                            v39 = a6;
                            *(uint32_u *)(v19 + 72) = v39;
                            v40 = a5;
                            *(uint32_u *)(v19 + 64) = v40;
                            *(uint64_u *)(v19 + 56) = v34;
                            v41 = v19 + 48;
                            *(uint64_u *)v41 = v35;
                            *(uint64_u *)v22 = v37;
                            *(uint64_u *)v23 = v36;
                            if ((uint32_t)sub_1411208a0(v24, local_60, local_88, v28, v36, v37, v35, v34, v40, v39, v25, v38) == 0) {
                                v8 = v28;
                                break;
                            }
                            v42 = *(uint32_u *)local_60;
                            if (v42 != 0) {
                                v28 = v28 + v42;
                                v27 = v27 + *(int32_u *)&local_60[4];
                                v43 = local_78;
                                if (v43 == 0) goto continue_b64;
                                v44 = (uint64_t)v28 - (uint64_t)v8;
                                *(uint64_u *)v41 = v27;
                                *(uint64_u *)v22 = v44;
                                v45 = local_a0;
                                *(uint64_u *)v23 = v45;
                                if ((uint32_t)((fn_t)v43)(local_70, v26, local_98, local_a8, v45, v44, v27) /* likely */ != 1) goto continue_b64;
                                v8 = v28;
                                break;
                            }
                            sub_141123260();
                            v30 = *(uint64_u *)&g_142398538;
                            if (v30 == 0) {
                                sub_141123240();
                                v8 = v28;
                                break;
                            }
                            v31 = 1609;
                            v32 = (uint64_t)"OODLE ERROR : LZ corruption : OodleLZ_Decompress : DecodeSome wanted more comp data\n";
                        }
                        ((fn_t)v30)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v31, v32) /* likely */;
                        sub_141123240();
                        v8 = v28;
                        break;
                    continue_b64:
                        if ((int64_t)v28 >= (int64_t)v10) {
                            v8 = v28;
                            break;
                        }
                    }
                }
                if (v24->f0x2c_32 != 0) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v24) /* likely */;
                }
                if ((uint64_t)v8 == v10) goto L_b82;
                sub_141123260();
                v46 = *(uint64_u *)&g_142398538;
                if (v46 != 0) {
                    *(uint32_u *)v22 = v10;
                    *(uint32_u *)v23 = (uint32_t)(uint64_t)v8;
                    ((fn_t)v46)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 1633, "OODLE ERROR : LZ corruption : OodleLZ_Decompress failed (%d != %d)\n", (uint32_t)(uint64_t)v8, (uint32_t)v10) /* likely */;
                }
            } else {
                sub_141123260();
                v47 = *(uint64_u *)&g_142398538;
                if (v47 != 0) {
                    ((fn_t)v47)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 1451, "OODLE ERROR : OodleLZ_Decompress: asked for len 0\n") /* likely */;
                }
            }
        } else {
            sub_141123260();
            v48 = *(uint64_u *)&g_142398538;
            if (v48 != 0) {
                ((fn_t)v48)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 1447, "OODLE ERROR : bad parameter : compBuf != 0\n") /* likely */;
            }
        }
    } else {
        sub_141123260();
        v49 = *(uint64_u *)&g_142398538;
        if (v49 != 0) {
            ((fn_t)v49)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 1446, "OODLE ERROR : bad parameter : decodeTo != 0\n") /* likely */;
        }
    }
L_b80:
    sub_141123240();
    v8 = NULL;
L_b82:
    v50 = *(uint64_u *)&g_142519de0;
    if (v50 != 0) {
        ((fn_t)v50)(local_80) /* likely */;
    }
    return (uint64_t)v8;
}
