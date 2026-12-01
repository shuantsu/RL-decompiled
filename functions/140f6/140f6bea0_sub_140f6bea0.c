/* sub_140f6bea0 @ 0x140f6bea0
 * 1330 bytes, 48 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6bf61 sub_14038c430
 *   0x140f6c08f sqrt (import)
 *   0x140f6c2f3 (indirect)
 *   0x140f6c329 (indirect)
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f6bea0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f6bea0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f6bea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[16];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint8_t _pad_0x124[36];
    uint64_t f0x148_64; /* struct s_140f6bea0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6bea0_0) == 336, "");

struct s_140f6bea0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140f6bea0_33 * */
            uint8_t _pad_0x8[12];
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint32_t f0x3c_32;
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6bea0_2) == 72, "");

struct s_140f6bea0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1520];
            union { uint32_t f0x5f0_32; float f0x5f0_f32; };
            union { uint32_t f0x5f4_32; float f0x5f4_f32; };
            union { uint32_t f0x5f8_32; float f0x5f8_f32; };
            union { uint32_t f0x5fc_32; float f0x5fc_f32; };
            union { uint32_t f0x600_32; float f0x600_f32; };
            union { uint32_t f0x604_32; float f0x604_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1520];
            uint64_t f0x5f0_64;
            uint8_t _pad1_0x5f8[4];
            uint64_t f0x5fc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6bea0_32) == 1544, "");

struct s_140f6bea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[220];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[199];
    uint64_t f0x1a4_64;
    uint32_t f0x1ac_32;
    uint64_t f0x1b0_64;
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6bea0_33) == 444, "");

// 0x140f6bea0 sub_140f6bea0 (1330 bytes)
// likely: that there is no result (heuristic)
void sub_140f6bea0(struct s_140f6bea0_0 *a1, uint64_t a2, struct s_140f6bea0_2 *a3)
{
    struct s_140f6bea0_32 *v1;
    struct s_140f6bea0_33 *v2;
    uint32_t v3, v5;
    uint64_t v4, v6, v31, v46, v48, v50, v52;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v54, v55;
    uint128_t v21;
    double v22;
    int32_t v47, v53;
    void *v49, *v51;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;

    v1 = (struct s_140f6bea0_32 *)a1->f0x148_64;
    v2 = (struct s_140f6bea0_33 *)a3->f0x0_64;
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    v3 = v2->f0x1b8_32;
    local_c8 = v2->f0x1b0_64;
    v4 = v2->f0x1a4_64;
    local_c0 = v3;
    v5 = v2->f0x1ac_32;
    local_b8 = v4;
    v6 = v1->f0x5f0_64;
    local_b0 = v5;
    local_a0 = v1->f0x5f8_32;
    local_a8 = v6;
    sub_14038c430(&local_d8, &local_a8, &local_b8, &local_c8);
    v7 = as_f32(local_d8);
    v8 = as_f32(local_d4);
    v9 = v1->f0x5f0_f32 - v7;
    v10 = as_f32(local_d0);
    v11 = v1->f0x5f4_f32 - v8;
    v12 = v1->f0x5f8_f32 - v10;
    v13 = v11 * v11 + v9 * v9 + v12 * v12;
    if (f32_unordered(v13, 1.0f) || f32_lessgreater(v13, 1.0f)) {
        if (!(1e-8f > v13)) {
            v14 = 1.0f / f32_sqrt(v13);
            v11 = v14 * v11;
            v15 = v14 * v12;
            v9 = v14 * v9;
        } else {
            v11 = 0.0f;
            v15 = 0.0f;
            v9 = 0.0f;
        }
    } else {
        v15 = v12;
    }
    v16 = a3->f0x14_f32;
    v17 = v11 * a3->f0x18_f32 + v16 * v9 + v15 * a3->f0x1c_f32;
    a3->f0x20_f32 = v17;
    v18 = v1->f0x5f0_f32 - v7;
    v19 = v1->f0x5f4_f32 - v8;
    v20 = v1->f0x5f8_f32 - v10;
    v21 = v_fconvert32to64x2((uint64_t)as_u32(v19 * v19 + v18 * v18 + v20 * v20));
    if (0.0 > as_f64((uint64_t)v21)) {
        v22 = as_f64((uint64_t)sqrt(&local_d8, &local_a8, &local_b8, &local_c8) /* likely */);
    } else {
        v22 = as_f64((uint64_t)v_fsqrt64x2(v21));
    }
    v23 = (float)v22;
    a3->f0x24_f32 = v23;
    a3->f0x28_f32 = as_f32(as_u32(v16) ^ 0x80000000) * v1->f0x5fc_f32 - a3->f0x18_f32 * v1->f0x600_f32 - a3->f0x1c_f32 * v1->f0x604_f32;
    v24 = v1->f0x5fc_f32;
    v25 = v1->f0x600_f32;
    v26 = v1->f0x604_f32;
    v27 = v25 * v25 + v24 * v24 + v26 * v26;
    if (f32_unordered(v27, 1.0f) || f32_lessgreater(v27, 1.0f)) {
        if (!(1e-8f > v27)) {
            v28 = 1.0f / f32_sqrt(v27);
            v29 = v25 * v28;
            v30 = v24 * v28;
            v26 = v26 * v28;
        } else {
            v29 = 0.0f;
            v30 = 0.0f;
            v26 = 0.0f;
        }
    } else {
        v31 = v1->f0x5fc_64;
        v29 = as_f32((uint32_t)(v31 >> 32));
        v30 = as_f32((uint32_t)v31);
    }
    v32 = v7 - v1->f0x5f0_f32;
    v33 = v8 - v1->f0x5f4_f32;
    v34 = v10 - v1->f0x5f8_f32;
    v35 = v33 * v33 + v32 * v32 + v34 * v34;
    if (f32_unordered(v35, 1.0f) || f32_lessgreater(v35, 1.0f)) {
        if (!(1e-8f > v35)) {
            v36 = 1.0f / f32_sqrt(v35);
            v33 = v33 * v36;
            v32 = v32 * v36;
            v34 = v34 * v36;
        } else {
            v33 = 0.0f;
            v32 = 0.0f;
            v34 = 0.0f;
        }
    }
    a3->f0x2c_f32 = v29 * v33 + v32 * v30 + v26 * v34;
    v37 = a1->f0xe8_f32;
    v38 = (v23 - v37) / (a1->f0xec_f32 - v37);
    if (!(0.0f > v38)) {
        v39 = f32_min_x86(v38, 1.0f);
    } else {
        v39 = 0.0f;
    }
    v40 = a1->f0xf4_f32;
    v41 = (v17 - v40) / (a1->f0xf8_f32 - v40);
    v42 = (1.0f - v39) * a1->f0xf0_f32;
    if (!(0.0f > v41)) {
        v43 = f32_min_x86(v41, 1.0f);
    } else {
        v43 = 0.0f;
    }
    v44 = f32_min_x86(v42, v43 * a1->f0xfc_f32);
    if (!(0.0f > v44)) {
        v45 = f32_min_x86(v44, 1.0f);
    } else {
        v45 = 0.0f;
    }
    a3->f0x30_f32 = v45;
    a3->f0x40_64 = 0;
    a3->f0x38_64 = 0;
    if ((int32_t)a1->f0x120_32 >= 1) {
        v46 = 0;
        v47 = 0;
        do {
            v48 = v46 + a1->f0x118_64;
            v49 = *(ptr_u *)v48;
            if (v49 == NULL) goto continue_b39;
            v50 = VCALL(v49, 84)(v49) /* likely */;
            if ((uint8_t)v50 == v2->f0xdc_8) {
                v51 = *(ptr_u *)v48;
                v52 = VCALL(v51, 84)(v51) /* likely */;
                if ((uint8_t)v52 != v2->f0xdc_8) goto continue_b39;
                a3->f0x38_f32 = *(float_u *)(v48 + 72) + a3->f0x38_f32;
                if (0.0f > *(float_u *)(v48 + 44)) {
                    a3->f0x3c_32 = a3->f0x3c_32 + 1;
                }
            } else {
                a3->f0x40_f32 = *(float_u *)(v48 + 68) + a3->f0x40_f32;
                if (*(float_u *)(v48 + 32) > 0.0f) {
                    a3->f0x44_32 = a3->f0x44_32 + 1;
                }
            }
        continue_b39:
            v53 = v47 + 1;
            v46 = v46 + 88;
            v47 = v53;
        } while (v47 < (int32_t)a1->f0x120_32);
    }
    v54 = a1->f0x100_f32 * a3->f0x40_f32 + a3->f0x30_f32 - a1->f0x104_f32 * a3->f0x38_f32;
    if (0.0f > v54) {
        v55 = 0.0f;
    } else {
        v55 = f32_min_x86(v54, 1.0f);
    }
    a3->f0x34_f32 = v55;
    return;
}
