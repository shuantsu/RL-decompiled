/* sub_141111dd0 @ 0x141111dd0
 * 662 bytes, 49 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141111f45 sub_141114610
 *   0x141111f55 sub_141114610
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141111dd0(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110e930_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141111dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[12];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[32];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[28];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[20276];
    union { uint32_t f0x4fe8_32; float f0x4fe8_f32; };
    union { uint32_t f0x4fec_32; float f0x4fec_f32; };
    union { uint32_t f0x4ff0_32; float f0x4ff0_f32; };
    union { uint32_t f0x4ff4_32; float f0x4ff4_f32; };
    union { uint32_t f0x4ff8_32; float f0x4ff8_f32; };
    uint8_t _pad_0x4ffc[48];
    union { uint32_t f0x502c_32; float f0x502c_f32; };
    union { uint32_t f0x5030_32; float f0x5030_f32; };
    union { uint32_t f0x5034_32; float f0x5034_f32; };
    union { uint32_t f0x5038_32; float f0x5038_f32; };
    union { uint32_t f0x503c_32; float f0x503c_f32; };
    union { uint32_t f0x5040_32; float f0x5040_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_0) == 20548, "");

struct s_141111dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_32) == 40, "");

struct s_141111dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_33) == 40, "");

struct s_141111dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_34) == 36, "");

struct s_141111dd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_35) == 40, "");

struct s_141111dd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_36) == 32, "");

struct s_141111dd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_37) == 40, "");

struct s_141111dd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_38) == 32, "");

struct s_141111dd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_39) == 40, "");

struct s_141111dd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_40) == 32, "");

struct s_141111dd0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_41) == 40, "");

struct s_141111dd0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_42) == 32, "");

struct s_141111dd0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_43) == 40, "");

struct s_141111dd0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111dd0_44) == 32, "");

// 0x141111dd0 sub_141111dd0 (662 bytes)
// likely: the result (heuristic)
float sub_141111dd0(struct s_141111dd0_0 *a1, uint128_t a2)
{
    uint32_t v1, v3, v6, v9, v12, v14, v16, v20, v23, v26, v31, v33;
    float v2, v17, v18, v19, v28, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    bool v4, v21;
    struct s_141111dd0_33 *v5;
    struct s_141111dd0_34 *v7;
    struct s_141111dd0_35 *v8;
    struct s_141111dd0_36 *v10;
    struct s_141111dd0_37 *v11;
    struct s_141111dd0_38 *v13;
    struct s_141111dd0_32 *v15;
    struct s_141111dd0_39 *v22;
    struct s_141111dd0_40 *v24;
    struct s_141111dd0_41 *v25;
    struct s_141111dd0_42 *v27;
    uint128_t v29, v30;
    struct s_141111dd0_43 *v32;
    struct s_141111dd0_44 *v34;

    v1 = a1->f0x60_32;
    if (v1 != 0) {
        if (v1 != 1) {
            v2 = 0.0f;
        } else {
            v3 = a1->f0x1c_32;
            v4 = v3 != 0;
            if (v4) {
                v5 = (struct s_141111dd0_33 *)(a1->f0x8_64 + v3);
            } else {
                v5 = NULL;
            }
            v6 = v5->f0x24_32;
            if (v6 != 0) {
                v7 = (struct s_141111dd0_34 *)(v6 + a1->f0x8_64);
            } else {
                v7 = NULL;
            }
            if (v4) {
                v8 = (struct s_141111dd0_35 *)(a1->f0x8_64 + v3);
            } else {
                v8 = NULL;
            }
            v9 = v8->f0x24_32;
            if (v9 != 0) {
                v10 = (struct s_141111dd0_36 *)(v9 + a1->f0x8_64);
            } else {
                v10 = NULL;
            }
            if (v4) {
                v11 = (struct s_141111dd0_37 *)(a1->f0x8_64 + v3);
            } else {
                v11 = NULL;
            }
            v12 = v11->f0x24_32;
            if (v12 != 0) {
                v13 = (struct s_141111dd0_38 *)(v12 + a1->f0x8_64);
            } else {
                v13 = NULL;
            }
            v2 = (v7->f0x20_f32 - v10->f0x1c_f32) * a1->f0x64_f32 + v13->f0x1c_f32;
        }
    } else {
        v14 = a1->f0x2c_32;
        if (v14 != 0) {
            v15 = (struct s_141111dd0_32 *)(v14 + a1->f0x8_64);
        } else {
            v15 = NULL;
        }
        v16 = v15->f0x24_32;
        if (v16 != 0) {
            v2 = *(float_u *)(v16 + a1->f0x8_64 + 28);
        } else {
            v2 = *(float_u *)28;
        }
    }
    if (as_f32((uint32_t)a2) >= v2 || a1->f0x3c_32 == 0) {
        v17 = 0.0f;
        v18 = 0.0f;
        v19 = 1.0f;
    } else {
        v20 = a1->f0x1c_32;
        v21 = v20 != 0;
        if (v21) {
            v22 = (struct s_141111dd0_39 *)(a1->f0x8_64 + v20);
        } else {
            v22 = NULL;
        }
        v23 = v22->f0x24_32;
        if (v23 != 0) {
            v24 = (struct s_141111dd0_40 *)(v23 + a1->f0x8_64);
        } else {
            v24 = NULL;
        }
        if (v21) {
            v25 = (struct s_141111dd0_41 *)(a1->f0x8_64 + v20);
        } else {
            v25 = NULL;
        }
        v26 = v25->f0x24_32;
        if (v26 != 0) {
            v27 = (struct s_141111dd0_42 *)(v26 + a1->f0x8_64);
        } else {
            v27 = NULL;
        }
        v28 = (as_f32((uint32_t)a2) - v24->f0x1c_f32) / (v2 - v27->f0x1c_f32);
        sub_141114610(insert128(0x3f800000, as_u32(1.0f - v28), 0, 32), 2, /*out xmm0*/ &v29);
        sub_141114610(insert128(a2, as_u32(v28), 0, 32), 2, /*out xmm0*/ &v30);
        v31 = a1->f0x1c_32;
        if (v31 != 0) {
            v32 = (struct s_141111dd0_43 *)(v31 + a1->f0x8_64);
        } else {
            v32 = NULL;
        }
        v33 = v32->f0x24_32;
        if (v33 == 0) {
            v34 = NULL;
        } else {
            v34 = (struct s_141111dd0_44 *)(v33 + a1->f0x8_64);
        }
        v17 = as_f32((uint32_t)a2) / v34->f0x1c_f32;
        v18 = as_f32((uint32_t)v29);
        v19 = as_f32((uint32_t)v30);
    }
    v35 = a1->f0x44_f32;
    v36 = a1->f0x58_f32;
    v37 = 1.0f - v35;
    a1->f0x4fe8_f32 = v35;
    a1->f0x4ff8_f32 = v17;
    v38 = a1->f0x48_f32;
    v39 = v37 * v19;
    v40 = v35 * a1->f0x8c_f32;
    v41 = v35 * a1->f0xb0_f32;
    a1->f0x5030_f32 = v40;
    v42 = v39 * a1->f0x88_f32;
    a1->f0x4fec_f32 = v39;
    a1->f0x4ff0_f32 = v39;
    v43 = v39 * a1->f0xac_f32;
    a1->f0x502c_f32 = v36 * v40 * v38;
    a1->f0x4ff4_f32 = v37 * v18;
    v44 = v41 + v43;
    a1->f0x5038_f32 = v42;
    v45 = v36 * v42 * v38;
    a1->f0x5034_f32 = v45;
    a1->f0x5040_f32 = v44;
    a1->f0x503c_f32 = v36 * v44 * v38;
    return v45;
}
