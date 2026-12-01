/* sub_14148de20 @ 0x14148de20
 * 1805 bytes, 110 blocks, 474 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148e020 sub_141479900
 *   0x14148e097 memcpy (import)
 *   0x14148e0a7 sub_141479760
 *   0x14148e0b2 sub_141479760
 *   0x14148e0c0 memcpy (import)
 *   0x14148e1fc sub_141479760
 *   0x14148e266 sub_14147a220
 *   0x14148e2ae sub_141478300
 *   0x14148e2c8 sub_141478300
 *   0x14148e2db sub_14135f720
 *   0x14148e2e9 sub_14135f700
 *   0x14148e519 sub_14135f700
 * structure: 42 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14148de20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14148d230_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14148de20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14148de20_33 * */
    uint64_t f0x18_64; /* struct s_14148de20_38 * */
    uint64_t f0x20_64; /* struct s_14148de20_32 * */
    uint64_t f0x28_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x30[8];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[44];
    uint64_t f0x70_64; /* struct s_14148de20_37 * */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[88];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[20];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[5];
    uint8_t f0x125_8;
    uint8_t _pad_0x126[874];
    union { uint32_t f0x490_32; float f0x490_f32; };
    uint8_t _pad_0x494[612];
    uint64_t f0x6f8_64; /* struct s_14148de20_34 * */
    uint8_t _pad_0x700[1032];
    uint32_t f0xb08_32;
    uint32_t f0xb0c_32;
    uint8_t _pad_0xb10[8];
    uint32_t f0xb18_32;
    uint32_t f0xb1c_32;
    uint8_t _pad_0xb20[4];
    uint8_t f0xb24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148de20_0) == 2853, "");

struct s_14148de20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148de20_32) == 8, "");

struct s_14148de20_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[4];
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148de20_33) == 28, "");

struct s_14148de20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14148de20_35 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148de20_34) == 20, "");

struct s_14148de20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148de20_35) == 12, "");

struct s_14148de20_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[2];
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint8_t f0xb_8;
            uint8_t _pad1_0xc[8];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148de20_36) == 42, "");

struct s_14148de20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148de20_37) == 70, "");

struct s_14148de20_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148de20_38) == 12, "");

struct s_14148de20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148de20_39) == 8, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14148de20 sub_14148de20 (1805 bytes)
// likely: that there is no result (heuristic)
void sub_14148de20(struct s_14148de20_0 *a1)
{
    float v1, v11, v67, v79;
    uint128_t v2, v10, v12, v15, v68, v80, v87;
    double v3, v13, v16, v69, v88;
    struct s_14148de20_32 *v4;
    int32_t v5, v17, v18, v22, v25, v28, v56, v70, v78, v81, v82, v84, v85;
    uint32_t v6, v8, v14, v19, v20, v21, v27, v30, v37, v38, v39, v40, v44, v45, v47, v48, v49, v55, v57,
        v60, v61, v62, v63, v64, v65, v66, v72, v73, v74, v75, v76, v77, v86;
    struct s_14148de20_33 *v7;
    uint64_t v9, v26, v46, v50;
    uint8_t v23, v31, v42, v53;
    struct s_14148de20_34 *v24;
    struct s_14148de20_36 *v29;
    bool v32, v43, v71;
    uint16_t v33, v41, v54;
    struct s_14148de20_38 *v34, *v36;
    void *v35, *v51, *v83;
    struct s_14148de20_39 *v52;
    struct s_14135f720_0 *v58;
    struct s_14135f700_0 *v59;
    struct s_14135f700_0 *v89;
    uint32_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x38_f32;
    v2 = v_fconvert32to64x2((uint64_t)as_u32(v1));
    if (!(v1 > 0.0f)) {
        v3 = as_f64((uint64_t)v2) - 0.5;
    } else {
        v3 = as_f64((uint64_t)v2) + 0.5;
    }
    v4 = (struct s_14148de20_32 *)a1->f0x20_64;
    v5 = f64_to_i32_trunc(v3);
    if (v4 != NULL) {
        if (v5 < 0) {
            v6 = v5 >> 31;
            v4->f0x6_16 = v4->f0x6_16 | 0x40;
            v4->f0x2_16 = (v5 ^ v6) - v6;
        } else {
            v4->f0x6_16 = v4->f0x6_16 & 0xffbf;
            v4->f0x2_16 = v5;
        }
    }
    if (a1->f0x28_64 == 0) {
        a1->f0x78_32 = a1->f0x78_32 + v5;
    } else {
        a1->f0x78_32 = a1->f0x78_32 + a1->f0x3c_32;
    }
    v7 = (struct s_14148de20_33 *)a1->f0x10_64;
    if ((v7->f0x1a_8 & 1) != 0) {
        if ((v7->f0x1a_16 & 0x600) == 512 || ((v7->f0x1a_8 & 1) != 0 && (v7->f0x1a_16 & 0x600) == 1536)) {
            v8 = a1->f0xf0_32;
            a1->f0x78_32 = a1->f0x78_32 + v8;
            a1->f0x7c_32 = a1->f0x7c_32 + v8;
        }
    }
    if (((v7->f0x1a_8 >> 3) & 1) == 0) {
        v9 = a1->f0x8c_32;
    } else {
        v10 = v_sitof32x4((uint128_t)(uint32_t)(int16_t)v7->f0x14_16);
        v9 = insert128(v10, as_u32(as_f32((uint32_t)v10) * 20.0f), 0, 32);
    }
    v11 = a1->f0x88_f32 + a1->f0x84_f32;
    v12 = v_fconvert32to64x2((uint64_t)as_u32(v11));
    if (!(v11 > 0.0f)) {
        v13 = as_f64((uint64_t)v12) - 0.5;
    } else {
        v13 = as_f64((uint64_t)v12) + 0.5;
    }
    v14 = f64_to_i32_trunc(v13);
    v15 = v_fconvert32to64x2(v9);
    if (!(as_f32((uint32_t)v9) > 0.0f)) {
        v16 = as_f64((uint64_t)v15) - 0.5;
    } else {
        v16 = as_f64((uint64_t)v15) + 0.5;
    }
    v17 = a1->f0x7c_32;
    v18 = a1->f0x78_32;
    v19 = a1->f0x108_32;
    v20 = a1->f0x110_32;
    v21 = v18 < 0 ? 0 : v18;
    a1->f0x78_32 = v21;
    v22 = f64_to_i32_trunc(v16);
    a1->f0x7c_32 = v17 < 0 ? 0 : v17;
    v23 = *(uint8_t *)(a1->f0x0_64 + 328) & 0x30;
    shadow_0 = v22;
    if (v23 == 0) {
        if (a1->f0x80_32 <= 255 && v19 <= 255 && (uint32_t)(v22 + 128) <= 255) {
            if (v14 <= 0xffff && v21 <= 0xffff) {
                v24 = (struct s_14148de20_34 *)a1->f0x6f8_64;
                v25 = v24->f0x10_32;
                if (v25 < 0 || v25 == -1) {
                    v26 = *(uint32_u *)(v24->f0x0_64 + 8);
                } else {
                    v26 = (uint32_t)v25;
                }
                local_f8 = 0;
                v27 = 0xffffffff;
                goto L_b38;
            }
        }
    }
    v24 = (struct s_14148de20_34 *)a1->f0x6f8_64;
    v28 = v24->f0x10_32;
    if (v28 < 0 || v28 == -1) {
        v26 = *(uint32_u *)(v24->f0x0_64 + 8);
    } else {
        v26 = (uint32_t)v28;
    }
    local_f8 = 1;
    v27 = 0xffffffff;
L_b38:
    v29 = (struct s_14148de20_36 *)sub_141479900(v24->f0x0_64, v26, v19, v20, local_f8);
    v24->f0x10_32 = v24->f0x10_32 + 1;
    v30 = *(uint32_u *)(a1->f0x70_64 + 64);
    v31 = v29->f0x0_32 >> 31;
    v32 = v31 == 0;
    if (v32) {
        v29->f0x1c_32 = v30;
    } else {
        v29->f0x4_32 = v30;
    }
    v33 = *(uint16_u *)(a1->f0x70_64 + 68);
    if (v32) {
        v29->f0x24_16 = v33;
    } else {
        v29->f0x18_16 = v33;
    }
    v34 = (struct s_14148de20_38 *)a1->f0x18_64;
    memcpy((void *)v29 + (v31 != 0 ? (uint32_t)30 : 42), (void *)v34 + ((uint8_t)(v34->f0x0_32 >> 31) != 0 ? (uint32_t)30 : 42), (uint64_t)v19 << 3, 42) /* likely */;
    v35 = (void *)sub_141479760(a1->f0x18_64);
    memcpy(sub_141479760(v29), v35, (uint64_t)v20 << 3) /* likely */;
    v36 = (struct s_14148de20_38 *)a1->f0x18_64;
    v37 = v36->f0x8_32;
    if ((uint8_t)(v36->f0x0_32 >> 31) == 0) {
        v38 = v37;
    } else {
        v39 = v37 & 0xffffff;
        v38 = v39 == 0xffffff ? v27 : v39;
    }
    if ((uint8_t)(v29->f0x0_32 >> 31) == 0) {
        v29->f0x8_32 = v38;
    } else {
        v29->f0x8_32 = v29->f0x8_32 & 0xff000000;
        v29->f0x8_32 = v29->f0x8_32 | (v38 & 0xffffff);
    }
    v40 = a1->f0x80_32;
    if ((uint8_t)(v29->f0x0_32 >> 31) == 0) {
        v29->f0x20_32 = v40;
    } else {
        v29->f0xb_8 = v40;
    }
    v41 = f32_to_i64_trunc(a1->f0x84_f32);
    v42 = v29->f0x0_32 >> 31;
    v43 = v42 == 0;
    if (v43) {
        v29->f0x26_16 = v41;
    } else {
        v29->f0x1a_16 = v41;
    }
    if (a1->f0x125_8 == 0 && (*(uint8_t *)(a1->f0x0_64 + 329) & 8) != 0) {
        v44 = a1->f0x118_32;
        v45 = a1->f0x11c_32;
        if (v44 != v45) {
            v46 = a1->f0x10_64 + 26;
            if ((*(uint8_t *)v46 & 1) != 0 && (*(uint16_u *)v46 & 0x600) == 1024) {
                v47 = f32_to_i32_trunc(a1->f0x490_f32 - 30.0f) - a1->f0xf0_32 - a1->f0xec_32 - a1->f0xe8_32 - a1->f0x7c_32;
                if ((int32_t)v47 >= 1) {
                    v48 = v47 / (v44 - v45);
                    if (v43) {
                        v49 = v29->f0x4_32;
                    } else {
                        v49 = v29->f0x1c_8;
                    }
                    v50 = sub_141479760(v29);
                    local_b8 = 0xffffffffffffffff;
                    local_a8 = 0xffffffffffffffff;
                    local_b0 = 0;
                    v51 = (void *)v29 + (v42 != 0 ? (uint32_t)30 : 42);
                    local_e8 = (uint64_t)v51;
                    local_a0 = 0;
                    local_98 = 0;
                    local_90 = 0;
                    local_88 = 0;
                    local_80 = 0;
                    local_c0 = 0;
                    local_c8 = 0;
                    local_78 = 0;
                    local_70 = 0;
                    local_58 = 0;
                    *(uint128_u *)local_68 = 0;
                    local_d8 = v50;
                    local_e0 = (uint64_t)v51 + ((uint64_t)v49 << 3);
                    sub_14147a220(&local_e8);
                    for (;;) {
                        v52 = (struct s_14148de20_39 *)local_e8;
                        if (v52 == NULL || (uint64_t)v52 >= local_e0) break;
                        v53 = v52->f0x6_16;
                        if (((v53 >> 1) & 1) != 0) {
                            v54 = v52->f0x2_16;
                            if (((v53 >> 6) & 1) == 0) {
                                v55 = v54;
                            } else {
                                v55 = -(uint32_t)v54;
                            }
                            v56 = v55 + v48;
                            if (v56 >= 0) {
                                v52->f0x6_16 = v52->f0x6_16 & 0xffbf;
                                v52->f0x2_16 = v56;
                                sub_141478300(&local_e8);
                                continue;
                            }
                            v57 = v56 >> 31;
                            v52->f0x6_16 = v52->f0x6_16 | 0x40;
                            v52->f0x2_16 = (v56 ^ v57) - v57;
                        }
                        sub_141478300(&local_e8);
                    }
                    a1->f0x78_32 = a1->f0x78_32 + v47;
                    v58 = *(ptr_u *)&local_68[8];
                    if (v58 != NULL) {
                        sub_14135f720(v58);
                    }
                    v59 = *(ptr_u *)local_68;
                    if (v59 != NULL) {
                        sub_14135f700(v59);
                    }
                }
            }
        }
    }
    v60 = a1->f0xec_32 + a1->f0xe8_32;
    v61 = a1->f0xb08_32;
    v62 = shadow_0;
    v29->f0xc_32 = v60;
    v29->f0x10_32 = v61;
    v63 = v29->f0x0_32;
    if ((uint8_t)(v63 >> 31) == 0) {
        v29->f0x28_16 = v62;
    } else {
        v29->f0x1d_8 = v62;
    }
    v64 = ((uint32_t)*(uint16_u *)(a1->f0x10_64 + 26) >> 9) & 3;
    if (v64 == 1) {
        v65 = (v63 & 0xdfffffff) | 0x10000000;
        v29->f0x0_32 = v65;
        v66 = a1->f0x7c_32;
        if ((uint8_t)(v65 >> 31) == 0) {
            v29->f0x14_32 = v66;
            v29->f0x18_32 = v14;
        } else {
            v29->f0x14_16 = v66;
            v29->f0x16_16 = v14;
        }
        v67 = a1->f0x490_f32;
        v68 = v_fconvert32to64x2((uint64_t)as_u32(v67));
        if (!(v67 > 0.0f)) {
            v69 = as_f64((uint64_t)v68) - 0.5;
        } else {
            v69 = as_f64((uint64_t)v68) + 0.5;
        }
        v70 = f64_to_i32_trunc(v69) - a1->f0x7c_32;
        v71 = v70 < 0;
        v72 = v70;
    } else {
        if (v64 != 3) {
            v73 = v63 & 0xcfffffff;
            v29->f0x0_32 = v73;
            v74 = a1->f0x78_32;
            if ((uint8_t)(v73 >> 31) == 0) {
                v29->f0x14_32 = v74;
                v29->f0x18_32 = v14;
                goto L_14148e482;
            }
            v29->f0x14_16 = v74;
            v29->f0x16_16 = v14;
            goto L_14148e482;
        }
        v75 = (v63 & 0xefffffff) | 0x20000000;
        v29->f0x0_32 = v75;
        v76 = a1->f0x7c_32;
        if ((uint8_t)(v75 >> 31) == 0) {
            v29->f0x14_32 = v76;
            v29->f0x18_32 = v14;
        } else {
            v29->f0x14_16 = v76;
            v29->f0x16_16 = v14;
        }
        v77 = a1->f0xec_32;
        v78 = a1->f0x7c_32;
        v79 = (a1->f0x490_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)v77))) * 0.5f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((v78 - (v78 >> 31)) >> 1)));
        v80 = v_fconvert32to64x2((uint64_t)as_u32(v79));
        if (!(v79 > 0.0f)) {
            v81 = f64_to_i32_trunc(as_f64((uint64_t)v80) - 0.5) + v77;
            v71 = v81 < 0;
            v72 = v81;
        } else {
            v82 = f64_to_i32_trunc(as_f64((uint64_t)v80) + 0.5) + v77;
            v71 = v82 < 0;
            v72 = v82;
        }
    }
    v29->f0xc_32 = v71 ? 0 : v72;
    v83 = (void *)a1->f0x0_64;
    if ((*(uint8_t *)(v83 + 329) & 1) != 0 || (*(uint8_t *)(v83 + 328) & 0x30) != 0) {
        a1->f0xb24_8 = 1;
    }
L_14148e482:
    v84 = a1->f0xb18_32;
    v85 = a1->f0x78_32 + v60;
    a1->f0xb18_32 = v85 < v84 ? v84 : v85;
    v86 = a1->f0xb08_32;
    a1->f0xb1c_32 = v86 - a1->f0xb0c_32 + v14;
    v87 = v_sitof32to64x2((uint64_t)(v62 + v14));
    if (!(as_f64((uint64_t)v87) > 0.0)) {
        v88 = as_f64((uint64_t)v87) - 0.5;
    } else {
        v88 = as_f64((uint64_t)v87) + 0.5;
    }
    a1->f0xe8_32 = 0;
    a1->f0xb08_32 = f64_to_i32_trunc(v88) + v86;
    a1->f0x110_32 = 0;
    a1->f0x108_32 = 0;
    a1->f0x40_32 = 0;
    v89 = (struct s_14135f700_0 *)a1->f0x28_64;
    if (v89 != NULL) {
        sub_14135f700(v89);
    }
    a1->f0x28_64 = 0;
    return;
}
