/* sub_14057ca10 @ 0x14057ca10
 * 1886 bytes, 107 blocks, 464 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057ca50 sub_140957420
 *   0x14057ca5c (indirect)
 *   0x14057cb21 sub_140581920
 *   0x14057cb36 (indirect)
 *   0x14057cb79 (indirect)
 *   0x14057cb8f (indirect)
 *   0x14057cbdc sub_140581920
 *   0x14057cbfb (indirect)
 *   0x14057cc48 (indirect)
 *   0x14057cc81 sub_140581920
 *   0x14057cc9a (indirect)
 *   0x14057cce1 (indirect)
 *   0x14057ccef sub_140a69120
 *   0x14057cd1e (indirect)
 *   0x14057cd60 sub_140581920
 *   0x14057cd7a (indirect)
 *   0x14057cda5 (indirect)
 *   0x14057cddf sub_140581920
 *   0x14057cdf8 (indirect)
 *   0x14057ce3f (indirect)
 *   0x14057ce5b sub_140581920
 *   0x14057ce78 (indirect)
 *   0x14057cea9 (indirect)
 *   0x14057cebf sub_140581920
 *   0x14057ced9 (indirect)
 *   0x14057cf0a (indirect)
 *   0x14057cf37 sub_140a5b150
 *   0x14057cfc9 sub_140550340
 *   0x14057cfd6 atexit
 *   0x14057cffe sub_140581920
 *   0x14057d014 (indirect)
 *   0x14057d063 (indirect)
 *   0x14057d07a sub_140a5a830
 *   0x14057d0ed sub_140581920
 *   0x14057d102 (indirect)
 *   0x14057d142 (indirect)
 * structure: 65 ifs, 0 switches, 1 loops, 9 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x141b87520 g_141b87520 stored
 *   0x1422c3f1c g_1422c3f1c read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f39b0 g_1424f39b0 write|arg 8
 *   0x1424f39c0 g_1424f39c0 write 16
 *   0x1424f39d0 g_1424f39d0 read|write 1,4
 *   0x1424f39d8 g_1424f39d8 read|write 8
 *   0x1424f39e0 g_1424f39e0 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fef00 g_1424fef00 read 8
 *   0x142506988 g_142506988 read 8
 *   0x1425069b8 g_1425069b8 read 4
 *   0x1425069bc g_1425069bc read 4
 * interface:
 *   signature: void sub_14057ca10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38 (unused), i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057ca10_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057ca10_3) == 96, "");

struct s_14057ca10_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[6];
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057ca10_2) == 54, "");

struct s_14057ca10_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057ca10_1) == 6, "");

struct s_14057ca10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14057ca10_33 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057ca10_0) == 9, "");

struct s_14057ca10_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[24];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[63];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057ca10_32) == 104, "");

struct s_140957420_0; /* likely: accessed elsewhere (types.h) */

struct s_14057ca10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[68];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[60];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[52];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057ca10_33) == 305, "");

struct s_14057ca10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[876];
    union { uint32_t f0x36c_32; float f0x36c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057ca10_34) == 880, "");

struct s_14057ca10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057ca10_35) == 684, "");

struct s_14057ca10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4164];
    uint32_t f0x10b0_32;
    uint32_t f0x10b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057ca10_36) == 4280, "");

struct s_14057ca10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a69120_0 * */
    uint8_t _pad_0x18[1400];
    uint8_t f0x590_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057ca10_37) == 1425, "");

struct s_140a69120_0; /* likely: accessed elsewhere (types.h) */

// 0x14057ca10 sub_14057ca10 (1886 bytes)
// likely: that there is no result (heuristic)
void sub_14057ca10(struct s_14057ca10_0 *a1, struct s_14057ca10_1 *a2, struct s_14057ca10_2 *a3, struct s_14057ca10_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14057ca10_32 *v1;
    struct s_140957420_0 *v2;
    struct s_14057ca10_33 *v3, *v5, *v10, *v17, *v31;
    struct s_14057ca10_34 *v4;
    uint32_t v6, v7, v15, v19, v22, v24, v27, v30, v32, v35, v39, v41, v44, v51, v53, v56, v57, v58, v59,
        v60, v62;
    uint64_t v8, v37, v48, v49, v50, v52;
    float v9, v12, v13;
    struct s_14057ca10_35 *v11;
    uint16_t v14, v21, v26, v38, v61;
    void *v16, *v23, *v28, *v34, *v40, *v43, *v46, *v47, *v55, *v63;
    struct s_14057ca10_36 *v18;
    uint8_t v20, v25, v33, v36, v42, v45, v54;
    struct s_14057ca10_37 *v29;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_14057ca10_32 *)a5;
    v2 = (struct s_140957420_0 *)a6;
    if (v2 != NULL) {
        sub_140957420(v2);
    }
    v3 = (struct s_14057ca10_33 *)a1->f0x0_64;
    v4 = (struct s_14057ca10_34 *)VCALL(v3, 23)(v3) /* likely */;
    a6 = (uint64_t)v4;
    if (v4 == NULL) {
        v5 = (struct s_14057ca10_33 *)a1->f0x0_64;
        v6 = (uint128_t)v5->f0x68_32 ^ 0x80000000;
        v7 = (uint128_t)v5->f0x58_32 ^ 0x80000000;
        local_58 = (uint128_t)v5->f0x48_32 ^ 0x80000000;
        local_54 = v7;
        *(uint32_u *)local_50 = v6;
        *(uint32_u *)&local_50[4] = 0;
        v8 = (uint64_t)&local_58;
    } else {
        v9 = v4->f0x36c_f32;
        v10 = (struct s_14057ca10_33 *)a1->f0x0_64;
        v11 = (struct s_14057ca10_35 *)a8;
        v12 = (v11->f0x2a4_f32 + v10->f0xb4_f32) * v9;
        v13 = (v11->f0x2a8_f32 + v10->f0xb8_f32) * v9;
        local_68 = as_u32((v10->f0xb0_f32 + v11->f0x2a0_f32) * v9);
        local_64 = as_u32(v12);
        local_60 = as_u32(v13);
        local_5c = as_u32(v9);
        v8 = (uint64_t)&local_68;
    }
    if ((a4->f0x20_8 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b10;
        }
        if ((a4->f0x20_8 & 1) == 0) {
            VCALL(a4, 6)(a4) /* likely */;
        }
    }
L_b10:
    v14 = a2->f0x4_16;
    v15 = v14 > 15 ? 16 : (uint32_t)v14;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 131)(v16, a4->f0x58_64, a2->f0x0_16, a2->f0x2_16, v15, v8, 0xffffffff) /* likely */;
    }
    if (a3 != NULL) {
        v17 = (struct s_14057ca10_33 *)a1->f0x0_64;
        v18 = (struct s_14057ca10_36 *)VCALL(v17, 24)(v17) /* likely */;
        if (v18 != NULL) {
            local_68 = v18->f0x48_32;
            local_64 = v18->f0x58_32;
            local_60 = v18->f0x68_32;
            v19 = v1->f0x20_32;
            if (((uint8_t)v19 & 1) == 0) {
                if (*(uint32_u *)&g_1423b8e00 != 0) {
                    v20 = v19;
                } else {
                    if ((uint32_t)sub_140581920() == 0) goto L_b20;
                    v20 = v1->f0x20_32;
                }
                if ((v20 & 1) == 0) {
                    VCALL(v1, 6)(v1) /* likely */;
                }
            }
        L_b20:
            v21 = a3->f0x16_16;
            v22 = v21 > 11 ? 12 : (uint32_t)v21;
            if (v22 != 0) {
                v23 = *(ptr_u *)&g_1424f43b0;
                VCALL(v23, 134)(v23, v1->f0x60_64, a3->f0x12_16, a3->f0x14_16, v22, &local_68, 0xffffffff) /* likely */;
            }
            local_58 = v18->f0x10b0_32;
            local_54 = v18->f0x10b4_32;
            *(uint64_u *)local_50 = 0;
            v24 = v1->f0x20_32;
            if (((uint8_t)v24 & 1) == 0) {
                if (*(uint32_u *)&g_1423b8e00 != 0) {
                    v25 = v24;
                } else {
                    if ((uint32_t)sub_140581920() == 0) goto L_b28;
                    v25 = v1->f0x20_32;
                }
                if ((v25 & 1) == 0) {
                    VCALL(v1, 6)(v1) /* likely */;
                }
            }
        L_b28:
            v26 = a3->f0x1c_16;
            v27 = v26 > 15 ? 16 : (uint32_t)v26;
            if (v27 != 0) {
                v28 = *(ptr_u *)&g_1424f43b0;
                VCALL(v28, 134)(v28, v1->f0x60_64, a3->f0x18_16, a3->f0x1a_16, v27, &local_58, 0xffffffff) /* likely */;
            }
        }
        v29 = (struct s_14057ca10_37 *)a8;
        if ((uint32_t)sub_140a69120(v29->f0x10_64) == 0) {
            v30 = 0;
        } else if (*(uint32_u *)&g_1422c3f1c == 0) {
            v30 = 0;
        } else {
            v31 = (struct s_14057ca10_33 *)a1->f0x0_64;
            if ((v29->f0x590_8 & 2) != 0 || (v31->f0x130_8 & 4) == 0) {
                if ((uint32_t)VCALL(v31, 25)(v31, &a5) /* likely */ == 0) {
                    v30 = 0;
                } else if ((a1->f0x8_8 & 1) != 0) {
                    v30 = 0;
                } else if (*(uint32_u *)&g_1425069bc == 0) {
                    v30 = 0;
                } else {
                    v30 = 1;
                }
            } else {
                v30 = 0;
            }
        }
        v32 = v1->f0x20_32;
        if (((uint8_t)v32 & 1) == 0) {
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                v33 = v32;
            } else {
                if ((uint32_t)sub_140581920() == 0) goto L_b45;
                v33 = v1->f0x20_32;
            }
            if ((v33 & 1) == 0) {
                VCALL(v1, 6)(v1) /* likely */;
            }
        }
    L_b45:
        if (a3->f0x22_16 != 0) {
            v34 = *(ptr_u *)&g_1424f43b0;
            VCALL(v34, 135)(v34, v1->f0x60_64, a3->f0x1e_16, a3->f0x20_16, v30) /* likely */;
        }
        if (v30 != 0) {
            local_58 = a5;
            local_54 = a5 >> 32;
            *(uint64_u *)local_50 = 0;
            v35 = v1->f0x20_32;
            if (((uint8_t)v35 & 1) == 0) {
                if (*(uint32_u *)&g_1423b8e00 != 0) {
                    v36 = v35;
                } else {
                    if ((uint32_t)sub_140581920() == 0) goto L_b54;
                    v36 = v1->f0x20_32;
                }
                if ((v36 & 1) == 0) {
                    VCALL(v1, 6)(v1) /* likely */;
                }
            }
        L_b54:
            v37 = v1->f0x60_64;
            v38 = a3->f0x28_16;
            v39 = v38 > 15 ? 16 : (uint32_t)v38;
            if (v39 != 0) {
                v40 = *(ptr_u *)&g_1424f43b0;
                VCALL(v40, 134)(v40, v37, a3->f0x24_16, a3->f0x26_16, v39, &local_58, 0xffffffff) /* likely */;
            }
        }
        v41 = v1->f0x20_32;
        if (((uint8_t)v41 & 1) == 0) {
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                v42 = v41;
            } else {
                if ((uint32_t)sub_140581920() == 0) goto L_b62;
                v42 = v1->f0x20_32;
            }
            if ((v42 & 1) == 0) {
                VCALL(v1, 6)(v1) /* likely */;
            }
        }
    L_b62:
        if (a3->f0x4_16 != 0) {
            v43 = *(ptr_u *)&g_1424f43b0;
            VCALL(v43, 135)(v43, v1->f0x60_64, a3->f0x0_16, a3->f0x2_16, a6 == 0) /* likely */;
        }
        v44 = v1->f0x20_32;
        if (((uint8_t)v44 & 1) == 0) {
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                v45 = v44;
            } else {
                if ((uint32_t)sub_140581920() == 0) goto L_b70;
                v45 = v1->f0x20_32;
            }
            if ((v45 & 1) == 0) {
                VCALL(v1, 6)(v1) /* likely */;
            }
        }
    L_b70:
        if (a3->f0xa_16 != 0) {
            v46 = *(ptr_u *)&g_1424f43b0;
            VCALL(v46, 135)(v46, v1->f0x60_64, a3->f0x6_16, a3->f0x8_16, v18 != NULL) /* likely */;
        }
    }
    v47 = (void *)a8;
    if (a3->f0x32_16 != 0) {
        v48 = sub_140a5b150(v47 + 1392, *(uint32_u *)(a1->f0x0_64 + 248));
        if ((a1->f0x8_8 & 1) == 0) {
            if (*(uint32_u *)&g_1425069b8 == 0) {
                v49 = *(uint64_u *)&g_1424fef00 + 40;
            } else {
                v49 = ((uint32_t)v48 == 0 ? (uint32_t)800 : 832) + *(uint64_u *)&g_142506988;
            }
        } else {
            v49 = *(uint64_u *)&g_142506988 + 960;
        }
        v50 = *(uint64_u *)v49;
        v51 = *(uint32_u *)&g_1424f39e0;
        if (((uint8_t)v51 & 1) == 0) {
            *(uint32_u *)&g_1424f39e0 = v51 | 1;
            *(uint128_u *)&g_1424f39c0 = 0;
            *(uint32_u *)&g_1424f39d0 = *(uint32_u *)&g_1424f39d0 & 0xfffffffe;
            *(ptr_u *)&g_1424f39b0 = (void *)&g_141b87520;
            *(uint64_u *)&g_1424f39d8 = 0;
            sub_140550340(&g_1424f39b0);
            atexit(sub_141a04010);
        }
        if ((*(uint8_t *)&g_1424f39d0 & 1) == 0) {
            for (;;) {
            }
        }
        v52 = *(uint64_u *)&g_1424f39d8;
        v53 = v1->f0x20_32;
        if (((uint8_t)v53 & 1) == 0) {
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                v54 = v53;
            } else {
                if ((uint32_t)sub_140581920() == 0) goto L_b89;
                v54 = v1->f0x20_32;
            }
            if ((v54 & 1) == 0) {
                VCALL(v1, 6)(v1) /* likely */;
            }
        }
    L_b89:
        if (a3->f0x32_16 != 0) {
            v55 = *(ptr_u *)&g_1424f43b0;
            VCALL(v55, 107)(v55, v1->f0x60_64, a3->f0x30_16, a3->f0x34_16, v52, v50, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    }
    v56 = (uint32_t)sub_140a5a830(v47 + 1392, *(uint32_u *)(a1->f0x0_64 + 248));
    if (v56 != -1) {
        if (v56 != 2) {
            if (v56 != 1) {
                if (v56 != 0) {
                    v57 = 0;
                    v58 = 0;
                    v59 = 0;
                    v60 = 0;
                } else {
                    v57 = 0x3f800000;
                    v58 = 0;
                    v59 = 0;
                    v60 = 0;
                }
            } else {
                v57 = 0;
                v58 = 0x3f800000;
                v59 = 0;
                v60 = 0;
            }
        } else {
            v57 = 0;
            v58 = 0;
            v59 = 0x3f800000;
            v60 = 0;
        }
    } else {
        v57 = 0;
        v58 = 0;
        v59 = 0;
        v60 = 0x3f800000;
    }
    local_48 = v57;
    local_44 = v58;
    local_40 = v59;
    local_3c = v60;
    if ((v1->f0x20_8 & 1) == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b104;
        }
        if ((v1->f0x20_8 & 1) == 0) {
            VCALL(v1, 6)(v1) /* likely */;
        }
    }
L_b104:
    v61 = a3->f0x2e_16;
    v62 = v61 > 15 ? 16 : (uint32_t)v61;
    if (v62 != 0) {
        v63 = *(ptr_u *)&g_1424f43b0;
        VCALL(v63, 134)(v63, v1->f0x60_64, a3->f0x2a_16, a3->f0x2c_16, v62, &local_48, 0xffffffff) /* likely */;
    }
    return;
}
