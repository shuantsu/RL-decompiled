/* sub_14186bbe0 @ 0x14186bbe0
 * 1211 bytes, 38 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186bc8a sub_1417bdbe0
 *   0x14186bcbd sub_1417bdbe0
 *   0x14186bd60 sub_1417bdbe0
 *   0x14186be31 sub_140b0e4c0
 *   0x14186bf24 atan2f (import)
 *   0x14186bf7c sub_141865d50
 *   0x14186bfa1 sub_1417e9e30
 *   0x14186c038 sub_141865d50
 *   0x14186c05b sub_1417e9e30
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_14186bbe0(i64 a0@rcx, i64 a1@rdx (unused), f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186bbe0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[163];
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            union { uint32_t f0x120_32; float f0x120_f32; };
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint8_t _pad_0x128[16];
            union { uint32_t f0x138_32; float f0x138_f32; };
            union { uint32_t f0x13c_32; float f0x13c_f32; };
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            union { uint32_t f0x148_32; float f0x148_f32; };
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            uint8_t f0x150_8;
            uint8_t _pad_0x151[35];
            uint32_t f0x174_32;
            uint32_t f0x178_32;
            uint32_t f0x17c_32;
            uint8_t _pad_0x180[48];
            uint64_t f0x1b0_64; /* struct s_14186bbe0_32 * */
            uint8_t f0x1b8_8;
            uint8_t _pad_0x1b9[3];
            uint32_t f0x1bc_32;
            uint8_t _pad_0x1c0[108];
            uint32_t f0x22c_32;
            uint8_t _pad_0x230[28];
            union { uint32_t f0x24c_32; float f0x24c_f32; };
            union { uint32_t f0x250_32; float f0x250_f32; };
            union { uint32_t f0x254_32; float f0x254_f32; };
            uint32_t f0x258_32;
            uint32_t f0x25c_32;
            uint32_t f0x260_32;
            uint32_t f0x264_32;
            uint8_t _pad_0x268[144];
            uint64_t f0x2f8_64; /* struct s_14186bbe0_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[312];
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint64_t f0x148_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186bbe0_0) == 768, "");

struct s_14186bbe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186bbe0_32) == 212, "");

struct s_14186bbe0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186bbe0_33) == 16, "");

struct s_14186bbe0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186bbe0_34) == 12, "");

struct s_14186bbe0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186bbe0_35) == 12, "");

// 0x14186bbe0 sub_14186bbe0 (1211 bytes)
// likely: that there is no result (heuristic)
void sub_14186bbe0(struct s_14186bbe0_0 *a1, uint64_t a2, float a3)
{
    struct s_14186bbe0_32 *v1;
    struct s_14186bbe0_33 *v2;
    uint32_t v3, v4, v5, v11, v12, v23, v24, v25;
    float v6, v8, v9, v10, v15, v16, v17, v19, v20, v21, v26, v27, v30, v31, v32, v33, v34, v35, v36,
        v37, v39;
    bool v7;
    struct s_14186bbe0_35 *v13;
    void *v14;
    struct s_14186bbe0_34 *v18;
    uint64_t v22;
    uint128_t v28, v29, v38;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    if ((int8_t)a1->f0x1b8_8 > -1) {
        return;
    }
    v1 = (struct s_14186bbe0_32 *)a1->f0x1b0_64;
    if (v1->f0xd0_32 != 0) {
        return;
    }
    v2 = (struct s_14186bbe0_33 *)a1->f0x2f8_64;
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        v4 = a1->f0x1bc_32;
        if (((uint8_t)(v4 >> 17) & 1) == 0) {
            if (a1->f0x78_8 != 0) {
                sub_141865d50((void *)a1 + 8, 0);
            }
        } else {
            a1->f0x1bc_32 = v4 & 0xfffdffff;
        }
        v5 = a1->f0x1bc_32 & 0x8000;
        a1->f0x22c_32 = 0;
        if (v5 == 0) {
            sub_1417e9e30(a1->f0x1b0_64, a1);
        }
        a1->f0x150_8 = 1;
        a1->f0x138_64 = 0;
        a1->f0x140_64 = 0;
        a1->f0x148_64 = 0;
    } else {
        v6 = v1->f0xc4_f32;
        v7 = (v3 & 2) == 0;
        if (v7) {
            if (((uint8_t)v3 & 1) == 0) {
                v8 = 0.0f;
                v9 = 0.0f;
                v10 = 0.0f;
            } else {
                v11 = a1->f0x178_32;
                local_a8 = a1->f0x174_32 ^ 0x80000000;
                v12 = a1->f0x17c_32;
                local_a4 = v11 ^ 0x80000000;
                local_a0 = v12 ^ 0x80000000;
                v13 = (struct s_14186bbe0_35 *)sub_1417bdbe0((void *)a1 + 296, &local_98, &local_a8);
                v8 = (v2->f0x0_f32 - (a1->f0x11c_f32 + v13->f0x0_f32)) * v6 * a3;
                v9 = (v2->f0x4_f32 - (v13->f0x4_f32 + a1->f0x120_f32)) * v6 * a3;
                v10 = (v2->f0x8_f32 - (v13->f0x8_f32 + a1->f0x124_f32)) * v6 * a3;
            }
        } else {
            v14 = (void *)v2 + 16;
            if (((uint8_t)v3 & 1) == 0) {
                v15 = a1->f0x24c_f32;
                v16 = a1->f0x250_f32;
                v17 = a1->f0x254_f32;
                v18 = (struct s_14186bbe0_34 *)sub_1417bdbe0(v14, &local_a8, (void *)a1 + 372);
            } else {
                v18 = (struct s_14186bbe0_34 *)sub_1417bdbe0(v14, &local_a8, (void *)a1 + 372);
                v17 = v2->f0x8_f32;
                v16 = v2->f0x4_f32;
                v15 = v2->f0x0_f32;
            }
            v8 = (v15 + v18->f0x0_f32 - a1->f0x11c_f32) * v6 * a3;
            v9 = (v16 + v18->f0x4_f32 - a1->f0x120_f32) * v6 * a3;
            v10 = (v17 + v18->f0x8_f32 - a1->f0x124_f32) * v6 * a3;
        }
        if (v7) {
            v19 = 0.0f;
            v20 = 0.0f;
            v21 = 0.0f;
        } else {
            v22 = (uint64_t)v2 + 16;
            v23 = a1->f0x25c_32;
            v24 = a1->f0x260_32;
            v25 = a1->f0x264_32;
            local_a8 = a1->f0x258_32 ^ 0x80000000;
            local_a4 = v23 ^ 0x80000000;
            local_a0 = v24 ^ 0x80000000;
            local_9c = v25;
            sub_140b0e4c0(&local_98, v22, &local_a8);
            v26 = as_f32(local_8c);
            v27 = as_f32(local_98);
            v28 = local_94;
            v29 = local_90;
            if (v26 >= 0.0f) {
                v30 = v26;
            } else {
                v27 = as_f32(as_u32(v27) ^ 0x80000000);
                v29 = v29 ^ 0x80000000;
                v28 = v28 ^ 0x80000000;
                v30 = as_f32((uint32_t)((uint128_t)as_u32(v26) ^ 0x80000000));
            }
            v31 = f32_sqrt(as_f32((uint32_t)v28) * as_f32((uint32_t)v28) + v27 * v27 + as_f32((uint32_t)v29) * as_f32((uint32_t)v29) + v30 * v30);
            if (f32_lessgreater(v31, 0.0f)) {
                v32 = 1.0f / v31;
                v28 = insert128(v28, as_u32(as_f32((uint32_t)v28) * v32), 0, 32);
                v27 = v27 * v32;
                v29 = insert128(v29, as_u32(as_f32((uint32_t)v29) * v32), 0, 32);
                v30 = v30 * v32;
            }
            v33 = as_f32((uint32_t)v28) * as_f32((uint32_t)v28) + v27 * v27 + as_f32((uint32_t)v29) * as_f32((uint32_t)v29);
            if (v33 >= 1e-16f) {
                v34 = 1.0f / f32_sqrt(v33);
                v35 = v27 * v34;
                v36 = as_f32((uint32_t)v28) * v34;
                v37 = as_f32((uint32_t)v29) * v34;
                if (v30 >= 1e-8f) {
                    v38 = atan2f(&local_98, v22, &local_a8) /* likely */;
                    v39 = as_f32((uint32_t)v38) * 2.0f;
                } else {
                    v39 = 3.1415927f;
                }
            } else {
                v35 = 1.0f;
                v39 = 0.0f;
                v36 = 0.0f;
                v37 = 0.0f;
            }
            v19 = v35 * v39 * a3 * v6;
            v20 = v36 * v39 * a3 * v6;
            v21 = v37 * v39 * a3 * v6;
        }
        v2->f0xc_32 = 0;
        if (a1->f0x78_8 == 0) {
            sub_141865d50((void *)a1 + 8, 1);
        }
        a1->f0x1bc_32 = a1->f0x1bc_32 | 0x20000;
        if ((a1->f0x1bc_32 & 0x8000) == 0) {
            sub_1417e9e30(a1->f0x1b0_64, a1);
        }
        a1->f0x150_8 = 1;
        a1->f0x138_f32 = v8;
        a1->f0x13c_f32 = v9;
        a1->f0x140_f32 = v10;
        a1->f0x144_f32 = v19;
        a1->f0x148_f32 = v20;
        a1->f0x14c_f32 = v21;
    }
    return;
}
