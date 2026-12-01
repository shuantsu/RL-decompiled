/* sub_140489620 @ 0x140489620
 * 1832 bytes, 73 blocks, 398 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140489679 rand (import)
 *   0x140489763 sub_14094ce20
 *   0x1404897c0 sub_14048bda0
 *   0x14048983b sub_14046f730
 *   0x140489a6c sqrt (import)
 *   0x140489a98 sub_14094ce20
 *   0x140489af9 sqrt (import)
 *   0x140489b6b sub_14094ce20
 *   0x140489bc3 sub_14048c670
 *   0x140489cb6 sub_14048b420
 *   0x140489ce5 sub_14048af40
 *   0x140489cf7 sub_140470e80
 *   0x140489d30 sub_14048aa70
 * structure: 43 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423c1760 g_1423c1760 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140489620(i64 a0@rcx, f32 a1@xmm1)  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140466ad0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140489620_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140489620_32 * */
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint8_t _pad_0x30[32];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint64_t f0x5c_64;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[1372];
            uint8_t f0x5c8_8;
            uint8_t _pad_0x5c9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[20];
            uint64_t f0x24_64;
            uint8_t _pad1_0x2c[1436];
            uint32_t f0x5c8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489620_0) == 1484, "");

struct s_140489620_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[168];
            uint64_t f0xa8_64; /* struct s_14047d390_1 * */
            uint64_t f0xb0_64; /* pointer */
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[12];
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            uint8_t _pad_0xd4[64];
            uint8_t f0x114_8;
            uint8_t _pad_0x115[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[276];
            uint32_t f0x114_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489620_32) == 280, "");

struct s_140489620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    union { uint32_t f0x250_32; float f0x250_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489620_33) == 596, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14047d390_1; /* likely: accessed elsewhere (types.h) */

struct s_140489620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489620_34) == 1900, "");

struct s_140489620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    union { uint32_t f0x130_32; float f0x130_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489620_35) == 308, "");

struct s_140489620_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    union { uint32_t f0x130_32; float f0x130_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489620_36) == 308, "");

struct s_140489620_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    union { uint32_t f0x130_32; float f0x130_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489620_37) == 308, "");

struct s_140489620_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    union { uint32_t f0x130_32; float f0x130_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489620_38) == 308, "");

struct s_140489620_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    union { uint32_t f0x130_32; float f0x130_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489620_39) == 308, "");

// 0x140489620 sub_140489620 (1832 bytes)
// likely: that there is no result (heuristic)
void sub_140489620(struct s_140489620_0 *a1, float a2)
{
    uint64_t rdx; // = rdx at entry
    uint32_t v1, v5, v6, v16, v19, v77, v86, v89;
    uint8_t v2;
    uint64_t v3, v7, v12, v35, v54;
    uint128_t v4, v14, v20, v64, v71, v76, v88, v91;
    struct s_140489620_32 *v8, *v15;
    int32_t v9, v32;
    float v10, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v34, v38, v39, v40, v42, v43, v44, v46,
        v47, v48, v50, v51, v52, v56, v57, v58, v60, v62, v63, v65, v66, v67, v68, v69, v70, v73, v74,
        v75, v78, v79, v80, v81, v82, v83, v84, v85, v87, v90;
    void *v11, *v36, *v53;
    struct s_140489620_33 *v13;
    struct s_14047d390_1 *v17;
    bool v18;
    struct s_140489620_34 *v31;
    int64_t v33;
    struct s_140489620_35 *v37;
    struct s_140489620_36 *v41;
    struct s_140489620_37 *v45;
    struct s_140489620_38 *v49;
    struct s_140489620_39 *v55;
    double v59, v61, v72;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint128_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = as_u32(a2);
    v1 = a1->f0x2c_32;
    v2 = a1->f0x5c8_8 & 2;
    v3 = a1->f0x18_64;
    *(uint64_u *)local_d8 = a1->f0x24_64;
    v4 = *(uint128_u *)&a1->f0x8_32;
    local_d0 = v1;
    v5 = a1->f0x20_32;
    local_b8 = v4;
    local_a0 = v5;
    local_a8 = v3;
    if (v2 == 0) {
        v6 = 0;
    } else {
        v7 = rand((void *)a1 + 1480, rdx, v3) /* likely */;
        if (*(uint64_u *)&g_1423c1760 % 10 != (uint64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)) * 3.0517578e-5f * 9.0f)) {
            v6 = 0;
        } else {
            v6 = 1;
        }
    }
    if ((a1->f0x5c8_8 & 1) == 0) {
        if (v6 == 0) {
            v8 = (struct s_140489620_32 *)a1->f0x0_64;
            if ((v8->f0x114_32 & 0x200) == 0) {
                v9 = v8->f0xb8_32;
                if (v9 < 1) {
                    v10 = -3.4028235e38f;
                } else {
                    v11 = (void *)v8->f0xb0_64;
                    v10 = -3.4028235e38f;
                    v12 = (uint32_t)v9;
                    do {
                        v13 = *(ptr_u *)v11;
                        if (v13 != NULL) {
                            v10 = f32_max_x86(v13->f0x250_f32, v10);
                        }
                        v11 = v11 + 8;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                }
                v14 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
                v15 = (struct s_140489620_32 *)a1->f0x0_64;
                v16 = a1->f0x68_32;
                shadow_0 = v16;
                v17 = (struct s_14047d390_1 *)v15->f0xa8_64;
                shadow_2 = (uint64_t)v17;
                v18 = 1.0f > as_f32((uint32_t)v14) - v10;
                if ((v15->f0x114_8 & 0x40) == 0) {
                    v19 = 0;
                    v20 = v16;
                } else {
                    v21 = a1->f0x10_f32;
                    *(uint64_u *)local_c8 = a1->f0x8_64;
                    if ((uint32_t)sub_14048bda0(a1) == 0) {
                        return;
                    }
                    v22 = a1->f0x24_f32;
                    v23 = *(float_u *)local_d8;
                    if (f32_unordered(v22, v23)) {
                        sub_14046f730(a1, &shadow_2, &shadow_0);
                        v17 = (struct s_14047d390_1 *)shadow_2;
                        v20 = shadow_0;
                    } else if (f32_lessgreater(v22, v23)) {
                        sub_14046f730(a1, &shadow_2, &shadow_0);
                        v17 = (struct s_14047d390_1 *)shadow_2;
                        v20 = shadow_0;
                    } else {
                        v24 = a1->f0x28_f32;
                        v25 = *(float_u *)&local_d8[4];
                        if (f32_unordered(v24, v25)) {
                            sub_14046f730(a1, &shadow_2, &shadow_0);
                            v17 = (struct s_14047d390_1 *)shadow_2;
                            v20 = shadow_0;
                        } else if (f32_lessgreater(v24, v25)) {
                            sub_14046f730(a1, &shadow_2, &shadow_0);
                            v17 = (struct s_14047d390_1 *)shadow_2;
                            v20 = shadow_0;
                        } else {
                            v26 = a1->f0x2c_f32;
                            v27 = as_f32(local_d0);
                            if (f32_unordered(v26, v27)) {
                                sub_14046f730(a1, &shadow_2, &shadow_0);
                                v17 = (struct s_14047d390_1 *)shadow_2;
                                v20 = shadow_0;
                            } else if (f32_lessgreater(v26, v27)) {
                                sub_14046f730(a1, &shadow_2, &shadow_0);
                                v17 = (struct s_14047d390_1 *)shadow_2;
                                v20 = shadow_0;
                            } else {
                                v28 = a1->f0x20_f32;
                                v29 = as_f32(local_a0);
                                if (f32_unordered(v28, v29)) {
                                    sub_14046f730(a1, &shadow_2, &shadow_0);
                                    v17 = (struct s_14047d390_1 *)shadow_2;
                                    v20 = shadow_0;
                                } else if (!f32_lessgreater(v28, v29)) {
                                    v20 = v16;
                                } else {
                                    sub_14046f730(a1, &shadow_2, &shadow_0);
                                    v17 = (struct s_14047d390_1 *)shadow_2;
                                    v20 = shadow_0;
                                }
                            }
                        }
                    }
                    if (*(uint32_u *)&g_1423c1728 == 0) {
                        v30 = 0.0f;
                    } else {
                        v31 = *(ptr_u *)&g_1424fb810;
                        v32 = v31->f0x768_32;
                        if (v32 < 4) {
                            if (v32 < 1) {
                                v30 = 1099511600000.0f;
                                goto L_b43;
                            }
                            v33 = 0;
                            v34 = 1099511600000.0f;
                        } else {
                            v35 = ((uint64_t)((int64_t)v32 - 4) >> 2) + 1;
                            v33 = v35 << 2;
                            v36 = (void *)(v31->f0x760_64 + 16);
                            v34 = 1099511600000.0f;
                            do {
                                v37 = *(ptr_u *)(v36 - 16);
                                if (v37 != NULL) {
                                    v38 = v37->f0x12c_f32 - a1->f0xc_f32;
                                    v39 = v37->f0x128_f32 - a1->f0x8_f32;
                                    v40 = v37->f0x130_f32 - a1->f0x10_f32;
                                    v34 = f32_min_x86(v34, v38 * v38 + v39 * v39 + v40 * v40);
                                }
                                v41 = *(ptr_u *)(v36 - 8);
                                if (v41 != NULL) {
                                    v42 = v41->f0x12c_f32 - a1->f0xc_f32;
                                    v43 = v41->f0x128_f32 - a1->f0x8_f32;
                                    v44 = v41->f0x130_f32 - a1->f0x10_f32;
                                    v34 = f32_min_x86(v34, v42 * v42 + v43 * v43 + v44 * v44);
                                }
                                v45 = *(ptr_u *)v36;
                                if (v45 != NULL) {
                                    v46 = v45->f0x12c_f32 - a1->f0xc_f32;
                                    v47 = v45->f0x128_f32 - a1->f0x8_f32;
                                    v48 = v45->f0x130_f32 - a1->f0x10_f32;
                                    v34 = f32_min_x86(v34, v46 * v46 + v47 * v47 + v48 * v48);
                                }
                                v49 = *(ptr_u *)(v36 + 8);
                                if (v49 != NULL) {
                                    v50 = v49->f0x12c_f32 - a1->f0xc_f32;
                                    v51 = v49->f0x128_f32 - a1->f0x8_f32;
                                    v52 = v49->f0x130_f32 - a1->f0x10_f32;
                                    v34 = f32_min_x86(v34, v50 * v50 + v51 * v51 + v52 * v52);
                                }
                                v36 = v36 + 32;
                                v35 = v35 - 1;
                            } while (v35 != 0);
                            if (v33 >= v32) {
                                v30 = v34;
                                goto L_b43;
                            }
                        }
                        v53 = (void *)(v31->f0x760_64 + (v33 << 3));
                        v54 = v32 - v33;
                        do {
                            v55 = *(ptr_u *)v53;
                            if (v55 != NULL) {
                                v56 = v55->f0x12c_f32 - a1->f0xc_f32;
                                v57 = v55->f0x128_f32 - a1->f0x8_f32;
                                v58 = v55->f0x130_f32 - a1->f0x10_f32;
                                v34 = f32_min_x86(v34, v56 * v56 + v57 * v57 + v58 * v58);
                            }
                            v53 = v53 + 8;
                            v54 = v54 - 1;
                        } while (v54 != 0);
                        v30 = v34;
                    }
                L_b43:
                    v59 = (double)v30;
                    v60 = f32_max_x86(1e-5f, a1->f0x20_f32 * 4.0f);
                    if (0.0 > v59) {
                        v61 = as_f64((uint64_t)sqrt(v59) /* likely */);
                    } else {
                        v61 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v59)));
                    }
                    v62 = (float)v61 / v60;
                    if (!(1.0f > v62)) {
                        v63 = f32_min_x86(v62, 10.0f);
                    } else {
                        v63 = 1.0f;
                    }
                    v64 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
                    v65 = *(float_u *)&local_c8[4] - a1->f0xc_f32;
                    v66 = *(float_u *)local_c8 - a1->f0x8_f32;
                    v67 = as_f32((uint32_t)v64) - a1->f0x50_f32;
                    v68 = v21 - a1->f0x10_f32;
                    v69 = *(float_u *)((void *)a1 + ((uint64_t)v18 << 2) + 84);
                    v70 = v65 * v65 + v66 * v66 + v68 * v68;
                    v71 = v_fconvert32to64x2((uint64_t)as_u32(v70));
                    if (0.0 > as_f64((uint64_t)v71)) {
                        v72 = as_f64((uint64_t)sqrt(v71, v71, v70) /* likely */);
                    } else {
                        v72 = as_f64((uint64_t)v_fsqrt64x2(v71));
                    }
                    v73 = (float)v72 * *(float_u *)(a1->f0x0_64 + 208) / f32_max_x86(as_f32(shadow_1), 1e-5f);
                    if (1.0f > v73) {
                        v74 = 1.0f;
                    } else {
                        v74 = f32_min_x86(v73, 10.0f);
                    }
                    v75 = v69 * v63 / v74;
                    if (v67 > v75) {
                        v76 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
                        v77 = a1->f0x2c_32;
                        a1->f0x50_32 = v76;
                        a1->f0x5c_64 = a1->f0x24_64;
                        a1->f0x64_32 = v77;
                        v78 = a1->f0x24_f32;
                        v79 = *(float_u *)local_d8;
                        if (f32_unordered(v78, v79)) {
                            sub_14048c670(a1, v17);
                        } else if (f32_lessgreater(v78, v79)) {
                            sub_14048c670(a1, v17);
                        } else {
                            v80 = a1->f0x28_f32;
                            v81 = *(float_u *)&local_d8[4];
                            if (f32_unordered(v80, v81)) {
                                sub_14048c670(a1, v17);
                            } else if (f32_lessgreater(v80, v81)) {
                                sub_14048c670(a1, v17);
                            } else {
                                v82 = a1->f0x2c_f32;
                                v83 = as_f32(local_d0);
                                if (f32_unordered(v82, v83)) {
                                    sub_14048c670(a1, v17);
                                } else if (f32_lessgreater(v82, v83)) {
                                    sub_14048c670(a1, v17);
                                } else {
                                    v84 = a1->f0x20_f32;
                                    v85 = as_f32(local_a0);
                                    if (f32_unordered(v84, v85)) {
                                        sub_14048c670(a1, v17);
                                    } else if (f32_lessgreater(v84, v85)) {
                                        sub_14048c670(a1, v17);
                                    }
                                }
                            }
                        }
                        v86 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
                        *(uint32_u *)&g_1423b0cec = v86;
                        shadow_0 = (v86 & 0x7fffff) | 0x3f800000;
                        v87 = as_f32(shadow_0);
                        v88 = v_fconvert32to64x2((uint64_t)as_u32(v87 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v87)))));
                        a1->f0x54_32 = v_fconvert64to32x2(insert128(v88, as_u64((as_f64((uint64_t)v88) * 0.4 + 0.8) * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(a1->f0x0_64 + 200)))), 0, 64));
                        v89 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
                        *(uint32_u *)&g_1423b0cec = v89;
                        shadow_0 = (v89 & 0x7fffff) | 0x3f800000;
                        v90 = as_f32(shadow_0);
                        v91 = v_fconvert32to64x2((uint64_t)as_u32(v90 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v90)))));
                        a1->f0x58_32 = v_fconvert64to32x2(insert128(v91, as_u64((as_f64((uint64_t)v91) * 0.4 + 0.8) * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(a1->f0x0_64 + 204)))), 0, 64));
                    }
                    sub_14048b420(a1, shadow_1, v75);
                    v19 = v60 * v60 > v30;
                }
                if (v18 || v19 != 0) {
                    sub_14048af40(a1);
                    sub_140470e80(a1, v17, v20, 0);
                }
                return;
            }
        }
    }
    sub_14048aa70(a1);
    a1->f0x5c8_32 = a1->f0x5c8_32 & 0xfffffffe;
    a1->f0x5c8_32 = a1->f0x5c8_32 & 0xfffffffd;
    return;
}
