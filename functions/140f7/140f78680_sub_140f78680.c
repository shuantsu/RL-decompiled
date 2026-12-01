/* sub_140f78680 @ 0x140f78680
 * 1693 bytes, 154 blocks, 474 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7870f sub_140f77e40
 *   0x140f7875e sub_140f7b860
 *   0x140f78766 sub_140f7b2a0
 *   0x140f787ad sub_14038f5c0
 *   0x140f787d6 sub_140f7ab80
 *   0x140f7888f sub_140f7b860
 *   0x140f788b3 sub_14038f5c0
 *   0x140f788dc sub_140f7ab80
 *   0x140f78938 sub_140f7b860
 *   0x140f7894b sub_14038f5c0
 *   0x140f78974 sub_140f7ab80
 *   0x140f789a6 sub_140f79770
 *   0x140f789d1 sub_140f77e40
 *   0x140f78a19 sub_14038f5c0
 *   0x140f78a40 sub_140f7ab80
 *   0x140f78a54 sub_140f7ab80
 *   0x140f78a61 sub_140f79010
 *   0x140f78a72 sub_140f77e40
 *   0x140f78a93 sub_140f78f40
 *   0x140f78af8 sub_140f7b860
 *   0x140f78b01 sub_140f77f60
 *   0x140f78b19 sub_140f7b240
 *   0x140f78b39 sub_140f77ee0
 *   0x140f78b41 sub_140f7b240
 *   0x140f78b49 sub_140f795c0
 *   0x140f78b5b sub_140f7b240
 *   0x140f78bb4 sub_140f7b860
 *   0x140f78bbc sub_140f7ba70
 *   0x140f78bd1 sub_140f7b240
 *   0x140f78bee sub_14038f5c0
 *   0x140f78c1b sub_14038f5c0
 *   0x140f78c44 sub_140f7ab80
 *   0x140f78c93 sub_140f7b860
 *   0x140f78cd1 sub_140f7a730
 *   0x140f78cdf sub_140f7a730
 *   0x140f78ced sub_140f7a730
 *   0x140f78cfb sub_140f7a730
 *   0x140f78d09 sub_140f7a730
 *   0x140f78d17 sub_140f7a730
 * structure: 88 ifs, 0 switches, 1 loops, 36 gotos, 21 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef1180 g_141ef1180 stored
 *   0x141ef1190 g_141ef1190 stored
 * interface:
 *   signature: i8@rax sub_140f78680(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f78680_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64; /* pointer */
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64; /* struct s_140f78680_32 * */
            uint8_t _pad_0x50[36];
            uint8_t f0x74_8;
            uint8_t _pad_0x75[3];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78680_0) == 132, "");

struct class_141ef1180; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140f78680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78680_32) == 16, "");

struct class_141ef1190; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32 */

// 0x140f78680 sub_140f78680 (1693 bytes)
// likely: the result (heuristic)
int8_t sub_140f78680(struct s_140f78680_0 *a1)
{
    uint8_t v1, v8, v9, v10, v14, v15, v16, v18, v23, v24, v25, v33, v34, v35, v43, v44, v45, v51, v52,
        v53, v57, v58, v59;
    uint32_t v2, v37, v38, v60;
    uint64_t v3, v27, v39, v46;
    struct class_141ef1180 *v4;
    void *v5, *v6, *v7, *v11, *v12, *v13, *v20, *v21, *v22, *v30, *v31, *v32, *v36, *v40, *v41, *v42,
        *v48, *v49, *v50, *v54, *v55, *v56;
    uint16_t v17;
    struct class_141ef1180 *v19;
    struct class_141ef1180 *v26;
    int32_t v28;
    struct class_141ef1190 *v29;
    struct class_141ef1180 *v47;

    v1 = 0;
    v2 = a1->f0x7c_32;
    if (v2 == -1) {
        return v1;
    }
    if (v2 == 124) {
        return v1;
    }
    v3 = v2;
    for (;;) {
        if ((uint32_t)v3 != 41) {
            if ((uint32_t)v3 == 46) {
                v4 = (struct class_141ef1180 *)sub_14038f5c0(32) /* likely */;
                if (v4 != NULL) {
                    v4->vt = (void *)&g_141ef1180;
                    v4->f0x8_64 = 5;
                    v4->f0x10_64 = 0;
                    v4->f0x18_64 = 0;
                }
                sub_140f7ab80((void *)a1 + 64, v4);
                v5 = (void *)a1->f0x10_64;
                v6 = (void *)a1->f0x0_64;
                if (v6 == v5) goto L_b19;
                if (*(uint8_t *)v6 == 92) {
                    v7 = v6 + 1;
                    if (v7 != v5) {
                        v8 = a1->f0x80_32;
                        if ((v8 & 8) == 0) {
                            v9 = *(uint8_t *)v7;
                            if (v9 == 40 || v9 == 41) goto L_140f78828;
                        }
                        if ((v8 & 0x10) != 0) goto L_b38;
                        v10 = *(uint8_t *)v7;
                        if (v10 != 123 && v10 != 125) goto L_b38;
                    L_140f78828:
                        v6 = v7;
                    }
                }
            L_b38:
                a1->f0x0_64 = (uint64_t)v6 + 1;
                goto L_b19;
            }
            if ((uint32_t)v3 == 92) {
                v11 = (void *)a1->f0x10_64;
                v12 = (void *)a1->f0x0_64;
                if (v12 != v11) {
                    if (*(uint8_t *)v12 == (uint8_t)v3) {
                        v13 = v12 + 1;
                        if (v13 != v11) {
                            v14 = a1->f0x80_32;
                            if ((v14 & 8) == 0) {
                                v15 = *(uint8_t *)v13;
                                if (v15 == 40 || v15 == 41) goto L_140f78885;
                            }
                            if ((v14 & 0x10) != 0) goto L_b50;
                            v16 = *(uint8_t *)v13;
                            if (v16 != 123 && v16 != 125) goto L_b50;
                        L_140f78885:
                            v12 = v13;
                        }
                    }
                L_b50:
                    a1->f0x0_64 = (uint64_t)v12 + 1;
                }
                sub_140f7b860(a1);
                v17 = a1->f0x80_32;
                if ((int8_t)v17 <= -1) {
                    v18 = a1->f0x78_8;
                    if (v18 == 98) {
                        v19 = (struct class_141ef1180 *)sub_14038f5c0(32) /* likely */;
                        if (v19 != NULL) {
                            v19->vt = (void *)&g_141ef1180;
                            v19->f0x8_64 = 4;
                            v19->f0x10_64 = 0;
                            v19->f0x18_64 = 0;
                        }
                        sub_140f7ab80((void *)a1 + 64, v19);
                        v20 = (void *)a1->f0x10_64;
                        v21 = (void *)a1->f0x0_64;
                        if (v21 == v20) goto L_b141;
                        if (*(uint8_t *)v21 == 92) {
                            v22 = v21 + 1;
                            if (v22 != v20) {
                                v23 = a1->f0x80_32;
                                if ((v23 & 8) == 0) {
                                    v24 = *(uint8_t *)v22;
                                    if (v24 == 40 || v24 == 41) goto L_140f7892e;
                                }
                                if ((v23 & 0x10) != 0) goto L_b66;
                                v25 = *(uint8_t *)v22;
                                if (v25 != 123 && v25 != 125) goto L_b66;
                            L_140f7892e:
                                v21 = v22;
                            }
                        }
                    L_b66:
                        a1->f0x0_64 = (uint64_t)v21 + 1;
                        sub_140f7b860(a1);
                        goto continue_b21;
                    }
                    if (v18 == 66) {
                        v26 = (struct class_141ef1180 *)sub_14038f5c0(32) /* likely */;
                        if (v26 != NULL) {
                            v26->vt = (void *)&g_141ef1180;
                            v26->f0x8_64 = 4;
                            v26->f0x10_64 = 0;
                            v26->f0x18_64 = 0;
                        }
                        sub_140f7ab80((void *)a1 + 64, v26);
                        v27 = a1->f0x48_64 + 12;
                        *(uint32_u *)v27 = *(uint32_u *)v27 ^ 1;
                        goto L_b130;
                    }
                }
                if ((v17 >> 8) & 1) {
                    if ((uint8_t)sub_140f79770(a1, 3, (v17 >> 9) & 1 ? (uint32_t)1 : 0x7fffffff) != 0) {
                        v28 = a1->f0x74_32;
                        if (v28 == 0) {
                            if ((a1->f0x80_32 & 0x100000) == 0) break;
                            sub_140f77e40((void *)a1 + 64, 0);
                            goto L_b20;
                        }
                        if (a1->f0x18_32 < (uint64_t)v28 || a1->f0x38_64 <= (uint64_t)v28) {
                            sub_140f7a730(a1, 3) /* likely */;
                            __trap("bp");
                        }
                        if (lshr32(*(uint32_u *)(a1->f0x20_64 + ((uint64_t)v28 >> 5 << 2)), (uint32_t)((uint8_t)v28 & 0x1f)) & 1) {
                            v29 = (struct class_141ef1190 *)sub_14038f5c0(40) /* likely */;
                            if (v29 == NULL) {
                                sub_140f7ab80((void *)a1 + 64, 0);
                                goto L_b20;
                            }
                            v29->f0x8_64 = 15;
                            v29->f0x10_64 = 0;
                            v29->f0x18_64 = 0;
                            v29->vt = (void *)&g_141ef1190;
                            v29->f0x20_32 = v28;
                            sub_140f7ab80((void *)a1 + 64, v29);
                            goto L_b20;
                        }
                        sub_140f7a730(a1, 3) /* likely */;
                        __trap("bp");
                    }
                }
                if ((uint8_t)sub_140f79010(a1) != 0) {
                    sub_140f77e40((void *)a1 + 64, a1->f0x74_8);
                    goto L_b20;
                }
                if ((a1->f0x80_32 & 0x20000) == 0) break;
                if ((uint8_t)sub_140f78f40(a1, 1) == 0) break;
                goto L_b20;
            }
            if ((uint32_t)v3 == 91) {
                v30 = (void *)a1->f0x10_64;
                v31 = (void *)a1->f0x0_64;
                if (v31 != v30) {
                    if (*(uint8_t *)v31 == 92) {
                        v32 = v31 + 1;
                        if (v32 != v30) {
                            v33 = a1->f0x80_32;
                            if ((v33 & 8) == 0) {
                                v34 = *(uint8_t *)v32;
                                if (v34 == 40 || v34 == 41) goto L_140f78aef;
                            }
                            if ((v33 & 0x10) != 0) goto L_140f78af2;
                            v35 = *(uint8_t *)v32;
                            if (v35 != 123 && v35 != 125) goto L_140f78af2;
                        L_140f78aef:
                            a1->f0x0_64 = a1->f0x0_64 + 1;
                        }
                    }
                L_140f78af2:
                    a1->f0x0_64 = a1->f0x0_64 + 1;
                }
                sub_140f7b860(a1);
                v36 = (void *)a1 + 64;
                sub_140f77f60(v36);
                v37 = a1->f0x7c_32;
                if (v37 != 94) {
                    v38 = v37;
                } else {
                    v39 = a1->f0x48_64 + 12;
                    *(uint32_u *)v39 = *(uint32_u *)v39 ^ 1;
                    sub_140f7b240(a1);
                    v38 = a1->f0x7c_32;
                }
                if ((a1->f0x80_32 & 0x20000000) != 0 && v38 == 93) {
                    sub_140f77ee0(v36, (uint8_t)v38);
                    sub_140f7b240(a1);
                }
                sub_140f795c0(a1);
                if (a1->f0x7c_32 != 93) {
                    sub_140f7a730(__noarg, 4) /* likely */;
                    __trap("bp");
                }
                sub_140f7b240(a1);
                goto L_b20;
            }
            if ((uint32_t)v3 == 40) {
                v40 = (void *)a1->f0x10_64;
                v41 = (void *)a1->f0x0_64;
                if (v41 != v40) {
                    if (*(uint8_t *)v41 == 92) {
                        v42 = v41 + 1;
                        if (v42 != v40) {
                            v43 = a1->f0x80_32;
                            if ((v43 & 8) == 0) {
                                v44 = *(uint8_t *)v42;
                                if (v44 == 40 || v44 == 41) goto L_140f78bab;
                            }
                            if ((v43 & 0x10) != 0) goto L_140f78bae;
                            v45 = *(uint8_t *)v42;
                            if (v45 != 123 && v45 != 125) goto L_140f78bae;
                        L_140f78bab:
                            a1->f0x0_64 = a1->f0x0_64 + 1;
                        }
                    }
                L_140f78bae:
                    a1->f0x0_64 = a1->f0x0_64 + 1;
                }
                sub_140f7b860(a1);
                v46 = sub_140f7ba70(a1) /* likely */;
                if (a1->f0x7c_32 != 41) {
                    sub_140f7a730(__noarg, 5) /* likely */;
                    __trap("bp");
                }
                sub_140f7b240(a1);
                if ((uint8_t)v46 == 0) goto continue_b21;
                goto L_b20;
            }
            if ((uint32_t)v3 != 94) {
                if ((uint32_t)v3 != 36) {
                    if ((uint32_t)(v3 - 42) < 2 || (uint32_t)v3 == 63 || (uint32_t)v3 == 123) {
                        sub_140f7a730(__noarg, 10) /* likely */;
                        __trap("bp");
                    }
                    if ((uint32_t)v3 != 125) goto L_140f786f2;
                    if ((a1->f0x80_32 & 0x10000000) != 0) goto L_140f78707;
                    sub_140f7a730(__noarg, 6) /* likely */;
                    __trap("bp");
                }
                v47 = (struct class_141ef1180 *)sub_14038f5c0(32) /* likely */;
                if (v47 != NULL) {
                    v47->vt = (void *)&g_141ef1180;
                    v47->f0x8_64 = 3;
                    v47->f0x10_64 = 0;
                    v47->f0x18_64 = 0;
                    goto L_b129;
                }
            } else {
                v47 = (struct class_141ef1180 *)sub_14038f5c0(32) /* likely */;
                if (v47 != NULL) {
                    v47->vt = (void *)&g_141ef1180;
                    v47->f0x8_64 = 2;
                    v47->f0x10_64 = 0;
                    v47->f0x18_64 = 0;
                    goto L_b129;
                }
            }
            v47 = NULL;
        L_b129:
            sub_140f7ab80((void *)a1 + 64, v47);
        L_b130:
            v48 = (void *)a1->f0x10_64;
            v49 = (void *)a1->f0x0_64;
            if (v49 != v48) {
                if (*(uint8_t *)v49 == 92) {
                    v50 = v49 + 1;
                    if (v50 != v48) {
                        v51 = a1->f0x80_32;
                        if ((v51 & 8) == 0) {
                            v52 = *(uint8_t *)v50;
                            if (v52 == 40 || v52 == 41) goto L_140f78c8a;
                        }
                        if ((v51 & 0x10) != 0) goto L_140f78c8d;
                        v53 = *(uint8_t *)v50;
                        if (v53 != 123 && v53 != 125) goto L_140f78c8d;
                    L_140f78c8a:
                        a1->f0x0_64 = a1->f0x0_64 + 1;
                    }
                }
            L_140f78c8d:
                a1->f0x0_64 = a1->f0x0_64 + 1;
            }
        L_b141:
            sub_140f7b860(a1);
            goto continue_b21;
        }
        if (a1->f0x1c_32 != 0) {
            return v1;
        }
        if ((a1->f0x80_32 & 0x10000000) == 0) {
            sub_140f7a730(__noarg, 5) /* likely */;
            __trap("bp");
        }
    L_140f786f2:
        if ((uint32_t)v3 == 93 && (a1->f0x80_32 & 0x10000000) == 0) {
            sub_140f7a730(__noarg, 4) /* likely */;
            __trap("bp");
        }
    L_140f78707:
        sub_140f77e40((void *)a1 + 64, a1->f0x78_8);
        v54 = (void *)a1->f0x10_64;
        v55 = (void *)a1->f0x0_64;
        if (v55 != v54) {
            if (*(uint8_t *)v55 == 92) {
                v56 = v55 + 1;
                if (v56 != v54) {
                    v57 = a1->f0x80_32;
                    if ((v57 & 8) == 0) {
                        v58 = *(uint8_t *)v56;
                        if (v58 == 40 || v58 == 41) goto L_140f78755;
                    }
                    if ((v57 & 0x10) != 0) goto L_140f78758;
                    v59 = *(uint8_t *)v56;
                    if (v59 != 123 && v59 != 125) goto L_140f78758;
                L_140f78755:
                    a1->f0x0_64 = a1->f0x0_64 + 1;
                }
            }
        L_140f78758:
            a1->f0x0_64 = a1->f0x0_64 + 1;
        }
    L_b19:
        sub_140f7b860(a1);
    L_b20:
        sub_140f7b2a0(a1);
    continue_b21:
        v60 = a1->f0x7c_32;
        if (v60 == -1 || v60 == 124) {
            return 1;
        }
        v3 = v60;
        v1 = 1;
    }
    sub_140f7a730(a1, 2) /* likely */;
    __trap("bp");
}
