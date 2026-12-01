/* sub_1416daec0 @ 0x1416daec0
 * 3913 bytes, 263 blocks, 970 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416daf53 sub_1416dbf40
 *   0x1416daf99 sub_1416ea6c0
 *   0x1416dafc9 sub_1416ef290
 *   0x1416dafdb sub_1416e8fe0
 *   0x1416daffa sub_1416ef290
 *   0x1416db00c sub_1416e8fe0
 *   0x1416db01a sub_1416ef290
 *   0x1416db03e sub_1416e8fe0
 *   0x1416db04c sub_1416e8fe0
 *   0x1416db060 sub_1416e9c60
 *   0x1416db077 sub_1416daa60
 *   0x1416db09d sub_1416edcc0
 *   0x1416db0c9 sub_1416edc30
 *   0x1416db0d6 sub_1416f5ae0
 *   0x1416db0ec sub_1416f5ae0
 *   0x1416db108 sub_1416d9b90
 *   0x1416db124 sub_1416d9b90
 *   0x1416db134 sub_1416e4550
 *   0x1416db15d sub_1416ef420
 *   0x1416db17d sub_1416e9160
 *   0x1416db189 sub_1416dbf40
 *   0x1416db1e1 sub_1416ed240
 *   0x1416db1ef sub_1416ed270
 *   0x1416db252 sub_1416efce0
 *   0x1416db27e sub_1416e9160
 *   0x1416db291 sub_1416f0690
 *   0x1416db29f sub_1416dc160
 *   0x1416db2b2 sub_1416f0410
 *   0x1416db2e5 sub_1416ed270
 *   0x1416db2ff sub_1416f2930
 *   0x1416db323 sub_1416daa60
 *   0x1416db34c sub_1416edc30
 *   0x1416db374 sub_1416ed220
 *   0x1416db3a5 sub_1416e9ee0
 *   0x1416db3cd sub_1416ed270
 *   0x1416db405 sub_1416da960
 *   0x1416db41b virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1416db429 sub_1416daa60
 *   0x1416db43e sub_1416dbfc0
 *   0x1416db48e (indirect)
 *   0x1416db4d4 sub_1416ed240
 *   0x1416db4f1 sub_1416e9c60
 *   0x1416db52d (indirect)
 *   0x1416db54e sub_1416f5ae0
 *   0x1416db5d1 sub_1416ee360
 *   0x1416db5e3 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1416db5f1 sub_1416daa60
 *   0x1416db60b (indirect)
 *   0x1416db622 sub_1416ed950
 *   0x1416db64a sub_1416edc30
 *   0x1416db65a (indirect)
 *   0x1416db668 (indirect)
 *   0x1416db676 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1416db68e sub_1416daa60
 *   0x1416db6c3 (indirect)
 *   0x1416db6f3 sub_1416da960
 *   0x1416db704 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1416db731 (indirect)
 *   0x1416db753 sub_1416f5ae0
 *   0x1416db77b sub_1416da960
 *   0x1416db799 sub_1416dbf40
 *   0x1416db7e6 sub_1416f5c30
 *   0x1416db808 sub_1416f6730
 *   0x1416db853 sub_1416f5910
 *   0x1416db896 sub_1416f5910
 *   0x1416db8c0 sub_1416f5d80
 *   0x1416db8db sub_1416d9b90
 *   0x1416db8e8 sub_1416d9b90
 *   0x1416db93c sub_1416f5910
 *   0x1416db983 sub_1416f5910
 *   0x1416db9ac sub_1416ee070
 *   0x1416db9e3 sub_1416e9c60
 *   0x1416db9eb virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1416db9f9 sub_1416daa60
 *   0x1416dba0b sub_1416ee360
 *   0x1416dba44 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1416dba6c (indirect)
 *   0x1416dba8d sub_1416ed950
 *   0x1416dba99 (indirect)
 *   0x1416dbab1 sub_1416daa60
 *   0x1416dbae0 (indirect)
 *   0x1416dbb0c sub_1416daa60
 *   0x1416dbb1b sub_1416ed950
 *   0x1416dbb43 sub_1416edc30
 *   0x1416dbb50 (indirect)
 *   0x1416dbb7a sub_1416f5d80
 *   0x1416dbb9d sub_1416d9b90
 *   0x1416dbbbc sub_1416dbf40
 *   0x1416dbbed sub_1416ef4a0
 *   0x1416dbc04 sub_1416e4660
 *   0x1416dbc2c sub_1416dbf40
 *   0x1416dbc3a sub_1416daa60
 *   0x1416dbc50 sub_1416da900
 *   0x1416dbc83 sub_1416d9b30
 *   0x1416dbc96 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1416dbcc5 sub_1416d9b30
 *   0x1416dbcd5 sub_1416f5c30
 *   0x1416dbceb sub_1416e9c60
 *   0x1416dbd2b (indirect)
 *   0x1416dbd49 (indirect)
 *   0x1416dbd6c sub_1416ef420
 *   0x1416dbdb3 sub_1416e8fe0
 * structure: 137 ifs, 1 switches, 2 loops, 28 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205fb70 "In state %d with no conn, bail out!\n"
 *   0x14205fb98 "Resolving timed out after %I64d milliseconds"
 *   0x14205fbc8 "Connection timed out after %I64d milliseconds"
 *   0x14205fc00 "Operation timed out after %I64d milliseconds with %I64d out ..."
 *   0x14205fc60 "Operation timed out after %I64d milliseconds with %I64d byte..."
 *   0x14205fca8 "Transfer was pending, now try another\n"
 *   0x14205fcd0 "Hostname '%s' was found in DNS cache\n"
 * globals:
 *   0x14205fab0 g_14205fab0 read|addr|indexed 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416daec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416daec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416ef420_1 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_1416ef420_1 * */
    uint8_t _pad_0x50[153];
    uint8_t f0xe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416daec0_0) == 234, "");

struct s_1416daec0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416daec0_32 * */
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[24];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_1416daec0_2 * */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint64_t f0xd0_64; /* struct s_1416daec0_33 * */
    uint8_t _pad_0xd8[16];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[192];
    uint64_t f0x1c0_64; /* pointer */
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[1165];
    uint8_t f0x65d_8;
    uint8_t _pad_0x65e[298];
    uint32_t f0x788_32;
    uint32_t f0x78c_32;
    uint8_t _pad_0x790[40];
    uint64_t f0x7b8_64;
    uint64_t f0x7c0_64;
    uint8_t _pad_0x7c8[1688];
    uint64_t f0xe60_64;
    uint8_t _pad_0xe68[64];
    uint8_t f0xea8_8;
    uint8_t _pad_0xea9[95];
    uint64_t f0xf08_64;
    uint64_t f0xf10_64;
    uint8_t _pad_0xf18[168];
    uint64_t f0xfc0_64;
    uint8_t _pad_0xfc8[16];
    uint64_t f0xfd8_64;
    uint8_t _pad_0xfe0[1345];
    uint8_t f0x1521_8;
    uint8_t _pad_0x1522[246];
    uint32_t f0x1618_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416daec0_2) == 5660, "");

struct s_1416daec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416daec0_2 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[40];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[80];
    uint64_t f0x158_64; /* pointer */
    uint8_t _pad_0x160[12];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[16];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[612];
    uint8_t f0x3e8_8;
    uint8_t _pad_0x3e9[4];
    uint8_t f0x3ed_8;
    uint8_t _pad_0x3ee[1];
    uint8_t f0x3ef_8;
    uint8_t _pad_0x3f0[2];
    uint8_t f0x3f2_8;
    uint8_t _pad_0x3f3[5];
    uint8_t f0x3f8_8;
    uint8_t _pad_0x3f9[2];
    uint8_t f0x3fb_8;
    uint8_t _pad_0x3fc[5];
    uint8_t f0x401_8;
    uint8_t _pad_0x402[2];
    uint8_t f0x404_8;
    uint8_t _pad_0x405[43];
    uint64_t f0x430_64; /* pointer */
    uint8_t _pad_0x438[40];
    uint64_t f0x460_64;
    uint64_t f0x468_64;
    uint8_t _pad_0x470[760];
    uint64_t f0x768_64;
    uint8_t _pad_0x770[16];
    uint8_t f0x780_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416daec0_32) == 1921, "");

struct s_1416ef420_1; /* likely: accessed elsewhere (types.h) */

struct s_1416daec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416daec0_33) == 32, "");

// 0x1416daec0 sub_1416daec0 (3913 bytes)
// likely: the result (heuristic)
int32_t sub_1416daec0(struct s_1416daec0_0 *a1, void *a2, struct s_1416daec0_2 *a3)
{
    uint64_t r13; // = r13 at entry
    uint32_t v1, v6, v11, v12, v13, v16, v20, v21, v25, v31, v33, v36, v40, v42, v53, v54, v56, v58, v59,
        v60, v62, v72, v78, v85;
    uint8_t v2, v3, v27, v45;
    struct s_1416daec0_32 *v4, *v17, *v22, *v24, *v26, *v29, *v32, *v37, *v38, *v43, *v61, *v71, *v76,
        *v81;
    int32_t v5, v14, v15, v74, v77;
    uint128_t v7;
    uint64_t v8, v9, v10, v19, v23, v34, v41, v47, v48, v51, v52, v55, v65, v66, v69, v70, v79, v80, v83;
    void *v18, *v28, *v35, *v57;
    struct s_1416daec0_2 *v30, *v39, *v84;
    int64_t v44, v46, v49, v50, v63, v64, v67, v68;
    struct s_1416daec0_33 *v73, *v82;
    bool v75;
    uint8_t local_98;
    uint8_t local_97;
    uint8_t local_96;
    uint8_t local_95;
    uint8_t local_94;
    uint8_t local_93;
    uint8_t local_88[16];
    uint32_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;

    local_50 = (uint64_t)a2;
    local_58 = (uint64_t)a1;
    local_98 = 0;
    local_97 = 0;
    local_96 = 0;
    if (a3 == NULL || a3->f0x1618_32 != 0xc0dedbad) {
        return 2;
    }
    v1 = 0;
    for (;;) {
        do {
            v2 = 0;
            if (a3->f0x10_64 == 0) {
                if (a3->f0x48_32 - 3 < 11) {
                    sub_1416e8fe0(a3, "In state %d with no conn, bail out!\n", a3->f0x48_32) /* likely */;
                    return 4;
                }
            }
            v3 = a1->f0xe9_8;
            a1->f0xe9_8 = 0;
            if (v3 != 0) {
                sub_1416dbf40(a1);
            }
            v4 = (struct s_1416daec0_32 *)a3->f0x10_64;
            if (v4 != NULL) {
                if (a3->f0x48_32 - 3 <= 11) {
                    v4->f0x0_64 = (uint64_t)a3;
                }
                if (a3->f0x10_64 != 0) {
                    v5 = a3->f0x48_32;
                    if ((uint32_t)(v5 - 2) <= 12) {
                        if ((int64_t)sub_1416ea6c0(a3, a2, v5 < 9) <= -1) {
                            v6 = a3->f0x48_32;
                            v7 = *(uint128_u *)((void *)a3 + 3968);
                            if (v6 != 3) {
                                local_68 = v7;
                                *(uint128_u *)local_88 = *(uint128_u *)a2;
                                if (v6 != 4) {
                                    v8 = a3->f0xe8_64;
                                    v9 = sub_1416ef290(local_88, &local_68);
                                    v10 = a3->f0xf8_64;
                                    if (v8 == -1) {
                                        sub_1416e8fe0(a3, "Operation timed out after %I64d milliseconds with %I64d bytes received", v9, v10) /* likely */;
                                    } else {
                                        sub_1416e8fe0(a3, "Operation timed out after %I64d milliseconds with %I64d out of %I64d bytes received", v9, v10, v8) /* likely */;
                                    }
                                } else {
                                    sub_1416e8fe0(a3, "Connection timed out after %I64d milliseconds", sub_1416ef290(local_88, &local_68)) /* likely */;
                                }
                            } else {
                                *(uint128_u *)local_88 = v7;
                                local_68 = *(uint128_u *)a2;
                                sub_1416e8fe0(a3, "Resolving timed out after %I64d milliseconds", sub_1416ef290(&local_68, local_88)) /* likely */;
                            }
                            if ((int32_t)a3->f0x48_32 >= 9) {
                                sub_1416e9c60(a3->f0x10_64, 2);
                                v2 = 1;
                            }
                            sub_1416daa60(a3, 28, 1);
                            v1 = 28;
                            v11 = 0;
                            goto L_b214;
                        }
                    }
                }
            }
            v12 = a3->f0x48_32;
            if (v12 > 16) {
                return 4;
            }
            switch ((int64_t)(int32_t)v12) {
            case 0:
                v13 = (uint32_t)sub_1416edcc0(a3);
                if (v13 != 0) {
                    v1 = v13;
                    v11 = 0;
                } else if (a3->f0x48_32 == 2) {
                    sub_1416f5ae0(a3, 1);
                    v1 = v13;
                    v11 = 0xffffffff;
                } else {
                    a3->f0x48_32 = 2;
                    sub_1416edc30(a3);
                    sub_1416f5ae0(a3, 1);
                    v1 = v13;
                    v11 = 0xffffffff;
                }
                break;
            case 1: case 15:
                v11 = 0;
                break;
            case 2:
                sub_1416f5ae0(a3, 2);
                v14 = a3->f0x788_32;
                if (v14 != 0) {
                    sub_1416d9b90(a3, (int64_t)v14, 9);
                }
                v15 = a3->f0x78c_32;
                if (v15 != 0) {
                    sub_1416d9b90(a3, (int64_t)v15, 2);
                }
                v16 = (uint32_t)sub_1416e4550(a3, &local_94, &local_98);
                if (v16 != 89) {
                    if (a3->f0x1521_8 != 0) {
                        sub_1416e9160(a3, "Transfer was pending, now try another\n") /* likely */;
                        sub_1416dbf40(a3->f0xd0_64);
                    }
                    if (v16 != 0) {
                        v1 = v16;
                        v11 = 0;
                    } else {
                        if (local_94 == 0) {
                            if (local_98 != 0) {
                                v1 = v16;
                                v11 = 0xffffffff;
                                goto L_b45;
                            }
                            if ((uint8_t)sub_1416ed270(a3->f0x10_64) != 0) {
                                v1 = v16;
                                v11 = 0xffffffff;
                                goto L_b80;
                            }
                            v1 = v16;
                            v11 = 0xffffffff;
                            goto L_b48;
                        }
                        if (a3->f0x48_32 == 3) {
                            v1 = v16;
                            v11 = 0;
                        } else {
                            a3->f0x48_32 = 3;
                            v1 = v16;
                            v11 = 0;
                        }
                    }
                } else if (a3->f0x48_32 == 1) {
                    sub_1416ef420((void *)a1 + 64, a1->f0x48_64, a3, (void *)a3 + 24);
                    v1 = 0;
                    v11 = 0;
                } else {
                    a3->f0x48_32 = 1;
                    sub_1416ef420((void *)a1 + 64, a1->f0x48_64, a3, (void *)a3 + 24);
                    v1 = 0;
                    v11 = 0;
                }
                break;
            case 3:
                v17 = (struct s_1416daec0_32 *)a3->f0x10_64;
                *(uint64_u *)local_88 = 0;
                if (v17->f0x3f2_8 == 0) {
                    if (v17->f0x3ef_8 == 0) {
                        v18 = (void *)v17->f0xd0_64;
                    } else {
                        v18 = (void *)v17->f0x100_64;
                    }
                } else {
                    v18 = (void *)v17->f0x158_64;
                }
                v19 = sub_1416efce0(v17, v18, v17->f0x180_32) /* likely */;
                *(uint64_u *)local_88 = v19;
                if (v19 == 0) {
                    v1 = (uint32_t)sub_1416f0690(a3->f0x10_64, local_88);
                } else {
                    v17->f0x768_64 = v19;
                    v17->f0x780_8 = 1;
                    sub_1416e9160(a3, "Hostname '%s' was found in DNS cache\n", v18) /* likely */;
                    if (*(uint64_u *)local_88 != 0) {
                        v1 = 0;
                    } else {
                        v1 = (uint32_t)sub_1416f0690(a3->f0x10_64, local_88);
                    }
                }
                sub_1416dc160(a1, a3);
                if (*(uint64_u *)local_88 != 0) {
                    v20 = (uint32_t)sub_1416f0410(a3->f0x10_64, &local_98);
                    if (v20 == 0) {
                        if (local_98 != 0) {
                            v1 = v20;
                            v11 = 0xffffffff;
                            goto L_b45;
                        }
                        if ((uint8_t)sub_1416ed270(a3->f0x10_64) == 0) {
                            v1 = v20;
                            v11 = 0xffffffff;
                            goto L_b48;
                        }
                        v1 = v20;
                        v11 = 0xffffffff;
                        goto L_b80;
                    }
                    a3->f0x10_64 = 0;
                    v1 = v20;
                }
                if (v1 == 0) {
                    v11 = 0;
                } else {
                    v2 = 1;
                    v11 = 0;
                }
                break;
            case 4:
                v21 = (uint32_t)sub_1416e9ee0(a3->f0x10_64, 0, &local_93);
                if (local_93 == 0) {
                    if (v21 != 0) {
                        v1 = v21;
                        goto L_b84;
                    }
                    v1 = v21;
                    v11 = 0;
                } else {
                    if (v21 != 0) {
                        v1 = v21;
                        goto L_b84;
                    }
                    v22 = (struct s_1416daec0_32 *)a3->f0x10_64;
                    if (v22->f0x16c_32 == 2 && v22->f0x3e8_8 == 0) {
                        v1 = v21;
                        v11 = 0;
                        goto L_b80;
                    }
                    if ((uint8_t)sub_1416ed270(v22) != 0) {
                        v1 = v21;
                        v11 = 0;
                        goto L_b80;
                    }
                    sub_1416da960(a3, (uint32_t)((int32_t)-(int32_t)(*(uint8_t *)(a3->f0x10_64 + 1019) != 0) + 6));
                    v1 = v21;
                    v11 = 0xffffffff;
                }
                break;
            case 5:
                v23 = sub_1416f2930(a3->f0x10_64, &local_98);
                v24 = (struct s_1416daec0_32 *)a3->f0x10_64;
                v1 = v23;
                if (v24->f0x401_8 == 0) {
                    if ((uint32_t)v23 != 0) {
                        v2 = 1;
                        v11 = 0;
                    } else if (v24->f0x16c_32 != 2 || v24->f0x3e8_8 != 0) {
                        if ((uint8_t)sub_1416ed220(v24) == 0) {
                            v11 = 0;
                        } else if (a3->f0x48_32 == 6) {
                            v11 = 0xffffffff;
                        } else {
                            a3->f0x48_32 = 6;
                            v11 = 0xffffffff;
                        }
                    } else {
                        v11 = 0;
                    }
                } else {
                    sub_1416daa60(a3, 0, 0);
                    if (a3->f0x48_32 == 2) {
                        v1 = 0;
                        v11 = 0xffffffff;
                    } else {
                        a3->f0x48_32 = 2;
                        sub_1416edc30(a3);
                        v1 = 0;
                        v11 = 0xffffffff;
                    }
                }
                break;
            case 6:
                v25 = (uint32_t)sub_1416dbfc0(a3->f0x10_64, &local_98);
                if (v25 != 0) {
                    v1 = v25;
                    goto L_b84;
                }
                if (local_98 != 0) {
                    v1 = v25;
                    goto L_b95;
                }
                if (a3->f0x48_32 == 7) {
                    v1 = v25;
                    v11 = 0;
                } else {
                    a3->f0x48_32 = 7;
                    v1 = v25;
                    v11 = 0;
                }
                break;
            case 7:
                v26 = (struct s_1416daec0_32 *)a3->f0x10_64;
                if (v26 == NULL) {
                    local_98 = 1;
                    v1 = 0;
                    v27 = 1;
                } else {
                    v28 = (void *)v26->f0x430_64;
                    if (*(uint64_u *)(v28 + 48) == 0) {
                        local_98 = 1;
                        v1 = 0;
                        v27 = 1;
                    } else {
                        local_98 = 0;
                        v1 = (uint32_t)VCALL(&v26->f0x430_64, 6)(v26, &local_98) /* likely */;
                        v27 = local_98;
                    }
                }
                if (v1 != 0) goto L_b84;
                if (v27 != 0) goto L_b95;
                v11 = 0;
                break;
            case 8:
                if (a3->f0xea8_8 == 0) {
                    v29 = (struct s_1416daec0_32 *)a3->f0x10_64;
                    v30 = *(ptr_u *)(v29->f0x430_64 + 16);
                    if (v30 == NULL) {
                        v1 = 0;
                    } else {
                        v31 = (uint32_t)((fn_t)v30)(v29, &local_97) /* likely */;
                        if (v31 != 0 || local_97 == 0) {
                            v1 = v31;
                        } else {
                            *(uint8_t *)(v29->f0x0_64 + 1629) = 0;
                            sub_1416f5ae0(v29->f0x0_64, v31 + 6);
                            v1 = v31;
                        }
                    }
                    if (v1 != 0) {
                        if (v1 == 55) {
                            v32 = (struct s_1416daec0_32 *)a3->f0x10_64;
                            if (v32->f0x3ed_8 != 0) {
                                *(uint64_u *)local_88 = 0;
                                v33 = (uint32_t)sub_1416ee360(v32, local_88);
                                if (v33 != 0) {
                                    v1 = v33;
                                    v2 = 1;
                                }
                                AK__WriteBytesCount__Bytes();
                                v34 = sub_1416daa60(a3, v1, 0);
                                v35 = *(ptr_u *)local_88;
                                if (v35 == NULL) {
                                    ((fn_t)*(uint64_u *)&g_1423a8758)(v35) /* likely */;
                                    v2 = 1;
                                    v11 = 0;
                                    break;
                                }
                                if ((uint32_t)v34 != 0 && (uint32_t)v34 != 55) {
                                    ((fn_t)*(uint64_u *)&g_1423a8758)(v35) /* likely */;
                                    v1 = v34;
                                    v11 = 0;
                                    break;
                                }
                                v36 = (uint32_t)sub_1416ed950(a3, v35, 2);
                                if (v36 != 0) {
                                    v1 = v36;
                                    v11 = 0;
                                } else {
                                    if (a3->f0x48_32 != 2) {
                                        a3->f0x48_32 = 2;
                                        sub_1416edc30(a3);
                                    }
                                    v1 = 0;
                                    v11 = 0xffffffff;
                                }
                                ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)local_88) /* likely */;
                                break;
                            }
                        }
                        AK__WriteBytesCount__Bytes();
                        if (a3->f0x10_64 == 0) {
                            v2 = 1;
                            v11 = 0;
                        } else {
                            sub_1416daa60(a3, v1, 0);
                            v2 = 1;
                            v11 = 0;
                        }
                    } else if (local_97 != 0) {
                        if (*(uint8_t *)(a3->f0x10_64 + 1016) == 0) {
                            if (a3->f0x48_32 == 11) {
                                v11 = 0xffffffff;
                            } else {
                                a3->f0x48_32 = 11;
                                v11 = 0xffffffff;
                            }
                        } else if (a3->f0x48_32 == 10) {
                            v11 = 0;
                        } else {
                            a3->f0x48_32 = 10;
                            v11 = 0;
                        }
                    } else if (a3->f0x48_32 == 9) {
                        v11 = 0;
                    } else {
                        a3->f0x48_32 = 9;
                        v11 = 0;
                    }
                } else {
                    sub_1416e9c60(a3->f0x10_64, 0);
                    if (a3->f0x48_32 == 14) {
                        v1 = 0;
                        v11 = 0xffffffff;
                    } else {
                        a3->f0x48_32 = 14;
                        v1 = 0;
                        v11 = 0xffffffff;
                    }
                }
                break;
            case 9:
                v37 = (struct s_1416daec0_32 *)a3->f0x10_64;
                if (v37 == NULL) {
                    local_97 = 1;
                    v1 = 0;
                } else if (*(uint64_u *)(v37->f0x430_64 + 56) == 0) {
                    local_97 = 1;
                    v1 = 0;
                } else {
                    local_97 = 0;
                    v1 = (uint32_t)VCALL(&v37->f0x430_64, 7)(v37, &local_97) /* likely */;
                }
                if (v1 != 0) {
                    AK__WriteBytesCount__Bytes();
                    sub_1416daa60(a3, v1, 0);
                    v2 = 1;
                    v11 = 0;
                } else if (local_97 == 0) {
                    v11 = 0;
                } else {
                    sub_1416da960(a3, (uint32_t)((int32_t)-(int32_t)(*(uint8_t *)(a3->f0x10_64 + 1016) != 0) + 11));
                    v11 = 0xffffffff;
                }
                break;
            case 10:
                v38 = (struct s_1416daec0_32 *)a3->f0x10_64;
                local_78 = 0;
                v39 = *(ptr_u *)(v38->f0x430_64 + 32);
                if (v39 == NULL) {
                    v1 = 0;
                    v40 = 0;
                } else {
                    v41 = ((fn_t)v39)(v38, &local_78) /* likely */;
                    v42 = local_78;
                    v1 = v41;
                    if ((uint32_t)v41 != 0 || v42 != 1) {
                        v40 = v42;
                    } else {
                        *(uint8_t *)(v38->f0x0_64 + 1629) = 0;
                        sub_1416f5ae0(v38->f0x0_64, v42 + 5);
                        v40 = local_78;
                    }
                }
                if (v1 != 0) {
                    AK__WriteBytesCount__Bytes();
                    sub_1416daa60(a3, v1, 0);
                    v2 = 1;
                    v11 = 0;
                } else if (v40 == 0) {
                    v11 = 0;
                } else {
                    sub_1416da960(a3, v40 == 1 ? (uint32_t)11 : 9);
                    v11 = 0xffffffff;
                }
                break;
            case 11:
                if (*(uint8_t *)(a3->f0x10_64 + 1028) != 0) {
                    sub_1416dbf40(a1);
                }
                v43 = (struct s_1416daec0_32 *)a3->f0x10_64;
                if (v43->f0x460_64 != -1 || v43->f0x468_64 != -1) {
                    if (a3->f0x48_32 == 12) {
                        v11 = 0xffffffff;
                    } else {
                        a3->f0x48_32 = 12;
                        v11 = 0xffffffff;
                    }
                } else if (a3->f0x48_32 == 14) {
                    v11 = 0xffffffff;
                } else {
                    a3->f0x48_32 = 14;
                    v11 = 0xffffffff;
                }
                break;
            case 12:
                v44 = a3->f0x7b8_64;
                v45 = 0;
                *(uint64_u *)local_88 = 0;
                local_95 = 0;
                if (v44 < 1) {
                    v46 = 0;
                } else {
                    v47 = a3->f0xfc0_64;
                    v48 = a3->f0xf10_64;
                    local_68 = *(uint128_u *)local_50;
                    local_48 = *(uint128_u *)((void *)a3 + 4016);
                    v46 = sub_1416f5910(v48, v47, v44, &local_48, &local_68);
                }
                v49 = a3->f0x7c0_64;
                if (v49 < 1) {
                    v50 = 0;
                } else {
                    v51 = a3->f0xfd8_64;
                    v52 = a3->f0xf08_64;
                    local_48 = *(uint128_u *)local_50;
                    local_68 = *(uint128_u *)((void *)a3 + 4040);
                    v50 = sub_1416f5910(v52, v51, v49, &local_68, &local_48);
                }
                if (v46 != 0 || v50 != 0) {
                    local_48 = *(uint128_u *)local_50;
                    sub_1416f5d80(a3, &local_48);
                    if (a3->f0x48_32 != 13) {
                        a3->f0x48_32 = 13;
                    }
                    if (v46 < v50) {
                        sub_1416d9b90(a3, v50, 10);
                        v11 = 0;
                        a1 = (struct s_1416daec0_0 *)local_58;
                    } else {
                        sub_1416d9b90(a3, v46, 10);
                        v11 = 0;
                        a1 = (struct s_1416daec0_0 *)local_58;
                    }
                } else {
                    v53 = (uint32_t)sub_1416ee070(a3->f0x10_64, a3, &local_96, &local_95);
                    if (local_96 != 0 || v53 == 56) {
                        v54 = (uint32_t)sub_1416ee360(a3->f0x10_64, local_88);
                        if (v54 != 0) {
                            if (v53 != 0) {
                                v1 = v53;
                                goto L_b179;
                            }
                            v1 = v54;
                        } else {
                            v55 = *(uint64_u *)local_88;
                            v45 = v55 != 0;
                            if (v55 != 0) {
                                local_96 = 1;
                                v1 = 0;
                                goto L_b190;
                            }
                            v1 = v53;
                        }
                    } else {
                        if (v53 == 92) {
                            v1 = v53;
                            goto L_b179;
                        }
                        v1 = v53;
                    }
                    if (v1 == 0) {
                        if (local_96 == 0) {
                            a1 = (struct s_1416daec0_0 *)local_58;
                            if (local_95 == 0) {
                                v11 = 0;
                                break;
                            }
                            v11 = 0xffffffff;
                            break;
                        }
                    L_b190:
                        AK__WriteBytesCount__Bytes();
                        if (a3->f0x1c8_64 != 0) {
                            if (v45 != 0) {
                                v56 = 2;
                            } else {
                                ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)local_88) /* likely */;
                                *(uint64_u *)local_88 = a3->f0x1c8_64;
                                a3->f0x1c8_64 = 0;
                                v56 = 3;
                            }
                        } else {
                            if (v45 == 0) {
                                if (a3->f0x1c0_64 != 0) {
                                    ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)local_88) /* likely */;
                                    v57 = (void *)a3->f0x1c0_64;
                                    *(ptr_u *)local_88 = v57;
                                    a3->f0x1c0_64 = 0;
                                    v58 = (uint32_t)sub_1416ed950(a3, v57, 1);
                                    ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)local_88) /* likely */;
                                    if (v58 == 0) {
                                        v1 = v58;
                                    } else {
                                        v2 = 1;
                                        v59 = (uint32_t)sub_1416daa60(a3, v58, 1);
                                        if (v59 != 0) {
                                            v1 = v59;
                                            v11 = 0;
                                            a1 = (struct s_1416daec0_0 *)local_58;
                                            break;
                                        }
                                        v1 = v59;
                                    }
                                }
                                if (a3->f0x48_32 != 14) {
                                    a3->f0x48_32 = 14;
                                }
                                v11 = 0xffffffff;
                                a1 = (struct s_1416daec0_0 *)local_58;
                                break;
                            }
                            v56 = 2;
                        }
                        sub_1416daa60(a3, 0, 0);
                        v60 = (uint32_t)sub_1416ed950(a3, *(uint64_u *)local_88, v56);
                        if (v60 != 0) {
                            v11 = 0;
                        } else {
                            if (a3->f0x48_32 != 2) {
                                a3->f0x48_32 = 2;
                                sub_1416edc30(a3);
                            }
                            v11 = 0xffffffff;
                        }
                        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)local_88) /* likely */;
                        v1 = v60;
                        a1 = (struct s_1416daec0_0 *)local_58;
                        break;
                    }
                L_b179:
                    v61 = (struct s_1416daec0_32 *)a3->f0x10_64;
                    if ((*(uint8_t *)(v61->f0x430_64 + 128) & 2) == 0 && v1 != 92) {
                        sub_1416e9c60(v61, 2);
                    }
                    AK__WriteBytesCount__Bytes();
                    sub_1416daa60(a3, v1, 1);
                    v11 = 0;
                    a1 = (struct s_1416daec0_0 *)local_58;
                }
                break;
            case 13:
                if ((uint32_t)sub_1416f5c30(a3->f0x10_64) == 0) {
                    local_68 = *(uint128_u *)a2;
                    v62 = (uint32_t)sub_1416f6730(a3, &local_68);
                    if (v62 != 0) {
                        v1 = v62;
                        v11 = 0;
                    } else {
                        v63 = a3->f0x7b8_64;
                        if (v63 < 1) {
                            v64 = 0;
                        } else {
                            v65 = a3->f0xfc0_64;
                            v66 = a3->f0xf10_64;
                            local_68 = *(uint128_u *)a2;
                            *(uint128_u *)local_88 = *(uint128_u *)((void *)a3 + 4016);
                            v64 = sub_1416f5910(v66, v65, v63, local_88, &local_68);
                        }
                        v67 = a3->f0x7c0_64;
                        if (v67 < 1) {
                            v68 = 0;
                        } else {
                            v69 = a3->f0xfd8_64;
                            v70 = a3->f0xf08_64;
                            local_68 = *(uint128_u *)a2;
                            *(uint128_u *)local_88 = *(uint128_u *)((void *)a3 + 4040);
                            v68 = sub_1416f5910(v70, v69, v67, local_88, &local_68);
                        }
                        if (v64 != 0 || v68 != 0) {
                            if (v64 < v68) {
                                sub_1416d9b90(a3, v68, 10);
                                v1 = v62;
                                v11 = 0;
                            } else {
                                sub_1416d9b90(a3, v64, 10);
                                v1 = v62;
                                v11 = 0;
                            }
                        } else {
                            if (a3->f0x48_32 != 12) {
                                a3->f0x48_32 = 12;
                            }
                            local_68 = *(uint128_u *)a2;
                            sub_1416f5d80(a3, &local_68);
                            v1 = v62;
                            v11 = 0;
                        }
                    }
                } else {
                    v1 = 42;
                    v11 = 0;
                }
                break;
            case 14:
                v71 = (struct s_1416daec0_32 *)a3->f0x10_64;
                if (v71 != NULL) {
                    if (v71->f0x404_8 != 0) {
                        sub_1416dbf40(a1);
                    }
                    v72 = (uint32_t)sub_1416daa60(a3, v1, 0);
                    v1 = v1 == 0 ? v72 : v1;
                    if (a3->f0x10_64 != 0) {
                        sub_1416da900(a3);
                    }
                }
                if (a3->f0x48_32 == 15) {
                    v11 = 0xffffffff;
                    goto L_b241;
                }
                v73 = (struct s_1416daec0_33 *)a3->f0xd0_64;
                a3->f0x48_32 = 15;
                v73->f0x1c_32 = v73->f0x1c_32 - 1;
                sub_1416d9b30(a3);
                v11 = 0xffffffff;
                break;
            case 16:
                a3->f0x4c_32 = v1;
                return 0;
            default:
                __unreachable();
            }
        L_b214:
            v74 = a3->f0x48_32;
            if (v74 > 14) {
                v75 = v74 == 15;
            } else if (v1 == 0) {
                v76 = (struct s_1416daec0_32 *)a3->f0x10_64;
                if (v76 == NULL) {
                    v75 = a3->f0x48_32 == 15;
                } else if ((uint32_t)sub_1416f5c30(v76) == 0) {
                    v75 = a3->f0x48_32 == 15;
                } else {
                    sub_1416e9c60(a3->f0x10_64, 2);
                    v77 = a3->f0x48_32;
                    v78 = (uint32_t)(v77 > 13) + 14;
                    if ((uint32_t)v77 == v78) {
                        v1 = 42;
                        v11 = 0xffffffff;
                        v75 = a3->f0x48_32 == 15;
                    } else {
                        a3->f0x48_32 = v78;
                        if (v77 >= 14) {
                            v79 = a3->f0xd0_64 + 28;
                            *(uint32_u *)v79 = *(uint32_u *)v79 - 1;
                        }
                        v80 = *(uint64_u *)(g_14205fab0 + ((uint64_t)v78 << 3));
                        if (v80 == 0) {
                            v1 = 42;
                            v11 = 0xffffffff;
                            v75 = a3->f0x48_32 == 15;
                        } else {
                            ((fn_t)v80)(a3) /* likely */;
                            v1 = 42;
                            v11 = 0xffffffff;
                            v75 = a3->f0x48_32 == 15;
                        }
                    }
                }
            } else {
                sub_1416dbf40(a1);
                v81 = (struct s_1416daec0_32 *)a3->f0x10_64;
                if (v81 == NULL) {
                    if (a3->f0x48_32 == 2) {
                        AK__WriteBytesCount__Bytes();
                    }
                } else if (v2 != 0) {
                    sub_1416ef4a0((void *)v81 + 1312, (void *)a3 + 48, 0) /* likely */;
                    a3->f0x10_64 = 0;
                    sub_1416e4660(a3, v81, v1 == 28);
                }
                if (a3->f0x48_32 == 15) {
                    v11 = 0xffffffff;
                    v75 = a3->f0x48_32 == 15;
                } else {
                    v82 = (struct s_1416daec0_33 *)a3->f0xd0_64;
                    a3->f0x48_32 = 15;
                    v82->f0x1c_32 = v82->f0x1c_32 - 1;
                    sub_1416d9b30(a3);
                    v11 = 0xffffffff;
                    v75 = a3->f0x48_32 == 15;
                }
            }
            if (!v75) {
                r13 = v2;
                goto continue_b246;
            }
        L_b241:
            v83 = a3->f0xe60_64;
            if (v83 == 0) {
                v84 = (void *)a3 + 80;
                a3->f0x68_32 = 1;
                a3->f0x70_64 = (uint64_t)a3;
                a3->f0x78_32 = v1;
                sub_1416ef420((void *)a1 + 32, a1->f0x28_64, v84, v84);
                v11 = 0;
            } else {
                ((fn_t)v83)(a3, v1) /* likely */;
            }
            if (a3->f0x48_32 == 16) {
                r13 = v2;
                goto continue_b246;
            }
            a3->f0x48_32 = 16;
            r13 = v2;
            goto continue_b246;
        L_b95:
            if (a3->f0x48_32 == 8) {
                v11 = 0xffffffff;
                goto L_b214;
            }
            a3->f0x48_32 = 8;
            sub_1416ed240(a3);
            v11 = 0xffffffff;
            goto L_b214;
        L_b84:
            AK__WriteBytesCount__Bytes();
            sub_1416daa60(a3, v1, 1);
            v2 = 1;
            v11 = 0;
            goto L_b214;
        L_b45:
            if (a3->f0x48_32 == 8) goto L_b214;
            a3->f0x48_32 = 8;
            sub_1416ed240(a3);
            goto L_b214;
        L_b48:
            if (a3->f0x48_32 == 4) goto L_b214;
            a3->f0x48_32 = 4;
            goto L_b214;
        L_b80:
            if (a3->f0x48_32 == 5) goto L_b214;
            a3->f0x48_32 = 5;
            goto L_b214;
        continue_b246:
            a2 = (void *)local_50;
        } while (v11 == -1);
        if (a1->f0xe9_8 == 0) {
            a3->f0x4c_32 = v1;
            v85 = v11;
            break;
        }
    }
    return v85;
}
