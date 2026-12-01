/* sub_140002620 @ 0x140002620
 * 2218 bytes, 139 blocks, 625 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400026c9 sub_140008610
 *   0x1400028de sub_140008610
 *   0x140002967 sub_140002570
 *   0x140002979 sub_140002570
 *   0x140002982 sub_140002570
 *   0x14000298e sub_1400062a0
 *   0x1400029e7 sub_140008610
 *   0x1400029f2 sub_1400025a0
 *   0x140002a53 sub_140008610
 *   0x140002ac5 sub_140008610
 *   0x140002ad0 sub_1400025a0
 *   0x140002b2e sub_140008610
 *   0x140002b95 sub_140008610
 *   0x140002ba0 sub_1400025a0
 *   0x140002bfe sub_140008610
 *   0x140002c3d sub_1400025a0
 *   0x140002c78 sub_140008610
 *   0x140002c99 sub_1400025a0
 *   0x140002d29 (indirect)
 *   0x140002d5b sub_140007ea0
 *   0x140002d6d sub_140007e00
 *   0x140002d97 memset (import)
 *   0x140002d9f sub_1400025a0
 *   0x140002e68 sub_140002570
 *   0x140002e71 sub_140002570
 *   0x140002e79 sub_1400025a0
 * structure: 71 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141f45c98 "buffer error"
 *   0x141f45cd0 "stream error"
 * globals:
 *   0x141f426c8 g_141f426c8 read|addr|arg|indexed 8
 * interface:
 *   signature: i32@rax sub_140002620(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400025a0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140002620_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* struct s_140002620_32 * */
            uint8_t _pad_0x30[28];
            uint8_t f0x4c_8;
            uint8_t f0x4d_8;
            uint8_t f0x4e_8;
            uint8_t f0x4f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint16_t f0x4c_16;
            uint16_t f0x4e_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[76];
            uint32_t f0x4c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140002620_0) == 80, "");

struct s_140002620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140002620_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140008300_1 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* struct s_140002620_33 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[28];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[28];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140002620_32) == 180, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

struct s_140002620_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t _pad_0x8[4];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint64_t f0x10_64; /* pointer */
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64; /* pointer */
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64; /* pointer */
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140002620_33) == 64, "");

// 0x140002620 sub_140002620 (2218 bytes)
// likely: the result (heuristic)
int32_t sub_140002620(struct s_140002620_0 *a1, uint32_t a2)
{
    struct s_140002620_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v31, v33, v34, v35,
        v36, v37, v39, v40, v41, v42;
    int32_t v3, v6, v12, v16, v44, v45;
    uint16_t v9;
    struct s_140002620_33 *v10, *v14, *v18;
    uint64_t v11, v15, v24, v32;
    uint8_t v13, v17, v30, v38;
    bool v43;

    if (a1 == NULL) {
        return 0xfffffffe;
    }
    v1 = (struct s_140002620_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0xfffffffe;
    }
    if (a2 > 4) {
        return 0xfffffffe;
    }
    if (a1->f0x10_64 == 0 || (a1->f0x0_64 == 0 && a1->f0x8_32 != 0)) {
        a1->f0x20_64 = (uint64_t)"stream error";
        return 0xfffffffe;
    }
    v2 = v1->f0x8_32;
    if (v2 == 666 && a2 != 4) {
        a1->f0x20_64 = (uint64_t)"stream error";
        return 0xfffffffe;
    }
    if (a1->f0x18_32 == 0) {
        a1->f0x20_64 = (uint64_t)"buffer error";
        return 0xfffffffb;
    }
    v3 = v1->f0x40_32;
    v1->f0x40_32 = a2;
    v1->f0x0_64 = (uint64_t)a1;
    if (v2 == 42) {
        if (v1->f0x2c_32 != 2) {
            v4 = ((v1->f0x48_32 - 8) << 12) + 2048;
            if ((int32_t)v1->f0xb0_32 > 1) {
                v5 = 0;
            } else {
                v6 = v1->f0xac_32;
                if (v6 < 2) {
                    v5 = 0;
                } else if (v6 > 5) {
                    v5 = (uint32_t)(v6 != 6) + 2;
                } else {
                    v5 = 1;
                }
            }
            v7 = v4 | (v5 << 6);
            if (v1->f0x94_32 == 0) {
                v8 = v7;
            } else {
                v8 = v7 | 0x20;
            }
            v1->f0x8_32 = 113;
            v9 = (v8 / 31 + 1) * 31;
            sub_140002570(v1, v9);
            if (v1->f0x94_32 != 0) {
                sub_140002570(v1, a1->f0x4e_16);
                sub_140002570(v1, a1->f0x4c_16);
            }
            a1->f0x4c_32 = (uint32_t)sub_1400062a0(0, 0, 0);
        } else {
            a1->f0x4c_32 = (uint32_t)sub_140008610(0, 0, 0);
            *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = 31;
            v1->f0x28_32 = v1->f0x28_32 + 1;
            *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = 139;
            v1->f0x28_32 = v1->f0x28_32 + 1;
            *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = 8;
            v1->f0x28_32 = v1->f0x28_32 + 1;
            v10 = (struct s_140002620_33 *)v1->f0x30_64;
            v11 = v1->f0x28_32;
            if (v10 != NULL) {
                *(uint8_t *)(v11 + v1->f0x10_64) = (-(int32_t)(v10->f0x30_64 != 0) & 0x10) + (-(int32_t)(v10->f0x3c_32 != 0) & 2) + (-(int32_t)(v10->f0x20_64 != 0) & 8) + (-(int32_t)(v10->f0x10_64 != 0) & 4) + (v10->f0x0_32 != 0);
                v1->f0x28_32 = v1->f0x28_32 + 1;
                *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = *(uint8_t *)(v1->f0x30_64 + 4);
                v1->f0x28_32 = v1->f0x28_32 + 1;
                *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = *(uint8_t *)(v1->f0x30_64 + 5);
                v1->f0x28_32 = v1->f0x28_32 + 1;
                *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = *(uint8_t *)(v1->f0x30_64 + 6);
                v1->f0x28_32 = v1->f0x28_32 + 1;
                *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = *(uint8_t *)(v1->f0x30_64 + 7);
                v12 = v1->f0xac_32;
                v1->f0x28_32 = v1->f0x28_32 + 1;
                if (v12 != 9) {
                    if ((int32_t)v1->f0xb0_32 > 1 || v12 < 2) {
                        v13 = 4;
                    } else {
                        v13 = 0;
                    }
                } else {
                    v13 = v12 - 7;
                }
                *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = v13;
                v1->f0x28_32 = v1->f0x28_32 + 1;
                *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = *(uint8_t *)(v1->f0x30_64 + 12);
                v1->f0x28_32 = v1->f0x28_32 + 1;
                v14 = (struct s_140002620_33 *)v1->f0x30_64;
                v15 = v1->f0x28_32;
                if (v14->f0x10_64 != 0) {
                    *(uint8_t *)(v15 + v1->f0x10_64) = v14->f0x18_8;
                    v1->f0x28_32 = v1->f0x28_32 + 1;
                    *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = *(uint8_t *)(v1->f0x30_64 + 25);
                    v1->f0x28_32 = v1->f0x28_32 + 1;
                    v15 = v1->f0x28_32;
                }
                if (*(uint32_u *)(v1->f0x30_64 + 60) != 0) {
                    a1->f0x4c_32 = (uint32_t)sub_140008610(a1->f0x4c_32, v1->f0x10_64, v15);
                }
                v1->f0x38_32 = 0;
                v1->f0x8_32 = 69;
            } else {
                *(uint8_t *)(v11 + v1->f0x10_64) = 0;
                v1->f0x28_32 = v1->f0x28_32 + 1;
                *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = 0;
                v1->f0x28_32 = v1->f0x28_32 + 1;
                *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = 0;
                v1->f0x28_32 = v1->f0x28_32 + 1;
                *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = 0;
                v1->f0x28_32 = v1->f0x28_32 + 1;
                *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = 0;
                v16 = v1->f0xac_32;
                v1->f0x28_32 = v1->f0x28_32 + 1;
                if (v16 != 9) {
                    if ((int32_t)v1->f0xb0_32 > 1 || v16 < 2) {
                        v17 = 4;
                    } else {
                        v17 = 0;
                    }
                } else {
                    v17 = v16 - 7;
                }
                *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = v17;
                v1->f0x28_32 = v1->f0x28_32 + 1;
                *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = 11;
                v1->f0x28_32 = v1->f0x28_32 + 1;
                v1->f0x8_32 = 113;
            }
        }
    }
    if (v1->f0x8_32 == 69) {
        v18 = (struct s_140002620_33 *)v1->f0x30_64;
        if (v18->f0x10_64 == 0) {
            v1->f0x8_32 = 73;
        } else {
            v19 = v1->f0x28_32;
            if (v1->f0x38_32 < v18->f0x18_16) {
                do {
                    v20 = v1->f0x28_32;
                    if (v20 != v1->f0x18_32) {
                        v21 = v20;
                        goto continue_b51;
                    }
                    if (*(uint32_u *)(v1->f0x30_64 + 60) != 0) {
                        if (v20 > v19) {
                            a1->f0x4c_32 = (uint32_t)sub_140008610(a1->f0x4c_32, v19 + v1->f0x10_64, v20 - v19);
                        }
                    }
                    sub_1400025a0(a1);
                    v22 = v1->f0x28_32;
                    if (v22 == v1->f0x18_32) {
                        v19 = v22;
                        break;
                    }
                    v21 = v22;
                    v19 = v22;
                continue_b51:
                    *(uint8_t *)(v21 + v1->f0x10_64) = *(uint8_t *)(v1->f0x38_32 + *(uint64_u *)(v1->f0x30_64 + 16));
                    v1->f0x28_32 = v1->f0x28_32 + 1;
                    v1->f0x38_32 = v1->f0x38_32 + 1;
                } while (v1->f0x38_32 < *(uint16_u *)(v1->f0x30_64 + 24));
            }
            if (*(uint32_u *)(v1->f0x30_64 + 60) != 0) {
                v23 = v1->f0x28_32;
                if (v23 > v19) {
                    a1->f0x4c_32 = (uint32_t)sub_140008610(a1->f0x4c_32, v19 + v1->f0x10_64, v23 - v19);
                }
            }
            if (v1->f0x38_32 == *(uint32_u *)(v1->f0x30_64 + 24)) {
                v1->f0x38_32 = 0;
                v1->f0x8_32 = 73;
            }
        }
    }
    if (v1->f0x8_32 == 73) {
        if (*(uint64_u *)(v1->f0x30_64 + 32) == 0) {
            v1->f0x8_32 = 91;
        } else {
            v24 = v1->f0x28_32;
            for (;;) {
                v25 = v1->f0x28_32;
                if (v25 != v1->f0x18_32) {
                    v26 = v25;
                    goto continue_b66;
                }
                if (*(uint32_u *)(v1->f0x30_64 + 60) != 0) {
                    if (v25 > (uint32_t)v24) {
                        a1->f0x4c_32 = (uint32_t)sub_140008610(a1->f0x4c_32, (uint32_t)v24 + v1->f0x10_64, v25 - (uint32_t)v24);
                    }
                }
                sub_1400025a0(a1);
                v27 = v1->f0x28_32;
                if (v27 == v1->f0x18_32) {
                    v24 = v27;
                    v28 = 1;
                    break;
                }
                v26 = v27;
                v24 = v27;
            continue_b66:
                v29 = v1->f0x38_32;
                v30 = *(uint8_t *)(*(uint64_u *)(v1->f0x30_64 + 32) + v29);
                v1->f0x38_32 = v29 + 1;
                *(uint8_t *)(v26 + v1->f0x10_64) = v30;
                v1->f0x28_32 = v1->f0x28_32 + 1;
                if (v30 == 0) {
                    v28 = v30;
                    break;
                }
            }
            if (*(uint32_u *)(v1->f0x30_64 + 60) != 0) {
                v31 = v1->f0x28_32;
                if (v31 > (uint32_t)v24) {
                    a1->f0x4c_32 = (uint32_t)sub_140008610(a1->f0x4c_32, v24 + v1->f0x10_64, v31 - (uint32_t)v24);
                }
            }
            if (v28 == 0) {
                v1->f0x38_32 = 0;
                v1->f0x8_32 = 91;
            }
        }
    }
    if (v1->f0x8_32 == 91) {
        if (*(uint64_u *)(v1->f0x30_64 + 48) == 0) {
            v1->f0x8_32 = 103;
        } else {
            v32 = v1->f0x28_32;
            for (;;) {
                v33 = v1->f0x28_32;
                if (v33 != v1->f0x18_32) {
                    v34 = v33;
                    goto continue_b83;
                }
                if (*(uint32_u *)(v1->f0x30_64 + 60) != 0) {
                    if (v33 > (uint32_t)v32) {
                        a1->f0x4c_32 = (uint32_t)sub_140008610(a1->f0x4c_32, (uint32_t)v32 + v1->f0x10_64, v33 - (uint32_t)v32);
                    }
                }
                sub_1400025a0(a1);
                v35 = v1->f0x28_32;
                if (v35 == v1->f0x18_32) {
                    v32 = v35;
                    v36 = 1;
                    break;
                }
                v34 = v35;
                v32 = v35;
            continue_b83:
                v37 = v1->f0x38_32;
                v38 = *(uint8_t *)(*(uint64_u *)(v1->f0x30_64 + 48) + v37);
                v1->f0x38_32 = v37 + 1;
                *(uint8_t *)(v34 + v1->f0x10_64) = v38;
                v1->f0x28_32 = v1->f0x28_32 + 1;
                if (v38 == 0) {
                    v36 = v38;
                    break;
                }
            }
            if (*(uint32_u *)(v1->f0x30_64 + 60) != 0) {
                v39 = v1->f0x28_32;
                if (v39 > (uint32_t)v32) {
                    a1->f0x4c_32 = (uint32_t)sub_140008610(a1->f0x4c_32, v32 + v1->f0x10_64, v39 - (uint32_t)v32);
                }
            }
            if (v36 == 0) {
                v1->f0x8_32 = 103;
            }
        }
    }
    if (v1->f0x8_32 == 103) {
        if (*(uint32_u *)(v1->f0x30_64 + 60) == 0) {
            v1->f0x8_32 = 113;
        } else {
            if (v1->f0x28_32 + 2 > v1->f0x18_32) {
                sub_1400025a0(a1);
            }
            v40 = v1->f0x28_32;
            if (v40 + 2 <= v1->f0x18_32) {
                *(uint8_t *)(v40 + v1->f0x10_64) = a1->f0x4c_8;
                v1->f0x28_32 = v1->f0x28_32 + 1;
                *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = a1->f0x4d_8;
                v1->f0x28_32 = v1->f0x28_32 + 1;
                a1->f0x4c_32 = (uint32_t)sub_140008610(0, 0, 0);
                v1->f0x8_32 = 113;
            }
        }
    }
    if (v1->f0x28_32 == 0) {
        if (a1->f0x8_32 == 0 && (int32_t)a2 <= v3 && a2 != 4) {
            a1->f0x20_64 = (uint64_t)"buffer error";
            return 0xfffffffb;
        }
    } else {
        sub_1400025a0(a1);
        if (a1->f0x18_32 == 0) {
            v1->f0x40_32 = 0xffffffff;
            return 0;
        }
    }
    v41 = v1->f0x8_32;
    if (v41 == 666 && a1->f0x8_32 != 0) {
        a1->f0x20_64 = (uint64_t)"buffer error";
        return 0xfffffffb;
    }
    if (a1->f0x8_32 != 0 || v1->f0x9c_32 != 0 || (a2 != 0 && v41 != 666)) {
        v42 = (uint32_t)((fn_t)*(uint64_u *)(g_141f426c8 + ((int64_t)(int32_t)v1->f0xac_32 << 4)))(v1, a2, g_141f426c8) /* likely */;
        v43 = v42 == 2;
        if (v43 || v42 == 3) {
            v1->f0x8_32 = 666;
        }
        if (v42 == 0 || v43) {
            if (a1->f0x18_32 != 0) {
                return 0;
            }
            v1->f0x40_32 = 0xffffffff;
            return 0;
        }
        if (v42 == 1) {
            if (a2 != v42) {
                sub_140007e00(v1, 0, 0, 0);
                if (a2 == 3) {
                    *(uint16_u *)(v1->f0x68_64 + ((uint64_t)(v1->f0x74_32 - 1) << 1)) = 0;
                    memset(v1->f0x68_64, 0, (uint64_t)(v1->f0x74_32 - 1) << 1) /* likely */;
                }
            } else {
                sub_140007ea0(v1);
            }
            sub_1400025a0(a1);
            if (a1->f0x18_32 == 0) {
                v1->f0x40_32 = 0xffffffff;
                return 0;
            }
        }
    }
    if (a2 != 4) {
        return 0;
    }
    v44 = v1->f0x2c_32;
    if (v44 <= 0) {
        return a2 - 3;
    }
    if (v44 != 2) {
        sub_140002570(v1, a1->f0x4e_16);
        sub_140002570(v1, a1->f0x4c_16);
    } else {
        *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = a1->f0x4c_8;
        v1->f0x28_32 = v1->f0x28_32 + 1;
        *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = a1->f0x4d_8;
        v1->f0x28_32 = v1->f0x28_32 + 1;
        *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = a1->f0x4e_8;
        v1->f0x28_32 = v1->f0x28_32 + 1;
        *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = a1->f0x4f_8;
        v1->f0x28_32 = v1->f0x28_32 + 1;
        *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = a1->f0xc_8;
        v1->f0x28_32 = v1->f0x28_32 + 1;
        *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = a1->f0xd_8;
        v1->f0x28_32 = v1->f0x28_32 + 1;
        *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = a1->f0xe_8;
        v1->f0x28_32 = v1->f0x28_32 + 1;
        *(uint8_t *)(v1->f0x28_32 + v1->f0x10_64) = a1->f0xf_8;
        v1->f0x28_32 = v1->f0x28_32 + 1;
    }
    sub_1400025a0(a1);
    v45 = v1->f0x2c_32;
    if (v45 >= 1) {
        v1->f0x2c_32 = -v45;
    }
    return (uint32_t)(v1->f0x28_32 == 0);
}
