/* sub_14048bda0 @ 0x14048bda0
 * 1519 bytes, 69 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048be2e sub_14047d910
 *   0x14048be47 sub_1405d8340
 *   0x14048beb4 sub_14053af80
 *   0x14048bec0 sub_14053e2c0
 *   0x14048bf14 sub_140412cd0
 *   0x14048bf87 GetOutermost
 *   0x14048c015 sub_140412cd0
 *   0x14048c156 sub_140324c10
 *   0x14048c190 sub_140324c10
 *   0x14048c29d sub_1402d7bd0
 *   0x14048c2c4 sub_140324c10
 *   0x14048c32a sub_14037ba50
 *   0x14048c367 (indirect)
 * structure: 34 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14048bda0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140466ad0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14048bda0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14048bda0_32 * */
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[1424];
            uint64_t f0x5d0_64; /* pointer */
            uint32_t f0x5d8_32;
            uint32_t f0x5dc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048bda0_0) == 1504, "");

struct s_14048bda0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_14048bda0_33 * */
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[28];
    uint32_t f0xd8_32;
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    uint8_t _pad_0xe0[52];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[36];
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[19];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048bda0_32) == 352, "");

struct s_14048bda0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048bda0_33) == 140, "");

struct s_14048bda0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048bda0_34) == 153, "");

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

struct s_14048bda0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048bda0_35) == 120, "");

struct s_14048bda0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14048bda0_37 * */
    uint8_t _pad_0x58[92];
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[152];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[96];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048bda0_36) == 452, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14048bda0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14048bda0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048bda0_37) == 136, "");

struct s_14048bda0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048bda0_38) == 28, "");

struct s_14048bda0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[256];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048bda0_39) == 452, "");

struct s_14048bda0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048bda0_40) == 28, "");

// 0x14048bda0 sub_14048bda0 (1519 bytes)
// likely: the result (heuristic)
int32_t sub_14048bda0(struct s_14048bda0_0 *a1)
{
    struct s_14048bda0_32 *v1, *v17, *v28, *v50;
    struct s_14048bda0_33 *v2;
    uint8_t v3;
    uint64_t v4, v9, v18, v30, v32, v34, v47, v48, v49, v51, v54;
    int32_t v5, v8, v11, v16, v20, v24, v31, v35, v39, v42, v53, v55;
    struct s_14048bda0_34 *v6;
    struct s_14047d910_1 *v7;
    uint32_t v10, v19, v22, v29, v33, v36, v38, v41, v52;
    struct s_14048bda0_36 *v12;
    void *v13;
    struct s_14048bda0_37 *v14;
    struct s_14048bda0_38 *v15;
    struct s_14048bda0_39 *v21;
    struct s_14048bda0_40 *v23;
    float v25, v26, v27, v37, v40, v43, v44, v45, v46;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[36];
    uint8_t local_a8[64];

    v1 = (struct s_14048bda0_32 *)a1->f0x0_64;
    v2 = (struct s_14048bda0_33 *)v1->f0x90_64;
    if (v2 != NULL) {
        v3 = v1->f0x13c_8;
        if (v3 == 0 || (v3 == 1 && (v1->f0x114_32 & 0x1000) == 0)) {
            if ((int32_t)v2->f0x78_32 >= 1) {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = *(ptr_u *)(v4 + v2->f0x70_64);
                    if (v6 != NULL && (v6->f0x98_8 & 1) == 0) {
                        v7 = (struct s_14047d910_1 *)sub_14047d910(v2, local_a8);
                        sub_1405d8340(v6, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), v2, v7) /* likely */;
                    }
                    v8 = v5 + 1;
                    v4 = v4 + 8;
                    v5 = v8;
                } while (v5 < (int32_t)v2->f0x78_32);
            }
            a1->f0x8_64 = 0;
            a1->f0x10_64 = 0;
            a1->f0x18_64 = 0;
            a1->f0x20_32 = 0;
            a1->f0x30_32 = 1;
            if ((int32_t)v2->f0x88_32 >= 1) {
                v9 = 0;
                v10 = 0;
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(v9 + v2->f0x80_64);
                    if (v12 == NULL) goto continue_b25;
                    if (*(uint64_u *)&g_1424f66d0 == 0) {
                        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                        sub_14053e2c0();
                    }
                    v13 = *(ptr_u *)&g_1424f66d0;
                    if (v13 != NULL) {
                        v14 = (struct s_14048bda0_37 *)v12->f0x50_64;
                        if (v14 == NULL) goto continue_b25;
                        while (v14 != v13) {
                            v14 = (struct s_14048bda0_37 *)v14->f0x80_64;
                            if (v14 == NULL) goto continue_b25;
                        }
                    }
                    if (v12->f0x158_64 != a1->f0x0_64) goto continue_b25;
                    if (v10 == 0) {
                        *(uint128_u *)&a1->f0x8_64 = *(uint128_u *)((void *)v12 + 164);
                        a1->f0x18_64 = v12->f0xb4_64;
                        a1->f0x20_32 = v12->f0xbc_32;
                        a1->f0x30_32 = v12->f0x1c0_32;
                        v10 = 1;
                    } else {
                        v15 = (struct s_14048bda0_38 *)sub_140412cd0((void *)a1 + 8, local_cc, (void *)v12 + 164);
                        *(uint128_u *)&a1->f0x8_64 = *(uint128_u *)v15;
                        a1->f0x18_64 = v15->f0x10_64;
                        a1->f0x20_32 = v15->f0x18_32;
                        a1->f0x30_32 = a1->f0x30_32 | v12->f0x1c0_32;
                    }
                continue_b25:
                    v16 = v11 + 1;
                    v9 = v9 + 8;
                    v11 = v16;
                } while (v11 < (int32_t)v2->f0x88_32);
            }
            a1->f0x38_64 = GetOutermost(v2);
        }
    }
    v17 = (struct s_14048bda0_32 *)a1->f0x0_64;
    if (v17->f0x13c_8 == 1) {
        *(uint128_u *)&a1->f0x8_64 = *(uint128_u *)((void *)v17 + 320);
        a1->f0x18_64 = v17->f0x150_64;
        a1->f0x20_32 = v17->f0x158_32;
    }
    if (v17->f0x13c_8 == 2) {
        if ((int32_t)v17->f0xb8_32 < 1) {
            a1->f0x8_64 = 0;
            a1->f0x10_32 = 0;
            a1->f0x14_32 = 0x3f800000;
            a1->f0x18_32 = 0x3f800000;
            a1->f0x1c_32 = 0x3f800000;
            a1->f0x20_32 = 0x3f800000;
            a1->f0x30_32 = a1->f0x30_32 | 0xfffffffe;
        } else {
            v18 = 0;
            v19 = 0;
            v20 = 0;
            do {
                v21 = *(ptr_u *)(v18 + v17->f0xb0_64);
                if (v21 == NULL) goto continue_b37;
                if (v19 == 0) {
                    *(uint128_u *)&a1->f0x8_64 = *(uint128_u *)((void *)v21 + 164);
                    a1->f0x18_64 = v21->f0xb4_64;
                    a1->f0x20_32 = v21->f0xbc_32;
                    v22 = v21->f0x1c0_32;
                    v19 = 1;
                } else {
                    v23 = (struct s_14048bda0_40 *)sub_140412cd0((void *)a1 + 8, local_cc, (void *)v21 + 164);
                    *(uint128_u *)&a1->f0x8_64 = *(uint128_u *)v23;
                    a1->f0x18_64 = v23->f0x10_64;
                    a1->f0x20_32 = v23->f0x18_32;
                    v22 = a1->f0x30_32 | v21->f0x1c0_32;
                }
                a1->f0x30_32 = v22;
            continue_b37:
                v17 = (struct s_14048bda0_32 *)a1->f0x0_64;
                v24 = v20 + 1;
                v18 = v18 + 8;
                v20 = v24;
            } while (v20 < (int32_t)v17->f0xb8_32);
        }
    }
    v25 = *(float_u *)(a1->f0x0_64 + 220);
    v26 = v25 * a1->f0x18_f32;
    v27 = v25 * a1->f0x1c_f32;
    a1->f0x14_f32 = v25 * a1->f0x14_f32;
    a1->f0x18_f32 = v26;
    a1->f0x1c_f32 = v27;
    v28 = (struct s_14048bda0_32 *)a1->f0x0_64;
    a1->f0x20_f32 = v28->f0xdc_f32 * a1->f0x20_f32;
    if ((v28->f0x114_32 & 0x1000) != 0) {
        a1->f0x30_32 = v28->f0x15c_32;
    }
    v29 = a1->f0x10_32;
    a1->f0x24_64 = a1->f0x8_64;
    a1->f0x2c_32 = v29;
    if (a1->f0x5d8_32 != v28->f0xd8_32) {
        a1->f0x5d8_32 = 0;
        if (a1->f0x5dc_32 != 0) {
            a1->f0x5dc_32 = 0;
            v30 = a1->f0x5d0_64;
            if (v30 != 0) {
                a1->f0x5d0_64 = sub_140324c10(v30, 0, 8) /* likely */;
            }
        }
        v31 = *(uint32_u *)(a1->f0x0_64 + 216);
        a1->f0x5d8_32 = 0;
        if (a1->f0x5dc_32 != (uint32_t)v31) {
            a1->f0x5dc_32 = v31;
            v32 = a1->f0x5d0_64;
            if (v32 != 0 || v31 >= 1) {
                a1->f0x5d0_64 = sub_140324c10(v32, (uint32_t)(v31 * 12), 8) /* likely */;
            }
        }
        if (v31 >= 2) {
            v33 = 0;
            v34 = (uint32_t)(v31 - 1);
            do {
                v35 = a1->f0x5d8_32;
                v36 = v33 * 0xbb38435 + 0x3619636b;
                v37 = as_f32((v36 & 0x7fffff) | 0x3f800000);
                v38 = v36 * 0xbb38435 + 0x3619636b;
                v39 = a1->f0x5dc_32;
                v40 = as_f32((v38 & 0x7fffff) | 0x3f800000);
                v41 = v38 * 0xbb38435 + 0x3619636b;
                v42 = v35 + 1;
                v43 = as_f32((v41 & 0x7fffff) | 0x3f800000);
                a1->f0x5d8_32 = v42;
                v44 = v43 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v43)));
                v45 = v40 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v40)));
                v46 = v37 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v37)));
                if (v42 <= v39) goto continue_b56;
                v47 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v39, 12);
                a1->f0x5dc_32 = v47;
                v48 = a1->f0x5d0_64;
                if (v48 != 0 || (int32_t)v47 >= 1) {
                    a1->f0x5d0_64 = sub_140324c10(v48, (uint32_t)(v47 * 3) << 2, 8) /* likely */;
                }
            continue_b56:
                v49 = a1->f0x5d0_64 + (int64_t)v35 * 12;
                *(float_u *)v49 = v44 + v44 - 1.0f;
                *(float_u *)(v49 + 4) = v45 + v45 - 1.0f;
                *(float_u *)(v49 + 8) = v46 + v46 - 1.0f;
                v33 = v41;
                v34 = v34 - 1;
            } while (v34 != 0);
        }
        local_d8 = 0;
        local_d0 = 0;
        sub_14037ba50((void *)a1 + 1488, &local_d8);
    }
    v50 = (struct s_14048bda0_32 *)a1->f0x0_64;
    if ((int32_t)v50->f0xb8_32 < 1) {
        return 0;
    }
    v51 = 0;
    v52 = 0;
    v53 = 0;
    do {
        v54 = *(uint64_u *)(v51 + v50->f0xb0_64);
        if (v54 != 0 && v52 == 0) {
            v52 = (uint32_t)VCALL(v50, 95)(v50, v54) /* likely */;
        }
        v50 = (struct s_14048bda0_32 *)a1->f0x0_64;
        v55 = v53 + 1;
        v51 = v51 + 8;
        v53 = v55;
    } while (v53 < (int32_t)v50->f0xb8_32);
    return v52;
}
