/* sub_14146a3b0 @ 0x14146a3b0
 * 1509 bytes, 66 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146a3e7 sub_1413f1330
 *   0x14146a3ef sub_1413f12d0
 *   0x14146a463 sub_14135f680
 *   0x14146a471 sub_14137b5a0
 *   0x14146a48e sub_1413f6650
 *   0x14146a4af sub_14135f680
 *   0x14146a4bd sub_14137b5a0
 *   0x14146a4d3 sub_14135f680
 *   0x14146a4e5 sub_14137b5a0
 *   0x14146a506 sub_14137b5a0
 *   0x14146a520 (indirect)
 *   0x14146a531 sub_14135f680
 *   0x14146a550 sub_141387500
 *   0x14146a567 sub_1413f2820
 *   0x14146a577 sub_14137b5a0
 *   0x14146a5c2 (indirect)
 *   0x14146a5d7 sub_14135f680
 *   0x14146a60f sub_14135f3c0
 *   0x14146a640 sub_14135f3c0
 *   0x14146a650 (indirect)
 *   0x14146a665 (indirect)
 *   0x14146a67a sub_14135f680
 *   0x14146a6ab sub_14135f3c0
 *   0x14146a6cc (indirect)
 *   0x14146a6d9 sub_1413f2830
 *   0x14146a71a sub_1413f2460
 *   0x14146a72a sub_1413f2850
 *   0x14146a765 (indirect)
 *   0x14146a7a0 sub_141374390
 *   0x14146a7af sub_14135f680
 *   0x14146a7ca sub_14135f680
 *   0x14146a7e1 sub_1413f24e0
 *   0x14146a7ee sub_14135f700
 *   0x14146a969 sub_1413f0ff0
 *   0x14146a987 sub_14137b5a0
 * structure: 34 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142015da0 "Resource for font id = %d is not found in text field id = %d..."
 *   0x142015df0 "Resource for font class = '%s' is not found in text field id..."
 *   0x142015e50 "Font id = %d is referring to non-font resource in text field..."
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142011e78 g_142011e78 stored
 *   0x142011e80 g_142011e80 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14146a3b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_14146a3b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14146a3b0_35 * */
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[174];
    uint64_t f0xd8_64; /* struct s_14146a3b0_32 * */
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64; /* struct s_14146a3b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a3b0_0) == 240, "");

struct s_14146a3b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2];
    uint16_t f0x3e_16;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a3b0_1) == 68, "");

struct s_14146a3b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a3b0_2) == 28, "");

struct s_14146a3b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint16_t f0x30_16;
            uint8_t _pad_0x32[6];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[16];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint32_t f0x54_32;
            uint8_t _pad_0x58[4];
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[8];
            uint8_t f0x80_8;
            uint8_t f0x81_8;
            uint8_t _pad_0x82[2];
            uint32_t f0x84_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64; /* struct s_14146a3b0_34 * */
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[76];
            uint16_t f0x80_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a3b0_32) == 136, "");

struct s_14146a3b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a3b0_33) == 65, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14146a3b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a3b0_34) == 8, "");

struct s_14146a3b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387500_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a3b0_35) == 24, "");

struct s_141387500_0; /* likely: accessed elsewhere (types.h) */

struct s_14146a3b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_14146a3b0_38 * */
    uint64_t f0x38_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a3b0_36) == 64, "");

struct s_14146a3b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14146a3b0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a3b0_37) == 32, "");

struct s_14146a3b0_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[20];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a3b0_38) == 32, "");

struct s_14146a3b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a3b0_39) == 80, "");

// 0x14146a3b0 sub_14146a3b0 (1509 bytes)
// likely: that there is no result (heuristic)
void sub_14146a3b0(struct s_14146a3b0_0 *a1, struct s_14146a3b0_1 *a2, struct s_14146a3b0_2 *a3)
{
    struct s_14146a3b0_32 *v1, *v13, *v16, *v21, *v23, *v28, *v30;
    struct s_14146a3b0_34 *v2;
    struct s_14135f680_0 *v3;
    bool v4;
    uint8_t v5;
    struct s_14146a3b0_33 *v6;
    struct s_14137b5a0_0 *v7;
    uint32_t v8, v25, v26, v27, v29;
    uint64_t v9, v24;
    struct s_14135f680_0 *v10;
    struct s_14137b5a0_0 *v11;
    struct s_14137b5a0_0 *v12;
    struct s_14146a3b0_37 *v14;
    struct s_14146a3b0_38 *v15;
    void *v17;
    struct s_14146a3b0_36 *v18, *v20, *v22;
    struct s_14135f680_0 *v19;
    float v31, v33, v34, v35;
    uint16_t v32;
    struct s_14137b5a0_0 *v36;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    sub_1413f1330(a2);
    sub_1413f12d0(a3);
    v1 = (struct s_14146a3b0_32 *)a1->f0xd8_64;
    *(uint128_u *)local_58 = 0;
    if (v1->f0x30_16 == 0) {
        if ((*(uint64_u *)(v1->f0x38_64 & 0xfffffffffffffffc) & 0x7fffffffffffffff) == 0) {
            v2 = *(ptr_u *)local_58;
        } else {
            v3 = (struct s_14135f680_0 *)VCALL(a1, 67)(a1, 0x7fffffffffffffff) /* likely */;
            v4 = v3 == NULL;
            if (!v4) {
                sub_14135f680(v3);
            }
            if ((uint8_t)sub_141387500(*(uint64_u *)(a1->f0x20_64 + 16), v3, local_58, a1->f0xd8_64 + 56) != 0) {
                v5 = 1;
            } else {
                sub_1413f2530(a2, a1->f0xd8_64 + 56);
                v5 = 0;
            }
            if (!v4) {
                sub_14137b5a0(v3);
            }
            if (v5 == 0) goto L_b52;
            v2 = *(ptr_u *)local_58;
        }
    } else {
        v6 = (struct s_14146a3b0_33 *)a1->f0xe8_64;
        *(uint128_u *)local_68 = 0;
        if (v1->f0x20_32 != 1) {
            *(ptr_u *)&local_68[8] = v6;
            if (v1->f0x20_32 != 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_14146a3b0_34 *)v1->f0x28_64;
                if (v2 != NULL) {
                    sub_14135f680(v2);
                    v7 = *(ptr_u *)local_68;
                    if (v7 != NULL) {
                        sub_14137b5a0(v7);
                    }
                }
            }
            *(ptr_u *)local_68 = v2;
        } else {
            v8 = v1->f0x28_32;
            if (v6->f0x40_8 == 0 || v8 >= v6->f0x8_32) {
                sub_1413f6650(v6, local_68, v8);
                v2 = *(ptr_u *)local_68;
            } else {
                v9 = ((uint64_t)v8 << 4) + v6->f0x10_64;
                v10 = *(ptr_u *)v9;
                if (v10 != NULL) {
                    sub_14135f680(v10);
                    v11 = *(ptr_u *)local_68;
                    if (v11 != NULL) {
                        sub_14137b5a0(v11);
                    }
                }
                v2 = *(ptr_u *)v9;
                *(ptr_u *)local_68 = v2;
                *(uint64_u *)&local_68[8] = *(uint64_u *)(v9 + 8);
            }
        }
        if (v2 != NULL) {
            sub_14135f680(v2);
            v2 = *(ptr_u *)local_68;
        }
        v12 = *(ptr_u *)local_58;
        if (v12 != NULL) {
            sub_14137b5a0(v12);
            v2 = *(ptr_u *)local_68;
        }
        *(uint64_u *)&local_58[8] = *(uint64_u *)&local_68[8];
        *(ptr_u *)local_58 = v2;
        if (v2 != NULL) {
            sub_14137b5a0(v2);
            v2 = *(ptr_u *)local_58;
        }
    }
    v13 = (struct s_14146a3b0_32 *)a1->f0xd8_64;
    if (v13->f0x30_16 != 0 || (*(uint64_u *)(v13->f0x38_64 & 0xfffffffffffffffc) & 0x7fffffffffffffff) != 0) {
        if (v2 != NULL) {
            if (((uint32_t)VCALL(v2, 2)(v2) /* likely */ & 0xff00) == 512) {
                v14 = *(ptr_u *)local_58;
                if (v14 != NULL) {
                    v15 = (struct s_14146a3b0_38 *)v14->f0x18_64;
                    sub_1413f2830(a2, VCALL(v15, 1)(v15) /* likely */, 0xffffffffffffffff);
                    v16 = (struct s_14146a3b0_32 *)a1->f0xd8_64;
                    if (v16->f0x80_8 >> 7 == 0 || (*(uint64_u *)(v16->f0x38_64 & 0xfffffffffffffffc) & 0x7fffffffffffffff) != 0) {
                        sub_1413f2460(a2, (uint8_t)(v15->f0x1c_32 >> 1) & 1);
                        sub_1413f2850(a2, v15->f0x1c_8 & 1);
                        if ((*(uint8_t *)(a1->f0xd8_64 + 129) & 1) == 0 && (~(uint8_t)(v15->f0x1c_32 >> 6) & 1) != 0) {
                            v17 = *(ptr_u *)&g_14251f348;
                            v18 = (struct s_14146a3b0_36 *)VCALL(v17, 10)(v17, 64, 0) /* likely */;
                            if (v18 != NULL) {
                                v19 = *(ptr_u *)(*(uint64_u *)&local_58[8] + 72);
                                v18->f0x0_64 = (uint64_t)&g_141dfa7f0;
                                v18->f0x0_64 = (uint64_t)&g_142011e78;
                                v18->f0x10_64 = 0;
                                v18->f0x18_32 = 0;
                                v18->f0x8_32 = 1;
                                sub_141374390((void *)v18 + 32);
                                v18->f0x28_32 = 0x3f800000;
                                sub_14135f680(v15);
                                v18->f0x30_64 = (uint64_t)v15;
                                v18->f0x0_64 = (uint64_t)&g_142011e80;
                                if (v19 != NULL) {
                                    sub_14135f680(v19);
                                }
                                v18->f0x38_64 = (uint64_t)v19;
                            }
                            sub_1413f24e0(a2, v18);
                            if (v18 != NULL) {
                                sub_14135f700(v18);
                            }
                        }
                    }
                }
            } else {
                v20 = (struct s_14146a3b0_36 *)VCALL(a1, 77)(a1) /* likely */;
                if (v20 != NULL) {
                    sub_14135f680(v20);
                    v21 = (struct s_14146a3b0_32 *)a1->f0xd8_64;
                    sub_14135f3c0(v20, "Font id = %d is referring to non-font resource in text field id = %d, def text = '%s'", v21->f0x30_16, a1->f0x28_16, (v21->f0x70_64 & 0xfffffffffffffffc) + 12) /* likely */;
                    sub_14135f700(v20);
                }
            }
        } else {
            v22 = (struct s_14146a3b0_36 *)VCALL(a1, 77)(a1) /* likely */;
            if (v22 != NULL) {
                sub_14135f680(v22);
                v23 = (struct s_14146a3b0_32 *)a1->f0xd8_64;
                v24 = a1->f0x28_16;
                v25 = v23->f0x30_32 & 0xffff;
                if (v25 == 0) {
                    sub_14135f3c0(v22, "Resource for font class = '%s' is not found in text field id = %d, def text = '%s'", (v23->f0x38_64 & 0xfffffffffffffffc) + 12, v24, (v23->f0x70_64 & 0xfffffffffffffffc) + 12) /* likely */;
                    sub_14135f700(v22);
                } else {
                    sub_14135f3c0(v22, "Resource for font id = %d is not found in text field id = %d, def text = '%s'", v25, v24, (v23->f0x70_64 & 0xfffffffffffffffc) + 12) /* likely */;
                    sub_14135f700(v22);
                }
            }
        }
    }
L_b52:
    v26 = f32_to_i64_trunc(*(float_u *)(a1->f0xd8_64 + 80));
    a2->f0x42_16 = a2->f0x42_16 | 8;
    a2->f0x3e_16 = v26 < 0x10001 ? (uint16_t)v26 : 0xffff;
    v27 = *(uint32_u *)(a1->f0xd8_64 + 84);
    a2->f0x42_16 = a2->f0x42_16 | 1;
    a2->f0x38_32 = v27;
    v28 = (struct s_14146a3b0_32 *)a1->f0xd8_64;
    local_40 = 0;
    local_48 = 1;
    local_38 = 0;
    local_30 = 0;
    v29 = v28->f0x84_32;
    if (v29 == 0) {
        a3->f0x1a_16 = a3->f0x1a_16 & 0xf9ff;
        a3->f0x1a_16 = a3->f0x1a_16 | 1;
    } else if (v29 == 1) {
        a3->f0x1a_16 = a3->f0x1a_16 & 0xfbff;
        a3->f0x1a_16 = a3->f0x1a_16 | 0x201;
    } else if (v29 == 2) {
        a3->f0x1a_16 = a3->f0x1a_16 | 0x601;
    } else if (v29 == 3) {
        a3->f0x1a_16 = a3->f0x1a_16 & 0xfdff;
        a3->f0x1a_16 = a3->f0x1a_16 | 0x401;
    }
    v30 = (struct s_14146a3b0_32 *)a1->f0xd8_64;
    if (((uint8_t)(v30->f0x80_16 >> 9) & 1) != 0) {
        v31 = v30->f0x5c_f32;
        a3->f0x1a_16 = a3->f0x1a_16 | 0x10;
        v32 = a3->f0x1a_16;
        a3->f0x16_16 = f32_to_i64_trunc(v31 * 0.05f);
        v33 = *(float_u *)(a1->f0xd8_64 + 96);
        a3->f0x1a_16 = v32 | 0x20;
        a3->f0x18_16 = f32_to_i64_trunc(v33 * 0.05f);
        v34 = *(float_u *)(a1->f0xd8_64 + 100);
        a3->f0x1a_16 = v32 | 0x24;
        a3->f0x12_16 = f32_to_i32_trunc(v34 * 0.05f);
        v35 = *(float_u *)(a1->f0xd8_64 + 104) * 0.05f;
        a3->f0x1a_16 = v32 | 0x2c;
        a3->f0x14_16 = f32_to_i32_trunc(v35);
    }
    sub_1413f0ff0(&local_48);
    v36 = *(ptr_u *)local_58;
    if (v36 != NULL) {
        sub_14137b5a0(v36);
    }
    return;
}
