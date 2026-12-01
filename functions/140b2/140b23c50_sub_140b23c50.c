/* sub_140b23c50 @ 0x140b23c50
 * 1111 bytes, 9 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b23dd7 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d47288 slot 19, class_141d47388 slot 19
 * vtable slots:
 *   slot 19 of 0x141d47288 vtable_141d47288 [code]
 *   slot 19 of 0x141d47388 vtable_141d47388 [code]
 * interface:
 *   signature: void sub_140b23c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b23c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[164];
    uint64_t f0x100_64; /* struct s_140b23c50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23c50_0) == 264, "");

struct s_140b23c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[8];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[8];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[504];
    union { uint32_t f0x2c0_32; float f0x2c0_f32; };
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    union { uint32_t f0x2e0_32; float f0x2e0_f32; };
    union { uint32_t f0x2e4_32; float f0x2e4_f32; };
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
    union { uint32_t f0x2ec_32; float f0x2ec_f32; };
    union { uint32_t f0x2f0_32; float f0x2f0_f32; };
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
    union { uint32_t f0x2f8_32; float f0x2f8_f32; };
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23c50_1) == 768, "");

struct s_140b23c50_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23c50_3) == 12, "");

struct s_140b23c50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23c50_2) == 12, "");

struct s_140b23c50_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23c50_32) == 52, "");

struct s_140b23c50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23c50_33) == 108, "");

struct s_140b23c50_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23c50_34) == 16, "");

// 0x140b23c50 sub_140b23c50 (1111 bytes)
// likely: that there is no result (heuristic)
void sub_140b23c50(struct s_140b23c50_0 *a1, struct s_140b23c50_1 *a2, struct s_140b23c50_2 *a3, struct s_140b23c50_3 *a4, uint64_t a5)
{
    struct s_140b23c50_34 *v1;
    struct s_140b23c50_32 *v2, *v13;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v12, v15;
    void *v17;
    struct s_140b23c50_33 *v18;

    v1 = (struct s_140b23c50_34 *)a5;
    v2 = (struct s_140b23c50_32 *)a1->f0x100_64;
    v3 = v2->f0x24_f32;
    v4 = v2->f0x28_f32;
    v5 = v2->f0x2c_f32;
    v6 = v3 * a2->f0x2c0_f32 + v4 * a2->f0x2d0_f32 + v5 * a2->f0x2e0_f32 + a2->f0x2f0_f32;
    v7 = v4 * a2->f0x2d4_f32 + v3 * a2->f0x2c4_f32 + v5 * a2->f0x2e4_f32 + a2->f0x2f4_f32;
    v8 = v5 * a2->f0x2ec_f32;
    v9 = v4 * a2->f0x2dc_f32 + v3 * a2->f0x2cc_f32 + v8 + a2->f0x2fc_f32;
    v10 = v4 * a2->f0x2d8_f32 + v3 * a2->f0x2c8_f32 + v5 * a2->f0x2e8_f32 + a2->f0x2f8_f32;
    a3->f0x0_64 = ((uint64_t)as_u32(v7) << 32) | as_u32(v6);
    a3->f0x8_f32 = v10;
    v11 = 1.0f / f32_max_x86(v9, 1e-5f);
    v12 = ((uint64_t)as_u32(v7 * v11) << 32) | as_u32(v6 * v11);
    a4->f0x0_64 = v12;
    a4->f0x8_f32 = v10 * v11;
    v13 = (struct s_140b23c50_32 *)a1->f0x100_64;
    v14 = v13->f0x2c_f32;
    v15 = v13->f0x24_64;
    v16 = as_f32(v13->f0x30_32);
    v17 = *(ptr_u *)(v13->f0x8_64 + ((int64_t)(int32_t)v13->f0x20_32 << 3));
    v18 = (struct s_140b23c50_33 *)VCALL(v17, 8)(v17, v13, v12, v8) /* likely */;
    if (v18->f0x58_32 == 0) {
        v19 = as_f32((uint32_t)(v15 >> 32));
        v20 = as_f32((uint32_t)v15);
    } else {
        v21 = v18->f0x60_f32;
        v22 = v18->f0x64_f32;
        v23 = v18->f0x68_f32;
        v16 = as_f32(v18->f0x5c_32);
        v19 = v22 * a1->f0x34_f32 + v21 * a1->f0x24_f32 + v23 * a1->f0x44_f32 + a1->f0x54_f32;
        v14 = v22 * a1->f0x38_f32 + v21 * a1->f0x28_f32 + v23 * a1->f0x48_f32 + a1->f0x58_f32;
        v20 = v22 * a1->f0x30_f32 + v21 * a1->f0x20_f32 + v23 * a1->f0x40_f32 + a1->f0x50_f32;
    }
    if (!(v16 > 0.0f)) {
        *(uint128_u *)v1 = 0;
    } else {
        v24 = a2->f0x2cc_f32;
        v25 = v16 * a2->f0xb0_f32 + v19;
        v26 = v16 * a2->f0xc0_f32 + v14;
        v27 = a2->f0x2ec_f32;
        v28 = v16 * a2->f0xa4_f32 + v20;
        v29 = v16 * a2->f0xa0_f32 + v20;
        v30 = a2->f0x2dc_f32;
        v31 = v16 * a2->f0xb4_f32 + v19;
        v32 = v16 * a2->f0xc4_f32 + v14;
        v33 = v29 * a2->f0x2c0_f32 + v25 * a2->f0x2d0_f32 + v26 * a2->f0x2e0_f32 + a2->f0x2f0_f32;
        v34 = v31 * a2->f0x2d4_f32 + v28 * a2->f0x2c4_f32 + v32 * a2->f0x2e4_f32 + a2->f0x2f4_f32;
        v35 = 1.0f / (v33 / (v30 * v25 + v24 * v29 + v27 * v26 + a2->f0x2fc_f32) - a4->f0x0_f32);
        v36 = v34 / (v30 * v31 + v24 * v28 + v27 * v32 + a2->f0x2fc_f32) - a4->f0x4_f32;
        v1->f0x0_f32 = 1.0f / (v33 - v6);
        v1->f0x4_f32 = -1.0f / (v34 - v7);
        v1->f0x8_f32 = v35;
        v1->f0xc_f32 = -1.0f / v36;
    }
    return;
}
