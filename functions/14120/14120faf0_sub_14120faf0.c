/* sub_14120faf0 @ 0x14120faf0
 * 2096 bytes, 178 blocks, 534 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120fb00 __chkstk
 *   0x14120fb1d sub_1411ec540
 *   0x14120fb77 sub_1411ec790
 *   0x14120fbb5 (indirect)
 *   0x14120fbf1 (indirect)
 *   0x14120fbff sub_141202c70
 *   0x14120fc6d sub_1411ec790
 *   0x14120fcb2 sub_1411ec790
 *   0x14120fccd (indirect)
 *   0x14120fce5 sub_141200540
 *   0x14120fcfa sub_14119d490
 *   0x14120fd19 sub_1411faef0
 *   0x14120fd57 sub_1411ec790
 *   0x14120fd72 (indirect)
 *   0x14120fda6 sub_1411ec790
 *   0x14120fdc1 (indirect)
 *   0x14120fe19 (indirect)
 *   0x14120fe4d (indirect)
 *   0x14120fe88 (indirect)
 *   0x14120fee0 (indirect)
 *   0x14120feee sub_1405eced0
 *   0x14120fef6 sub_1412461e0
 *   0x14120ff1f (indirect)
 *   0x14120ff49 class_14200cf98::vf1
 *   0x14120ff51 sub_1412461e0
 *   0x14120ff7a (indirect)
 *   0x14120ff88 class_14200cf98::vf1
 *   0x14120ff90 sub_1412461e0
 *   0x14120ffcf (indirect)
 *   0x14120ffe6 sub_1411ec540
 *   0x14121000f (indirect)
 *   0x141210025 sub_141237ae0
 *   0x14121004e (indirect)
 *   0x14121008f (indirect)
 *   0x1412100d0 (indirect)
 *   0x1412100de sub_1411e8270
 *   0x141210122 (indirect)
 *   0x141210159 sub_1407045a0
 *   0x141210161 sub_1411ec540
 *   0x14121018a (indirect)
 *   0x1412101c1 sub_1412379e0
 *   0x1412101df sub_141202ca0
 *   0x14121021c sub_1411ec790
 *   0x141210237 (indirect)
 *   0x14121027d (indirect)
 *   0x1412102d7 (indirect)
 * structure: 100 ifs, 0 switches, 1 loops, 12 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f834a8 "decoded-from-explicit"
 * interface:
 *   signature: i32@rax sub_14120faf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14120faf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14120faf0_32 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[84];
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_14120faf0_33 * */
    uint8_t _pad_0xc0[24];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120faf0_0) == 224, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14120faf0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120faf0_32) == 32, "");

struct s_14120faf0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[3];
            uint8_t f0xdc_8;
            uint8_t _pad_0xdd[11];
            uint64_t f0xe8_64;
            uint64_t f0xf0_64; /* pointer */
            uint8_t _pad_0xf8[16];
            uint64_t f0x108_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint32_t f0xd8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120faf0_33) == 272, "");

struct s_1411faef0_0; /* likely: accessed elsewhere (types.h) */

// 0x14120faf0 sub_14120faf0 (2096 bytes)
// likely: the result (heuristic)
int32_t sub_14120faf0(struct s_14120faf0_0 *a1)
{
    int32_t v1, v5, v6, v15, v16, v25, v30, v32, v33;
    struct s_14120faf0_32 *v2, *v27;
    uint32_t v3, v9, v28, v31;
    uint64_t v4, v26;
    int64_t v7, v10, v12, v18, v20;
    struct s_14120faf0_33 *v8, *v11, *v19, *v21, *v29;
    bool v13, v17;
    struct s_1411faef0_0 *v14;
    uint8_t v22;
    void *v23, *v24;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    shadow_0 = 0;
    v1 = (uint32_t)sub_1411ec540(a1->f0x98_64);
    if (a1->f0xd8_64 == 0) {
        v2 = (struct s_14120faf0_32 *)a1->f0x20_64;
        v3 = (v2->f0x14_32 >> 6) & 1;
        shadow_1 = v2->f0x18_32;
    } else {
        shadow_1 = 6;
        v3 = 0;
    }
    if (v1 < 1) {
        return 1;
    }
    v4 = 0;
    v5 = 0xffffffff;
    v6 = 0;
    for (;;) {
        v7 = (uint32_t)v4;
        v8 = (struct s_14120faf0_33 *)sub_1411ec790(a1->f0x98_64, (uint32_t)v4);
        if ((*(uint8_t *)(a1->f0x20_64 + 20) & 0x10) == 0 && (v8->f0xd8_32 & 0x200) != 0) {
            if ((int32_t)v4 >= 0) {
                a1->f0xac_32 = v4;
            }
            a1->f0xb8_64 = (uint64_t)v8;
            a1->f0xb0_32 = 34;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
        }
        if (v3 == 0 && (v8->f0xd8_32 & 0x400) != 0) {
            if ((int32_t)v4 >= 0) {
                a1->f0xac_32 = v4;
            }
            a1->f0xb8_64 = (uint64_t)v8;
            a1->f0xb0_32 = 40;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
        }
        v9 = (uint32_t)sub_141202c70(v8);
        if (v5 == -1) {
            if ((*(uint8_t *)(a1->f0x20_64 + 20) & 0x20) == 0 || v9 < 2) goto L_b37;
        } else {
            if (v5 == 0) {
                if (v9 == 0) goto L_b37;
                if ((int32_t)v4 > -1) {
                    a1->f0xac_32 = v4;
                    v10 = v7;
                } else {
                    v10 = a1->f0xac_32;
                }
                if (v8 == NULL) {
                    v11 = (struct s_14120faf0_33 *)sub_1411ec790(a1->f0x98_64, v10);
                    a1->f0xb0_32 = 37;
                    goto L_b36;
                }
                a1->f0xb0_32 = 37;
                v11 = v8;
                goto L_b36;
            }
            if (v9 != 0 && (((int32_t)(v4 + 1) >= v1 && (*(uint8_t *)(a1->f0x20_64 + 20) & 0x20) == 0) || v9 == 1)) goto L_b37;
        }
        if ((int32_t)v4 > -1) {
            a1->f0xac_32 = v4;
            v12 = v7;
        } else {
            v12 = a1->f0xac_32;
        }
        if (v8 == NULL) {
            v11 = (struct s_14120faf0_33 *)sub_1411ec790(a1->f0x98_64, v12);
        } else {
            v11 = v8;
        }
        a1->f0xb0_32 = 79;
    L_b36:
        a1->f0xb8_64 = (uint64_t)v11;
        if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
    L_b37:
        v13 = v1 < 2;
        if (!v13) {
            v14 = (struct s_1411faef0_0 *)sub_141200540(v8);
            if (v14 != NULL) {
                if ((uint32_t)sub_14119d490(v14) != 408) goto L_b60;
                v15 = (uint32_t)sub_1411faef0(v14, "decoded-from-explicit", &shadow_2);
                if (v15 < 0) {
                    v16 = v15;
                } else {
                    v16 = shadow_2 == 0;
                }
                if (v16 > -1) {
                    v17 = v16 == 0;
                    goto L_b52;
                }
            } else {
                v16 = (uint64_t)v14 - 1;
            }
            if ((int32_t)v4 > -1) {
                a1->f0xac_32 = v4;
                v18 = v7;
            } else {
                v18 = a1->f0xac_32;
            }
            if (v8 == NULL) {
                v19 = (struct s_14120faf0_33 *)sub_1411ec790(a1->f0x98_64, v18);
            } else {
                v19 = v8;
            }
            a1->f0xb8_64 = (uint64_t)v19;
            a1->f0xb0_32 = 1;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
            v17 = v16 == 0;
        L_b52:
            if (v17) {
                if ((int32_t)v4 > -1) {
                    a1->f0xac_32 = v4;
                    v20 = v7;
                } else {
                    v20 = a1->f0xac_32;
                }
                if (v8 == NULL) {
                    v21 = (struct s_14120faf0_33 *)sub_1411ec790(a1->f0x98_64, v20);
                } else {
                    v21 = v8;
                }
                a1->f0xb8_64 = (uint64_t)v21;
                a1->f0xb0_32 = 94;
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
            }
        L_b60:;
        }
        if ((*(uint8_t *)(a1->f0x20_64 + 20) & 0x20) != 0 && !v13) {
            if (v8->f0xd0_32 != -1) {
                if ((v8->f0xd8_8 & 0x10) == 0) {
                    if ((int32_t)v4 >= 0) {
                        a1->f0xac_32 = v4;
                    }
                    a1->f0xb8_64 = (uint64_t)v8;
                    a1->f0xb0_32 = 80;
                    if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
                }
                if ((v8->f0xdc_8 & 4) == 0) {
                    if ((int32_t)v4 >= 0) {
                        a1->f0xac_32 = v4;
                    }
                    a1->f0xb8_64 = (uint64_t)v8;
                    a1->f0xb0_32 = 81;
                    if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
                }
            }
            if ((v8->f0xd8_32 & 0x10011) == 17) {
                if ((int32_t)v4 >= 0) {
                    a1->f0xac_32 = v4;
                }
                a1->f0xb8_64 = (uint64_t)v8;
                a1->f0xb0_32 = 89;
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
            }
            v22 = v8->f0xd8_32;
            if ((v22 & 0x10) == 0) {
                if ((v8->f0xdc_8 & 4) == 0) goto L_b86;
                if ((int32_t)v4 >= 0) {
                    a1->f0xac_32 = v4;
                }
                a1->f0xb0_32 = 82;
            } else {
                if ((v22 & 2) != 0) goto L_b86;
                if ((int32_t)v4 >= 0) {
                    a1->f0xac_32 = v4;
                }
                a1->f0xb0_32 = 92;
            }
            a1->f0xb8_64 = (uint64_t)v8;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
        L_b86:
            if ((uint32_t)sub_1412461e0(sub_1405eced0(v8)) == 0) {
                if ((int32_t)v4 >= 0) {
                    a1->f0xac_32 = v4;
                }
                a1->f0xb8_64 = (uint64_t)v8;
                a1->f0xb0_32 = 83;
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
            }
            if ((v8->f0xd8_8 & 0x10) != 0 || (v8->f0xdc_8 & 2) != 0 || v8->f0x108_64 == 0) {
                if ((uint32_t)sub_1412461e0(class_14200cf98__vf1((struct class_14200cf98 *)v8)) == 0) {
                    if ((int32_t)v4 >= 0) {
                        a1->f0xac_32 = v4;
                    }
                    a1->f0xb8_64 = (uint64_t)v8;
                    a1->f0xb0_32 = 84;
                    if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
                }
            }
            if ((uint32_t)sub_1412461e0(class_14200cf98__vf1((struct class_14200cf98 *)v8)) == 0 && v8->f0x108_64 != 0 && (v8->f0xd8_32 & 0x80000) == 0) {
                if ((int32_t)v4 >= 0) {
                    a1->f0xac_32 = v4;
                }
                a1->f0xb8_64 = (uint64_t)v8;
                a1->f0xb0_32 = 88;
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
            }
            v23 = (void *)v8->f0x108_64;
            if (v23 != NULL) {
                if ((int32_t)sub_1411ec540(v23) <= 0) {
                    if ((int32_t)v4 >= 0) {
                        a1->f0xac_32 = v4;
                    }
                    a1->f0xb8_64 = (uint64_t)v8;
                    a1->f0xb0_32 = 87;
                    if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
                }
            }
            if ((uint32_t)sub_141237ae0((void *)v8 + 128, (void *)v8 + 32) != 0) {
                if ((int32_t)v4 >= 0) {
                    a1->f0xac_32 = v4;
                }
                a1->f0xb8_64 = (uint64_t)v8;
                a1->f0xb0_32 = 78;
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
            }
            if (v8->f0xf0_64 != 0 && (v8->f0xd8_32 & 0x20000) != 0) {
                if ((int32_t)v4 >= 0) {
                    a1->f0xac_32 = v4;
                }
                a1->f0xb8_64 = (uint64_t)v8;
                a1->f0xb0_32 = 90;
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
            }
            if (v8->f0xe8_64 != 0 && (v8->f0xd8_32 & 0x40000) != 0) {
                if ((int32_t)v4 >= 0) {
                    a1->f0xac_32 = v4;
                }
                a1->f0xb8_64 = (uint64_t)v8;
                a1->f0xb0_32 = 91;
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
            }
            if ((int32_t)sub_1411e8270(v8) < 2) {
                if ((int32_t)sub_1411ec540(sub_1407045a0(v8)) < 1) goto L_b139;
                if ((int32_t)v4 >= 0) {
                    a1->f0xac_32 = v4;
                }
                a1->f0xb0_32 = 93;
            } else {
                if ((int32_t)(v4 + 1) < v1) {
                    v24 = (void *)v8->f0xf0_64;
                    if (v24 == NULL || *(uint64_u *)v24 == 0) {
                        if ((int32_t)v4 >= 0) {
                            a1->f0xac_32 = v4;
                        }
                        a1->f0xb8_64 = (uint64_t)v8;
                        a1->f0xb0_32 = 85;
                        if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
                    }
                }
                if ((v8->f0xd8_8 & 0x10) == 0 || v8->f0xe8_64 != 0) goto L_b139;
                if ((int32_t)v4 >= 0) {
                    a1->f0xac_32 = v4;
                }
                a1->f0xb0_32 = 86;
            }
            a1->f0xb8_64 = (uint64_t)v8;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
        }
    L_b139:
        v25 = shadow_1;
        if (v25 >= 1) {
            if ((int32_t)v4 < (int32_t)a1->f0x94_32) {
                v26 = 3;
            } else {
                v27 = (struct s_14120faf0_32 *)a1->f0x20_64;
                if ((uint32_t)v25 != v27->f0x18_32) {
                    v26 = 3;
                } else {
                    sub_1412379e0(v8, v27->f0x1c_32, 4, /*out rax*/ &v26);
                }
            }
            if ((uint32_t)v26 != 1) {
                if ((uint32_t)v26 != 2) {
                    v28 = (uint32_t)sub_141202ca0(v8, (uint32_t)v25, v5 > 0) /* likely */;
                    if (v28 != 0 && (v28 == 1 || (*(uint8_t *)(a1->f0x20_64 + 20) & 0x20) == 0)) goto L_b155;
                }
                if ((int32_t)v4 > -1) {
                    a1->f0xac_32 = v4;
                } else {
                    v7 = a1->f0xac_32;
                }
                if (v8 == NULL) {
                    v29 = (struct s_14120faf0_33 *)sub_1411ec790(a1->f0x98_64, v7);
                } else {
                    v29 = v8;
                }
                a1->f0xb8_64 = (uint64_t)v29;
                a1->f0xb0_32 = 26;
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
            }
        }
    L_b155:
        v30 = shadow_0;
        if ((int32_t)v4 >= 2) {
            v31 = v8->f0xd0_32;
            if (v31 != -1 && v30 > (int32_t)(v31 + v6)) {
                if ((int32_t)v4 >= 0) {
                    a1->f0xac_32 = v4;
                }
                a1->f0xb8_64 = (uint64_t)v8;
                a1->f0xb0_32 = 25;
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
            }
        }
        if ((int32_t)v4 >= 1 && (v8->f0xd8_8 & 0x20) == 0) {
            shadow_0 = v30 + 1;
        }
        if ((v8->f0xd8_32 & 0x400) == 0) {
            v5 = 1;
        } else {
            v32 = v8->f0xd4_32;
            if (v32 != -1) {
                if (v6 > v32) {
                    if ((int32_t)v4 >= 0) {
                        a1->f0xac_32 = v4;
                    }
                    a1->f0xb8_64 = (uint64_t)v8;
                    a1->f0xb0_32 = 38;
                    if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
                }
                v6 = v8->f0xd4_32;
            }
            v5 = 0;
            v6 = v6 + 1;
        }
        v33 = (uint32_t)v4 + 1;
        if (v33 >= v1) {
            return 1;
        }
        v4 = (uint32_t)v33;
    }
    return 0;
}
