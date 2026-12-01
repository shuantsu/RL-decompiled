/* sub_14104ba70 @ 0x14104ba70
 * 1985 bytes, 93 blocks, 431 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104bace (indirect)
 *   0x14104baf7 sub_14100f090
 *   0x14104bb0d sub_140fa0810
 *   0x14104bb15 sub_140ffeab0
 *   0x14104bb3b sub_14104e420
 *   0x14104bca7 sub_14100f090
 *   0x14104bcf5 sub_141000500
 *   0x14104bd09 sub_140fa0810
 *   0x14104bd11 sub_140fa1570
 *   0x14104bd36 sub_140ffe8c0
 *   0x14104bd6c sub_14100c6d0
 *   0x14104bd99 sub_1410374c0
 *   0x14104bda9 sub_1410373b0
 *   0x14104be03 sub_14104b650
 *   0x14104be3d sub_14100f090
 *   0x14104c065 sub_14104b7b0
 *   0x14104c169 sub_14100f060
 *   0x14104c196 sub_140fa9160
 * structure: 44 ifs, 0 switches, 5 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 15 loads from read-only memory folded
 * globals:
 *   0x14238fe8c g_14238fe8c read 4
 * interface:
 *   signature: void sub_14104ba70(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104ba70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14104ba70_32 * */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* struct s_14104ba70_34 * */
    uint64_t f0x40_64; /* struct s_14104ba70_37 * */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba70_0) == 92, "");

struct s_14104ba70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14104ba70_33 * */
    uint8_t _pad_0x10[104];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[52];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[44];
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint8_t _pad_0xf0[59];
    uint8_t f0x12b_8;
    uint8_t _pad_0x12c[36];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[55];
    uint64_t f0x188_64; /* pointer */
    uint32_t f0x190_32;
    uint8_t _pad_0x194[92];
    uint8_t f0x1f0_8;
    uint8_t _pad_0x1f1[3];
    union { uint32_t f0x1f4_32; float f0x1f4_f32; };
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba70_32) == 508, "");

struct s_14104ba70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ffeab0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba70_33) == 24, "");

struct s_140ffeab0_0; /* likely: accessed elsewhere (types.h) */

struct s_14104ba70_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64; /* struct s_14104ba70_34 * */
            uint8_t _pad_0x20[288];
            uint64_t f0x140_64; /* struct s_14104ba70_40 * */
            uint64_t f0x148_64; /* struct s_14104ba70_41 * */
            uint8_t _pad_0x150[48];
            uint64_t f0x180_64;
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint8_t _pad_0x190[8];
            union { uint32_t f0x198_32; float f0x198_f32; };
            union { uint32_t f0x19c_32; float f0x19c_f32; };
            uint8_t _pad_0x1a0[4];
            uint32_t f0x1a4_32;
            uint8_t f0x1a8_8;
            uint8_t _pad_0x1a9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint32_t f0x1a8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba70_34) == 428, "");

struct s_14104ba70_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[48];
    uint64_t f0x34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba70_35) == 60, "");

struct s_14104ba70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba70_36) == 225, "");

struct s_140ffe7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

struct s_1410373b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14104ba70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba70_37) == 28, "");

struct s_14104ba70_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba70_38) == 56, "");

struct s_14104ba70_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[40];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba70_39) == 52, "");

struct s_14104ba70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba70_40) == 24, "");

struct s_14104ba70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[320];
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[12];
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba70_41) == 368, "");

struct s_14104ba70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba70_42) == 12, "");

// 0x14104ba70 sub_14104ba70 (1985 bytes)
// likely: that there is no result (heuristic)
void sub_14104ba70(struct s_14104ba70_0 *a1, uint8_t a2)
{
    struct s_14104ba70_32 *v1;
    uint128_t v2, v5, v26, v43;
    float v3, v7, v9, v18, v19, v20, v25, v29, v35, v36, v38, v44, v45, v48, v52, v53, v54, v60, v63,
        v64, v65, v68;
    struct s_140ffeab0_0 *v4;
    void *v6, *v13;
    struct s_14104ba70_34 *v8;
    uint8_t v10, v21, v27;
    uint32_t v11, v16, v17, v28, v30, v37, v46, v47, v49, v50, v51, v55, v56, v57, v58, v66, v67, v69;
    uint64_t v12, v22, v23, v24, v31, v33, v39;
    struct s_1410373b0_0 *v14;
    struct s_14104ba70_37 *v15;
    struct s_14104ba70_38 *v32;
    struct s_14104ba70_39 *v34;
    struct s_14104ba70_35 *v40;
    struct s_14104ba70_36 *v41;
    struct s_140ffe7f0_0 *v42;
    struct s_14104ba70_41 *v59, *v61;
    struct s_14104ba70_42 *v62;
    uint16_t v70;
    uint32_t local_138;
    uint8_t local_130[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_14104ba70_32 *)a1->f0x8_64;
    if ((v1->f0x12b_8 & 1) == 0) {
        v2 = 0;
    } else {
        VCALL(a1, 12)(a1, /*out xmm0*/ &v2) /* likely */;
    }
    a1->f0x58_32 = 0;
    a1->f0x14_32 = 0xc5800000;
    if ((uint8_t)sub_14100f090(v1) == 0) {
        v3 = 1.0f;
    } else {
        v4 = *(ptr_u *)(v1->f0x8_64 + 16);
        if (v4 == NULL) {
            v4 = (struct s_140ffeab0_0 *)sub_140fa0810();
        }
        sub_140ffeab0(v4, /*out xmm0*/ &v5);
        v3 = as_f32((uint32_t)v5);
    }
    v6 = (void *)v1->f0x78_64;
    *(uint64_u *)shadow_2 = 1;
    if (v6 == NULL) {
        v7 = 1.0f;
    } else {
        v7 = as_f32((uint32_t)sub_14104e420(v6, shadow_2));
    }
    v8 = (struct s_14104ba70_34 *)a1->f0x38_64;
    v9 = v7 * a1->f0x10_f32;
    *(ptr_u *)local_130 = v8;
    *(uint64_u *)&local_130[8] = 0;
    if (v8 == NULL) {
        return;
    }
    v10 = a2;
    do {
        v11 = v8->f0x1a4_32;
        v12 = v8->f0x180_64;
        v13 = (void *)v1->f0x188_64;
        shadow_3 = v11;
        if (v11 != 0) {
            v14 = (struct s_1410373b0_0 *)sub_14100c6d0(v8);
            v15 = (struct s_14104ba70_37 *)a1->f0x40_64;
            if ((uint64_t)v15 == ((uint64_t)a1->f0x48_32 << 5) + (uint64_t)v15) {
                v16 = 0;
                v17 = 0;
            } else {
                v18 = 0.0f;
                v19 = 0.0f;
                v20 = 0.0f;
                v21 = 0;
                do {
                    v22 = sub_1410374c0(v14);
                    if (v15->f0x8_32 != (uint32_t)v22) goto continue_b39;
                    v23 = v15->f0x0_64;
                    v24 = sub_1410373b0(v14);
                    a1 = (struct s_14104ba70_0 *)shadow_0;
                    if (v23 == v24) {
                        v18 = v18 + v15->f0xc_f32;
                        v19 = v19 + v15->f0x14_f32;
                        v20 = v20 + v15->f0x18_f32;
                        v21 = 1;
                    }
                continue_b39:
                    v15 = (void *)v15 + 32;
                } while ((uint64_t)v15 != ((uint64_t)a1->f0x48_32 << 5) + a1->f0x40_64);
                if (v21 != 0) {
                    v16 = as_u32(v19);
                    v17 = as_u32(v20);
                    v25 = v18;
                    goto L_b43;
                }
                v16 = as_u32(v19);
                v17 = as_u32(v20);
            }
            if ((v8->f0x1a8_8 & 1) != 0) {
                v26 = *(uint128_u *)sub_14104b650(a1, local_f8, local_130);
                *(uint128_u *)local_130 = v26;
                v8 = (struct s_14104ba70_34 *)(uint64_t)v26;
                goto continue_b90;
            }
            v25 = 0.0f;
        L_b43:
            v27 = v1->f0x150_8 & 8;
            v8->f0x188_32 = v16;
            v8->f0x18c_32 = v17;
            if (v27 == 0) {
                v28 = shadow_3;
                v29 = 1.0f;
                v10 = shadow_1;
            } else {
                if ((uint8_t)sub_14100f090(v1) != 0) {
                    v28 = shadow_3;
                } else {
                    v30 = shadow_3;
                    if (v30 == 1) {
                        v31 = (uint64_t)v1->f0x190_32 * 136 + v1->f0x188_64;
                        if ((uint64_t)v13 == v31) {
                            v29 = 0.0f;
                            v28 = v30;
                            v10 = shadow_1;
                            goto L_b62;
                        }
                        v32 = v13 + 64;
                        v29 = 0.0f;
                        for (;;) {
                            if (v12 == v32->f0x30_64) {
                                v29 = f32_max_x86(v32->f0x0_f32, v29);
                            }
                            if ((uint64_t)v32 + 72 != v31) {
                                v32 = (void *)v32 + 136;
                            } else {
                                break;
                            }
                        }
                        v28 = v30;
                        v10 = shadow_1;
                        goto L_b62;
                    }
                    if (v30 == 2) {
                        v33 = (uint64_t)v1->f0x190_32 * 136 + v1->f0x188_64;
                        if ((uint64_t)v13 == v33) {
                            v29 = 0.0f;
                            v28 = v30;
                            v10 = shadow_1;
                            goto L_b62;
                        }
                        v34 = v13 + 68;
                        v29 = 0.0f;
                        for (;;) {
                            if (v12 == v34->f0x2c_64) {
                                v29 = f32_max_x86(v34->f0x0_f32, v29);
                            }
                            if ((uint64_t)v34 + 68 != v33) {
                                v34 = (void *)v34 + 136;
                            } else {
                                break;
                            }
                        }
                        v28 = v30;
                        v10 = shadow_1;
                        goto L_b62;
                    }
                    v28 = v30;
                }
                v29 = 1.0f;
                v10 = shadow_1;
            }
        } else {
            v35 = v1->f0xb4_f32;
            if (f32_lessgreater(v35, v1->f0x1f8_f32)) {
                v1->f0x1f8_f32 = v35;
                v36 = v35 * 0.05f;
                if (!(v36 >= -37.0f) || v36 > 37.0f) {
                    v25 = 0.0f;
                } else if (f32_lessgreater(v36, 0.0f)) {
                    v37 = f32_to_i64_trunc(v36 * 27866352.0f + 1065353200.0f);
                    local_138 = v37 & 0xff800000;
                    shadow_3 = (v37 & 0x7fffff) + 0x3f800000;
                    v38 = as_f32(shadow_3);
                    v25 = ((v38 * 0.32518977f + 0.020805772f) * v38 + 0.65304345f) * as_f32(local_138);
                } else {
                    v25 = 1.0f;
                }
                v1->f0x1f4_f32 = v25;
            } else {
                v25 = v1->f0x1f4_f32;
            }
            if ((v1->f0x150_8 & 8) == 0) {
                v29 = 1.0f;
            } else if ((uint8_t)sub_14100f090(v1) != 0) {
                v29 = 1.0f;
            } else {
                v39 = (uint64_t)v1->f0x190_32 * 136 + v1->f0x188_64;
                if ((uint64_t)v13 == v39) {
                    v29 = 0.0f;
                } else {
                    v40 = v13 + 60;
                    v29 = 0.0f;
                    for (;;) {
                        if (v12 == v40->f0x34_64) {
                            v29 = f32_max_x86(v40->f0x0_f32, v29);
                        }
                        if ((uint64_t)v40 + 76 != v39) {
                            v40 = (void *)v40 + 136;
                        } else {
                            break;
                        }
                    }
                }
                v41 = (struct s_14104ba70_36 *)sub_141000500(v1->f0x8_64);
                if (v41->f0xe0_8 == 0) {
                    v42 = (struct s_140ffe7f0_0 *)sub_140fa1570(sub_140fa0810());
                } else {
                    v42 = (void *)v41 + 32;
                }
                *(uint64_u *)local_118 = v12;
                *(uint32_u *)&local_118[8] = 0;
                local_108 = *(uint128_u *)local_118;
                sub_140ffe8c0(v42, &local_108, /*out xmm0*/ &v43);
                v25 = as_f32((uint32_t)v43) * v25;
            }
            v8->f0x188_32 = v1->f0xbc_32;
            v8->f0x18c_32 = v1->f0xb8_32;
            v28 = v11;
        }
    L_b62:
        v44 = v25 * v3;
        v45 = v44 * v9 * v29;
        if (!(v45 > 0.0f)) {
            v46 = v8->f0x1a8_32;
            v47 = (((v46 << 1) ^ v46) & 2) ^ v46;
            v8->f0x1a8_32 = v47;
            v48 = *(float_u *)&g_14238fe8c;
            v8->f0x198_f32 = v44;
            v49 = v8->f0x4_32;
            v8->f0x4_32 = 0;
            v50 = (v47 & 0xfffffffe) | (v48 >= -4096.0f);
        } else {
            shadow_3 = as_u32(v45);
            v51 = shadow_3;
            v52 = as_f32((v51 & 0x7fffff) + 0x3f800000);
            v53 = v52 + 1.0f;
            v54 = (v52 * v52 * v52 - 1.0f) * 1.1581186f / (v53 * v53 * v53) * 20.0f + ((float)(int64_t)(uint64_t)(uint8_t)(v51 >> 23) - 127.0f) * 6.0206003f + *(float_u *)(v8->f0x140_64 + 20);
            v55 = v8->f0x1a8_32;
            v56 = (((v55 << 1) ^ v55) & 2) ^ v55;
            v8->f0x1a8_32 = v56;
            if (v10 == 0 || v54 > *(float_u *)&g_14238fe8c) {
                v57 = 0;
            } else {
                v57 = 1;
            }
            v8->f0x19c_f32 = v54;
            v8->f0x198_f32 = v44;
            v8->f0x0_32 = v8->f0x4_32;
            v58 = v8->f0xc_32;
            v8->f0xc_f32 = v29;
            v8->f0x8_32 = v58;
            v8->f0x1a8_32 = (v56 & 0xfffffffe) | v57;
            v8->f0x4_32 = 0;
            if (v54 > a1->f0x14_f32) {
                a1->f0x14_f32 = v54;
            }
            v59 = (struct s_14104ba70_41 *)v8->f0x148_64;
            if (v59 == NULL || (int8_t)v1->f0x1f0_8 > -1) goto L_b83;
            if (!(as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000))) >= v1->f0xec_f32)) {
                v60 = v54 + as_f32((uint32_t)v2);
                if (v60 > v59->f0x158_f32) {
                    v59->f0x158_f32 = v60;
                }
            }
            v61 = (struct s_14104ba70_41 *)v8->f0x148_64;
            v62 = (struct s_14104ba70_42 *)sub_14104b7b0((void *)a1 + 80, v61, shadow_2);
            if (v62 != NULL) {
                v63 = v61->f0x168_f32 + v61->f0x14_f32;
                v64 = v8->f0x19c_f32 - v63;
                if (!(v64 > 0.0f)) {
                    v65 = v63;
                } else {
                    v65 = v64 * v61->f0x16c_f32 + v63;
                }
                if (*(uint8_t *)shadow_2 != 0 && !(v65 > v62->f0x8_f32)) goto L_b83;
                v62->f0x8_f32 = v65;
                goto L_b83;
            }
            v66 = v8->f0x1a8_32;
            v67 = (((v66 << 1) ^ v66) & 2) ^ v66;
            v8->f0x1a8_32 = v67;
            v68 = *(float_u *)&g_14238fe8c;
            v8->f0x198_32 = 0;
            v49 = v8->f0x4_32;
            v8->f0x4_32 = 0;
            v50 = (v67 & 0xfffffffe) | (v68 >= -4096.0f);
        }
        v8->f0x0_32 = v49;
        v69 = v8->f0xc_32;
        v8->f0xc_f32 = v29;
        v8->f0x8_32 = v69;
        v8->f0x19c_32 = 0xc5800000;
        v8->f0x1a8_32 = v50;
    L_b83:
        if (v28 != 3) {
            if ((uint8_t)sub_14100f060(v1) == 0) {
                v70 = v8->f0x1a8_32;
                if ((((uint8_t)(v70 >> 1) & 1) == 0 || ((uint8_t)v70 & 1) == 0) && v1->f0x190_32 != 0) {
                    sub_140fa9160(v1, (void *)v1 + 392, v8);
                }
            }
        }
        *(ptr_u *)&local_130[8] = v8;
        v8 = (struct s_14104ba70_34 *)v8->f0x18_64;
        *(ptr_u *)local_130 = v8;
    continue_b90:
        v10 = shadow_1;
    } while (v8 != NULL);
    return;
}
